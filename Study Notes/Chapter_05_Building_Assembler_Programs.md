# Chapter 5: Building Assembler Programs

---

## 📄 الفصل الخامس - الصفحة الأولى (Page 1)

### 1. نص السلايد الأصلي:

Designing Embedded Systems with PIC Microcontrollers:

Principles and Applications

2nd Edition. Tim Wilmshurst

Chapter 5

Building Assembler Programs

The aims of this chapter are to introduce:

- how to visualise a program, and represent it diagrammatically;
- how to use program branching and subroutines;
- how to implement delays;
- how to use look-up tables;
- logical instructions;
- how to simplify and optimise Assembler programming;
- more advanced features of software simulators.

1

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Building Assembler Programs | بيلدينغ أسيمبلر بروجرامز | بناء برامج لغة التجميع (هيكلة وتنظيم الأكواد البرمجية الكبيرة بطريقة احترافية ومنظمة) |
| Visualise / Diagrammatically | فيجوالايز / داياغراماتيكالي | تصور البرنامج / تمثيله بيانياً (رسم منطق البرنامج قبل كتابة الكود عبر Flow Diagrams أو State Diagrams) |
| Program Branching | بروجرام برانشينغ | التفرع البرمجي (اتخاذ القرارات وتغيير مسار تنفيذ الكود بناءً على شروط معينة) |
| Subroutines | سابروتينز | الدوال الفرعية (تقسيم البرنامج الكبير إلى وحدات صغيرة مستقلة قابلة للاستدعاء والتكرار) |
| Implement Delays | إمبليمنت ديليز | تنفيذ التأخيرات الزمنية (كتابة حلقات برمجية لتأخير تنفيذ الأوامر لفترة زمنية محددة بالضبط) |
| Look-up Tables | لوك أب تيبلز | جداول البحث (تخزين قوائم بيانات ثابتة في ذاكرة البرنامج واسترجاعها بسرعة حسب الفهرس) |
| Optimise | أوبتيمايز | تحسين الكود (تقليل حجم الكود في الذاكرة وتسريع تنفيذه) |

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور (من التفريغ الصوتي):
    - في بداية محاضرة الفصل الخامس، أوضح الدكتور أن الهدف هنا هو الانتقال من كتابة أوامر منفردة عشوائية إلى هيكلة البرنامج (Program Structure) بحيث يكون مرتباً، قابلاً للفهم والصيانة، وخالياً من الفوضى.
    - وحدد الدكتور المحاور السبعة التي سنتقنها في هذا الفصل: رسم المخططات الانسيابية ومخططات الحالة، اتخاذ القرارات عبر التفرع الشرطي (Branching)، بناء الدوال الفرعية (Subroutines) وحساب التأخيرات الزمنية (Delays) بدقة، التعامل مع جداول البيانات (Look-up Tables)، العمليات المنطقية، وأدوات المحاكاة المتقدمة (Breakpoints, Stopwatch, Trace).

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (لماذا يبدأ المهندس بالرسم على الورق قبل لمس لوحة المفاتيح؟):

في مساقات هندسة البرمجيات المدمجة في MIT (6.08) و Stanford (CS107E), يُطلقون على التخطيط المسبق اسم Model-Driven Embedded Design:

- في لغة Assembly، لا توجد أقواس { } ولا جمل if/else أو while جاهزة؛ كل شيء عبارة عن قفزات (goto) وفحص بتات (btfsc/btfss). إذا بدأ المبرمج بكتابة الكود مباشرة دون رسم مخطط (Flowchart أو State Machine)، فسيتحول الكود خلال دقائق إلى متاهة يستحيل تتبعها أو تصحيح أخطائها!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك الربط الأمني (Structured Code = Auditable Code - Oxford & Harvard):

في هندسة الأمن السيبراني، الأكواد غير المهيكلة (Unstructured Assembly) هي بيئة خصبة للثغرات الأمنية (Logic Flaws و Dead Code) لأن المراجع الأمني يعجز عن تتبع جميع مسارات التنفيذ الممكنة (Control Flow Graph - CFG). التخطيط البياني المسبق يضمن أن كل مسار في البرنامج معروف ومختبر.

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: List the main programming concepts and techniques covered in Chapter 5 (Building Assembler Programs).

(اذكر المفاهيم والتقنيات البرمجية الرئيسية التي يغطيها الفصل الخامس (بناء برامج المجمّع).)

- Answer:
    1. Visualizing and representing programs diagrammatically (Flow Diagrams and State Diagrams).
        2. Implementing conditional program branching and structured subroutines.
        3. Creating accurate software time delays.
        4. Building and accessing look-up tables in program memory.
        5. Using bitwise logical instructions.
        6. Simplifying, optimizing, and debugging Assembler code using advanced simulator features (Breakpoints, Stopwatch, Trace).

(الحل: 1. تصور البرامج وتمثيلها بيانياً (المخططات الانسيابية ومخططات الحالة). 2. تنفيذ التفرع الشرطي للبرامج والدوال الفرعية المنظمة. 3. إنشاء تأخيرات زمنية برمجية دقيقة. 4. بناء جداول البحث والوصول إليها في ذاكرة البرنامج. 5. استخدام التعليمات المنطقية على مستوى البت. 6. تبسيط وتحسين وتصحيح أخطاء كود التجميع باستخدام ميزات المحاكي المتقدمة.)

---

## 📄 الفصل الخامس - الصفحة الثانية (Page 2)

### 1. نص السلايد الأصلي:

Initial Program Design - Flow Diagrams -

(مخطط انسيابي يوضح خوارزمية التحكم في ثلاجة ذكية عبر حلقة مراقبة مستمرة):

- المستطيل 1: Read Actual Temperature T_A (قراءة درجة الحرارة الفعلية داخل الثلاجة).
- المستطيل 2: Read Demand Temperature T_D (قراءة درجة الحرارة المطلوبة التي ضبطها المستخدم).
- المعين الأول (قرار): T_A > T_D ?
    - Yes: Activate Compressor (تشغيل الضاغط للتبريد).
    - No: Switch off Compressor (إطفاء الضاغط).
- المعين الثاني (قرار الأمان): T_A >> T_D ? (هل الحرارة الفعلية أعلى بكثير من المطلوبة؟)
    - Yes: Activate Alarm (تشغيل جرس الإنذار لوجود عطل أو باب مفتوح!).
    - No: عودة مباشرة إلى أعلى المخطط (Read Actual Temperature T_A) لتكرار الفحص باستمرار.

2

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Flow Diagram (Flowchart) | فلو داياغرام | المخطط الانسيابي (تمثيل رسومي لتسلسل خطوات الخوارزمية والقرارات المنطقية) |
| Actual Temperature ($T_{A}$) | آكتشوال تيمبريتشر | درجة الحرارة الفعلية (القراءة المقاسة حالياً من حساس الحرارة داخل النظام) |
| Demand Temperature ($T_{D}$) | ديماند تيمبريتشر | درجة الحرارة المطلوبة / المرجعية (الدرجة التي حددها المستخدم عبر لوحة التحكم) |
| Compressor | كومبريسور | الضاغط / الموتور (المشغّل Actuator المسؤول عن التبريد في الثلاجة أو المكيف) |
| $T_A \gg T_D$ (Much Greater Than) | ماتش غريتر ذان | أكبر بكثير من (شرط لاكتشاف حالة طوارئ خطيرة مثل تعطل الضاغط أو بقاء الباب مفتوحاً) |

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور (من التفريغ الصوتي):
    - أوضح الدكتور أن المخطط الانسيابي يتكون من رمزين أساسيين:
        1. المستطيل (Rectangle): يمثل عملية تنفيذية أو إدخال/إخراج (مثل قراءة حساس Read T_A أو تشغيل محرك Activate Compressor).
        2. المعين (Diamond): يمثل قراراً منطقياً (Decision) ينتج عنه مساران (Yes أو No).
    - وشرح الدكتور منطق الثلاجة الذكية في المخطط:
        - يقرأ النظام الحرارة الفعلية $T_{A}$ والحرارة المطلوبة $T_{D}$.
        - يقارن: هل $T_A > T_D$؟ إذا نعم (الجو حار داخل الثلاجة)، يشغّل الضاغط (Activate Compressor)؛ وإذا لا (بردت الثلاجة بما يكفي)، يطفئ الضاغط (Switch off Compressor) لتوفير الكهرباء.
        - الخطوة الذكية الثانية (Fault Detection): يسأل النظام: هل $T_A \gg T_D$ (الحرارة مرتفعة بشكل خطير رغم أننا أمرنا الضاغط بالعمل)؟ هذا يعني أن هناك خللاً (الباب مفتوح أو الضاغط محروق!) فيشغل جرس الإنذار (Activate Alarm)، ثم يعود لبداية الحلقة (Superloop) ليراقب من جديد!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (مشكلة التذبذب السريع حول نقطة الضبط - Relay Chatter & Hysteresis):

في مساقات هندسة التحكم والأنظمة المدمجة في MIT (6.08), يشيرون إلى مشكلة هندسية واقعية تظهر إذا طبقنا هذا المخطط حرفياً بدون تعديل:

- تخيلي أن $T_D = 4.0^\circ\text{C}$. عندما تصل الحرارة إلى 4.1°C يشتغل الضاغط، وبعد ثانية تنخفض إلى 3.9°C فينطفئ، وبعد ثانيتين ترتفع إلى 4.1°C فيشتغل من جديد! هذا التبديل السريع المتكرر (Chattering) يحرق ضاغط الثلاجة خلال أيام!
    - الحل الهندسي النخبوي (Hysteresis / Deadband): نضع هامش سماح؛ مثلاً نشغل الضاغط عندما $T_A > 4.5^\circ\text{C}$، ولا نطفئه إلا عندما تنخفض الحرارة إلى $T_A < 3.5^\circ\text{C}$!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك الحلقة المغلقة بدون نهاية (Superloop Architecture):

لاحظي أن السهم في أسفل المخطط يعود دائماً إلى أول مستطيل في الأعلى، ولا يوجد صندوق END! لأن الأنظمة المدمجة تعمل في حلقة مراقبة مستمرة (Infinite Control Loop) طالما الجهاز موصول بالكهرباء.

2. تريك الأمن السيبراني (Sensor Spoofing vs. Physical Watchdog T_A >> T_D - Oxford):

في أمن الأنظمة الفيزيائية السيبرانية (CPS Security), يُعتبر المعين الثاني (T_A >> T_D ? Activate Alarm) بمثابة حارس أمان فيزيائي (Safety Interlock)؛ فحتى لو نجح مهاجم في اختراق أمر تشغيل الضاغط أو تعطيل التبريد، فإن مراقبة النتيجة الفيزيائية الفعلية ($T_A \gg T_D$) تكشف الخلل وتطلق الإنذار فوراً!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: In the refrigerator control flow diagram on Page 2, what do the rectangular blocks and diamond blocks represent, and what is the purpose of the second decision block (T_A >> T_D ?)?

(في المخطط الانسيابي للتحكم في الثلاجة في الصفحة 2، ماذا تمثل الكتل المستطيلة والكتل المعينة، وما هو الغرض من كتلة القرار الثانية (T_A >> T_D ?)؟)

- Answer: Rectangular blocks represent processing actions or input/output operations (such as reading sensors or switching the compressor), whereas diamond blocks represent conditional decisions (Yes/No branches). The second decision block (T_A >> T_D ?) acts as a fault/safety check: if the actual temperature $T_{A}$ is much higher than the demand temperature $T_{D}$ (indicating a compressor failure or an open refrigerator door), it triggers an alarm (Activate Alarm).

(الحل: تمثل الكتل المستطيلة إجراءات المعالجة أو عمليات الإدخال/الإخراج (مثل قراءة الحساسات أو تشغيل الضاغط)، بينما تمثل الكتل المعينة القرارات الشرطية (تفرعات نعم/لا). وتعمل كتلة القرار الثانية (T_A >> T_D ?) كـ فحص للأعطال والسلامة: فإذا كانت درجة الحرارة الفعلية $T_{A}$ أعلى بكثير من درجة الحرارة المطلوبة $T_{D}$ (مما يشير إلى عطل في الضاغط أو بقاء باب الثلاجة مفتوحاً)، فإنها تطلق جرس الإنذار (Activate Alarm).)

---

## 📄 الفصل الخامس - الصفحة الثالثة (Page 3)

### 1. الفكرة الجوهرية للسلايد:

- عنوان السلايد: Initial Program Design – Flow Diagrams.
- يحذر السلايد من سهولة الوقوع في فخ "كود السباغيتي" (Spaghetti Code) عند البرمجة بلغة التجميع (Assembler) بسبب كثرة القفزات (goto) وغياب الهيكلة الواضحة، مما يجعل الكود مستعصياً على الفهم حتى لمبرمجه نفسه بعد أسبوع واحد!
- ويؤكد أن المخططات الانسيابية (Flow Diagrams)، رغم أنها تقنية قديمة، تظل أداة ضرورية لتخطيط هيكل البرنامج وإبراز تسلسله الخطي، مع التنويه بأن المخطط وحده لا يفرض انضباطاً برمجياً ما لم يلتزم المبرمج بقواعد التنظيم والتوثيق. [1]

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Spaghetti Code | سباغيتي كود | كود السباغيتي (شيفرة برمجية فوضوية متشابكة بالقفزات العشوائية كخيوط المعكرونة، يصعب تتبعها أو صيانتها) |
| Incomprehensible | إنكومبريهينسيبول | غير مفهوم / مستعصٍ على الفهم (يصعب استيعابه على المبرمجين الآخرين وحتى على كاتبه لاحقاً) |
| Linear Nature | لينير نيتشر | الطبيعة الخطية / التسلسلية (تنفيذ الأوامر خطوة تلو الأخرى بشكل متتابع) |
| Programming Discipline | بروجرامينغ ديسيبلين | الانضباط البرمجي (الالتزام بمعايير كتابة الكود النظيف، والتعليقات، وتقسيم البرنامج لوحدات منظمة) |

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور (من التفريغ الصوتي):
    - أوضح الدكتور أن أي مبرمج في لغة Assembly يمكنه كتابة كود متشابك يقفز من مكان لآخر (goto يميناً ويساراً) دون ترتيب ودون تعليقات توضيحية (Comments)؛ هذا هو ما يُعرف بـ "Spaghetti Code".
    - المشكلة الحقيقية أنكِ لو عدتِ لهذا الكود بعد يومين أو أسبوع لتعديل ميزة أو إصلاح خطأ، فلن تفهمي ماذا كتبتِ أنتِ بنفسك!
    - لذلك، نرسم المخطط الانسيابي (Flow Diagram) أولاً لتقسيم البرنامج إلى كتل واضحة (تهيئة Initialization، قراءة مدخلات، اتخاذ قرار، إخراج نتائج)، ونلتزم بكتابة تعليقات واضحة (;) لكل قسم.

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (مشكلة القفز غير المنضبط - Unstructured Control Flow):

في مساقات هندسة البرمجيات وهندسة الأنظمة في MIT (6.08) و Stanford (CS107E)، يشيرون إلى ورقة عالم الحاسوب الشهير Edsger Dijkstra التاريخية ("Go To Statement Considered Harmful"):

- المخطط الانسيابي يوضح المسارات، لكنه لا يمنعكِ من رسم أسهم متقاطعة في كل اتجاه! لكي تحققي "الانضباط البرمجي" (Programming Discipline) الذي ذكره السلايد، يجب الالتزام بقاعدة البرمجة المهيكلة (Structured Programming): كل كتلة أو دالة فرعية لها نقطة دخول واحدة (Single Entry) ونقطة خروج واحدة (Single Exit)!
- تريك الأمن السيبراني (Spaghetti Code & Hidden Backdoors - Oxford & Harvard):

في مراجعة أمن البرمجيات الثابتة (Firmware Security Auditing)، يُعد كود السباغيتي عدواً للأمن السيبراني؛ لأن تشابك المسارات وكثرة القفزات غير المنظمة يخلقان ما يُسمى بـ "الكود الميت" (Dead Code) أو مسارات تنفيذ مخفية لا يمكن اختبارها بسهولة، مما يسهل إخفاء ثغرات أمنية أو أبواب خلفية (Backdoors) دون أن يلاحظها فريق المراجعة!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: What is "spaghetti code" in Assembler programming, and why is it problematic?

(ما هو "كود السباغيتي" في برمجة المجمّع، ولماذا يُعد مشكلة؟)

- Answer: Spaghetti code refers to unstructured, tangled Assembly code filled with arbitrary, crisscrossing branches (goto jumps) and poor documentation. It is problematic because it becomes nearly impossible for other engineers—and even the original programmer after a short time—to trace, debug, or maintain.

(الحل: يشير كود السباغيتي إلى كود تجميع غير منظم ومتشابك مليء بالتفرعات والقفزات العشوائية وسوء التوثيق. وتكمن مشكلته في أنه يصبح شبه مستحيل على المهندسين الآخرين—وحتى على المبرمج الأصلي نفسه بعد فترة قصيرة—تتبعه أو تصحيح أخطائه أو صيانته.)

- Q2: According to Page 3, what is the main benefit of Flow Diagrams, and what is their key limitation?

(وفقاً للصفحة 3، ما هي الفائدة الرئيسية للمخططات الانسيابية، وما هو قيدها الأساسي؟)

- Answer:
    - Main Benefit: Flow diagrams highlight the linear, step-by-step execution flow of a program and can be drawn in a way that translates directly into structured Assembly instructions.
        - Key Limitation: Drawing a flow diagram does not automatically enforce good programming discipline; the programmer must still deliberately structure the code cleanly and add clear comments.

(الحل: الفائدة الرئيسية: تبرز المخططات الانسيابية التدفق الخطي المتسلسل للبرنامج ويمكن رسمها بطريقة تترجم مباشرة إلى تعليمات تجميع منظمة. القيد الأساسي: رسم المخطط الانسيابي لا يفرض تلقائياً انضباطاً برمجياً جيداً؛ بل يجب على المبرمج تعمّد هيكلة الكود بوضوح وإضافة تعليقات مفهومة.)

---

## 📄 الفصل الخامس - الصفحة الرابعة (Page 4)

### 1. نص السلايد الأصلي:

An Alternative Programme Visualisation - State Diagrams

This is an alternative to the flow diagram.

In a State Diagram we recognise that the embedded system proceeds through a number of distinct states and may stay in each state for a considerable period of time. Transition from one state to the next is determined by certain conditions satisfied.

The state diagram is useful for visualising certain types of programme, but not all. It doesn’t translate directly into code.

A simple example of a state machine programme is a washing machine controller, which will move from pre-wash, to wash to rinse states.

4

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| State Diagram | ستيت داياغرام | مخطط الحالة (تمثيل بياني يصف مراحل عمل النظام المدمج وشروط الانتقال بينها) |
| Distinct States | ديستينكت ستيتس | حالات متميزة / مستقلة (مراحل عمل واضحة ومحددة للنظام، مثل مرحلة الغسيل أو مرحلة الشطف) |
| Transition | ترانزيشن | الانتقال (التحول من حالة إلى حالة أخرى عند تحقق شرط معين) |
| State Machine | ستيت ماشين | آلة الحالة (نموذج برمجي وهندسي يعتمد على تتبع الحالة الحالية للنظام لتحديد سلوكه) |

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور (من التفريغ الصوتي):
    - أوضح الدكتور أن المخطط الانسيابي (Flow Diagram) ممتاز للبرامج الخطية البسيطة (مثل الثلاجة التي تقيس وتقارن وتكرر فوراً)، لكنه يصبح معقداً جداً في الأنظمة التي تمر بمراحل زمنية طويلة ومتتابعة!
    - متى نستخدم State Diagram؟ عندما يكون النظام يمر بـ حالات مستقلة (Distinct States)، ويمكث في كل حالة فترة زمنية معتبرة (Considerable period of time) (دقائق أو ساعات)، ولا ينتقل للحالة التالية إلا عند تحقق شرط محدد (Condition satisfied) (مثل امتلاء الماء، أو انتهاء مؤقت، أو ضغط زر).
    - مثال السلايد: الغسالة الأوتوماتيكية؛ فهي تبقى في حالة نقع/غسيل أولي (Pre-wash)، ثم تنتقل لحالة الغسيل الرئيسي (Wash)، ثم حالة الشطف (Rinse).
- تأسيس مفقود (لماذا يقول السلايد: It doesn't translate directly into code؟):
    - المخطط الانسيابي (Flow Diagram) يُترجم سطراً بسطر إلى أوامر (if, goto).
    - أما مخطط الحالة (State Diagram) فهو رسم تجريدي عالي المستوى (Conceptual Model) يوضح "ماذا يفعل النظام ومتى ينتقل"، لكنه لا يوضح خطوات التنفيذ التفصيلية داخل كل حالة؛ لذا يقوم المهندس أولاً برسم State Diagram لفهم الصورة الكبرى، ثم يحوّل كل حالة (State) إلى مخطط انسيابي (Flow Diagram) خاص بها!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (الآلات ذات الحالات المحدودة - Finite State Machines / FSM):

في مساقات التصميم الرقمي والأنظمة المدمجة في MIT (6.004) و Stanford (CS107E)، تُعد آلة الحالة المحدودة (FSM) حجر الأساس لتصميم الأنظمة المدمجة الموثوقة:

- أي نظام مدمج معقد (مثل إشارات المرور، ماكينة الصراف الآلي ATM، أو الطيار الآلي) يُبنى كـ FSM تتكون من 3 عناصر رياضية:
    1. مجموعة حالات محدودة (States): تُرسم كدوائر.
        2. مدخلات / شروط انتقال (Events / Conditions): تُرسم كأسهم تربط بين الدوائر.
        3. مخرجات (Actions): الأوامر التي ينفذها المايكروكنترولر داخل كل دائرة (مثل تشغيل صمام الماء أو السخان).
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك الفارق الجوهري بين Flow Diagram و State Diagram (سؤال مقارنة كلاسيكي في الامتحانات):
        - Flow Diagram: يركز على تسلسل التعليمات (Sequence of Operations)، مناسب للعمليات السريعة المستمرة، ويُترجم مباشرة إلى كود.
        - State Diagram: يركز على الحالات الزمنية وأحداث الانتقال (States & Transition Events)، مناسب للأنظمة التي تمكث في كل مرحلة وقتاً طويلاً، ولا يُترجم مباشرة إلى كود (بل يحتاج لتفكيك كل حالة إلى مخطط انسيابي).
    2. تريك الأمن السيبراني (State Machine Bypass & Illegal Transitions - Oxford & Harvard):

في أمن الأنظمة المدمجة وبروتوكولات المصادقة (Authentication Protocols)، تُكتشف أخطر الثغرات عندما ينسى المبرمج تحديد جميع شروط الانتقال المسموحة في الـ State Machine:

- إذا لم يضع المبرمج معالجة للحالات غير المتوقعة (Undefined Transitions)، قد يتمكن مهاجم من إرسال مدخلات بترتيب غير طبيعي ليجبر النظام على القفز مباشرة من حالة Locked (مقفل) إلى حالة Unlocked (مفتوح) متجاوزاً حالة التحقق من الرقم السري (Verify PIN)!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: When is a State Diagram preferred over a Flow Diagram for visualizing an embedded system program?

(متى يُفضّل استخدام "مخطط الحالة (State Diagram)" على "المخطط الانسيابي (Flow Diagram)" لتصور برنامج نظام مدمج؟)

- Answer: A State Diagram is preferred when the embedded system operates by moving through a set of distinct operational states, remaining in each state for a considerable period of time, and transitioning from one state to the next only when specific trigger conditions are satisfied (e.g., a washing machine controller or a traffic light system).

(الحل: يُفضّل مخطط الحالة عندما يعمل النظام المدمج من خلال الانتقال عبر مجموعة من الحالات التشغيلية المتميزة، ويبقى في كل حالة لفترة زمنية معتبرة، وينتقل من حالة إلى أخرى فقط عند تحقق شروط انتقال محددة (مثل وحدة التحكم في الغسالة أو نظام إشارات المرور).)

- Q2: Compare Flow Diagrams and State Diagrams in terms of whether they translate directly into Assembly code.

(قارن بين "المخططات الانسيابية" و"مخططات الحالة" من حيث إمكانية ترجمتهما مباشرة إلى كود لغة التجميع.)

- Answer: Flow Diagrams emphasize the linear, step-by-step sequence of operations and can be translated directly into Assembly code instructions. In contrast, State Diagrams provide a high-level behavioral abstraction of states and transitions and do not translate directly into code; each individual state usually needs to be broken down into its own flow diagram before coding.

(الحل: تركز المخططات الانسيابية على التسلسل الخطي للعمليات خطوة بخطوة ويمكن ترجمتها مباشرة إلى تعليمات كود التجميع. في المقابل، توفر مخططات الحالة تجريداً سلوكياً عالي المستوى للحالات والانتقالات ولا تُترجم مباشرة إلى كود؛ بل تحتاج كل حالة فردية عادةً إلى تفكيكها إلى مخطط انسيابي خاص بها قبل كتابة الكود.)

---

## 📄 الفصل الخامس - الصفحة الخامسة (Page 5)

### 1. نص السلايد الأصلي:

Example of a State Diagram: the Washing Machine

(مخطط حالة دائري يوضح دورة عمل الغسالة الأوتوماتيكية وحالة الطوارئ المركزية Fault):

- نقطة البداية (Start!): تدخل إلى حالة Ready (الاستعداد).
- المسار الطبيعي للعمل (حلقة دائرية خارجية):
    1. Ready $\xrightarrow{\text{User\ initiates\ /\ Door\ closed}}$ Fill water (تعبئة الماء).
    2. Fill water $\xrightarrow{\text{Full\ level\ detected}}$ Heat water (تسخين الماء).
    3. Heat water $\xrightarrow{\text{Required\ temperature\ reached}}$ Wash (الغسيل).
    4. Wash $\xrightarrow{\text{Function\ complete}}$ Rinse (الشطف).
    5. Rinse $\xrightarrow{\text{Function\ complete}}$ Spin (العصر/التنشيف).
    6. Spin $\xrightarrow{\text{Function\ complete}}$ عودة إلى Ready!
- مسارات الأعطال والانتقال إلى الحالة المركزية Fault (في المنتصف):
    - من Fill water $\xrightarrow{\text{Timeout}}$ Fault (تأخر امتلاء الماء عن الوقت المسموح).
    - من Heat water $\xrightarrow{\text{Timeout}}$ Fault (تأخر تسخين الماء / تعطل السخان).
    - من Wash $\xrightarrow{\text{Out\ of\ balance\ /\ Motor\ failure}}$ Fault (عدم اتزان الحمولة أو عطل المحرك).
    - من Rinse $\xrightarrow{\text{Motor\ failure}}$ Fault (عطل المحرك أثناء الشطف).
    - من Spin $\xrightarrow{\text{Out\ of\ balance\ /\ Motor\ failure}}$ Fault (عدم اتزان شديد أو عطل المحرك أثناء العصر السريع).
- التعافي من العطل: من Fault $\xrightarrow{\text{Fault\ cleared}}$ عودة إلى Ready.

5

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| User Initiates / Door Closed | يوزر إنيشيتس / دور كلوزد | بدء التشغيل من المستخدم / إغلاق الباب (الشرط المزدوج لبدء دورة الغسيل بأمان) |
| Full Level Detected | فول ليفل ديتيكتيد | اكتشاف مستوى الامتلاء (إشارة من حساس مستوى الماء لوقف الصمام والانتقال للتسخين) |
| Out of Balance | آوت أوف بالانس | عدم اتزان (اهتزاز عنيف لحوض الغسالة بسبب تكتل الملابس في جهة واحدة) |
| Fault State | فولت ستيت | حالة العطل / الطوارئ (حالة أمان مركزية توقف جميع العمليات وتنبه المستخدم عند حدوث أي خلل) |
| Fault Cleared | فولت كليرد | إصلاح / زوال العطل (الشرط الذي يسمح للنظام بالخروج من حالة الطوارئ والعودة لحالة الاستعداد Ready) |

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور (من التفريغ الصوتي):
    - أوضح الدكتور أن كل دائرة في المخطط تمثل حالة مستقلة (State)، ولكل حالة مخرجان محتملان:
        1. مسار النجاح الطبيعي (Normal Process): عندما يكتمل عمل الحالة بنجاح (مثل Full level detected أو Function complete)، ينتقل النظام للحالة التالية في الدائرة الخارجية.
        2. مسار الفشل والطوارئ (Exception / Error Path): في أي مرحلة من المراحل الخمس (Fill, Heat, Wash, Rinse, Spin)، إذا حدث خلل (مثل انتهاء المهلة الزمنية Timeout لامتلاء الماء أو تسخينه، أو عدم اتزان Out of balance، أو تعطل المحرك Motor failure)، يقطع النظام العمل فوراً وينتقل إلى حالة العطل المركزية (Fault)!
    - وتقوم حالة Fault بإيقاف السخان والمحرك وصمام الماء لحماية الجهاز والمستخدم، وتنتظر حتى يتم إصلاح العطل (Fault cleared) لتعيد النظام إلى نقطة البداية Ready.

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (أهمية مراقبة المهلة الزمنية Timeout في الأنظمة الفيزيائية):

في مساقات الأنظمة المدمجة في MIT (6.08), يسلطون الضوء على السهمين المكتوب عليهما Timeout (في حالتي Fill water و Heat water):

- ماذا يحدث لو لم نضع شرط Timeout في حالة Fill water؟ تخيلي لو انقطعت المياه عن المنزل أو تلف حساس مستوى الماء (Full level detected); ستبقى الغسالة في حالة Fill water إلى الأبد، أو سيفيض الماء ويغرق المنزل!
    - الحل الهندسي النخبوي: كل حالة تنتظر حدثاً فيزيائياً خارجياً يجب أن تُقترن بـ مؤقت أمان (Timeout Timer) ينقل النظام لحالة Fault إذا تأخر الحدث عن الزمن المتوقع!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك التصميم المركزي لحالة Fault (Centralized Fault Handling):

لاحظي أن حالة Fault في منتصف الرسم تستقبل أسهم الأخطاء من جميع الحالات الخمس وتُخرج سهماً واحداً فقط إلى Ready (Fault cleared). هذا التصميم يمنع تكرار كود معالجة الأخطاء في كل مرحلة ويجعل النظام حتمياً (Deterministic) وسهل الصيانة.

2. تريك الأمن السيبراني (Fail-Safe State Design & Denial-of-Service via Fault Injection - Oxford):
    - في هندسة أنظمة السلامة (Safety-Critical Systems), تُسمى حالة Fault بـ الحالة الآمنة عند الفشل (Fail-Safe State)؛ أي أنها تطفئ جميع الأحمال الخطرة (السخان والمحرك) قبل انتظار التدخل البشري.
        - منظور الهجوم: إذا تمكن مهاجم من التلاعب بحساس الاهتزاز أو الحرارة لإرسال إشارة Out of balance أو Timeout وهمية، فإنه يجبر النظام على الدخول في حالة Fault وتعطيل الخدمة (Denial of Service)، لكن تصميم الآلة يضمن على الأقل عدم احتراق الجهاز أو انفجار السخان!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: In the washing machine State Diagram on Page 5, trace the normal sequence of states from Start! back to Ready, stating the transition condition required to leave each state.

(في مخطط حالة الغسالة في الصفحة 5، تتبع التسلسل الطبيعي للحالات من Start! عودةً إلى Ready، مع ذكر شرط الانتقال المطلوب لمغادرة كل حالة.)

- Answer:
    1. Ready $\xrightarrow{\text{User\ initiates\ /\ Door\ closed}}$ Fill water
        2. Fill water $\xrightarrow{\text{Full\ level\ detected}}$ Heat water
        3. Heat water $\xrightarrow{\text{Required\ temperature\ reached}}$ Wash
        4. Wash $\xrightarrow{\text{Function\ complete}}$ Rinse
        5. Rinse $\xrightarrow{\text{Function\ complete}}$ Spin
        6. Spin $\xrightarrow{\text{Function\ complete}}$ Ready

(الحل: 1. Ready ← (بدء المستخدم / إغلاق الباب) ← Fill water. 2. Fill water ← (اكتشاف مستوى الامتلاء) ← Heat water. 3. Heat water ← (الوصول للحرارة المطلوبة) ← Wash. 4. Wash ← (اكتمال الوظيفة) ← Rinse. 5. Rinse ← (اكتمال الوظيفة) ← Spin. 6. Spin ← (اكتمال الوظيفة) ← Ready.)

- Q2: Why is a Timeout transition included in states like Fill water and Heat water, and how does the system recover from the central Fault state?

(لماذا تم تضمين انتقال Timeout (انتهاء المهلة) في حالات مثل Fill water و Heat water، وكيف يتعافى النظام من حالة العطل المركزية Fault؟)

- Answer: The Timeout transition acts as a safety fail-safe to prevent the system from waiting indefinitely (or causing flooding/overheating) if a sensor fails or water/power is interrupted. When any fault occurs, the system enters the central Fault state (halting actuators safely) and remains there until the Fault cleared condition is met, which resets it back to the Ready state.

(الحل: يعمل انتقال Timeout كآلية أمان لمنع النظام من الانتظار إلى ما لا نهاية (أو التسبب في فيضان المياه أو ارتفاع الحرارة المفرط) في حال تعطل حساس أو انقطاع الماء أو الكهرباء. وعند حدوث أي عطل، يدخل النظام إلى حالة العطل المركزية Fault (ويوقف المشغلات بأمان) ويبقى فيها حتى يتحقق شرط زوال العطل Fault cleared، مما يعيده إلى حالة الاستعداد Ready.)

---

## 📄 الفصل الخامس - الصفحة السادسة (Page 6)

### 1. نص السلايد الأصلي:

Conditional Branching

Features of PIC program:

- The ability to make “decisions”, i.e. to act differently according to the state of logical variables.
- Have a number of instructions allow them to test a particular bit, and either continue program execution if the condition is not met, or branch to another part of the program if it is.
- Often these variables are bit values in the Status Registers.

(مخطط انسيابي على اليمين يوضح فكرة اتخاذ القرار وتخطي الأوامر):

- المستطيل العلوي: Subtract A from B (اطرح A من B).
- المعين (القرار): Result = 0? (هل النتيجة تساوي صفراً؟ — أي فحص علم الصفر Z في مسجل الحالة).
    - No: يكمل التنفيذ بشكل طبيعي وينفذ Add C to D وما يليها.
    - Yes: يتفرع/يتخطى (Branch / Skip) كتلة Add C to D والعمليات التابعة لها وينتقل مباشرة إلى ما بعدها.

6

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Conditional Branching | كونديشنال برانشينغ | التفرع الشرطي (تغيير مسار تنفيذ البرنامج بناءً على تحقق أو عدم تحقق شرط معين) |
| Logical Variables | لوجيكال فاريابولز | المتغيرات المنطقية (حالات البتات 0 أو 1 في المسجلات أو المنافذ) |
| Condition is Met | كونديشن إز ميت | تحقق الشرط (مطابقة حالة البت المفحوص للشرط المطلوب في التعليمة) |

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور (من التفريغ الصوتي):
    - أوضح الدكتور أن المايكروكنترولر ليس مجرد آلة تنفذ الأوامر بترتيب أعمى؛ بل يمتلك القدرة على اتخاذ القرارات (Decision Making) مثل جملة if / else في لغات البرمجة.
    - كيف يتخذ PIC القرار؟ لا يملك PIC أوامر مقارنة معقدة، بل يعتمد على فحص بت واحد (Test a particular bit):
        - إما أن يفحص أحد أعلام مسجل الحالة (Status Register) مثل علم الصفر Z أو علم الحمل C بعد عملية حسابية (كما في مثال الرسم: نطرح A من B، ثم نفحص البت Z لنرى هل Result = 0?).
        - أو أن يفحص بتاً في أحد المنافذ (PORTA أو PORTB) ليرى هل ضغط المستخدم على زر خارجي أم لا!
    - وبناءً على نتيجة فحص هذا البت: إذا لم يتحقق الشرط (No) يستمر المعالج في السطر التالي كالمعتاد، وإذا تحقق الشرط (Yes) يتفرع إلى جزء آخر من البرنامج.

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (كيف تبني جملة if / else كاملة من تخطي سطر واحد؟):

في مساقات الأنظمة المدمجة في Stanford (CS107E) و MIT (6.004)، يوضحون أن المخطط الموجود على يمين السلايد (حيث يتخطى المعالج مجموعة كاملة من الأوامر عند Yes) لا يتم في PIC بتعليمة فحص واحدة فقط، بل بدمج تعليمة فحص + تعليمة goto:

- تعليمة الفحص تتخطى سطراً واحداً فقط؛ فإذا وضعنا في السطر التالي مباشرة أمر قفز goto إلى نهاية الكتلة، فإن تحقق الشرط يتخطى الـ goto فينفذ الكتلة (No)، وعدم تحقق الشرط ينفذ الـ goto فيتجاوز الكتلة كلها (Yes)!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك الأمان البرمجي (Status Flag Clobbering):

يجب وضع تعليمة فحص مسجل STATUS مباشرة بعد العملية الحسابية (SUBWF) دون وضع أي تعليمة أخرى بينهما؛ لأن أي تعليمة وسيطة (مثل MOVF) قد تغير علم Z قبل أن تفحصه!

2. تريك الأمن السيبراني (Fault Injection on Conditional Branches - Oxford & Harvard):

في أمن الهاردوير، تُعد لحظة فحص البت الشرطي (Result = 0?) أخطر نقطة هجوم فيزيائي (Branch Bypass / Fault Attack)؛ حيث يسلط المهاجم نبضة جهد أو ليزر لحظة تنفيذ تعليمة الفحص لإجبار المعالج على سلوك مسار Yes حتى لو كان Result != 0 (مثل تجاوز فحص تطابق كلمة المرور!).

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: How does a PIC microcontroller make "decisions" in Assembly language, and which register is most commonly tested after arithmetic operations?

(كيف يتخذ متحكم PIC الدقيق "القرارات" في لغة التجميع، وما هو المسجل الأكثر شيوعاً في الفحص بعد العمليات الحسابية؟)

- Answer: A PIC microcontroller makes decisions using bit-test conditional skip instructions that examine the logic state (0 or 1) of a single bit. If the condition is not met, execution continues sequentially; if it is met, the processor skips the next instruction to branch elsewhere. After arithmetic or logic operations, the bits most commonly tested are the condition flags (Z, C, DC) inside the STATUS register.

(الحل: يتخذ متحكم PIC القرارات باستخدام تعليمات الفحص والتخطي الشرطية على مستوى البت التي تفحص الحالة المنطقية (0 أو 1) لبت واحد. فإذا لم يتحقق الشرط يستمر التنفيذ بالتسلسل، وإذا تحقق يتخطى المعالج التعليمة التالية للتفرع إلى مكان آخر. وبعد العمليات الحسابية أو المنطقية، فإن البتات الأكثر فحصاً هي أعلام الحالة (Z، C، DC) داخل مسجل الحالة STATUS.)

---

## 📄 الفصل الخامس - الصفحة السابعة (Page 7)

### 1. نص السلايد الأصلي:

Conditional Branching

The PIC 16 Series microcontrollers have four conditional “skip” instructions.

These test for a certain condition, and skip just one instruction if the condition is met, and continue normal program execution if it is not.

The most versatile and general-purpose of these are:

- btfsc f, b;     Bit Test f, Skip if Clear
- btfss f, b;     Bit Test f, Skip if Set

7

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Conditional "Skip" Instructions | كونديشنال سكيب إنستركشنز | تعليمات التخطي الشرطية (أوامر تفحص شرطاً؛ فإذا تحقق تتخطى السطر التالي مباشرة وإلا تكمل بشكل طبيعي) |
| btfsc f, b (Bit Test f, Skip if Clear) | بي تي إف إس سي | افحص البت b في المسجل f، وتخطَّ السطر التالي إذا كان صفراً (Clear = 0) |
| btfss f, b (Bit Test f, Skip if Set) | بي تي إف إس إس | افحص البت b في المسجل f، وتخطَّ السطر التالي إذا كان واحداً (Set = 1) |
| Versatile | فيرساتايل | متعدد الاستخدامات / مرن (ينطبق على أي بت في أي مسجل بالذاكرة) |

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور (من التفريغ الصوتي):
    - أوضح الدكتور أن عائلة PIC 16 تمتلك 4 تعليمات تخطي شرطية (Conditional Skip Instructions) فقط في كامل مجموعة تعليماتها:
        1. btfsc f, b: تفحص البت b في المسجل f؛ فإذا كان 0 (Clear)، تقفز فوق السطر التالي مباشرة (تتخطى سطراً واحداً فقط!). وإذا كان 1، تنفذ السطر التالي بشكل طبيعي.
        2. btfss f, b: عكسها تماماً! تفحص البت b في المسجل f؛ فإذا كان 1 (Set)، تقفز فوق السطر التالي مباشرة. وإذا كان 0، تنفذ السطر التالي بشكل طبيعي.
    - (أما التعليمتان الأخريان من الأربع، فقد رأيناهما في جدول الفصل الرابع ص 6 وهما: decfsz f, d و incfsz f, d اللتان تنقصان أو تزيدان المسجل وتخطيان السطر التالي إذا أصبح الناتج صفراً!)
- تأسيس مفقود (كيف نحفظ الفرق بين btfsc و btfss دون أن نخلط بينهما أبداً؟):
    - انظري إلى الحرف الأخير في الكلمة:
        - btfs + c ← حرف c يرمز لكلمة Clear (0)؛ أي: تخطَّ إذا كان 0.
        - btfs + s ← حرف s يرمز لكلمة Set (1)؛ أي: تخطَّ إذا كان 1.
    - تذكري القاعدة الذهبية: تعليمة التخطي لا تتخطى كتلة كبيرة بمفردها؛ بل تتخطى تعليمة واحدة فقط (Skip just one instruction)، والتي غالباً ما تكون تعليمة goto تنقلكِ إلى المكان البعيد المطلوب!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (زمن التنفيذ المتغير وخط الأنابيب - 1 Cycle vs. 2 Cycles):

في مساقات معمارية الحاسوب في Stanford (CS107E) و MIT (6.004)، يربطون btfsc و btfss مباشرة بمفهوم خط الأنابيب (Instruction Pipelining):

- عندما لا يتحقق الشرط (لا يحدث تخطي): تأخذ التعليمة دورة واحدة (1 Cycle).
    - عندما يتحقق الشرط (يحدث تخطي): يتم إفراغ التعليمة التي تليها من خط الأنابيب (Pipeline Flush / Forced NOP)، فتستغرق تعليمة الفحص دورتي تعليمة (2 Cycles)!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك الفخ الشهير: وضع تعليمة call أو goto بعد btfsc/btfss:

بما أن btfsc تتخطى سطراً واحداً فقط، فإن وضع goto Label في السطر التالي مباشرة يحولها إلى أداة قفز مشروط كاملة!

• مثال عملي من السلايد 6: بعد طرح A من B (subwf B, W):

```asm
btfsc   STATUS, Z   ; افحص Z، وتخطَّ السطر التالي إذا كان Z = 0 (أي الناتج لا يساوي صفراً)
goto    Is_Zero     ; سينفذ هذا القفز فقط إذا كان Z = 1 (الناتج يساوي صفراً!)
```

2. تريك الأمن السيبراني (Double-Check Pattern ضد هجمات حقن الأعطال - Oxford & Harvard):

في الأنظمة الأمنية الحساسة (مثل البطاقات الذكية والأقفال الإلكترونية)، يدرك المهندسون أن المهاجم قد يسلط نبضة ليزر أو تشويش جهد لإجبار تعليمة btfss على عمل تخطي خاطئ (Fault Injection). لذلك، لا يكتفون بفحص واحد، بل يضعون فحصين متتاليين متعاكسين (Redundant Bit Tests) أو يستخدمون قيم مقارنة معقدة غير صفرية (Magic Constants) لمنع المهاجم من تجاوز الحماية بضربة حظ واحدة!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: List all four conditional "skip" instructions available in the PIC 16 Series instruction set, and explain the exact operation of btfsc f, b and btfss f, b.

(اذكر جميع تعليمات "التخطي" الشرطية الأربع المتاحة في مجموعة تعليمات سلسلة PIC 16، واشرح العملية الدقيقة لكل من btfsc f, b و btfss f, b.)

- Answer: The four conditional skip instructions in the PIC 16 Series are btfsc, btfss, decfsz, and incfsz.
    - btfsc f, b (Bit Test f, Skip if Clear): Tests bit b (0–7) of register f. If the bit is 0 (Clear), the CPU skips the next sequential instruction (2 cycles); if the bit is 1, it executes the next instruction normally (1 cycle).
        - btfss f, b (Bit Test f, Skip if Set): Tests bit b (0–7) of register f. If the bit is 1 (Set), the CPU skips the next sequential instruction (2 cycles); if the bit is 0, it executes the next instruction normally (1 cycle).

(الحل: تعليمات التخطي الشرطية الأربع هي btfsc و btfss و decfsz و incfsz. btfsc f, b: تفحص البت b في المسجل f؛ فإذا كان البت 0 تتخطى التعليمة التالية (2 cycles)، وإذا كان 1 تنفذها بشكل طبيعي (1 cycle). btfss f, b: تفحص البت b في المسجل f؛ فإذا كان البت 1 تتخطى التعليمة التالية (2 cycles)، وإذا كان 0 تنفذها بشكل طبيعي (1 cycle).)

- Q2: Write two lines of PIC Assembly code that jump to a label named Alarm_On only if bit 0 of PORTA (RA0) is HIGH (1).

(اكتب سطرين من كود التجميع في PIC يقفزان إلى عنوان رمزي اسمه Alarm_On فقط إذا كان البت 0 من PORTA (RA0) مرتفعاً (1).)

• Answer:

```asm
btfsc   PORTA, 0    ; Test RA0; skip the goto if RA0 is Clear (0)
goto    Alarm_On    ; Executed only if RA0 is Set (1)
```

(الحل: نستخدم btfsc PORTA, 0 لكي يتخطى المعالج تعليمة القفز goto Alarm_On عندما يكون الزر غير مضغوط (0)، وينفذ القفز فقط عندما يكون RA0 = 1.)

---

## 📄 الفصل الخامس - الصفحة الثامنة (Page 8)

### 1. نص السلايد الأصلي:

Testing and Manipulating Single Bits

```asm
;The "main" program starts here
movlw   00h
movwf   porta           ;clear all bits in port A
movwf   portb           ;clear all bits in port B

loop    bcf     portb, 3        ;preclear port B, bit 3
        btfss   porta, 3        ;Bit Test f, Skip if set
        bsf     portb, 3        ;but set it if button pressed

        bcf     portb, 4        ;preclear port B, bit 4
        btfss   porta, 4        ;Bit Test f, Skip if set
        bsf     portb, 4        ;but set it if button pressed
goto    loop
        end
```

8

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Manipulating Single Bits | مانيبيوليتينغ سينغل بتس | التعامل مع البتات المفردة وتعديلها (تغيير حالة رجل واحدة فقط دون التأثير على باقي أرجل المنفذ) |
| Preclear | بريكلير | التصفير المسبق (إطفاء اللمبة مبدئياً في بداية الدورة قبل فحص هل الزر مضغوط أم لا) |
| Active-Low Button | آكتيف لو باتن | زر نشط عند الصفر (زر موصول بمقاومة سحب للأعلى Pull-up؛ يعطي 1 وهو غير مضغوط، ويعطي 0 عند الضغط عليه) |

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور (من التفريغ الصوتي):
    - أوضح الدكتور أن هذا البرنامج هو نسخة أذكى وأدق من برنامج data_move.asm (في الفصل الرابع ص 15)، وهو مصمم خصيصاً للوحة لعبة Ping-Pong:
        - لدينا زران موصولان على RA3 و RA4 (من PORTA كمدخلات)، ولمبتا LED موصولتان على RB3 و RB4 (من PORTB كمخرجات).
        - انتبهي لطريقة توصيل الزرين (مهمة جداً لفهم الكود!): الزران موصولان بمقاومات سحب للأعلى (Pull-up Resistors) كما في الفصل الثالث ص 7(b)!
            - عندما يكون الزر غير مضغوط: يكون جهد الرجل 1 (Set).
            - عندما يضغط اللاعب على الزر (button pressed): يتصل بالأرضي ويصبح جهد الرجل 0 (Clear)!
    - تتبع الكود سطراً بسطر:
        1. التهيئة: نصفّر PORTA و PORTB بالكامل (movlw 00h ثم movwf porta و movwf portb).
        2. داخل الحلقة loop (فحص الزر الأول RA3):
            - bcf portb, 3: نطفئ اللمبة RB3 مبدئياً (0).
            - btfss porta, 3: نفحص الزر RA3، وتخطَّ السطر التالي إذا كان 1 (غير مضغوط!):
                - إذا كان الزر غير مضغوط (1): يتخطى المعالج أمر bsf portb, 3، فتبقى اللمبة RB3 مطفأة!
                - إذا ضغط اللاعب الزر (0): لا يحدث تخطي، فينفذ المعالج السطر التالي bsf portb, 3 فتضيء اللمبة فوراً!
        3. يكرر نفس المنطق تماماً مع الزر الثاني RA4 واللمبة RB4، ثم يعود إلى loop!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (عيب الوميض السريع في أسلوب Preclear - PWM Flicker & RMW Hazard):

في مختبرات الأنظمة المدمجة في MIT (6.08), يوجهون نقداً هندسياً ذكياً لأسلوب Preclear (bcf متبوعة بـ bsf) المستخدم في هذا السلايد:

- تخيلي أن اللاعب ضغط الزر باستمرار (RA3 = 0): في كل دورة من الحلقة، يقوم السطر الأول bcf portb, 3 بإطفاء اللمبة لمدة 2 مايكروثانية (2 µs)، ثم يقوم السطر الثالث bsf portb, 3 بإعادة إشعالها!
    - العين البشرية لن ترى هذا الإطفاء الخاطف (2 µs)، لكن لو كنتِ توصلين هذا المخرج بدائرة رقمية سريعة أو عداد (Counter) بدلاً من لمبة LED، فسيسبب هذا الإطفاء اللحظي نبضات كاذبة (Glitches)! لذلك يفضل المحترفون كتابة فرعين منفصلين (if pressed -> bsf, else -> bcf) لتجنب توليد نبضات خاطئة!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك الفخ البرمجي في السلايد (Column 1 Alignment):

انظري إلى السطر 5 في صورة السلايد: كُتبت كلمة loop في أقصى اليسار (العمود 1) كـ Label، بينما كُتب goto في السطر الأخير في العمود 1 أيضاً! تذكري من الفصل الرابع أن goto يجب أن تُزاح بـ Tab إلى الداخل (    goto loop) حتى لا يعطي MPLAB تحذيراً!

2. تريك الأمن السيبراني (GPIO Glitching via Preclear Pattern - Oxford & Harvard):

في أنظمة التحكم الحساسة (مثل تفعيل قفل إلكتروني أو صمام)، استخدام نمط Preclear (bcf ثم bsf) يخلق نافذة زمنية متكررة ينخفض فيها الجهد (0V) كل بضعة مايكروثوانٍ، مما يسبب ضوضاء كهرومغناطيسية دورية على خط التغذية ويجعل من السهل جداً على المهاجم تحديد تردد الحلقة الرئيسية للجهاز باستخدام محلل طيف بسيط!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: Explain how the three-instruction sequence (bcf portb, 3, btfss porta, 3, bsf portb, 3) on Page 8 controls the LED on RB3, and state whether the push-button on RA3 is wired as Active-High or Active-Low.

(اشرح كيف تتحكم سلسلة التعليمات الثلاث (bcf portb, 3, btfss porta, 3, bsf portb, 3) في الصفحة 8 في لمبة LED على RB3، وبيّن ما إذا كان زر الضغط على RA3 موصولاً كـ Active-High أم Active-Low.)

- Answer: The push-button on RA3 is wired as Active-Low (with a pull-up resistor, reading 1 when unpressed and 0 when pressed). First, bcf portb, 3 turns the LED on RB3 OFF by default. Next, btfss porta, 3 tests RA3: if the button is not pressed (1), it skips bsf portb, 3, leaving the LED OFF; if the button is pressed (0), it does not skip and executes bsf portb, 3, turning the LED ON.

(الحل: زر الضغط على RA3 موصول كـ Active-Low (مع مقاومة سحب للأعلى، فيقرأ 1 عند عدم الضغط و 0 عند الضغط). أولاً، يقوم أمر bcf portb, 3 بإطفاء اللمبة على RB3 افتراضياً. بعد ذلك، يفحص أمر btfss porta, 3 الرجل RA3: فإذا كان الزر غير مضغوط (1) يتخطى أمر bsf portb, 3 فتبقى اللمبة مطفأة؛ وإذا كان الزر مضغوطاً (0) لا يتخطى وينفذ أمر bsf portb, 3 فتضيء اللمبة.)

- Q2: Why is testing and manipulating single bits (bcf, bsf, btfss) superior to writing whole bytes (movwf portb) when controlling individual devices on a microcontroller port?

(لماذا يُعد فحص وتعديل البتات المفردة (bcf, bsf, btfss) أفضل من كتابة بايتات كاملة (movwf portb) عند التحكم في أجهزة فردية على منفذ المتحكم الدقيق؟)

- Answer: Single-bit instructions allow the program to read or change the state of one specific pin without accidentally altering or overwriting the states of the other 7 pins sharing the same port register (PORTB), which may be connected to completely independent LEDs or actuators.

(الحل: تسمح تعليمات البت الواحد للبرنامج بقراءة أو تغيير حالة رجل واحدة محددة دون تغيير أو مسح حالات الأرجل السبعة الأخرى التي تشترك في نفس مسجل المنفذ (PORTB) عن طريق الخطأ، والتي قد تكون موصولة بلمبات أو مشغلات مستقلة تماماً.)

---

## 📄 الفصل الخامس - الصفحة التاسعة (Page 9)

### 1. نص السلايد الأصلي:

Subroutines and the Stack

The subroutine is a program section structured in such a way that it can be called from anywhere in the program. Once it has been executed the program continues to execute from wherever it was before.

(مخطط توضيحي لعملية استدعاء الدوال الفرعية من البرنامج الرئيسي):

- البرنامج الرئيسي (Main Program - العمود الأيسر):
    - ينفذ الأوامر بالتسلسل (Do this, Do that, Do something else)، ثم يصل إلى Call SR1.
    - يقفز المعالج إلى Subroutine 1 (SR1) وينفذ أوامرها حتى يصل إلى Return، فيعود تلقائياً إلى السطر الذي يلي Call SR1 (Do that).
    - يستمر في البرنامج الرئيسي حتى يصل إلى Call SR2، فيقفز إلى Subroutine 2 (SR2) وينفذها حتى Return، فيعود إلى السطر الذي يلي Call SR2.
    - لاحقاً يصل إلى Call SR1 مرة ثانية، فيعيد استدعاء نفس الدالة SR1 ويعود لما بعدها!

9

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Subroutine | سابروتين | دالة فرعية / روتين فرعي (كتلة برمجية مستقلة تؤدي مهمة محددة، تُكتب مرة واحدة وتُستدعى من أي مكان في البرنامج) |
| Modular Programming | موديولار بروجرامينغ | البرمجة التركيبية / المقسمة لوحدات (تقسيم البرنامج الكبير إلى دوال فرعية صغيرة لتسهيل القراءة والصيانة وتوفير الذاكرة) |
| Call / Return | كول / ريتيرن | استدعاء / عودة (الأمران اللذان ينقلان التنفيذ إلى الدالة الفرعية ويعيدانه لنقطة الانطلاق) |
| Nested Subroutines | نيستيد سابروتينز | الدوال الفرعية المتداخلة (أن تقوم دالة فرعية SR1 باستدعاء دالة فرعية أخرى SR2 من داخلها) |

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور (من التفريغ الصوتي):
    - أوضح الدكتور أن الدالة الفرعية (Subroutine) تشبه "الموظف المختص" في الشركة: بدلاً من أن تكرري كتابة نفس الـ 20 سطراً البرمجية في 5 أماكن مختلفة من البرنامج (مما يستهلك ذاكرة البرنامج المحدودة 1K بسرعة)، تكتبينها مرة واحدة فقط وتسمينها مثلاً SR1، وكلما احتجتِ إليها في أي مكان في البرنامج تكتبين سطراً واحداً فقط: Call SR1!
    - كيف يتذكر المعالج أين يعود؟ (تشبيه الدكتور بعلبة رقائق البطاطس Pringles):
        - عندما ينفذ المعالج Call SR1، فإنه يضع عنوان السطر التالي في المكدس (Stack) (عملية Push).
        - وعندما ينهي SR1 ويصل إلى كلمة Return، يسحب العنوان من أعلى الـ Stack (عملية Pop) ويعود فوراً ليكمل البرنامج الرئيسي من النقطة الصحيحة تماماً، سواء استُدعيت SR1 من أعلى البرنامج أو من أسفله!
    - حالة الدوال المتداخلة (Nested Subroutines - التي شرحها الدكتور):
        - إذا استدعى البرنامج الرئيسي SR1 (فحُفظ عنوان العودة A في أسفل الـ Stack)، ثم قامت SR1 من داخلها باستدعاء SR2 (فحُفظ عنوان العودة B فوق A في الـ Stack):
        - بنظام آخر من يدخل هو أول من يخرج (LIFO - Last-In, First-Out)، عند انتهاء SR2 يسحب المعالج B أولاً ليعود إلى SR1، وعند انتهاء SR1 يسحب A ليعود إلى البرنامج الرئيسي!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (قيد عمق المكدس في PIC 16F84A - 8-Level Hardware Stack Limit):

في مساقات الأنظمة المدمجة في Stanford (CS107E) و MIT (6.004)، ينبهون المهندسين إلى الفارق الجوهري بين مكدس الحاسوب العادي (PC) ومكدس متحكمات PIC:

- في الحاسوب العادي، المكدس (Stack) موجود في الـ RAM ويتسع لآلاف الاستدعاءات المتداخلة (مما يسمح بالبرمجة التكرارية الذاتية Recursion).
    - أما في PIC 16F84A، فالمكدس عبارة عن 8 مسجلات عتادية منفصلة فقط (8-Level Stack)! لذلك:
        1. يُمنع منعاً باتاً استخدام التكرار الذاتي (Recursion — أن تستدعي الدالة نفسها) في PIC 16F84A؛ لأنه سيمتلئ المكدس خلال 8 خطوات وينهار البرنامج فوراً!
        2. لا يتجاوز عمق التداخل (Nesting Depth) 8 مستويات (وإذا كنتِ تستخدمين المقاطعات Interrupts، فاحجزي مستوى واحداً على الأقل للمقاطعة، فيصبح أقصى عمق للدوال المتداخلة 7 مستويات فقط!).
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك الفخ الشهير: هل يجوز الخروج من Subroutine باستخدام goto بدلاً من return؟
        - فخ قاتل يقع فيه المبتدئون: إذا دخلتِ إلى SR1 عبر call SR1 (فانضغط عنوان في الـ Stack)، ثم خرجتِ منها عبر goto Main بدلاً من return، فإن عنوان العودة سيبقى عالقاً في الـ Stack للأبد (Stack Leak)! وبعد 8 مرات، سيمتلئ الـ Stack بالكامل!
    2. تريك الأمن السيبراني (Hardware Stack Isolation & Immunity to Return-Oriented Programming - Oxford & Harvard):
        - في الحواسيب التقليدية (مثل x86 و ARM)، يُخزن عنوان العودة (Return Address) في ذاكرة البيانات RAM بجانب المتغيرات؛ مما يسمح للمهاجمين بشن أخطر هجوم برمجي في التاريخ وهو Buffer Overflow / Return-Oriented Programming (ROP) لتعديل عنوان العودة وتوجيه المعالج لتنفيذ كود خبيث!
        - ميزة الأمان الفطرية في PIC: بما أن مكدس العناوين (8-Level Stack) في PIC معزول فيزيائياً في السيليكون ولا يمكن الوصول إليه عبر تعليمات الكتابة في الذاكرة (MOVWF)، فإن متحكمات PIC 16F84A محصنة فطرياً بنسبة 100% ضد هجمات تعديل عنوان العودة عبر فيضان الذاكرة (Stack Buffer Overflow)!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: What are the main benefits of using Subroutines in Assembly programming, and how does the microcontroller know where to resume execution after a subroutine finishes?

(ما هي الفوائد الرئيسية لاستخدام "الدوال الفرعية (Subroutines)" في برمجة المجمّع، وكيف يعرف المتحكم الدقيق أين يستأنف التنفيذ بعد انتهاء الدالة الفرعية؟)

- Answer: Subroutines allow reusable code blocks to be written once and called from multiple locations in the program, saving valuable program memory (Flash) and making code easier to read, test, and maintain. When a call instruction executes, the CPU automatically pushes the return address (the address of the next instruction) onto the hardware Stack. When the subroutine reaches a return instruction, the CPU pops that address from the Stack back into the Program Counter to resume execution seamlessly.

(الحل: تسمح الدوال الفرعية بكتابة كتل الكود القابلة لإعادة الاستخدام مرة واحدة واستدعائها من مواقع متعددة في البرنامج، مما يوفر ذاكرة البرنامج الثمينة (Flash) ويجعل الكود أسهل في القراءة والاختبار والصيانة. وعند تنفيذ تعليمة call، يدفع المعالج تلقائياً عنوان العودة (عنوان التعليمة التالية) إلى المكدس العتادي (Stack). وعندما تصل الدالة الفرعية إلى تعليمة return، يسحب المعالج ذلك العنوان من المكدس ويعيده إلى عداد البرنامج لاستئناف التنفيذ بسلاسة.)

- Q2: Why is Recursion (a subroutine calling itself) avoided in PIC 16F84A programming, and what happens if subroutines are nested more than 8 levels deep?

(لماذا يتم تجنب "التكرار الذاتي (Recursion)" (استدعاء الدالة لنفسها) في برمجة PIC 16F84A، وماذا يحدث إذا تداخلت الدوال الفرعية لأكثر من 8 مستويات؟)

- Answer: The PIC 16F84A has a fixed, non-expandable 8-level circular hardware Stack. Recursive calls or nesting more than 8 subroutines deep causes a Stack Overflow—the 9th return address overwrites the oldest return address stored at the bottom of the Stack, causing the program to lose its original return path and crash or behave erratically.

(الحل: يمتلك متحكم PIC 16F84A مكدساً عتادياً دائرياً ثابتاً وغير قابل للتوسيع مكوناً من 8 مستويات فقط. يؤدي الاستدعاء التكراري الذاتي أو تداخل أكثر من 8 دوال فرعية إلى حدوث فيضان في المكدس (Stack Overflow)—حيث يكتب عنوان العودة التاسع فوق أقدم عنوان عودة مخزن في قاع المكدس، مما يتسبب في فقدان البرنامج لمسار عودته الأصلي وانهياره أو تصرفه بشكل عشوائي.)

---

## 📄 الفصل الخامس - الصفحة العاشرة (Page 10)

### 1. نص السلايد الأصلي:

Subroutines and the Stack

The PIC 16 Series subroutine call and return instructions are call and return. A special return instruction, retlw, is also available. Subroutine Call and Return instructions must always work in pairs.

(نفس المخطط التوضيحي لـ Main Program و Subroutine 1 و Subroutine 2 مع تلوين مسارات الاستدعاء بالأزرق لـ SR1 وبالوردي لـ SR2 لإبراز أن كل Call يقابلها Return):

- Call SR1 (الأزرق) $\longleftrightarrow$ Subroutine 1 ... Return
- Call SR2 (الوردي) $\longleftrightarrow$ Subroutine 2 ... Return
- Call SR1 (الأزرق) $\longleftrightarrow$ Subroutine 1 ... Return

10

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Work in Pairs | وورك إن بيرز | تعمل في أزواج (قاعدة صارمة: كل تعليمة call يجب أن يقابلها تعليمة return أو retlw واحدة، ولا يجوز وجود return بدون call) |
| retlw k (Return with Literal in W) | ريتيرن ويذ ليتيرال إن دبليو | العودة من الدالة الفرعية مع وضع قيمة ثابتة k (8 بت) في مسجل العمل W |

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور (من التفريغ الصوتي):
    - شدد الدكتور على القاعدة المقدسة في برمجة الدوال الفرعية: call و return تعملان دائماً كأزواج متكاملة (Always work in pairs)!
        - السيناريو الخاطئ الأول: إذا دخلتِ دالة فرعية عبر call ولم تضعي في نهايتها return (مثلاً خرجتِ عبر goto), يبقى عنوان العودة محبوساً في الـ Stack (Stack Leak).
        - السيناريو الخاطئ الثاني (الأخطر!): إذا وصل المعالج إلى تعليمة return في البرنامج الرئيسي دون أن يسبقها call (مثلاً وضعتِ الدالة الفرعية SR1 مباشرة تحت البرنامج الرئيسي دون goto loop يفصل بينهما)، فإن المعالج سيسحب عنواناً فارغاً (0000h) من قاع المكدس ويعيد تشغيل البرنامج من البداية (Stack Underflow)!
    - ما هي التعليمة الخاصة retlw k؟
        - هي اختصار Return with Literal in W؛ وتؤدي وظيفتين في تعليمة واحدة (2 Cycles):
            1. تضع الرقم الثابت k (8 بت) داخل مسجل العمل W (تماماً مثل movlw k).
            2. تسحب عنوان العودة من الـ Stack وتعود للبرنامج الرئيسي (تماماً مثل return)!
        - وسنرى في الصفحتين 17 و 18 كيف تُستخدم retlw لبناء جداول البحث (Look-up Tables) بعبقرية!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (أين نضع الدوال الفرعية في ملف .asm؟ - Code Layout Best Practice):

في مساقات الأنظمة المدمجة في Stanford (CS107E) و MIT (6.004)، يعلمون الطلاب الترتيب القياسي لملف الكود لمنع حدوث خطأ Stack Underflow:

- الترتيب الصحيح: نضع البرنامج الرئيسي (Main Loop) أولاً بعد org 00، وينتهي بحلقة goto Main؛ ثم بعد حلقة الـ goto نكتب جميع الدوال الفرعية (Subroutines)! بهذا الترتيب، يستحيل أن ينزلق المعالج عن طريق الخطأ إلى داخل دالة فرعية دون استدعائها بأمر call!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك الفخ: هل يمكن للدالة الفرعية الواحدة أن تحتوي على أكثر من أمر return؟
        - سؤال ذكي: نعم، يجوز أن تحتوي الدالة على أكثر من return (مثلاً return مبكر إذا تحقق شرط معين if error -> return)، بشرط واحد: أن يُنفذ أمر return واحد فقط في كل مرة تُستدعى فيها الدالة (أي كل عملية Push واحدة يقابلها عملية Pop واحدة فقط)!
    2. تريك الأمن السيبراني (Unmatched RETURN & Fault-Induced Stack Underflow - Oxford):
        - في مختبرات أمن الهاردوير، إذا نجح مهاجم في جعل المعالج يتخطى تعليمة call (عبر نبضة تشويش على الساعة Clock Glitch)، فسيدخل المعالج إلى الدالة الفرعية دون وضع عنوان عودة في الـ Stack؛ وعندما يصل إلى return في نهاية الدالة، سيسحب قيمة عشوائية من الـ Stack ويقفز إلى عنوان غير متوقع في الذاكرة!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: Why must call and return (or retlw) instructions ALWAYS work in pairs in PIC Assembly programming? Describe what happens if either one is executed without its partner.

(لماذا يجب أن تعمل تعليمات call و return (أو retlw) دائماً في أزواج في برمجة PIC Assembly؟ صف ما يحدث إذا تم تنفيذ أحدهما دون شريكه.)

- Answer: Because call pushes a return address onto the hardware Stack, and return/retlw pops that exact address off the Stack to resume the caller.
    - If call executes without a matching return (e.g., exiting via goto): A Stack Leak occurs; the unused return address remains trapped on the Stack, eventually causing a Stack Overflow after 8 calls.
        - If return executes without a prior call (e.g., execution falls straight into a subroutine): A Stack Underflow occurs; the CPU pops an invalid/default address (0000h) from the empty Stack, causing an unexpected program restart or crash.

(الحل: لأن أمر call يدفع عنوان عودة إلى المكدس العتادي، وأمر return/retlw يسحب ذلك العنوان بالضبط من المكدس لاستئناف البرنامج المستدعي. إذا نُفذ call دون return مقابل (مثل الخروج عبر goto): يحدث تسريب في المكدس (Stack Leak)، ويبقى عنوان العودة عالقاً مما يؤدي لفيضان المكدس بعد 8 استدعاءات. إذا نُفذ return دون call مسبق: يحدث نقص في المكدس (Stack Underflow)، فيسحب المعالج عنواناً غير صالح (0000h) من المكدس الفارغ مما يسبب إعادة تشغيل أو انهياراً غير متوقع.)

- Q2: What two actions does the special instruction retlw k perform simultaneously, and how many instruction cycles does it take?

(ما هما الإجراءان اللذان تنفذهما التعليمة الخاصة retlw k في وقت واحد، وكم دورة تعليمة تستغرق؟)

- Answer: The retlw k (Return with Literal in W) instruction:
    1. Loads the 8-bit immediate literal constant k into the W register, AND
        2. Pops the top return address from the Stack back into the Program Counter to return from the subroutine.

Because it alters the Program Counter (a program branch), it takes 2 instruction cycles.

(الحل: تقوم تعليمة retlw k (العودة مع قيمة حرفية في W) بـ: 1. تحميل الثابت الحرفي k ذي الـ 8 بتات في مسجل W، و 2. سحب عنوان العودة العلوي من المكدس وإعادته إلى عداد البرنامج للعودة من الدالة الفرعية. ونظراً لأنها تغير عداد البرنامج (تفرع برمجي)، فإنها تستغرق دورتي تعليمة.)

---

## 📄 الفصل الخامس - الصفحة الثانية عشرة (Page 12)

### 1. نص السلايد الأصلي:

More Use of the MPLAB Simulator: Breakpoints

Once programs become long, it becomes increasingly tedious to step through them when simulating. We need a means of getting them to run through the code that we may not be interested in, but stopping where we need to take a closer look at what is happening. Breakpoints let this happen.

In their simplest form, breakpoints allow you to run a program up to a specified instruction. Program execution then stops, and memory and register values can be inspected.

(لقطة شاشة لنافذة الكود fibo1.asm في برنامج MPLAB مع وجود دائرتين رماديتين بحرف B على هامش اليسار عند السطر reverse والسطر goto forward توضحان مكان وضع نقاط التوقف Breakpoints).

12

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Breakpoints (B) | بريك بوينتس | نقاط التوقف (علامات يضعها المبرمج على أسطر محددة في الكود لإيقاف المحاكي تلقائياً عند الوصول إليها لفحص الذاكرة) |
| Tedious | تيدياس | ممل / مرهق (تتبع آلاف الأسطر يدوياً خطوة بخطوة أمر شاق جداً، فتختصره نقاط التوقف) |
| Step Through | ستيب ثرو | التتبع خطوة بخطوة (تنفيذ تعليمة واحدة في كل ضغطة زر أثناء تصحيح الأخطاء) |
| Inspected | إنسبكتيد | يتم فحصها ومراجعتها (قراءة قيم المسجلات والذاكرة في نافذة Watch لحظة توقف البرنامج) |

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور (من التفريغ الصوتي):
    - أوضح الدكتور أن تنفيذ الكود سطراً بسطر (Single Stepping) ينفع في البرامج الصغيرة فقط (مثل 5 أسطر).
    - تخيلي لو كان برنامجك يحتوي على دالة تأخير Delay500 تدور 20,000 مرة! لو ضغطتِ زر "خطوة واحدة" يدوياً، ستحتاجين ساعات للخروج من حلقة التأخير!
    - الحل العملي (Breakpoints): تنقرين مرتين (Double-Click) على الهامش الأيسر للسطر الذي يهمك فحصه (مثلاً بعد انتهاء التأخير أو عند نقطة التحقق من النتيجة)، فتظهر دائرة حمراء/رمادية بداخلها حرف B. ثم تضغطين زر التشغيل الكامل Run (F9)؛ فينفذ المحاكي آلاف الأسطر في جزء من الثانية ويتوقف تلقائياً عند السطر الذي عليه علامة B لكي تفحصي قيم المسجلات (W, STATUS, RAM) في نافذة Watch!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (الفرق بين Software Breakpoints و Hardware Breakpoints):

في مساقات الأنظمة المدمجة في Stanford (CS107E) و MIT (6.004)، يوضحون الفارق التقني الدقيق بين وضع الـ Breakpoint في المحاكي (MPSIM) ووضعه على الشريحة الحقيقية عبر PICkit:

1. في المحاكي البرمجي (Software Breakpoint - كما في السلايد): يمكنكِ وضع عدد غير محدود من نقاط التوقف (B) لأن الحاسوب يراقب عنوان عداد البرنامج برمجياً.
    2. على الهاردوير الحقيقي (Hardware Breakpoint عبر ICD): تحتوي شريحة المايكروكنترولر على مسجلات مقارنة عتادية محدودة جداً داخل السيليكون (في شرائح PIC16 يوجد مسجل Hardware Breakpoint واحد فقط!)؛ لذا لا يمكنكِ وضع أكثر من نقطة توقف واحدة في نفس الوقت عند تصحيح الأخطاء على الشريحة الحقيقية!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك الفخ: متى يتوقف المعالج عند وضع Breakpoint على سطر معين؟
        - انتبهي لهذه النقطة في المختبر: عندما تضعين نقطة توقف B على سطر (مثلاً subwf fib1, 0 في صورة السلايد)، فإن المعالج يتوقف قبل تنفيذ هذا السطر! أي أن السطر الذي عليه علامة B لم يُنفذ بعد؛ ولكي تري نتيجته في نافذة Watch، يجب أن تضغطي خطوة واحدة (Step Into - F7) بعد التوقف!
    2. تريك الأمن السيبراني (Anti-Debugging & Breakpoint Detection - Oxford & Harvard):

في أمن البرمجيات الثابتة (Firmware Protection), يستخدم المهندسون تقنيات Anti-Debugging لاكتشاف ما إذا كان مهاجم قد ربط مبرمجة/مصحح أخطاء (Debugger) ووضع نقاط توقف (Breakpoints) لتحليل خوارزمية التشفير!

- كيف يكتشف الكود وجود Breakpoint؟ يقيس الكود الزمن المستغرق بين نقطتين باستخدام مؤقت عتادي (Timer0)؛ فإذا استغرق التنفيذ بضعة أجزاء من الثانية بدلاً من 10 µs، يدرك المعالج فوراً أن بشراً قد أوقف الكود عند نقطة توقف (Breakpoint)، فيقوم بمسح مفاتيح التشفير من الذاكرة فوراً!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: What is a Breakpoint in the MPLAB simulator, and why is it essential when debugging large Assembly programs?

(ما هي "نقطة التوقف (Breakpoint)" في محاكي MPLAB، ولماذا تُعد ضرورية عند تصحيح أخطاء برامج التجميع الكبيرة؟)

- Answer: A Breakpoint is a debugging marker placed on a specific instruction line that instructs the simulator to run the program at full speed up to that exact instruction and then automatically halt execution. It is essential because stepping manually through long programs or lengthy delay loops (thousands of iterations) is extremely tedious; breakpoints let the engineer skip over tested code and immediately inspect register and memory values at critical points.

(الحل: نقطة التوقف هي علامة تصحيح أخطاء تُوضع على سطر تعليمة محدد لتوجيه المحاكي لتشغيل البرنامج بأقصى سرعة حتى تلك التعليمة بالضبط ثم إيقاف التنفيذ تلقائياً. وهي ضرورية لأن التتبع اليدوي خطوة بخطوة للبرامج الطويلة أو حلقات التأخير الطويلة أمر مرهق للغاية؛ حيث تتيح نقاط التوقف للمهندس تخطي الكود المختبر وفحص قيم المسجلات والذاكرة فوراً عند النقاط الحرجة.)

- Q2: Look at the fibo1.asm code window on Page 12. Notice the instruction sublw 3 near the bottom (movf counter, 0 followed by sublw 3 and btfsc status, z). What logical condition is this code testing?

(انظر إلى نافذة كود fibo1.asm في الصفحة 12. لاحظ التعليمة sublw 3 قرب الأسفل (movf counter, 0 متبوعة بـ sublw 3 و btfsc status, z). ما هو الشرط المنطقي الذي يفحصه هذا الكود؟)

- Answer: It is testing whether counter == 3. First, movf counter, 0 copies counter into W; next, sublw 3 subtracts W from 3 (3 - counter). If counter equals 3, the result is 0, setting the Zero flag Z = 1 in STATUS, which is then tested by btfsc status, z.

(الحل: يفحص هذا الكود ما إذا كان counter == 3. أولاً، ينسخ movf counter, 0 قيمة العداد إلى W؛ ثم يطرح sublw 3 قيمة W من 3 (3 - counter). فإذا كان العداد يساوي 3، تكون النتيجة 0، مما يضبط علم الصفر Z = 1 في مسجل الحالة، والذي يُفحص بعد ذلك بواسطة btfsc status, z.)

---

## 📄 الفصل الخامس - الصفحة الثالثة عشرة (Page 13)

### 1. نص السلايد الأصلي:

More Use of the MPLAB Simulator: Stopwatch

A weakness of the software simulator is that it does not run in real time, yet in embedded systems we have a strong desire to understand the timing behaviour of our programs. The Stopwatch facility of the simulator allows accurate time measurements to be simulated. It simply requires that the simulator “knows” what the oscillator frequency is. As it can record the number of instruction cycles executed, it can then calculate time taken.

(نافذتان من إعدادات محاكي MPLAB):

1. نافذة إعدادات المحاكي (Simulator Settings - يسار): تبويب Osc / Trace حيث نُدخل تردد المعالج (Processor Frequency = 800 KHz أو 4 MHz).
2. نافذة ساعة الإيقاف (Stopwatch - يمين):
    - Stopwatch (الزمن الجزئي منذ آخر تصفير): Instruction Cycles = 25 | Time (uSecs) = 25.000000
    - Total Simulated (الزمن الكلي منذ بداية تشغيل البرنامج): Instruction Cycles = 39 | Time (uSecs) = 39.000000
    - Processor Frequency (MHz): 4.000000
    - أزرار التحكم: Zero (لتصفير العداد الجزئي وقياس زمن جزء محدد من الكود) و Synch.

13

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Stopwatch Facility | ستوب ووتش فاسيليتي | أداة ساعة الإيقاف (ميزة في المحاكي لقياس عدد دورات التعليمات والزمن الدقيق بالمايكروثانية بين نقطتي توقف) |
| Real Time | ريل تايم | الزمن الحقيقي (السرعة الفعلية التي يعمل بها المعالج على أرض الواقع؛ المحاكي البرمجي قد يكون أسرع أو أبطأ من الواقع) |
| Timing Behaviour | تايمينغ بيهيفيور | السلوك الزمني (مدى دقة التوقيت والتأخيرات الزمنية واستجابة النظام في الوقت المحدد) |
| Processor Frequency | بروسيسور فريكوينسي | تردد المعالج (تردد المذبذب $F_{osc}$ الذي يجب إدخاله للمحاكي ليحسب الزمن بدقة) |

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور (من التفريغ الصوتي):
    - لماذا نحتاج أداة Stopwatch في المحاكي؟
        - عندما تشغلين المحاكي على اللابتوب، فإن معالج اللابتوب السريع جداً (GHz) قد ينفذ دالة تأخير Delay500 (التي يفترض أن تأخذ نصف ثانية) في جزء من الألف من الثانية! أو العكس، إذا كنتِ تضغطين الخطوات يدوياً فستأخذ دقائق! أي أن المحاكي لا يعمل في الزمن الحقيقي (Real Time).
        - الحل الذكي (Stopwatch): المحاكي يعدّ بدقة متناهية عدد دورات التعليمات (Instruction Cycles) التي نفذها المعالج؛ وبمجرد أن تخبريه بتردد الكريستالة في نافذة Simulator Settings (مثلاً 4.000000 MHz كما في نافذة Stopwatch على اليمين)، يقوم بضرب عدد الدورات في زمن الدورة الواحدة ($1\,\mu\text{s}$) ليعطيكِ الزمن الحقيقي الدقيق بالمايكروثانية (Time uSecs)!
    - كيف تستخدمين Stopwatch عملياً في المختبر لقياس زمن دالة التأخير؟
        1. تضعين نقطة توقف (Breakpoint) عند سطر استدعاء الدالة (call delay5).
        2. عندما يتوقف المحاكي، تضغطين زر Zero في نافذة Stopwatch لتصفير عداد القياس الجزئي.
        3. تضغطين زر Step Over (F8) لتنفيذ الدالة كاملة، فتقرئين فوراً في خانة Stopwatch عدد الدورات والزمن الدقيق بالملي ثانية والمايكروثانية!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (تحقيق الزمن الحقيقي الحتمي - Deterministic Real-Time Verification):

في مساقات الأنظمة المدمجة في MIT (6.08) و Stanford (CS107E)، تُستخدم أداة Stopwatch للتحقق من شروط الزمن الحقيقي الصارمة (Hard Real-Time Deadlines):

- مثلاً، إذا كان روتين خدمة المقاطعة (ISR) يجب أن ينتهي في أقل من 50 µs قبل وصول العينة التالية من الحساس، يستخدم المهندس Stopwatch لقياس أسوأ مسار تنفيذ (Worst-Case Execution Time - WCET) والتأكد من أن عدد الدورات لا يتجاوز 50 دورة (عند 4 MHz).
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك الفارق بين النافذتين المرسومتين في السلايد 13 (انتبهي للأرقام!):
        - في نافذة Simulator Settings على اليسار، كُتب التردد 800 KHz (وهو التردد الذي استخدمه المؤلف في مثال صفحة 11 حيث كانت الدورة 5 µs).
        - أما في نافذة Stopwatch على اليمين، فالتردد المضبوط هو 4.000000 MHz (حيث الدورة = 1 µs)؛ ولذلك ترين أن 25 دورة تعليمة = 25.000000 µs بالضبط، و 39 دورة إجمالية = 39.000000 µs بالضبط!
    2. تريك الأمن السيبراني (Constant-Time Cryptographic Verification via Stopwatch - Oxford & Harvard):

في أمن الأنظمة المدمجة، يستخدم مهندسو الأمن أداة Stopwatch لاكتشاف ثغرات القنوات الجانبية الزمنية (Timing Side-Channel Vulnerabilities) في دوال فحص كلمات المرور والتشفير!

- كيف؟ يقيس المهندس الزمن بالـ Stopwatch عند إدخال كلمة مرور خاطئة من أول حرف، ثم يقيس الزمن عند إدخال كلمة مرور صحيحة حتى الحرف الأخير؛ فإذا اختلف عدد دورات التعليمات (Instruction Cycles) ولو بدورة واحدة، فهذا يثبت أن الكود يسرب معلومات زمنية للمهاجمين ويجب تعديله ليصبح ثابت الزمن (Constant-Time)!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: Why does a software simulator not execute embedded programs in real time, and how does the Stopwatch facility overcome this limitation?

(لماذا لا ينفذ المحاكي البرمجي البرامج المدمجة في الزمن الحقيقي، وكيف تتغلب أداة ساعة الإيقاف (Stopwatch) على هذا القيد؟)

- Answer: Because the host PC's processor runs at a completely different speed than the target microcontroller, and debugging actions (like single-stepping or pausing at breakpoints) interrupt continuous execution. The Stopwatch overcomes this by counting the exact number of microcontroller instruction cycles executed and multiplying them by the single-cycle period ($T_{CY} = 4 / F_{osc}$)—calculated from the oscillator frequency entered in Simulator Settings—to display the exact real-world execution time in microseconds (µs).

(الحل: لأن معالج الحاسوب المضيف يعمل بسرعة مختلفة تماماً عن المتحكم الدقيق المستهدف، كما أن إجراءات تصحيح الأخطاء (مثل التتبع خطوة بخطوة أو التوقف عند نقاط التوقف) تقطع التنفيذ المستمر. وتتغلب أداة ساعة الإيقاف (Stopwatch) على ذلك عن طريق عدّ العدد الدقيق لدورات التعليمات المنفذة وضربها في زمن الدورة الواحدة ($T_{CY} = 4 / F_{osc}$)—المحسوب من تردد المذبذب المدخل في إعدادات المحاكي—لعرض وقت التنفيذ الفعلي الدقيق بالمايكروثانية.)

- Q2: Looking at the Stopwatch window on Page 13, if the Processor Frequency is changed from 4.000000 MHz to 800 kHz (as shown in the left settings window), what will the Stopwatch Time (uSecs) display for 25 instruction cycles?

(بالنظر إلى نافذة Stopwatch في الصفحة 13، إذا تم تغيير تردد المعالج من 4.000000 MHz إلى 800 kHz (كما هو موضح في نافذة الإعدادات اليسرى)، فماذا سيعرض حقل الوقت Time (uSecs) لعدد 25 دورة تعليمة؟)

- Answer:
    - At 800 kHz (0.8 MHz), one instruction cycle takes:

$$
T_{CY}=\frac{4}{800,000\text{\ Hz}}=5\,\mu \text{s}
$$

- Therefore, 25 instruction cycles will display:

$$
25\times 5\,\mu \text{s}=\mathbf{125.000000}\,\mathbf{\mu }\text{s}
$$

(الحل: عند تردد 800 kHz، تستغرق دورة التعليمة الواحدة $4 / 800,000 = \mathbf{5\,\mu\text{s}}$. لذلك، سيعرض حقل الوقت لعدد 25 دورة تعليمة: $25 \times 5\,\mu\text{s} = \mathbf{125.000000\,\mu\text{s}}$.)

---

## 📄 الفصل الخامس - الصفحة الرابعة عشرة (Page 14)

### 1. نص السلايد الأصلي:

More Use of the MPLAB Simulator: Trace

The various windows available in MPSIM give a good picture of the state of the processor status and memory locations at any time, but they do not tell us the history of program execution. Even if program execution has halted at a breakpoint, there may have been a number of program paths for it to go down to reach that point. The Trace function is there to give a record of the recent past of the program execution.

(لقطة شاشة لواجهة MPLAB مع فتح نافذة Trace أعلى اليسار بجانب نافذة الكود Fibonacci Full.asm):

- أعمدة نافذة Trace:
    - Line: رقم الدورة الزمنية بالسالب نزولاً إلى 0 (آخر تعليمة نُفذت).
    - Addr & Op: عنوان التعليمة في الذاكرة وكود العملية بالست عشري.
    - Label & Instruction: نص التعليمة البرمجية التي نُفذت (مثل NOP, MOVWF 0x13, INCF 0x14, F, GOTO 0x14).
    - SA, SD, DA, DD: عنوان المصدر Source Address، بيانات المصدر Source Data، عنوان الوجهة Destination Address، وبيانات الوجهة Destination Data.
    - Cycles: عدّاد الدورات التراكمي عند كل خطوة.
- (بطاقة برتقالية في أسفل اليمين): Try Programming Exercise 5.8

14

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Trace Function | تريس فانكشن | وظيفة التتبع (سجل زمني يسجل بالتفصيل آخر التعليمات التي نفذها المعالج وقيم المسجلات عند كل خطوة) |
| Execution History | إكسكيوشن هيستوري | سجل تاريخ التنفيذ (التسلسل الفعلي للأوامر والقفزات التي سلكها المعالج للوصول لنقطة التوقف الحالية) |
| Program Paths | بروجرام باثس | مسارات البرنامج (الطرق المتعددة التي يمكن أن يتفرع إليها البرنامج بناءً على الشروط والمقاطعات) |
| SA / SD / DA / DD | إس إيه / إس دي / دي إيه / دي دي | عنوان المصدر، بيانات المصدر، عنوان الوجهة، بيانات الوجهة (أعمدة توضح حركة البيانات في كل تعليمة مسجلة) |

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور (من التفريغ الصوتي):
    - أوضح الدكتور أن نافذة Watch تخبركِ فقط "ما هي قيم المسجلات الآن؟" (الحاضر)، لكنها لا تخبركِ "كيف وصل المعالج إلى هنا؟" (الماضي)!
    - تخيلي أن البرنامج توقف عند نقطة خطأ أو Breakpoint يمكن الوصول إليها من 3 مسارات مختلفة (if/else أو مقاطعة Interrupt)؛ كيف تعرفين أي مسار سلكه المعالج بالتحديد؟
    - الحل هو نافذة Trace: تعمل كـ "الصندوق الأسود في الطائرة" (Flight Black Box)؛ فهي تسجل تلقائياً في الذاكرة المؤقتة للحاسوب (انظري لخيار Trace All و Buffer Size: 64 K lines في الصفحة 13!) كل تعليمة تم تنفيذها قبل التوقف، مع قيم البيانات قبل وبعد كل سطر، مما يجعل اكتشاف الأخطاء المنطقية الخفية سهلاً للغاية!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (تحليل مسارات التحكم - Control-Flow Path Reconstruction):

في مساقات الأنظمة المدمجة في Stanford (CS107E) و MIT (6.004)، يُستخدم سجل Trace في تشخيص أصعب أنواع الأخطاء البرمجية وهي الأخطاء غير الحتمية (Heisenbugs / Race Conditions) التي تحدث فقط عند تزامن مقاطعة مع حلقة معينة؛ حيث يقرأ المهندس سجل Trace للخلف من السطر 0 (-1, -2, -3...) ليرى التسلسل الدقيق الذي تسبب في تلف البيانات.

- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك قراءة السطر 0 والسطر -1 في نافذة Trace بالصورة:

انظري إلى آخر سطرين في نافذة Trace (أعلى اليسار):

- السطر -1: العنوان 000A نفذ تعليمة GOTO 0x14.
    - السطر 0: العنوان 000B يظهر فيه NOP! لماذا ظهر NOP بعد GOTO؟ لأن هذا هو تأثير إفراغ خط الأنابيب (Pipeline Flush / Forced NOP) الذي درسناه في الفصل الثاني (صفحة 18) أثناء قفز المعالج إلى العنوان 0x14 (reverse)!
    2. تريك الأمن السيبراني (Execution Trace Forensics & Vulnerability Discovery - Oxford & Harvard):

في مختبرات أمن الهاردوير والبرمجيات الثابتة، يُعد Instruction Trace الأداة الأقوى لاكتشاف ثغرات تجاوز الصلاحيات (Control-Flow Hijacking) و تحليل السلوك الخبيث (Malware Dynamic Analysis): فمن خلال مقارنة سجل Trace الطبيعي للجهاز بسجل Trace أثناء هجوم حقن مدخلات (Fuzzing)، يكتشف الباحث الأمني في ثوانٍ اللحظة التي انحرف فيها مسار المعالج إلى عنوان غير مصرح به!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: What is the difference between the information provided by the Watch window and the Trace window in MPSIM, and why is Trace essential when debugging complex programs?

(ما هو الفرق بين المعلومات التي توفرها نافذة Watch ونافذة Trace في محاكي MPSIM، ولماذا تُعد أداة Trace ضرورية عند تصحيح البرامج المعقدة؟)

- Answer: The Watch window only displays a static snapshot of the current values of registers and memory at the exact moment execution pauses. In contrast, the Trace window records the execution history—a step-by-step log of the recent instructions executed, the branches taken, and the source/destination data values leading up to the breakpoint. It is essential because complex programs have multiple conditional paths, and Trace reveals which exact path the CPU took to reach an error state.

(الحل: تعرض نافذة Watch لقطة ثابتة للقيم الحالية للمسجلات والذاكرة في اللحظة الدقيقة التي يتوقف فيها التنفيذ. في المقابل، تسجل نافذة Trace تاريخ التنفيذ—أي سجلاً خطوة بخطوة لآخر التعليمات المنفذة، والتفرعات التي سُلكت، وقيم بيانات المصدر والوجهة التي أدت إلى نقطة التوقف. وهي ضرورية لأن البرامج المعقدة تحتوي على مسارات شرطية متعددة، ويكشف Trace عن المسار الدقيق الذي سلكه المعالج للوصول إلى حالة الخطأ.)

- Q2: Look at lines -1 and 0 at the bottom of the Trace window on Page 14 (GOTO 0x14 followed by NOP). Why does a NOP appear immediately after the GOTO instruction?

(انظر إلى السطرين -1 و 0 في أسفل نافذة Trace في الصفحة 14 (GOTO 0x14 متبوعاً بـ NOP). لماذا يظهر أمر NOP مباشرة بعد تعليمة GOTO؟)

- Answer: Because the PIC microcontroller uses a 2-stage instruction pipeline: while GOTO 0x14 is executing, the next sequential instruction at 000B had already been pre-fetched. When the branch is taken, the pre-fetched instruction is flushed from the pipeline and executed as a forced NOP during the extra cycle required to fetch the new target instruction at 0x14.

(الحل: لأن متحكم PIC الدقيق يستخدم خط أنابيب تعليمات من مرحلتين: فأثناء تنفيذ GOTO 0x14، كانت التعليمة التسلسلية التالية عند 000B قد جُلبت مسبقاً. وعندما يتم تنفيذ القفز، تُفرغ التعليمة المجلوبة مسبقاً من خط الأنابيب وتُنفذ كعملية فارغة إجبارية (Forced NOP) خلال الدورة الإضافية اللازمة لجلب التعليمة المستهدفة الجديدة عند 0x14.)

---

## 📄 الفصل الخامس - الصفحة الخامسة عشرة (Page 15)

### 1. نص السلايد الأصلي:

Flowcode Software

(لقطة شاشة لبيئة البرمجة المرئية Flowcode أثناء تصميم ومحاكاة برنامج لوحة تطوير PIC):

- نافذة المخطط الانسيابي (Flowchart Workspace - وسط اليسار): يعرض البرنامج على شكل رموز رسومية متصلة (BEGIN, Calculation, Loop: While index < 4, Decision: index == 0?, Call Component Macro: led_7seg_quad, END).
- نافذة الكود المولد (C Code View - أقصى اليسار): يقوم البرنامج تلقائياً بترجمة المخطط الانسيابي إلى كود لغة C (ثم إلى Assembly وملف .hex).
- لوحة المحاكاة ثلاثية الأبعاد (System Panel - يمين): تعرض لوحة تطوير حقيقية (Development Board EB086) بشاشة عرض رباعية الأرقام (352.8) ولمبات LED تعمل في الزمن الحقيقي أثناء المحاكاة!

15

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Flowcode Software | فلو كود سوفتوير | برنامج فلو كود (بيئة برمجة رسومية تتيح تصميم برامج المتحكمات الدقيقة عبر سحب وإفلات رموز المخطط الانسيابي) |
| Visual / Graphical Programming | فيجوال بروجرامينغ | البرمجة المرئية / الرسومية (بناء المنطق البرمجي بالرسوم بدلاً من كتابة الأسطر النصية يدوياً) |
| Component Macro | كومبوننت ماكرو | ماكرو المكون الجاهز (دوال برمجية جاهزة للتحكم في الشاشات والحساسات مثل 7-Segment أو LCD بضغطة زر) |
| Automatic Code Generation | أوتوماتيك كود جينيريشن | التوليد التلقائي للكود (قيام البرنامج بتحويل المخطط الانسيابي تلقائياً إلى كود C ثم Assembly ثم .hex) |

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور (من التفريغ الصوتي):
    - أضاف الدكتور هذه الصفحة ليطلعكم على أداة عملية حديثة وممتعة وهي برنامج Flowcode (من شركة Matrix TSL):
    - ما هي فكرته؟ بدلاً من المعاناة مع كتابة مئات الأسطر بلغة Assembly أو الوقوع في أخطاء النحو (Syntax Errors) و "كود السباغيتي" (Spaghetti Code)، تضعين رموز المخطط الانسيابي (Flowchart) التي تعلمناها في بداية الفصل (Calculation, Decision, Loop)، وتنقرين مرتين على كل صندوق لإدخال المعادلة أو الشرط!
    - ويقوم Flowcode تلقائياً بتوليد كود C ثم ترجمته إلى Assembly وملف .hex جاهز للحرق، مع توفير محاكاة ثلاثية الأبعاد (3D System Panel) لشاشات 7-Segment و LCD والمواتير!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (البرمجة المعتمدة على النماذج - Model-Based Design والمقايضة مع الكود اليدوي):

في مساقات الأنظمة المدمجة في MIT (6.08) و Stanford (CS107E)، يشرحون مكانة أدوات التوليد التلقائي للكود (Graphical Code Generators مثل Flowcode و MATLAB Simulink):

- الميزة الكبرى (Rapid Prototyping): سرعة هائلة في بناء النماذج الأولية وتقليل الأخطاء البشرية في كتابة القواعد اللغوية.
    - المقايضة الهندسية (Code Bloat & Overhead): الكود المُولّد تلقائياً يكون دائماً أكبر حجماً وأبطأ قليلاً في التنفيذ من الكود المكتوب يدوياً بلغة Assembly؛ لذا في الشرائح ذات الذاكرة الضيقة جداً (مثل PIC 16F84A بذاكرة 1K فقط)، يجب الحذر من استهلاك كامل الذاكرة بالمكتبات الجاهزة!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك فهم الكود الظاهر داخل نافذة Flowcode بالصورة:

انظري إلى المخطط الانسيابي في وسط الصورة: يقوم بتفكيك الرقم العشري 352.8 إلى 4 خانات فردية (3، 5، 2، 8) باستخدام القسمة (value / divider) عبر حلقة While index < 4 لعرض كل رقم على الخانة المناسبة في شاشة 7-Segment الرباعية (led_7seg_quad)!

2. تريك الأمن السيبراني (Black-Box Libraries & Supply-Chain Trust - Oxford & Harvard):

في أمن الأنظمة المدمجة، يعتمد المبرمج في أدوات مثل Flowcode على مكونات جاهزة مغلقة المصدر (Component Macros). من منظور الأمن السيبراني، أي دالة جاهزة لم تكتبها بيدك ولم تراجع كودها المصدري تُمثل "صندوقاً أسود" (Black Box)؛ قد يحتوي على ثغرات في التعامل مع الذاكرة (Buffer Overflows) أو استهلاك غير متوقع للمكدس (Stack Overflow) في شرائح PIC محدودة المكدس!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: What is Flowcode software, and how does it bridge the gap between flowchart design and microcontroller programming?

(ما هو برنامج Flowcode، وكيف يسد الفجوة بين تصميم المخططات الانسيابية وبرمجة المتحكمات الدقيقة؟)

- Answer: Flowcode is a graphical Integrated Development Environment (IDE) that allows engineers to design embedded programs visually using standard flowchart blocks (loops, decisions, calculations, and pre-built component macros). It automatically translates the visual flowchart into C code, compiles it into PIC Assembly and a .hex file, and simulates the full hardware circuit (such as 7-segment displays and LEDs) in real time.

(الحل: برنامج Flowcode هو بيئة تطوير متكاملة رسومية تتيح للمهندسين تصميم البرامج المدمجة بصرياً باستخدام كتل المخططات الانسيابية القياسية (الحلقات، القرارات، العمليات الحسابية، وماكرو المكونات الجاهزة). ويقوم تلقائياً بترجمة المخطط الانسيابي المرئي إلى كود C، ثم يترجمه إلى لغة تجميع PIC وملف .hex، ويحاكي الدائرة العتادية الكاملة في الزمن الحقيقي.)

- Q2: Compare writing Assembly code manually in MPLAB versus generating code graphically in Flowcode in terms of development speed and memory/execution efficiency.

(قارن بين كتابة كود التجميع يدوياً في MPLAB وتوليد الكود رسومياً في Flowcode من حيث سرعة التطوير وكفاءة الذاكرة والتنفيذ.)

- Answer:
    - Development Speed: Flowcode is much faster for rapid prototyping and avoids syntax errors, whereas manual Assembly is slow and error-prone.
        - Memory & Execution Efficiency: Manual Assembly produces highly compact, cycle-accurate code ideal for memory-constrained chips like the PIC 16F84A (1K memory), whereas automatically generated code from Flowcode includes library overhead that consumes more program memory and executes slightly slower.

(الحل: سرعة التطوير: برنامج Flowcode أسرع بكثير لبناء النماذج الأولية السريعة ويتجنب الأخطاء النحوية، بينما التجميع اليدوي بطيء وعرضة للأخطاء. كفاءة الذاكرة والتنفيذ: ينتج التجميع اليدوي كوداً مضغوطاً للغاية ودقيقاً بالدورات الزمنية ومثالياً للشرائح محدودة الذاكرة مثل PIC 16F84A (1K)، بينما يتضمن الكود المولد تلقائياً من Flowcode عبئاً إضافياً للمكتبات يستهلك ذاكرة برنامج أكبر وينفذ بسرعة أقل قليلاً.)

---

## 📄 الفصل الخامس - الصفحة السادسة عشرة (Page 16)

### 1. نص السلايد الأصلي:

Introducing Logical Instructions

We have seen a good selection of the 16 series instructions, but have yet to see any logical ones. These instructions, like andwf, andlw, iorwf, or xorwf, perform logical operations between the contents of the W register, and either a literal value, or a value held in a memory location. They do it on a bitwise basis.

```asm
;Changes led pattern, using OR and rrf (Rotate Right f through Carry)
pattern_IR  btfsc   flags, 0
            goto    pat_IR1         ;here if first visit to SR
            bsf     flags, 0
            clrf    portb           ;set up initial output pattern
            return
pat_IR1     rrf     portb, 0        ;here if 2nd or later visit to SR
            iorlw   B'10000000'     ;(OR with W) add 1 bit to pattern
            btfsc   status, c       ;has pattern reached carry flag?
            clrw                    ;if yes, clear W
            movwf   portb
            return
```

16

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Logical Instructions | لوجيكال إنستركشنز | التعليمات المنطقية (أوامر تنفذ بوابات AND, OR, XOR بين البيانات) |
| Bitwise Basis | بيت وايز بيسيس | على أساس البت المقابل (تنفيذ العملية المنطقية بين كل بت في W والبت المقابل له في نفس الخانة في المعامل الثاني) |
| andwf / andlw | آند دبليو إف / آند إل دبليو | بوابة AND المنطقية بين W ومسجل f (أو قيمة ثابتة k) — تُستخدم لتصفير/قناع بتات محددة |
| iorwf / iorlw | آي أور دبليو إف / آي أور إل دبليو | بوابة OR الشاملة (Inclusive OR) بين W ومسجل f (أو قيمة ثابتة k) — تُستخدم لتشغيل بتات محددة |
| xorwf / xorlw | إكس أور دبليو إف / إكس أور إل دبليو | بوابة XOR المنطقية — تُستخدم لعكس حالة البتات (Toggle) أو مقارنة رقمين للتساوي |
| rrf f, d (Rotate Right f through Carry) | روتيت رايت إف ثرو كاري | تدوير محتوى المسجل f خانة واحدة لليمين عبر علم الحمل C |

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور (من التفريغ الصوتي):
    - أوضح الدكتور أن العمليات المنطقية تعمل بتاً ببت (Bitwise)؛ أي البت 0 مع البت 0، والبت 1 مع البت 1، وهكذا حتى البت 7.
    - وشرح الدكتور فكرة البرنامج الموجود في السلايد (pattern_IR): هو روتين فرعي يغير شكل إضاءة لمبات LED الثمانية الموصولة على PORTB في كل مرة يُستدعى فيها (كما في لعبة Ping-Pong لتعبئة الشريط ضوئياً من اليسار لليمين!):
        1. في الزيارة الأولى للدالة (flags, 0 يكون 0):
            - btfsc flags, 0: يفحص البت 0 من متغير flags؛ وبما أنه 0، يتخطى أمر goto pat_IR1.
            - bsf flags, 0: يضع 1 في flags, 0 ليتذكر مستقبلاً أن هذه الزيارة الأولى قد تمت!
            - clrf portb: يطفئ جميع لمبات PORTB (00000000) ويعود (return).
        2. في الزيارات التالية (flags, 0 أصبح 1):
            - يقفز إلى pat_IR1.
            - rrf portb, 0: يزيح لمبات PORTB خطوة واحدة لليمين ويضع النتيجة في W (فإذا كانت 00000000 تصبح 00000000 ويدخل البت الأيمن إلى علم الحمل C).
            - iorlw B'10000000': يدمج (OR) الرقم 10000000 مع W، مما يضيف لمبة مضاءة جديدة (1) في أقصى اليسار (bit 7)!
            - فتتدرج الإضاءة في كل زيارة: 10000000 → 11000000 → 11100000 ... حتى تمتلئ اللمبات الثمانية (11111111)!
            - في المرة التاسعة، عندما تُزاح اللمبة الموجودة في أقصى اليمين (bit 0) خارج المسجل، تدخل إلى علم الحمل C فيصبح C = 1!
            - btfsc status, c: يكتشف أن C = 1 (اكتمل الشريط!)، فينفذ clrw ليصفر W ويعيد الدورة من البداية!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (القواعد الثلاث الذهبية لاستخدام البوابات المنطقية في الأنظمة المدمجة):

في مساقات الأنظمة المدمجة في Stanford (CS107E) و MIT (6.004)، يلخصون استخدامات البوابات المنطقية الثلاث في 3 مهام هندسية لا غنى عنها:

1. AND للتصفير والعزل (Bit Masking / Clearing): أي بت تضربينه بـ 0 يصبح 0، وأي بت تضربينه بـ 1 يبقى كما هو (مثلاً andlw B'00001111' يعزل النصف السفلي ويصفر النصف العلوي).
    2. OR للتشغيل والإجبار (Bit Setting): أي بت تجمعينه بـ 1 يصبح 1، وأي بت تجمعينه بـ 0 يبقى كما هو (كما في iorlw B'10000000' في السلايد!).
    3. XOR للعكس والمقارنة (Bit Toggling & Equality Check): أي بت تعمله XOR مع 1 ينعكس (0↔1)، وإذا عملتِ XOR لرقمين متطابقين يكون الناتج 0 (Z = 1)!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك الفخ في السطر bcf status, c (انتبهي للخطأ الخفي في كود الكتاب!):

في السلايد 16، قبل تنفيذ rrf portb, 0 (التي تدور عبر علم الحمل C)، يجب التأكد من أن C = 0 (bcf status, c) حتى لا يدخل 1 غير مرغوب فيه من عمليات سابقة إلى اليسار؛ لكن المؤلف غطى ذلك بذكاء باستخدام iorlw B'10000000' التي تجبر البت السابع على أن يكون 1 دائماً!

2. تريك الأمن السيبراني (XOR Encryption & Constant-Time Comparison - Oxford & Harvard):

في أمن الأنظمة المدمجة، تُعد تعليمة xorwf العمود الفقري للتشفير خفيف الوزن (Lightweight Stream Ciphers):

- لتشفير بايت بيانات Data بمفتاح سري Key: ننفذ xorwf Key, W. ولفك التشفير في الطرف الآخر: ننفذ xorwf Key, W مرة أخرى فتعود البيانات الأصلية!
    - كما تُستخدم xorwf في المقارنة الأمنية ثابتة الزمن (Constant-Time Password Check) بدلاً من الطرح لتقليل تسريب معلومات الحمل (Carry).

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: Explain the functional difference between andlw, iorlw, and xorlw when manipulating bits in the W register.

(اشرح الفرق الوظيفي بين andlw و iorlw و xorlw عند التعامل مع البتات في مسجل العمل W.)

- Answer: All three perform bitwise logical operations between W and an 8-bit literal k, storing the result in W:
    - andlw k: Forces specific bits to 0 (where k has 0s) while preserving bits where k has 1s (used for masking/clearing).
        - iorlw k: Forces specific bits to 1 (where k has 1s) while preserving bits where k has 0s (used for setting bits).
        - xorlw k: Inverts/toggles bits where k has 1s while preserving bits where k has 0s (used for toggling pins or equality checks).

(الحل: تنفذ التعليمات الثلاث عمليات منطقية على مستوى البت بين W وثابت حرفي k من 8 بتات، وتخزن النتيجة في W: andlw k: تجبر بتات محددة على أن تصبح 0 (حيث يوجد 0 في k) وتحافظ على البتات حيث يوجد 1 (تُستخدم للتقنيع/التصفير). iorlw k: تجبر بتات محددة على أن تصبح 1 (حيث يوجد 1 في k) وتحافظ على البتات حيث يوجد 0 (تُستخدم لتشغيل البتات). xorlw k: تعكس حالة البتات حيث يوجد 1 في k وتحافظ على البتات حيث يوجد 0 (تُستخدم لعكس حالة الأرجل أو المقارنة).)

- Q2: Trace the LED pattern generated on PORTB by the pattern_IR subroutine on Page 16 during its first 4 calls (assuming flags starts at 0x00).

(تتبع نمط إضاءة LED الناتج على PORTB بواسطة الدالة الفرعية pattern_IR في الصفحة 16 خلال أول 4 استدعاءات لها (بافتراض أن flags يبدأ بالقيمة 0x00).)

- Answer:
    - Call 1: flags, 0 is 0, so it sets flags, 0 = 1, clears PORTB to 00000000, and returns.
        - Call 2: Jumps to pat_IR1; rotates 00000000 right and ORs with 10000000 → PORTB becomes 10000000.
        - Call 3: Rotates 10000000 right (01000000) and ORs with 10000000 → PORTB becomes 11000000.
        - Call 4: Rotates 11000000 right (01100000) and ORs with 10000000 → PORTB becomes 11100000.

(الحل: الاستدعاء 1: يكون flags, 0 صفراً، فيضبطه على 1 ويصفر PORTB إلى 00000000 ويعود. الاستدعاء 2: يقفز إلى pat_IR1؛ يدور 00000000 لليمين ويدمجه بـ OR مع 10000000 → يصبح PORTB يساوي 10000000. الاستدعاء 3: يدور 10000000 لليمين (01000000) ويدمجه مع 10000000 → يصبح 11000000. الاستدعاء 4: يدور 11000000 لليمين (01100000) ويدمجه مع 10000000 → يصبح 11100000.)

---

## 📄 الفصل الخامس - الصفحة السابعة عشرة (Page 17)

### 1. الفكرة الجوهرية للسلايد:

- عنوان السلايد: Look-up Tables.
- يوضح السلايد أن تعليمة movlw مفيدة لتحميل قيمة ثابتة واحدة أو بضع قيم في مسجل العمل W، لكنها تصبح غير عملية عند الرغبة في تخزين قائمة طويلة من البيانات الثابتة (مثل رموز الأرقام لشاشة 7-Segment أو رسائل نصية) والوصول إليها بناءً على مؤشر معين.
- الحل في معمارية PIC 16: يتم بناء جدول البحث (Look-up Table) على هيئة دالة فرعية (Subroutine) تتكون من سلسلة متتالية من تعليمات retlw k؛ حيث يحمل كل سطر قيمة البيانات المطلوبة k (8-bit)، وعندما يقفز المعالج إلى السطر المطلوب يعود فوراً إلى البرنامج الرئيسي حاملاً تلك القيمة داخل مسجل W.

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Look-up Table (LUT) | لوك أب تيبل | جدول البحث (قائمة بيانات ثابتة مخزنة في ذاكرة البرنامج يُسترجع منها العنصر المطلوب عبر رقمه التسلسلي/الفهرس) |
| Constant Data | كونستانت داتا | بيانات ثابتة (قيم لا تتغير أثناء تشغيل البرنامج، مثل جدول تحويل الأرقام أو نغمات الصوت) |
| Marker / Index | ماركر / إنديكس | مؤشر / فهرس (الرقم الذي يحدد موقع العنصر المطلوب داخل القائمة، يبدأ من 0) |
| retlw k | ريتيرن ويذ ليتيرال إن دبليو | تعليمة العودة من الدالة الفرعية مع وضع القيمة الحرفية k في مسجل W |

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور (من التفريغ الصوتي):
    - أوضح الدكتور أنكِ لو أردتِ عرض الأرقام من 0 إلى 9 على شاشة 7-Segment، فلكل رقم نمط إضاءة معين (Byte)؛ فمثلاً الرقم 0 يحتاج إضاءة 6 مقاطع (0x3F)، والرقم 1 يحتاج مقطعين (0x06).
    - بدلاً من كتابة 10 شروط if/else طويلة ومستهلكة للذاكرة لفحص الرقم واختيار النمط، نضع الأنماط العشرة في قائمة مرتبة تُسمى جدول البحث (Look-up Table).
    - لماذا تُخزن جداول البحث في ذاكرة البرنامج (Flash) وليس في ذاكرة البيانات (RAM)؟
        - لأن ذاكرة الـ RAM في PIC 16F84A صغيرة جداً (68 بايت فقط) وتُمسح عند انقطاع الكهرباء! بينما ذاكرة البرنامج (Flash) أكبر (1024 كلمة) وتحتفظ بالبيانات الثابتة للأبد!
        - وبما أن معمارية هارفارد في PIC 16F84A لا تملك تعليمة لقراءة البيانات مباشرة من ذاكرة الفلاش (Table Read)، ابتكر مهندسو Microchip خدعة retlw؛ حيث نخفي البيانات الثابتة كـ "معاملات k" داخل تعليمات عودة متتالية (retlw 0x3F, retlw 0x06...)!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (التسريع الرياضي عبر جداول البحث - Time-Memory Trade-off):

في مساقات الأنظمة المدمجة في MIT (6.08) و Stanford (CS107E)، تُستخدم جداول البحث (Look-up Tables) ليس فقط لعرض الأرقام، بل لتسريع العمليات الرياضية المعقدة:

- متحكم PIC 16F84A لا يملك وحدة ضرب أو قسمة أو حساب المثلثات (sin, cos, sqrt) في الهاردوير!
    - بدلاً من كتابة معادلة رياضية معقدة تستغرق آلاف الدورات لحساب دالة sin(x) أو تحويل قراءة حساس غير خطي، يحسب المهندس القيم مسبقاً على الحاسوب ويخزنها في Look-up Table؛ فيسترجع المعالج النتيجة الصحيحة في 4 دورات فقط (4 µs)!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك اختصار الكتابة في MPASM باستخدام dt (Define Table):

في برنامج MPLAB، إذا أردتِ تخزين جملة نصية طويلة مثل "HELLO" في جدول بحث، بدلاً من كتابة retlw 'H' ثم retlw 'E' يدوياً لكل حرف، يوفر المجمّع توجيهاً سحرياً اسمه dt "HELLO" يقوم تلقائياً بتحويلها إلى سلسلة من أوامر retlw!

2. تريك الأمن السيبراني (S-Box Look-up Tables & Cache-Timing Resistance - Oxford & Harvard):

في علم التشفير التطبيقي (Applied Cryptography), تُبنى خوارزميات التشفير الشهيرة (مثل AES) باستخدام جداول استبدال ثابتة تُسمى S-Boxes (Substitution Boxes)؛ وفي المتحكمات الدقيقة تُنفذ هذه الجداول تماماً كـ Look-up Tables باستخدام retlw!

- ميزة الأمان في PIC: لأن PIC لا يملك ذاكرة تخزين مؤقت (Cache) مثل معالجات الحاسوب، فإن الوصول إلى أي عنصر في جدول retlw يستغرق نفس الزمن الثابت تماماً (Constant Time) سواء كان العنصر الأول أو الأخير، مما يجعله محصناً ضد هجمات توقيت الذاكرة المخبأة (Cache-Timing Side-Channel Attacks)!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: Why are Look-up Tables stored in Program Memory (Flash) using retlw instructions in the PIC 16 Series, rather than storing them in Data Memory (RAM)?

(لماذا تُخزن "جداول البحث (Look-up Tables)" في ذاكرة البرنامج (Flash) باستخدام تعليمات retlw في سلسلة PIC 16، بدلاً من تخزينها في ذاكرة البيانات (RAM)؟)

- Answer: Because Data Memory (RAM) in devices like the PIC 16F84A is very small (68 bytes) and volatile (lost when power is turned off), whereas Program Memory (Flash) is much larger (1024 words) and non-volatile. Since the PIC 16F84A Harvard architecture lacks a direct instruction to read raw data bytes from Flash, embedding constant bytes as operands inside a table of retlw instructions allows the CPU to jump to an entry and immediately return with the desired constant loaded in the W register.

(الحل: لأن ذاكرة البيانات (RAM) في أجهزة مثل PIC 16F84A صغيرة جداً (68 بايت) ومتطايرة (تُفقد عند انقطاع الطاقة)، بينما ذاكرة البرنامج (Flash) أكبر بكثير (1024 كلمة) وغير متطايرة. ونظراً لأن معمارية هارفارد في PIC 16F84A تفتقر إلى تعليمة مباشرة لقراءة بايتات البيانات الخام من الفلاش، فإن تضمين البايتات الثابتة كمعاملات داخل جدول من تعليمات retlw يتيح للمعالج القفز إلى العنصر والعودة فوراً مع تحميل الثابت المطلوب في مسجل W.)

---

## 📄 الفصل الخامس - الصفحة الثامنة عشرة (Page 18)

### 1. نص السلايد الأصلي:

Fetching Data from a Look-up Table

(رسم توضيحي يتتبع رحلة مسجل العمل W ذهاباً وإياباً بين البرنامج الرئيسي وجدول البحث):

• البرنامج الرئيسي (Main Program - يسار):

```asm
movf    sample_no, 0    ; يحمل رقم العنصر المطلوب (مثلاً 05) إلى مسجل W
call    table           ; يستدعي جدول البحث
movwf   portb           ; يرسل القيمة المسترجعة من W إلى PORTB
```

- ساعي البريد (W Register في الذهاب): يحمل البطاقة رقم 05 ويقول:

"I am the W register. I am carrying a code from the main program which will show which number I must come back with."

• جدول البحث (Look-up Table, in form of Subroutine - يمين):

```asm
table   addwf   pcl     ; يضيف قيمة W (05) إلى عداد البرنامج المنخفض PCL!
        retlw   23      ; العنصر رقم 0
        retlw   3f      ; العنصر رقم 1
        retlw   47      ; العنصر رقم 2
        retlw   7f      ; العنصر رقم 3
        retlw   0a2     ; العنصر رقم 4
        retlw   1f      ; العنصر رقم 5  <-- هنا يقفز المعالج!
        retlw   0f3     ; العنصر رقم 6
        retlw   67      ; العنصر رقم 7
        retlw   0c5     ; العنصر رقم 8
        retlw   32      ; العنصر رقم 9
```

- ساعي البريد (W Register في العودة): يحمل البطاقة 1f ويقول:

"Now I'm bringing back the chosen number from the subroutine."

18

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| PCL (Program Counter Low Byte) | بي سي إل | البايت السفلي لعداد البرنامج (مسجل في الـ SFR عنوانه 02h يمثل أول 8 بتات من عنوان التعليمة القادمة) |
| Computed GOTO | كمبيوتد غو تو | القفز المحسوب (تعديل عداد البرنامج رياضياً أثناء التشغيل للقفز إلى سطر محدد حسب قيمة متغير) |
| Zero-Indexed Table | زيرو إنديكسد تيبل | جدول يبدأ فهرسه من الصفر (العنصر الأول يقع عند الإزاحة 0، والثاني عند 1، والسادس عند 5) |

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور (من التفريغ الصوتي):
    - أوضح الدكتور أن هذه الآلية تُسمى "القفز المحسوب" (Computed GOTO)، وتعتمد على حقيقة عبقرية في معمارية PIC:
        - البايت السفلي من عداد البرنامج (PCL) موجود كمسجل عادي في ذاكرة البيانات (SFR عند العنوان 02h)، ويمكنكِ الجمع عليه مباشرة!
    - تتبعي رحلة الرقم 05 في السلايد خطوة بخطوة (لا تفوتيها لأنها سؤال امتحان مضمون!):
        1. في البرنامج الرئيسي: ينقل الأمر movf sample_no, 0 القيمة 05 إلى مسجل W.
        2. ينفذ المعالج call table: يقفز إلى أول سطر في الدالة الفرعية وهو السطر table: addwf pcl (الذي يأخذ افتراضياً d = 1، أي يحفظ النتيجة في PCL!).
        3. السحر الهندسي لحظة تنفيذ addwf pcl:
            - بينما ينفذ المعالج addwf pcl، يكون عداد البرنامج (PCL) قد زاد تلقائياً ليشير إلى السطر التالي مباشرة (retlw 23 — أي العنصر رقم 0!).
            - يقوم أمر addwf pcl بإضافة قيمة W (وهي 05) إلى PCL!
            - فيقفز مؤشر البرنامج 5 أسطر للأمام متخطياً العناصر 0, 1, 2, 3, 4 ليستقر تماماً فوق السطر رقم 5: retlw 1f!
        4. ينفذ المعالج السطر retlw 1f: يضع القيمة 1f داخل مسجل W، ويعود فوراً إلى البرنامج الرئيسي (movwf portb) ليخرج القيمة 1f على لمبات PORTB!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (أخطر فخ معماري في PIC: عبور حدود الـ 256 كلمة - The 256-Byte Page Boundary Bug!):

في مساقات الأنظمة المدمجة في Stanford (CS107E) و MIT (6.004)، ينبهون الطلاب إلى أشهر خطأ قاتل في جداول البحث الخاصة بعائلة PIC16:

- عداد البرنامج الكامل (PC) عرضه 13 بت (PCL السفلي 8 بتات + PCH العلوي 5 بتات).
    - عندما تنفذين addwf pcl، فإن الجمع يتم على الـ 8 بتات السفلية (PCL) فقط؛ ولا ينتقل باقي الحمل (Carry) تلقائياً إلى البتات العليا (PCH)!
    - الكارثة: إذا وقع جدول البحث في الذاكرة بالقرب من مضاعفات الرقم 256 (مثلاً يبدأ الجدول عند العنوان 00FAh ويمتد إلى 0105h)، فعند جمع 05 إلى FAh يلتف العداد إلى 0000h بدلاً من 0100h ويقفز المعالج إلى بداية البرنامج عن طريق الخطأ!
    - الحل الهندسي النخبوي: وضع جداول البحث في أول 256 موقعاً من ذاكرة البرنامج (0005h إلى 00FFh) مباشرة بعد متجه المقاطعة (0004h) وقبل البرنامج الرئيسي!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك الفهرس 00 (ماذا يحدث لو كانت sample_no = 00؟):

عندما W = 00، فإن addwf pcl يضيف 0 إلى PCL؛ وبما أن PCL يشير أصلاً إلى السطر الذي يلي addwf pcl مباشرة، فإنه ينفذ أول عنصر في الجدول (retlw 23)! لذلك فهرس الجدول يبدأ دائماً من 0 وليس 1.

2. تريك الأمن السيبراني (Out-of-Bounds Table Lookup / Arbitrary Jump Vulnerability - Oxford & Harvard):

في أمن البرمجيات الثابتة (Firmware Security), تُعد تعليمة addwf pcl أخطر نقطة هجوم برمجي في معمارية PIC!

- لماذا؟ انظري إلى الكود في السلايد: الجدول يحتوي على 10 عناصر فقط (0 إلى 9)؛ لكن البرنامج الرئيسي أخذ المتغير sample_no وأضافه مباشرة إلى PCL دون التحقق من أن sample_no <= 9 (Bounds Checking)!
    - إذا استطاع مهاجم إدخال قيمة sample_no = 25 (أكبر من حجم الجدول)، فإن addwf pcl سيجعل المعالج يقفز خارج الجدول تماماً وينفذ تعليمات برمجية عشوائية في ذاكرة البرنامج (Arbitrary Code Execution / Control-Flow Hijacking)!
        - القاعدة الأمنية الذهبية: يجب دائماً التحقق من حدود المؤشر (Bounds Check) باستخدام sublw وفحص C قبل استدعاء call table!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: Explain step-by-step how the instruction addwf pcl inside a look-up table subroutine selects and returns the desired data byte.

(اشرح خطوة بخطوة كيف تقوم التعليمة addwf pcl داخل دالة جدول البحث باختيار وإرجاع بايت البيانات المطلوب.)

- Answer:
    1. Before calling the table, the main program loads the zero-based index N into the W register.
        2. When call table executes, the Program Counter points to addwf pcl; as that instruction is fetched, the PCL (Program Counter Low byte) automatically increments to point to the very first retlw entry (index 0).
        3. Executing addwf pcl adds W (N) directly to PCL, causing the Program Counter to jump forward N lines to the N-th retlw k instruction.
        4. That retlw k instruction executes, loading its literal constant k into W and popping the return address from the Stack to return to the main program.

(الحل: 1. قبل استدعاء الجدول، يحمّل البرنامج الرئيسي الفهرس N (الذي يبدأ من الصفر) في مسجل W. 2. عندما يُنفذ أمر call table، يشير عداد البرنامج إلى addwf pcl؛ وأثناء جلب هذه التعليمة، يزيد PCL (البايت السفلي لعداد البرنامج) تلقائياً ليشير إلى أول سطر retlw (الفهرس 0). 3. يؤدي تنفيذ addwf pcl إلى إضافة قيمة W (N) مباشرة إلى PCL، مما يجعل عداد البرنامج يقفز للأمام بمقدار N من الأسطر ليصل إلى تعليمة retlw k رقم N. 4. تُنفذ تعليمة retlw k تلك، فتحمّل ثابتها الحرفي k في W وتسحب عنوان العودة من المكدس للرجوع إلى البرنامج الرئيسي.)

- Q2: In the program on Page 18, what happens if sample_no holds the value 0x02? What security/reliability risk arises if sample_no holds 0x15 (21 in decimal)?

(في البرنامج في الصفحة 18، ماذا يحدث إذا كان المتغير sample_no يحمل القيمة 0x02؟ وما هي المخاطرة الأمنية/الاعتمادية التي تنشأ إذا حمل sample_no القيمة 0x15 (21 بالعشري)؟)

- Answer:
    - If sample_no = 0x02: addwf pcl jumps forward 2 entries past retlw 23 (index 0) and retlw 3f (index 1), landing on retlw 47 (index 2). It returns to the main program with 0x47 in W, which is then written to PORTB.
        - If sample_no = 0x15 (21): Since the table only has 10 entries (indices 0–9) and there is no bounds check, addwf pcl causes an out-of-bounds jump past the end of the table into unrelated program instructions, leading to unpredictable execution or a security vulnerability (control-flow hijacking).

(الحل: إذا كانت sample_no = 0x02: يقفز أمر addwf pcl بمقدار عنصرين متجاوزاً retlw 23 (فهرس 0) و retlw 3f (فهرس 1)، ليستقر على retlw 47 (فهرس 2)، ويعود إلى البرنامج الرئيسي بالقيمة 0x47 في W ليتم كتابتها في PORTB. أما إذا كانت sample_no = 0x15 (21): فنظراً لأن الجدول يحتوي على 10 عناصر فقط (فهارس 0–9) ولا يوجد فحص للحدود، فإن addwf pcl يسبب قفزاً خارج حدود الجدول إلى تعليمات برمجية غير مقصودة، مما يؤدي إلى تنفيذ غير متوقع أو ثغرة أمنية (اختطاف مسار التحكم).)

---

## 📄 الفصل الخامس - الصفحة التاسعة عشرة (Page 19)

### 1. نص السلايد الأصلي:

The Ping-pong Program Visualised as a State Diagram

(مخطط حالة يوضح حالات عمل لعبة تنس الطاولة الإلكترونية وقواعد اللعب):

- قواعد اللعبة (Rules - يسار السلايد):
    - Rule Violation (مخالفة القواعد):
        1. Attempting to hit the ball when it is not at your end (محاولة ضرب الكرة قبل أن تصل إلى طرفك).
        2. Not hitting ball when it is at your end (عدم ضرب الكرة عندما تصل إلى طرفك).
    - Scoring (تسجيل النقاط): You score when your opponent violates a rule (تسجل نقطة عندما يرتكب خصمك مخالفة).
    - Successful Return Hit (الضربة المرتدة الناجحة): Hitting the ball when it is at your end (ضرب الكرة في اللحظة التي تكون فيها عند طرفك).
    - Note: Ball is at “your end” when led nearest you is lit. (تكون الكرة عند طرفك عندما تضيء لمبة الـ LED الأقرب إليك).
- حالات النظام الخمس (States - يمين السلايد):
    1. Start! → Initialise (تهيئة المنافذ والمتغيرات وتصفير النقاط).
    2. Initialise $\xrightarrow{\text{on\ completion}}$ Wait (الانتظار حتى يضغط أحد اللاعبين مضربه لبدء الإرسال).
    3. من Wait:
        - إذا ضغط اللاعب الأيسر (left paddle pressed) → ينتقل لحالة left-to-right (الكرة تتحرك ضوئياً من اليسار إلى اليمين).
        - إذا ضغط اللاعب الأيمن (right paddle pressed) → ينتقل لحالة right-to-left (الكرة تتحرك ضوئياً من اليمين إلى اليسار).
    4. التبادل بين left-to-right و right-to-left:
        - عند ضربة مرتدة ناجحة (successful return hit), ترتد الكرة وتنتقل من left-to-right إلى right-to-left والعكس!
    5. عند وقوع مخالفة (rule violation) في أي من الحالتين:
        - ينتقل فوراً إلى حالة Score (عرض النتيجة وتحديث نقاط الفائز)، ثم بعد اكتمال العرض (on completion) يعود لحالة Wait لجولة جديدة!

19

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Rule Violation | رول فايوليشن | مخالفة القواعد (الضغط المبكر قبل وصول الكرة، أو التأخر وعدم الضغط عند وصولها) |
| Successful Return Hit | سكسيسفول ريتيرن هيت | ضربة مرتدة ناجحة (الضغط على الزر في اللحظة الصحيحة التي تضيء فيها اللمبة الطرفية) |
| Paddle | بادل | مضرب التنس (الزر الخارجي Push Button الخاص بكل لاعب: RA3 و RA4) |
| On Completion | أون كومبليشن | عند الاكتمال (شرط الانتقال التلقائي بعد انتهاء مهمة تهيئة المنافذ أو عرض النتيجة) |

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور (من التفريغ الصوتي):
    - أوضح الدكتور أن لعبة تنس الطاولة الإلكترونية (Electronic Ping-Pong — التي رأينا لوحتها المادية في الفصل الرابع ص 18 موصولة بـ PICkit 2) هي المشروع التطبيقي الشامل للكتاب:
        - تتكون من صف من 8 لمبات LED على المنفذ PORTB (RB0 إلى RB7) تمثل مسار الكرة، وزرين (Paddles) على المنفذ PORTA (RA3 للاعب الأيسر و RA4 للاعب الأيمن).
    - كيف يربط مخطط الحالة (State Diagram) بين الهاردوير وقواعد اللعبة؟
        - بدلاً من كتابة كود عشوائي، قسّمنا اللعبة إلى 5 حالات واضحة: Initialise, Wait, left-to-right, right-to-left, و Score.
        - لاحظي أن النظام يمكث في حالة Wait منتظراً ضغطة البداية، وبمجرد بدء اللعب يتنقل بين left-to-right و right-to-left مع كل ضربة صحيحة (successful return hit)، ولا يذهب لحالة Score إلا إذا أخطأ أحد اللاعبين (rule violation).

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (تصميم الأنظمة التفاعلية ذات الزمن الحقيقي - Real-Time Interactive State Machines):

في مساقات الأنظمة المدمجة في MIT (6.08)، يوضحون الفارق بين آلة الحالة في الغسالة (صفحة 5) وآلة الحالة في لعبة Ping-Pong (صفحة 19):

- في الغسالة، الانتقال يعتمد على أحداث بطيئة (مستوى الماء ودرجة الحرارة).
    - أما في لعبة Ping-Pong، فحالتا left-to-right و right-to-left هما حالتان ديناميكيتان في الزمن الحقيقي؛ حيث يجب على المعالج تحريك إضاءة الكرة خطوة بخطوة وفي نفس الوقت مراقبة أزرار اللاعبين (Polling أو Interrupts) لاكتشاف الضربة المبكرة (Early Hit Violation) في أي لحظة!
- تريك الأمن السيبراني (Timing-Window Exploitation & Input Debouncing - Oxford):
    - إذا لم يضع المبرمج آلية لمنع ارتداد الزر (Switch Debouncing) أو قفل القراءة بعد الضربة، فإن ضغطة واحدة من اللاعب قد تُقرأ كضربتين متتاليتين: الأولى تُحسب كضربة ناجحة (Successful Return Hit) وتنقل اللعبة للحالة المعاكسة، والارتداد الثاني بعد 2 ms يُحسب كضربة مبكرة في غير دورك (Rule Violation) فيخسر اللاعب النقطة ظلماً!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: According to the Ping-pong State Diagram on Page 19, what are the two conditions that constitute a Rule Violation, and how does the system transition when a violation occurs?

(وفقاً لمخطط حالة لعبة تنس الطاولة في الصفحة 19، ما هما الشرطان اللذان يشكلان "مخالفة للقواعد (Rule Violation)"، وكيف ينتقل النظام عند وقوع المخالفة؟)

- Answer: The two conditions that constitute a Rule Violation are:
    1. Attempting to hit the ball (pressing the paddle button) when the ball is not at your end (i.e., when the LED nearest you is not lit).
        2. Failing to hit the ball when it is at your end (letting it pass without pressing the button in time).

When a violation occurs during either the left-to-right or right-to-left state, the program transitions immediately to the Score state to award a point to the opponent, and upon completion returns to the Wait state for the next serve.

(الحل: الشرطان اللذان يشكلان مخالفة للقواعد هما: 1. محاولة ضرب الكرة (الضغط على زر المضرب) عندما لا تكون الكرة عند طرفك (أي عندما لا تكون لمبة LED الأقرب إليك مضاءة). 2. عدم ضرب الكرة عندما تكون عند طرفك (تركها تمر دون الضغط على الزر في الوقت المناسب). وعند وقوع مخالفة أثناء حالة left-to-right أو right-to-left، ينتقل البرنامج فوراً إلى حالة Score لمنح نقطة للخصم، وعند اكتمال العرض يعود إلى حالة Wait للإرسال التالي.)

---

## 📄 الفصل الخامس - الصفحتان العشرون والحادية والعشرون (Pages 20 & 21)

### 1. نص السلايد الأصلي:

Flow Diagram of Right-to-Left/Left-to-Right States

(مخطط انسيابي تفصيلي يمتد على صفحتين 20 و 21، يترجم حالة right-to-left من مخطط الحالة السابق إلى خطوات برمجية قابلة للتنفيذ):

- الجزء العلوي (Page 20 - التهيئة وفحص موقع الكرة):
    - r_to_l: Define ball start position (تحديد موقع بداية الكرة في أقصى اليمين RB0).
    - rtl_0: Reset loop counter (تصفير/ضبط عداد الحلقة الداخلية) ← Output new ball position (إخراج موقع الكرة الجديد لإضاءة اللمبة على PORTB).
    - rtl_1:
        - القرار 1: Ball at start? (هل الكرة لا تزال عند نقطة البداية اليمنى؟):
            - Yes: يسأل Any rule violation? (هل ضغط الخصم زره مبكراً؟) ← إذا Yes ينتقل لحالة Score؛ وإذا No ينتقل مباشرة إلى Delay (في الصفحة 21).
            - No: ينزل للسؤال الثاني.
        - القرار 2: Ball at end? (هل وصلت الكرة إلى الطرف الأيسر عند الخصم RB7؟):
            - Yes: يسأل Any rule violation? ← إذا No ينزل للسؤال الحاسم في أعلى الصفحة 21 (Successful return hit?).
            - No: ينزل إلى أعلى الصفحة 21 (here if ball not at beginning or end).
- الجزء السفلي (Page 21 - القرارات، التأخير، وتحريك الكرة):
    - Successful return hit? (عندما تكون الكرة في الطرف الأيسر):
        - Yes: Change State (to "l_to_r") (نجح الخصم في رد الكرة! فينتقل البرنامج لحالة left-to-right).
        - No: يكمل للأسفل.
    - rtl_3 (Any rule violation? - عندما تكون الكرة في منتصف الملعب):
        - إذا ضغط أي لاعب زره والكرة في المنتصف (Yes) ← Change State (to "Score")!
    - rtlend (حلقة التأخير والمراقبة المستمرة):
        - Delay (تأخير زمني قصير جداً، مثلاً 1 ms) → Decrement loop counter (إنقاص عداد الحلقة) → Loop Counter zero?:
            - No: يعود إلى rtl_1 (لإعادة فحص الأزرار باستمرار أثناء فترة انتظار حركة الكرة!).
            - Yes: (انتهى زمن بقاء الكرة في هذه اللمبة!) ← ينفذ Derive new ball position (إزاحة إضاءة الكرة خطوة واحدة لليسار عبر RLF) → يفحص Any rule violation? (هل وصلت الكرة للنهاية ولم يضربها الخصم؟) ← إذا Yes يذهب إلى Score، وإذا No يعود إلى rtl_0 لإضاءة اللمبة الجديدة!

20 - 21

(الصفحة 22 تحتوي فقط على عبارة: End of Chapter 5)

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Derive New Ball Position | ديرايف نيو بول بوزيشن | استنتاج / حساب الموقع الجديد للكرة (إزاحة البت المضاء خطوة واحدة لليسار أو اليمين عبر RLF أو RRF) |
| Polling Loop (rtl_1 to rtlend) | بولينغ لوب | حلقة الاستطلاع / المراقبة المستمرة (تقسيم زمن التأخير الطويل إلى خطوات صغيرة لفحص الأزرار عشرات المرات في الثانية) |
| Sub-delay / Sliced Delay | سلايسد ديلي | التأخير المُجزّأ (تقنية برمجية تمنع تجمد النظام أثناء التأخير بحيث يظل مستجيباً لضغطات الأزرار) |

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور (من التفريغ الصوتي):
    - يوضح هذان السلايدان كيف نترجم حالة واحدة من مخطط الحالة (State Diagram في صفحة 19) إلى مخطط انسيابي تفصيلي (Flow Diagram) جاهز لكتابته بلغة Assembly!
    - السر الهندسي العبقري في هذا المخطط (rtl_1 + Delay + Loop Counter):
        - تخيلي أن الكرة تحتاج أن تبقى مضاءة على كل لمبة لمدة 200 ms لكي تراها العين البشرية.
        - لو استدعينا دالة تأخير صماء لمدة 200 ms دفعة واحدة (call Delay200)، فسيكون المعالج أعمى تماماً طوال هذه المدة؛ فإذا ضغط اللاعب الزر في منتصف الـ 200 ms فلن يشعر به المعالج!
        - الحل الذكي في المخطط: نضع Delay صغيراً جداً (1 ms أو 5 ms) داخل حلقة تتكرر عبر عداد (Loop Counter = 40 مرة مثلاً): في كل مرة يمر 5 ms، يعود السهم إلى rtl_1 ليفحص الأزرار! بهذا يستجيب النظام لضغطة اللاعب فوراً في الزمن الحقيقي!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (تقنية Cooperative Multitasking / تقسيم الزمن بدون مقاطعات):

في مساقات الأنظمة المدمجة في MIT (6.08) و Stanford (CS107E)، تُسمى هذه البنية الموجودة في صفحتي 20 و 21 بـ Time-Sliced Polling Architecture:

- بدلاً من حبس المعالج في Busy-Wait طويل، يقسّم المهندس الزمن إلى شرائح دقيقة (Time Slices)؛ في كل شريحة ينفذ Delay قصيراً ثم يفحص جميع مدخلات النظام (Buttons / Sensors)، وعندما يكتمل عداد الشرائح (Loop Counter zero? = Yes) يقوم بتحديث المخرجات (Derive new ball position). هذه هي الفكرة التي بُنيت عليها أنظمة التشغيل المدمجة (RTOS) لاحقاً!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك فهم العلامات الرمزية على يسار المخطط (r_to_l, rtl_0, rtl_1, rtl_3, rtlend):

انظري إلى الكلمات المائلة على أقصى يسار الصفحتين 20 و 21: هذه هي الأسماء الرمزية (Labels) التي ستُكتب في العمود الأول من ملف الكود .asm؛ فكل سهم عائد في المخطط الانسيابي يقابله في الكود أمر goto rtl_0 أو goto rtl_1!

2. تريك الأمن السيبراني (Input Race Conditions & Fairness in Real-Time Systems - Oxford & Harvard):

في أمن الأنظمة المدمجة التفاعلية، يوضح الباحثون أن ترتيب فحص الشروط داخل الحلقة (Ball at start? قبل Ball at end?) يحدد أولوية التنفيذ (Execution Priority)؛ فإذا ضغط اللاعبان معاً في نفس اللحظة الحرجة، فإن الشرط الذي يُفحص أولاً في الكود هو الذي يفوز! لذا يجب تصميم ترتيب الفحوصات بعدالة ودقة لمنع استغلال التوقيت (Time-of-Check to Time-of-Use / TOCTOU).

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: Why does the flow diagram on Pages 20–21 use a short Delay inside a Loop Counter that repeatedly branches back to rtl_1, rather than using a single long delay before deriving the new ball position?

(لماذا يستخدم المخطط الانسيابي في الصفحتين 20–21 تأخيراً قصيراً (Delay) داخل عداد حلقة (Loop Counter) يتفرع مراراً وتكراراً عائداً إلى rtl_1، بدلاً من استخدام تأخير واحد طويل قبل استنتاج الموقع الجديد للكرة؟)

- Answer: Because during a single long software delay, the CPU is completely blocked (busy-waiting) and would miss push-button presses from the players. By breaking the delay into small time slices controlled by Loop Counter and looping back to rtl_1 on every slice, the microcontroller continuously polls the paddle switches in real time while still controlling the visible speed of the ball.

(الحل: لأنه خلال التأخير البرمجي الطويل الواحد، يكون المعالج محجوزاً تماماً وسيفوّت ضغطات الأزرار من اللاعبين. ومن خلال تقسيم التأخير إلى شرائح زمنية صغيرة يتحكم فيها عداد الحلقة (Loop Counter) والعودة إلى rtl_1 في كل شريحة، يقوم المتحكم الدقيق باستطلاع مفاتيح المضارب باستمرار في الزمن الحقيقي مع الحفاظ على التحكم في السرعة المرئية للكرة.)

- Q2: According to the flow diagram on Pages 20–21, what two things happen once Loop Counter zero? evaluates to Yes?

(وفقاً للمخطط الانسيابي في الصفحتين 20–21، ما هما الإجراءان اللذان يحدثان بمجرد أن تصبح نتيجة فحص Loop Counter zero? هي Yes؟)

- Answer:
    1. The program executes Derive new ball position (shifting the lit LED bit one step to the left).
        2. It checks Any rule violation? (to see if the ball has moved past the end without being hit): if Yes, it transitions to the Score state; if No, it loops back to rtl_0 to reset the loop counter and light the new LED position.

(الحل: 1. ينفذ البرنامج Derive new ball position (إزاحة بت اللمبة المضاءة خطوة واحدة لليسار). 2. يفحص Any rule violation? (لمعرفة ما إذا كانت الكرة قد تجاوزت النهاية دون أن تُضرب): فإذا كانت الإجابة Yes ينتقل إلى حالة Score، وإذا كانت No يعود إلى rtl_0 لإعادة ضبط عداد الحلقة وإضاءة موقع الكرة الجديد.)
