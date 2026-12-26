# Chapter 7: Interrupts

---

## 📄 الفصل السابع (Chapter 7) - المحطة الأولى: مفهوم المقاطعات وخطوات الاستجابة

### 1. محتوى المحاضرة الأساسي (من التفريغ الصوتي):

- ما هي المقاطعة (Interrupt)؟
    - هي إشارة طوارئ (داخلية من طرفية مثل Timer0 أو خارجية من رجل مثل RB0/INT) تقطع تسلسل تنفيذ البرنامج الرئيسي مؤقتاً لتلفت انتباه المعالج إلى حدث عاجل يتطلب معالجة فورية، ثم يعود المعالج ليكمل عمله من حيث توقف!
- تشبيه الدكتور العملي لفهم المقاطعات:
    - تخيلي أن الدكتور يسجل محاضرة (البرنامج الرئيسي Main Program)، وفجأة دق باب الغرفة أو رن الهاتف (حدث خارجي Interrupt):
        - إذا كان المتصل غير مهم، يتجاهله ويكمل التسجيل (Masked / Disabled Interrupt).
        - أما إذا كان أمراً عاجلاً ومفعّلاً (Enabled Interrupt)، فإنه يضع علامة عند الصفحة التي وصل إليها، يرد على الهاتف، ثم يعود ليكمل المحاضرة من نفس النقطة!
- الخطوات الأربع الأساسية لاستجابة المعالج للمقاطعة (Core Interrupt Response Procedure):
    1. إكمال التعليمة الحالية (Complete the current instruction): لا يقطع المعالج التعليمة التي في يده في منتصفها أبداً؛ بل ينهيها بالكامل حتى لا تضيع بياناتها.
    2. حفظ السياق وعنوان العودة (Store return address & essential context): يدفع المعالج عنوان التعليمة التالية (PC + 1) إلى أعلى المكدس (Stack)، ويقوم المبرمج بحفظ المسجلات الحيوية (مثل W و STATUS) في الـ RAM.
    3. القفز إلى روتين خدمة المقاطعة (Jump to ISR at Interrupt Vector 0004h): يقفز عداد البرنامج فوراً إلى العنوان الثابت 0004h وينفذ الكود المكتوب هناك (Interrupt Service Routine - ISR).
    4. العودة واستعادة السياق (Restore context & Return via RETFIE): عند الوصول لنهاية الـ ISR، يستعيد المبرمج قيم W و STATUS، وتقوم تعليمة RETFIE بسحب عنوان العودة من الـ Stack وإعادة تفعيل المقاطعات العامة.

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Interrupt | إنتربت | مقاطعة (إشارة عتادية تقطع البرنامج الرئيسي لمعالجة حدث طارئ أو دوري فوري) |
| Polling (Alternative to Interrupts) | بولينغ | الاستطلاع المتكرر (قيام المعالج بسؤال الحساسات والأزرار باستمرار في حلقة، مما يستهلك وقت المعالج وطاقته) |
| Interrupt Service Routine (ISR) | إنتربت سيرفيس روتين | روتين خدمة المقاطعة (الدالة البرمجية التي تبدأ عند العنوان 0004h وتُنفذ استجابةً للمقاطعة) |
| Context Saving | كونتكست سيفينغ | حفظ السياق (تخزين قيم مسجلي W و STATUS مؤقتاً عند دخول المقاطعة واستعادتها قبل الخروج حتى لا تتلف حسابات البرنامج الرئيسي) |
| Interrupt Latency | إنتربت ليتينسي | زمن تأخر الاستجابة للمقاطعة (الوقت الفاصل بين لحظة وقوع إشارة المقاطعة وبدء تنفيذ أول سطر في الـ ISR) |

### 3. شرح الدكتور + التأسيس المفقود:

- شرح الدكتور (من التفريغ الصوتي):
    - لماذا تُعد المقاطعات (Interrupts) أفضل بكثير من الاستطلاع المستمر (Polling)؟
        - في أسلوب Polling (الذي رأيناه في الفصل الخامس ص 20–21)، يضيع المعالج وقته في سؤال الحساس كل بضعة مايكروثوانٍ: "هل حدث شيء؟ هل فتح الباب؟"، ولا يستطيع النوم لتوفير البطارية!
        - أما مع Interrupts، فيستطيع المعالج النوم بعمق (SLEEP) أو التفرغ لحسابات معقدة؛ وفور وقوع الحدث (مثل فتح الباب على رجل RB0/INT)، تطرق المقاطعة باب المعالج فيستيقظ خلال 3 إلى 4 دورات تعليمة فقط (3–4 µs) ويعالج الحدث!
    - لماذا نحتاج لحفظ W و STATUS يدوياً في PIC 16F84A؟
        - الهاردوير في 16F84A يحفظ فقط عنوان العودة (PC) تلقائياً في الـ Stack؛ لكنه لا يحفظ مسجل W ولا مسجل STATUS!
        - تخيلي لو كان البرنامج الرئيسي يجمع رقمين وينتظر فحص علم الصفر Z، وحدثت مقاطعة في المنتصف واستخدمت الـ ISR مسجل W فغيّرت قيمته وغيرت Z! عند العودة، سيفشل البرنامج الرئيسي! لذلك يجب حفظ W و STATUS في بداية كل ISR واستعادتهما قبل RETFIE.

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (مفهوم الاستجابة الفورية الحتمية - Deterministic Interrupt Latency):

في مساقات الأنظمة المدمجة في MIT (6.08) و Stanford (CS107E)، يحسبون زمن الاستجابة للمقاطعة (Interrupt Latency) في عائلة PIC16:

- في PIC 16F84A، يكون زمن الاستجابة ثابتاً وحتمياً بين 3 إلى 4 دورات تعليمة (3–4 µs عند 4MHz) (دورة لإنهاء التعليمة الحالية + دورتان لتفريغ خط الأنابيب والقفز إلى 0004h). هذا الزمن القصير والثابت يجعل PIC ممتازاً للأنظمة الصناعية الحساسة للزمن (Real-Time Control).
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك تعطيل المقاطعات العامة (GIE = 0) تلقائياً عند دخول الـ ISR:
        - لحظة دخول المعالج إلى 0004h، يقوم الهاردوير تلقائياً بتصفير بت تفعيل المقاطعات العامة (GIE = 0)!
        - لماذا؟ لمنع حدوث مقاطعة داخل مقاطعة (Nested Interrupts) قد تملأ المكدس الصغير (8-Level Stack) أو تفسد متغيرات حفظ السياق (W_TEMP, STATUS_TEMP)! وعند تنفيذ RETFIE في النهاية، يعيد الهاردوير ضبط GIE = 1 تلقائياً!
    2. تريك الأمن السيبراني (Interrupt Storm / Denial-of-Service & Context Corruption - Oxford & Harvard):
        - هجوم عاصفة المقاطعات (Interrupt Storm / DoS): إذا ربط المبرمج مقاطعة خارجية (RB0/INT) بحساس مكشوف دون وضع حد أقصى لمعدل المقاطعات، وقام مهاجم بإرسال نبضات مربعة بتردد عالٍ (100 kHz) على رجل RB0/INT، فسيقضي المعالج 100% من وقته في الدخول والخروج من الـ ISR ولن ينفذ سطراً واحداً من البرنامج الرئيسي (Starvation / DoS)!
        - ثغرة نسيان حفظ السياق (Context Corruption Vulnerability): إذا نسي المبرمج حفظ STATUS داخل الـ ISR، يمكن للمهاجم تحفيز مقاطعة خارجية في اللحظة الحرجة التي يفحص فيها البرنامج الرئيسي كلمة المرور، مما يقلب علم الصفر Z إلى 1 ويتجاوز الحماية!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: List the four sequential steps a microcontroller performs when responding to an enabled interrupt.

(اذكر الخطوات الأربع المتسلسلة التي ينفذها المتحكم الدقيق عند الاستجابة لمقاطعة مفعّلة.)

- Answer:
    1. Complete the current instruction being executed so no partial operation is corrupted.
        2. Save the return address (next instruction's PC) onto the hardware Stack (and save essential CPU context such as W and STATUS in RAM).
        3. Jump to the Interrupt Vector (0004h) to begin executing the Interrupt Service Routine (ISR).
        4. Restore the saved context and execute RETFIE to pop the return address from the Stack and re-enable global interrupts (GIE = 1).

(الحل: 1. إكمال التعليمة الحالية التي يجري تنفيذها حتى لا تتلف أي عملية جزئية. 2. حفظ عنوان العودة (عداد البرنامج للتعليمة التالية) في المكدس العتادي (Stack) (وحفظ سياق المعالج الأساسي مثل W و STATUS في الـ RAM). 3. القفز إلى متجه المقاطعة (0004h) لبدء تنفيذ روتين خدمة المقاطعة (ISR). 4. استعادة السياق المحفوظ وتنفيذ تعليمة RETFIE لسحب عنوان العودة من المكدس وإعادة تفعيل المقاطعات العامة (GIE = 1).)

- Q2: Why does the PIC 16F84A hardware automatically clear the Global Interrupt Enable bit (GIE = 0) upon entering the Interrupt Service Routine (ISR), and which instruction automatically sets GIE = 1 upon exit?

(لماذا يقوم عتاد PIC 16F84A بتصفير بت تفعيل المقاطعات العامة (GIE = 0) تلقائياً عند دخول روتين خدمة المقاطعة (ISR)، وما هي التعليمة التي تعيد ضبطه تلقائياً إلى GIE = 1 عند الخروج؟)

- Answer: Clearing GIE = 0 upon entry prevents a new interrupt from interrupting an already-running ISR (preventing nested interrupts that could overflow the 8-level Stack or overwrite context-saving variables like W_TEMP). Executing RETFIE (Return From Interrupt) at the end of the ISR simultaneously pops the return address from the Stack and automatically sets GIE = 1 to re-enable future interrupts.

(الحل: يمنع تصفير GIE = 0 عند الدخول حدوث مقاطعة جديدة تقاطع روتين ISR قيد التنفيذ بالفعل (مما يمنع المقاطعات المتداخلة التي قد تفيض بالمكدس ذي الـ 8 مستويات أو تمسح متغيرات حفظ السياق مثل W_TEMP). ويؤدي تنفيذ RETFIE (العودة من المقاطعة) في نهاية الـ ISR إلى سحب عنوان العودة من المكدس وإعادة ضبط GIE = 1 تلقائياً في آن واحد للسماح بالمقاطعات المستقبلية.)

---

## 📄 الفصل السابع (Chapter 7) - المحطة الثانية: حجب المقاطعات، الأعلام، والبنية المنطقية

### 1. محتوى المحاضرة الأساسي (من التفريغ الصوتي):

- مفاهيم أساسية في إدارة المقاطعات (Interrupt Concepts):
    1. القابلية للحجب (Maskable vs. Non-Maskable Interrupts):
        - في شريحة PIC 16F84A، جميع المقاطعات قابلة للحجب (All interrupts are maskable)؛ أي يستطيع المبرمج تفعيلها (Enable) أو كتمها وتجاهلها (Disable / Mask) برمجياً حسب أولوية البرنامج. (لا توجد مقاطعة غير قابلة للحجب NMI في 16F84A).
    2. أعلام المقاطعات (Interrupt Flags):
        - عندما يقع حدث مقاطعة (مثلاً يفيض Timer0 أو تتغير إشارة RB0/INT)، يرتفع بت مخصص في الـ SFR يُسمى علم المقاطعة (Interrupt Flag = 1) لكي يسجل وقوع الحدث.
        - قاعدة مهمة جداً: العلم (Flag = 1) يرتفع تلقائياً عند وقوع الحدث حتى لو كانت المقاطعة محجوبة (Masked / Disabled)!
    3. المقاطعات المعلقة (Pending Interrupts):
        - إذا وقع حدث مقاطعة أثناء انشغال المعالج بمهمة حرجة (عندما كان GIE = 0 أو كان تفعيل تلك المقاطعة معطلاً)، يظل العلم (Flag = 1) مرفوعاً كـ مقاطعة معلقة (Pending) في قائمة الانتظار؛ وبمجرد أن يعيد المبرمج تفعيل المقاطعات (GIE = 1)، يرى المعالج العلم المرفوع ويقفز فوراً لتنفيذها!
    4. لماذا يجب مسح العلم برمجياً (Manual Flag Clearing)؟
        - المعالج يرفع العلم (1) تلقائياً بالهاردوير، لكنه لا يمسحه (0) تلقائياً! يجب على المبرمج تصفير العلم (bcf) داخل الـ ISR قبل العودة (RETFIE)، وإلا سيعود المعالج للدخول في نفس الـ ISR في حلقة مفرغة لا نهائية!
- الدائرة المنطقية العامة لالتقاط المقاطعة (Generic Interrupt Structure):
    - تمر إشارة الحدث الخارجي السريعة (حتى لو كانت نبضة خاطفة جداً) إلى مدخل Set في قلاب S-R Latch؛ فيلتقطها القلاب ويثبت مخرجه (Flag = 1).
    - يدخل مخرج Flag مع بت التفعيل الخاص Individual Enable إلى بوابة AND الأولى.
    - ثم يدخل ناتجها مع بت التفعيل العام Global Interrupt Enable (GIE) إلى بوابة AND الثانية؛ فإذا تحقق الثلاثة معاً (Flag = 1 AND Individual Enable = 1 AND GIE = 1)، تصل إشارة المقاطعة إلى نواة المعالج (CPU)!

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Maskable Interrupt | ماسكابل إنتربت | مقاطعة قابلة للحجب/الكتم (مقاطعة يمكن للمبرمج تفعيلها أو تعطيلها برمجياً، وجميع مقاطعات 16F84A كذلك) |
| Non-Maskable Interrupt (NMI) | نون ماسكابل إنتربت | مقاطعة غير قابلة للحجب (مقاطعة طوارئ قصوى لا يمكن تعطيلها أبداً؛ غير موجودة في 16F84A) |
| Interrupt Flag | إنتربت فلاغ | علم المقاطعة (بت يرتفع تلقائياً إلى 1 عند وقوع الحدث لتسجيله، ويجب تصفيره برمجياً داخل الـ ISR) |
| Pending Interrupt | بيندينغ إنتربت | مقاطعة معلّقة / قيد الانتظار (مقاطعة ارتفع علمها أثناء تعطيل المقاطعات وتنتظر إعادة التفعيل لتُنفذ) |
| Latching the Pulse | لاتشينغ ذا بالس | التقاط وتثبيت النبضة (وظيفة قلاب S-R Latch في حفظ إشارة المقاطعة القصيرة جداً حتى يراها المعالج) |

### 3. شرح الدكتور + التأسيس المفقود:

- شرح الدكتور (من التفريغ الصوتي):
    - أوضح الدكتور عبقرية استخدام قلاب S-R Latch في دائرة المقاطعة:
        - تخيلي أن جسماً سريعاً مرّ أمام حساس موصول بـ RB0/INT فأرسل نبضة كهربائية قصيرة جداً (مثلاً 100 نانوثانية فقط) ثم اختفت!
        - لولا وجود قلاب S-R Latch, لاختفت النبضة قبل أن ينهي المعالج التعليمة التي في يده!
        - يقوم S-R Latch بـ "صيد" هذه النبضة السريعة وتثبيتها (Flag = 1)، وتظل مثبتة إلى أن يفرغ المعالج من تنفيذ الـ ISR ويرسل إشارة Reset (bcf) لمسح القلاب!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (كيف تستخدم Interrupt Flags بدون تفعيل المقاطعات؟ - Flag-Based Polling):

في مساقات الأنظمة المدمجة في Stanford (CS107E) و MIT (6.004)، يوضحون ميزة رائعة ناتجة عن فصل Flag عن Enable:

- بما أن العلم (Flag مثل T0IF) يرتفع إلى 1 عند فيضان Timer0 حتى لو كانت المقاطعات معطلة (GIE = 0)، يستطيع المبرمج بناء مؤقت دقيق دون كتابة ISR! كيف؟ يضبط المؤقت ويجلس في حلقة صغيرة يفحص العلم فقط (btfss INTCON, T0IF)؛ وفور ارتفاع العلم يمسحه (bcf INTCON, T0IF) ويكمل البرنامج!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك ترتيب مسح العلم (Clear Flag) داخل الـ ISR:
        - متى تمسحين العلم (bcf INTCON, INTF) داخل الـ ISR؟ يُفضل مسحه في بداية الـ ISR (فور التأكد من مصدر المقاطعة)؛ لأنه إذا وقع حدث ثانٍ حقيقي أثناء تنفيذك لأوامر الـ ISR الطويلة، فسيرتفع العلم مرة أخرى ويسجّل الحدث الجديد دون أن يضيع! (أما لو مسحتِه في آخر سطر، فستمسحين الحدث الجديد عن طريق الخطأ!).
    2. تريك الأمن السيبراني (Stale Pending Interrupts & Privilege Escalation - Oxford & Harvard):
        - ثغرة المقاطعات المعلقة القديمة (Stale Pending Interrupts): تخيلي أن نظاماً أمنياً كان معطلاً (GIE = 0) أثناء التهيئة أو أثناء إغلاق الباب، وفي تلك الأثناء ضغط أحدهم على زر الفتح؛ فارتفع العلم (Flag = 1) وبقي معلقاً (Pending). إذا قام المبرمج بتفعيل المقاطعات (GIE = 1) دون مسح الأعلام القديمة أولاً (bcf INTCON, INTF)، فسيقفز المعالج فوراً لتنفيذ أمر الفتح بناءً على ضغطة قديمة قبل تفعيل النظام!
        - القاعدة الأمنية الذهبية: "امسح علم المقاطعة (Clear Flag = 0) دائماً قبل تفعيلها (Enable = 1)!"

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: Explain the role of the S-R Latch and the two AND gates in the Generic Interrupt Structure discussed in Chapter 7.

(اشرح دور قلاب S-R Latch وبوابتي AND في البنية المنطقية العامة للمقاطعات التي تمت مناقشتها في الفصل السابع.)

- Answer:
    - S-R Latch: Captures and holds even a very brief external interrupt pulse by setting the Interrupt Flag (1), keeping it latched until software explicitly clears it via a reset instruction (bcf).
        - First AND Gate: Combines the Interrupt Flag with its Individual Interrupt Enable bit, allowing the programmer to selectively mask or unmask specific interrupt sources.
        - Second AND Gate: Combines the output of the first AND gate with the Global Interrupt Enable (GIE) bit, ensuring the interrupt reaches the CPU only when all three signals (Flag, Individual Enable, and GIE) are 1.

(الحل: قلاب S-R Latch: يلتقط ويثبت حتى نبضة المقاطعة الخارجية القصيرة جداً عن طريق ضبط علم المقاطعة (1)، ويبقيه مثبتاً حتى يمسحه البرنامج صراحةً. بوابة AND الأولى: تدمج علم المقاطعة مع بت التفعيل الفردي الخاص بها، مما يسمح بحجب أو السماح بمصادر محددة. بوابة AND الثانية: تدمج خرج البوابة الأولى مع بت التفعيل العام (GIE)، مما يضمن وصول المقاطعة إلى المعالج فقط عندما تكون الإشارات الثلاث جميعها تساوي 1.)

- Q2: What is a "Pending Interrupt," and what happens if the programmer forgets to clear the Interrupt Flag inside the ISR before executing RETFIE?

(ما هي "المقاطعة المعلّقة (Pending Interrupt)"، وماذا يحدث إذا نسي المبرمج مسح علم المقاطعة داخل روتين ISR قبل تنفيذ RETFIE؟)

- Answer: A Pending Interrupt occurs when an interrupt event sets its Interrupt Flag = 1 while interrupts are temporarily disabled (GIE = 0 or individual enable = 0); the flag remains latched and immediately triggers the ISR as soon as interrupts are re-enabled. If the programmer forgets to clear the flag (bcf) inside the ISR, the moment RETFIE re-enables GIE = 1, the hardware still sees Flag = 1 and immediately re-enters the ISR in an infinite loop, freezing the main program.

(الحل: تحدث المقاطعة المعلّقة عندما يضبط حدث مقاطعة علمه على 1 بينما تكون المقاطعات معطلة مؤقتاً؛ فيظل العلم مثبتاً ويطلق روتين ISR فوراً بمجرد إعادة تفعيل المقاطعات. وإذا نسي المبرمج مسح العلم (bcf) داخل الـ ISR، ففي اللحظة التي تعيد فيها RETFIE تفعيل GIE = 1، يرى العتاد أن Flag = 1 لا يزال مرفوعاً فيعيد الدخول إلى ISR فوراً في حلقة لا نهائية، مما يجمد البرنامج الرئيسي.)

---

## 📄 الفصل السابع (Chapter 7) - المحطة الثالثة: مصادر المقاطعة الأربعة ومسجل INTCON

### 1. محتوى المحاضرة الأساسي (من التفريغ الصوتي):

- مصادر المقاطعة الأربعة في متحكم PIC 16F84A (مقارنة سريعة):
    - تمتلك شريحة 16F84A 4 مصادر للمقاطعة فقط (مصدران خارجيان ومصدران داخليان):
        1. مقاطعة فيضان المؤقت (Timer0 Overflow — داخلي): تحدث عندما يمتلئ مسجل TMR0 وينتقل من FFh (255) إلى 00h (0). العلم الخاص بها: T0IF.
        2. المقاطعة الخارجية على الرجل RB0/INT (Pin 6 — خارجي): تحدث عند تغير الجهد على الرجل RB0/INT على الحافة المحددة في OPTION_REG (INTEDG: صاعدة 1 أو هابطة 0). العلم الخاص بها: INTF.
        3. مقاطعة التغيير على أرجل PORTB العليا (RB4 إلى RB7 — خارجي): تحدث عند تغير حالة أي رجل من الأرجل الأربعة (RB4, RB5, RB6, RB7) المبرمجة كمدخلات (تُستخدم بكثرة مع لوحات المفاتيح Keypads). العلم الخاص بها: RBIF.
        4. مقاطعة اكتمال الكتابة في ذاكرة EEPROM (EEPROM Write Complete — داخلي): تحدث عند انتهاء كتابة بايت في ذاكرة EEPROM الدائمة (لأن الكتابة فيها تستغرق وقتاً طويلاً نسبياً حوالي 10 ms). العلم الخاص بها: EEIF (ويوجد في مسجل EECON1 وليس في INTCON!).
- خريطة بتات مسجل التحكم بالمقاطعات INTCON (عنوان 0Bh في Bank 0 و 8Bh في Bank 1):

| bit 7 | bit 6 | bit 5 | bit 4 | bit 3 | bit 2 | bit 1 | bit 0 |
| --- | --- | --- | --- | --- | --- | --- | --- |
| GIE | EEIE | T0IE | INTE | RBIE | T0IF | INTF | RBIF |

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| INTCON (Interrupt Control Register) | إنت كون | مسجل التحكم بالمقاطعات (مسجل مكرر في البنكين 0 و 1 يحتوي على مفاتيح التفعيل وأعلام المقاطعات) |
| GIE (Global Interrupt Enable) | جي آي إي | بت تفعيل المقاطعات العام (المفتاح الرئيسي لجميع المقاطعات؛ 1 = مسموح، 0 = محجوب بالكامل) |
| T0IE / T0IF | تي زيرو آي إي / إف | بت تفعيل وعلم فيضان المؤقت Timer0 (E = Enable, F = Flag) |
| INTE / INTF | إنت إي / إف | بت تفعيل وعلم المقاطعة الخارجية RB0/INT |
| RBIE / RBIF | آر بي آي إي / إف | بت تفعيل وعلم مقاطعة التغيير على أرجل RB4–RB7 |
| EEIE / EEIF | إي إي آي إي / إف | بت تفعيل وعلم اكتمال الكتابة في ذاكرة EEPROM (لاحظي أن EEIF يقع في مسجل EECON1!) |

### 3. شرح الدكتور + التأسيس المفقود:

- شرح الدكتور (من التفريغ الصوتي):
    - لماذا لا يوجد البت EEIF داخل مسجل INTCON؟
        - سأل الدكتور هذا السؤال المهم في المحاضرة وأجاب عليه: لأن مسجل INTCON عرضه 8 بتات فقط (bit 0 إلى bit 7)! وقد امتلأت البتات الثمانية بـ GIE + 4 بتات تفعيل (EEIE, T0IE, INTE, RBIE) + 3 أعلام (T0IF, INTF, RBIF)؛ فلم يتبقَّ مكان للعلم الرابع EEIF، فوضعته شركة Microchip في مسجل التحكم بالـ EEPROM (EECON1, bit 4)!
    - تتبع مسألة الامتحان التي طرحها الدكتور في المحاضرة على مسجل INTCON:
        - أعطى الدكتور محتوى مسجل INTCON بالثنائي وطلب تحديد: أي مقاطعة حدثت، وماذا يجب أن يفعل المبرمج؟
        - لنفحص البتات الثلاثة الأولى من اليمين (bits 2, 1, 0 وهي الأعلام):
            - bit 2 (T0IF) = 0 (لم يفض Timer0)
            - bit 1 (INTF) = 0 (لم تحدث مقاطعة على RB0)
            - bit 0 (RBIF) = 1 (حدث تغيير على إحدى الأرجل RB4–RB7!)
        - إذن المقاطعة التي استدعت المعالج هي PORTB Change Interrupt (RB4–RB7)، ويجب على المبرمج مسح العلم RBIF (bcf INTCON, 0) داخل الـ ISR.
    - ملاحظة مهمة حول إيقاظ المعالج من النوم (Wake-up from SLEEP):
        - إذا وضعتِ المعالج في وضع النوم (SLEEP) لتوفير البطارية، فإن مقاطعة Timer0 لا توقظه (لأن الساعة تتوقف أثناء النوم)، بينما المقاطعات الخارجية (RB0/INT و RB4–RB7) توقظ المعالج فوراً!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (مشكلة عدم تطابق القراءة قبل مسح RBIF - The PORTB Mismatch Condition):

في مختبرات الأنظمة المدمجة في Stanford (CS107E) و MIT (6.004)، ينبهون المهندسين إلى فخ عتادي شهير في مقاطعة RB4–RB7 (RBIF):

- تعمل هذه المقاطعة بمقارنة القيمة الحالية لأرجل RB4–RB7 مع آخر قيمة تم قراءتها من PORTB؛ فإذا اختلفتا يرتفع العلم RBIF = 1.
    - الفخ: إذا حاولتِ مسح العلم bcf INTCON, RBIF مباشرة داخل الـ ISR دون قراءة أو كتابة PORTB أولاً، فلن يُمسح العلم وسيبقى 1! يجب أولاً تنفيذ movf PORTB, W (لإنهاء حالة عدم التطابق Mismatch Condition) ثم تنفيذ bcf INTCON, RBIF!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك حفظ ترتيب بتات INTCON في ثانيتين:
        - bit 7 هو القائد العام: GIE.
        - bits 6, 5, 4, 3 هي مفاتيح التفعيل (E): EEIE, T0IE, INTE, RBIE.
        - bits 2, 1, 0 هي الأعلام (F) بنفس الترتيب تماماً: T0IF, INTF, RBIF!
    2. تريك الأمن السيبراني (Unintended Interrupt Activation via GIE & Rogue Interrupt Sources - Oxford & Harvard):
        - في أمن الأنظمة المدمجة، يرتكب بعض المبرمجين خطأً أمنياً بتفعيل GIE = 1 بينما تظل بتات التفعيل الفردية في وضع غير معروف أو دون تعطيل المصادر غير المستخدمة.
        - القاعدة الأمنية: عطل جميع بتات التفعيل الفردية (0)، وامسح جميع الأعلام (0)، وفعّل فقط المصدر الموثوق (INTE = 1) ثم ارفع GIE = 1 في الخطوة الأخيرة!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: List the four interrupt sources available in the PIC 16F84A, identify the flag bit for each, and state which register holds each flag.

(اذكر مصادر المقاطعة الأربعة المتاحة في متحكم PIC 16F84A، وحدد بت العلم الخاص بكل منها، واذكر المسجل الذي يحتوي على كل علم.)

- Answer:
    1. Timer0 Overflow Interrupt: Flag is T0IF, located in INTCON (bit 2).
        2. External Interrupt on RB0/INT pin: Flag is INTF, located in INTCON (bit 1).
        3. PORTB Change Interrupt (RB4–RB7): Flag is RBIF, located in INTCON (bit 0).
        4. EEPROM Data Write Complete Interrupt: Flag is EEIF, located in EECON1 (bit 4) (because INTCON only has 8 bits and is full).

(الحل: 1. فيضان Timer0: العلم T0IF في مسجل INTCON (بت 2). 2. المقاطعة الخارجية RB0/INT: العلم INTF في مسجل INTCON (بت 1). 3. تغير PORTB (RB4–RB7): العلم RBIF في مسجل INTCON (بت 0). 4. اكتمال كتابة EEPROM: العلم EEIF في مسجل EECON1 (بت 4) لأن INTCON يتسع لـ 8 بتات فقط.)

- Q2: Suppose INTCON contains the binary value B'10110010' when an interrupt occurs. Which interrupt sources are enabled, and which interrupt actually triggered the CPU?

(افترض أن مسجل INTCON يحتوي على القيمة الثنائية B'10110010' عند وقوع مقاطعة. ما هي مصادر المقاطعة المفعّلة، وما هي المقاطعة التي حفزت المعالج فعلياً؟)

- Answer:
    - Reading from bit 7 down to bit 0 (1 0 1 1 0 0 1 0):
        - Enabled Sources: GIE = 1 (Global enabled), T0IE = 1 (Timer0 enabled), and INTE = 1 (RB0/INT enabled). (EEIE = 0 and RBIE = 0 are disabled).
        - Triggered Source: Looking at the flag bits (T0IF = 0, INTF = 1, RBIF = 0), INTF = 1, which means the External Interrupt on RB0/INT triggered the CPU.

(الحل: بالقراءة من بت 7 إلى بت 0 (10110010): المصادر المفعّلة: GIE = 1 (العام)، T0IE = 1 (مؤقت 0)، و INTE = 1 (المقاطعة الخارجية RB0/INT). المصدر الذي حفز المعالج: بالنظر إلى الأعلام نجد INTF = 1، مما يعني أن المقاطعة الخارجية على الرجل RB0/INT هي التي حفزت المعالج.)

---

## 📄 الفصل السابع (Chapter 7) - المحطة الرابعة: المقاطعة الفردية مقابل تعدد المقاطعات

### 1. محتوى المحاضرة الأساسي (من التفريغ الصوتي):

- مقارنة بين العمل بمقاطعة واحدة (Single Interrupt) والعمل بمقاطعات متعددة (Multiple Interrupts):
    1. في حالة المقاطعة الواحدة (Single Interrupt):
        - مثلاً، فعّلنا مقاطعة RB0/INT فقط (INTE = 1, GIE = 1).
        - عندما يقفز المعالج إلى العنوان 0004h, لا يحتاج إلى السؤال "من الذي قاطعني؟"؛ لأن هناك مصدراً واحداً فقط مفعّلاً! فينفذ الكود مباشرة، ويمسح العلم INTF (bcf INTCON, 1)، ويعود عبر RETFIE.
    2. مشكلة تعدد المقاطعات في PIC 16F84A (Multiple Interrupts):
        - تذكري أن ذاكرة البرنامج في PIC 16F84A تحتوي على متجه مقاطعة واحد فقط (Single Interrupt Vector) عند العنوان 0004h!
        - فإذا فعّلنا مقاطعتين معاً (مثلاً T0IE = 1 للمؤقت و INTE = 1 للزر الخارجي)، وحدثت مقاطعة، فإن المعالج يقفز في الحالتين إلى نفس العنوان 0004h!

• كيف يميز البرنامج مصدر المقاطعة؟ يقوم المبرمج بكتابة سلسلة من فحوصات الأعلام (Interrupt Flag Polling) في بداية الـ ISR باستخدام btfsc:

```asm
org     0x0004
; 1. حفظ السياق (W و STATUS)
btfsc   INTCON, INTF    ; هل المقاطعة من الرجل الخارجية RB0؟
goto    ISR_External    ; إذا نعم، اذهب لمعالجتها
btfsc   INTCON, T0IF    ; هل المقاطعة من فيضان المؤقت Timer0؟
goto    ISR_Timer0      ; إذا نعم، اذهب لمعالجتها
```

- ترتيب الأولويات البرمجي (Software Priority):
    - بما أن PIC 16F84A لا يملك أولويات عتادية (Hardware Priorities) ثابتة بين المقاطعات، فإن الترتيب الذي يضعه المبرمج في فحوصات btfsc داخل الـ ISR هو الذي يحدد الأولوية! فالمقاطعة التي تُفحص أولاً تُنفذ أولاً!

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Single Interrupt Vector | سينغل إنتربت فيكتور | متجه مقاطعة وحيد (وجود عنوان ثابت واحد 0004h تقفز إليه جميع المقاطعات في PIC 16F84A) |
| Vectored Interrupts | فيكتورد إنتربتس | المقاطعات ذات المتجهات المتعددة (ميزة في المعالجات الأكبر حيث يكون لكل مقاطعة عنوان خاص بها في الذاكرة) |
| Interrupt Flag Polling | إنتربت فلاغ بولينغ | استطلاع أعلام المقاطعة (فحص بتات الأعلام INTF, T0IF, RBIF داخل الـ ISR لتحديد أي طرفية طلبت المقاطعة) |
| Software Priority | سوفتوير برايوريتي | الأولوية البرمجية (تحديد أي مقاطعة تُعالج أولاً بناءً على ترتيب أوامر الفحص btfsc داخل الـ ISR) |

### 3. شرح الدكتور + التأسيس المفقود:

- شرح الدكتور (من التفريغ الصوتي):
    - أوضح الدكتور هيكلية البرنامج القياسية عند استخدام المقاطعات (كما شرحها في مثال المحاضرة):
        - نضع في العنوان 0000h (org 0x00) تعليمة goto start للقفز فوق منطقة المقاطعة.
        - نضع في العنوان 0004h (org 0x04) بداية روتين المقاطعة (ISR).
        - داخل ISR:
            1. نحفظ W و STATUS.
            2. إذا كانت هناك عدة مقاطعات، نفحص أعلامها واحداً تلو الآخر (btfsc).
            3. ننفذ الإجراء المطلوب.
            4. نمسح العلم الخاص بالمقاطعة التي عالجناها فقط (bcf INTCON, INTF) — انتبهي: لا تمسحي أعلام المقاطعات الأخرى التي لم تُعالج بعد!
            5. نستعيد W و STATUS، ثم نكتب retfie.

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (ماذا يحدث لو وقعت مقاطعتان في نفس اللحظة؟ - Simultaneous Interrupts):

في مساقات الأنظمة المدمجة في Stanford (CS107E) و MIT (6.004)، يوضحون ما يحدث عندما يفيض Timer0 (T0IF = 1) في نفس المايكروثانية التي يُضغط فيها الزر (INTF = 1):

- يقفز المعالج إلى 0004h، فيرى INTF = 1 أولاً (لأنه في أعلى الكود) فيعالج المقاطعة الخارجية، ويمسح INTF = 0، ثم يصل إلى retfie.
    - بمجرد أن تعيد retfie تفعيل GIE = 1، يرى المعالج أن العلم الثاني T0IF لا يزال يساوي 1 (مقاطعة معلقة Pending)؛ فيقفز فوراً مرة ثانية إلى 0004h ويعالج مقاطعة Timer0! فلا تضيع أي مقاطعة أبداً!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك الفخ الشهير: فحص العلم دون فحص بت التفعيل (Flag && Enable Check):
        - سيناريو خادع جداً: تخيلي أنكِ فعّلتِ المقاطعة الخارجية (INTE = 1) وعطّلتِ مقاطعة المؤقت (T0IE = 0)؛ لكن Timer0 يظل يعدّ في الخلفية ويرفع علمه T0IF = 1 عند الفيضان!
        - فإذا وضعتِ btfsc INTCON, T0IF في أعلى الـ ISR دون التحقق من أن T0IE = 1، فعندما يضغط المستخدم الزر (INTF = 1)، سيفحص المعالج T0IF أولاً ويجده 1، فينفذ كود المؤقت المعطل بالخطأ! لذلك في الأنظمة الاحترافية نتحقق من أن Flag == 1 AND Enable == 1.
    2. تريك الأمن السيبراني (Priority Inversion & Interrupt Starvation - Oxford & Harvard):
        - في أنظمة الزمن الحقيقي الحرجة (مثل أنظمة التحكم الصناعي أو السيارات)، إذا وضع المبرمج مقاطعة غير حرجة (مثل تحديث شاشة العرض) في أعلى قائمة الفحص داخل الـ ISR قبل مقاطعة الطوارئ (مثل حساس الاصطدام)، يمكن لمهاجم إغراق المقاطعة ذات الأولوية الأعلى برمجياً لإحداث تأخير أو تجويع (Starvation) لمقاطعة الطوارئ الحرجة!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: Why does the PIC 16F84A require software polling of interrupt flags inside the ISR when multiple interrupt sources are enabled, and how is interrupt priority determined?

(لماذا يتطلب متحكم PIC 16F84A استطلاعاً برمجياً لأعلام المقاطعة داخل روتين ISR عند تفعيل عدة مصادر للمقاطعة، وكيف يتم تحديد أولوية المقاطعات؟)

- Answer: Because the PIC 16F84A has only one single Interrupt Vector (0004h) shared by all four interrupt sources. When any enabled interrupt occurs, the CPU always jumps to 0004h, so the ISR must poll (test) the individual flag bits (INTF, T0IF, RBIF, EEIF) using btfsc instructions to identify which source triggered it. Because there is no fixed hardware priority, interrupt priority is determined purely by the order in which the programmer tests the flags inside the ISR (whichever flag is checked first gets serviced first).

(الحل: لأن متحكم PIC 16F84A يمتلك متجه مقاطعة وحيداً فقط (0004h) تشترك فيه جميع مصادر المقاطعة الأربعة. فعند وقوع أي مقاطعة مفعّلة، يقفز المعالج دائماً إلى 0004h، لذا يجب على الـ ISR فحص بتات الأعلام الفردية (INTF، T0IF، RBIF، EEIF) باستخدام تعليمات btfsc لتحديد المصدر الذي حفزها. ونظراً لعدم وجود أولوية عتادية ثابتة، تُحدد أولوية المقاطعات بناءً على الترتيب الذي يفحص به المبرمج الأعلام داخل الـ ISR (فالعلم الذي يُفحص أولاً يُخدم أولاً).)

- Q2: Why must the programmer clear ONLY the flag of the specific interrupt currently being serviced inside a multi-interrupt ISR, rather than clearing all flags at once?

(لماذا يجب على المبرمج مسح علم المقاطعة المحددة التي تتم خدمتها حالياً فقط داخل روتين ISR متعدد المقاطعات، بدلاً من مسح جميع الأعلام دفعة واحدة؟)

- Answer: Because if a second enabled interrupt occurred simultaneously while the first interrupt was being serviced, its flag bit will be sitting as a pending interrupt (1). Clearing all flags at once would accidentally erase that second pending interrupt, causing the microcontroller to completely miss the event.

(الحل: لأنه إذا وقعت مقاطعة ثانية مفعّلة في نفس الوقت أثناء خدمة المقاطعة الأولى، فسيكون بت العلم الخاص بها منتظراً كـ مقاطعة معلّقة (1). إن مسح جميع الأعلام دفعة واحدة سيمسح تلك المقاطعة المعلقة الثانية عن طريق الخطأ، مما يجعل المتحكم الدقيق يفوّت الحدث تماماً.)
