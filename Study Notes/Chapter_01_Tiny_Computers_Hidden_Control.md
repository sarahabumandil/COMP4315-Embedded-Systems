# Chapter 1: Tiny Computers, Hidden Control

---

## 📄 الصفحة الأولى (Page 1)

### 1. نص السلايد الأصلي:

Second Edition

Designing Embedded Systems with PIC Microcontrollers:

Principles and Applications

Newnes

DESIGNING EMBEDDED SYSTEMS WITH PIC® MICROCONTROLLERS

Principles and Applications

2nd Edition. Tim Wilmshurst

Tim Wilmshurst

1

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Designing | ديزاينينغ | تصميم |
| Embedded Systems | إمبيديد سيستمز | الأنظمة المدمجة (أو الأنظمة المغموسة) |
| PIC® Microcontrollers | بيك مايكروكنترولرز | المتحكمات الدقيقة من عائلة PIC (علامة تجارية مسجلة لشركة Microchip) |
| Principles | برينسيبلز | مبادئ / أسس علمية |
| Applications | أبليكيشنز | تطبيقات عملية |
| Second Edition | سيكند إيديشن | الطبعة الثانية (نسخة محدثة من الكتاب) |

### 3. شرح الدكتور + التأسيس المفقود:

- شرح الدكتور (من التفريغ الصوتي):
    - الدكتور افتتح المساق بتعريف المادة: الأنظمة المغموسة (Embedded Systems).
    - أوضح السبب الرئيسي لتدريس هذه المادة تحديداً لطلاب هندسة الأمن السيبراني: الكثير من الاختراقات الحديثة لا تتم عبر الإنترنت فقط، بل من الطبقة الفيزيائية (Physical Layer) والهاردوير (Hardware).
    - بالتالي، لكي تحمي أي نظام أو مؤسسة، يجب أن تفهم تركيبة الهاردوير من الداخل، وكيف تنتقل البيانات (Data Bus)، وكيف يندمج السوفتوير داخل الهاردوير وينفذ الأوامر.
- التأسيس المفقود (ما لم يشرحه الدكتور بالتفصيل هنا):
    - ماذا تعني كلمة PIC؟ هي اختصار لـ Peripheral Interface Controller (متحكم واجهة الطرفيات). هي عائلة شهيرة جداً من المتحكمات الدقيقة (Microcontrollers) تصنعها شركة أمريكية اسمها Microchip.
    - لماذا اختار الكتاب هذا العنوان؟ الكتاب مقسم إلى جزئين متكاملين: Principles (المبادئ النظرية: كيف يعمل المعالج والذاكرة من الداخل) و Applications (التطبيقات العملية: كيف نبني مشاريع حقيقية مثل الروبوتات وأنظمة التحكم).

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford: في مساقات الأنظمة المدمجة في MIT (مثل مساق 6.08) و Stanford (CS107E)، يُدرّس هذا الكتاب كمرجع أساسي لأنه يكسر الحاجز التقليدي بين مهندس الكهرباء (الذي يفهم الإشارات والدارات) ومبرمج الحاسوب (الذي يكتب الكود). في الجامعات النخبوية يسمون هذا التخصص Cyber-Physical Systems (CPS)؛ أي الأنظمة التي يلتقي فيها "العالم الرقمي/البرمجي" مع "العالم الفيزيائي/المادي".
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك الفارق بين المبرمج العادي ومهندس الأنظمة المدمجة: المبرمج العادي يكتب كوداً يتعامل مع "ملفات وشاشات"، أما مهندس الأنظمة المدمجة فيكتب كوداً يغير الجهد الكهربائي (Voltage) على أطراف الشريحة (Pins) من 0V إلى 5V لتحريك محرك أو قراءة حساس.
    2. تريك الأمن السيبراني على مستوى الهاردوير (Hardware Hacking): في مختبرات الأمن السيبراني بجامعة ستانفورد، أول شيء يتعلمه الطالب عند فحص أي جهاز (مثل راوتر أو كاميرا مراقبة) هو البحث عن شريحة الـ Microcontroller على اللوحة وقراءة رقمها (مثل PIC)، ثم تحميل ملف الـ Datasheet الخاص بها لمعرفة أماكن الذاكرة وطرق البرمجة (ICSP) لمحاولة سحب الكود المخزن بداخلها (Firmware Extraction).
    3. تريك الرمز ® بجانب PIC®: هذا الرمز يعني أن الاسم علامة تجارية مسجلة حصرياً لشركة Microchip Technology. في السوق الصناعي، معرفة عائلة الشريحة يحدد لك فوراً بيئة التطوير (IDE) والمترجم (Compiler) الذي ستستخدمه.

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: Why is understanding the hardware and physical layer essential for Cybersecurity engineers studying Embedded Systems?

(لماذا يُعد فهم الهاردوير والطبقة الفيزيائية أمراً ضرورياً لمهندسي الأمن السيبراني الذين يدرسون الأنظمة المدمجة؟)

- Answer: Because many modern cyberattacks target the physical layer and hardware directly; understanding hardware architecture, data transfer, and how software is embedded inside hardware allows engineers to detect and prevent hardware-level threats.

(الحل: لأن العديد من الهجمات السيبرانية الحديثة تستهدف الطبقة الفيزيائية والهاردوير مباشرة؛ وفهم بنية الهاردوير، ونقل البيانات، وكيفية دمج السوفتوير داخل الهاردوير يمكّن المهندسين من اكتشاف ومنع التهديدات على مستوى الهاردوير.)

- Q2: What does the acronym "PIC" stand for, and which company manufactures this family of microcontrollers?

(إلى ماذا يرمز الاختصار "PIC"، وما هي الشركة التي تصنّع هذه العائلة من المتحكمات الدقيقة؟)

- Answer: "PIC" stands for Peripheral Interface Controller, and it is manufactured by Microchip Technology.

(الحل: يرمز الاختصار "PIC" إلى "متحكم واجهة الطرفيات" (Peripheral Interface Controller)، ويتم تصنيعه بواسطة شركة "مايكروتشيب تكنولوجي" (Microchip Technology).)

---

## 📄 الصفحة الثانية (Page 2)

### 1. نص السلايد الأصلي:

**Chapter 1**

**Tiny Computers, Hidden Control**

**The aims of this chapter are to introduce:**

- The meaning of the term ‘embedded system’;
- The microcontroller which lies at the heart of the embedded system;
- The Microchip PIC® family;
- A first PIC microcontroller, the 12F508.

**2**

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Tiny Computers | تايني كمبيوترز | حواسيب متناهية الصغر |
| Hidden Control | هيدين كنترول | تحكم مخفي (غير ظاهر للمستخدم) |
| Aims | إيمز | أهداف |
| Term | تيرم | مصطلح علمي |
| Lies at the heart of | لايز آت ذا هارت أوف | يقع في قلب / يُعد جوهر أو أساس الشيء |
| Microchip PIC® family | مايكروتشيب بيك فاميلي | عائلة متحكمات PIC من شركة مايكروتشيب |

### 2. المصطلحات التقنية الجديدة (Vocabulary):

### 3. شرح الدكتور + التأسيس المفقود:

- شرح الدكتور (من التفريغ الصوتي):
    - الدكتور أوضح خارطة الطريق للمحاضرة والفصل الأول: أولاً سنفهم معنى "النظام المدمج/المغموس" والفرق بينه وبين الأنظمة العادية.
    - ثانياً سنتعرف على المكون الأساسي الذي يقع في قلب هذا النظام وهو المايكروكنترولر (Microcontroller)، وسنقارنه بـ المايكروبروسيسور (Microprocessor) الذي دُرس في مساقات سابقة.
    - ثالثاً سنتعرف على عائلات المتحكمات وندرس مثالاً عملياً لشريحة بسيطة وصغيرة جداً نبدأ بها فهمنا وهي PIC 12F508.
- التأسيس المفقود (أشياء مر عليها السلايد وتحتاج تأسيس):
    - لماذا سمي الفصل "Tiny Computers, Hidden Control"؟ لأن الحاسوب العادي (PC) تراه أمامك بشاشة ولوحة مفاتيح، أما في الأنظمة المدمجة فهناك حاسوب كامل (معالج + ذاكرة + مداخل ومخارج) بحجم ظفر الإصبع مخفي داخل الغسالة أو المكيف أو السيارة يتحكم بها بصمت دون أن يشعر المستخدم بوجود حاسوب.
    - ما هو الـ 12F508؟ هو متحكم دقيق (Microcontroller) صغير جداً يتكون من 8 أرجل (8 Pins) فقط! يُستخدم في التطبيقات البسيطة والرخيصة جداً (مثل ألعاب الأطفال، أجهزة التحكم عن بعد البسيطة، أو مؤقتات الإضاءة).

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور Oxford و Harvard (Invisible Computing): في جامعة أكسفورد، يشيرون إلى هذا المفهوم بمصطلح Ubiquitous / Invisible Computing (الحوسبة المنتشرة غير المرئية). الإحصائيات في MIT تشير إلى أن أكثر من 98% من المعالجات الدقيقة المصنعة في العالم سنوياً لا تذهب لأجهزة الكمبيوتر واللابتوب، بل تذهب كـ "تحكم مخفي" داخل الأنظمة المدمجة!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك فك شيفرة اسم الشريحة 12F508 (مهم جداً للامتحانات والمقابلات):
        - الرقم 12: يدل على أن الشريحة تنتمي لعائلة الـ 12-bit Instruction Word (أي أن طول التعليمة البرمجية الواحدة في الذاكرة هو 12 بت).
        - حرف F: يرمز إلى Flash Memory. هذا تريك تاريخي وهندسي مهم؛ قديماً كانت الشرائح تحمل حرف C (مثل 16C72) وتعني ذاكرة تُبرمج لمرة واحدة فقط (OTP) أو تُمسح بالأشعة فوق البنفسجية! أما حرف F فيعني أنه يمكنك مسح البرنامج وإعادة برمجة الشريحة آلاف المرات كهربائياً.
        - الرقم 508: يحدد رقم الموديل وحجم الذاكرة بداخلها.
    2. تريك "قلب النظام" (Heart of the System): في ستانفورد، يفرقون بين Brain (الدماغ) و Heart (القلب). المعالج (CPU) هو الدماغ الذي يحسب، لكن المايكروكنترولر ككل هو القلب لأنه يضخ الإشارات ويربط الذاكرة والطرفيات (Peripherals) ببعضها لتعمل كوحدة واحدة متكاملة.

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: What are the four main objectives of Chapter 1? (ما هي الأهداف الأربعة الرئيسية للفصل الأول؟)
    - Answer: 1. Understanding the meaning of the term "embedded system", 2. Introducing the microcontroller at the heart of the system, 3. Exploring the Microchip PIC® family, and 4. Studying a first practical PIC microcontroller, the 12F508. (الحل: 1. فهم معنى مصطلح "النظام المدمج"، 2. التعرف على المتحكم الدقيق الذي يقع في قلب  النظام، 3. استكشاف عائلة Microchip PIC،® و 4. دراسة أول متحكم دقيق عملي من نوع PIC وهو 12F508.)
- Q2: In the microcontroller part number "PIC 12F508", what does the letter "F" signify, and why is it advantageous over older "C" series chips? (في رقم طراز المتحكم الدقيق "PIC 12F508"، إلى ماذا يرمز الحرف "F"، ولماذا يُعد ميزة مقارنة  بشرائح سلسلة "C" الأقدم؟)
    - Answer: The letter "F" stands for Flash memory, which allows the microcontroller to be electrically erased and reprogrammed thousands of times during development, unlike older "C" chips (e.g., 16C72) which were often One-Time Programmable (OTP) or required UV light to erase. (الحل: يرمز الحرف "F" إلى ذاكرة الفلاش (Flash memory)، مما يسمح بمسح المتحكم الدقيق  وإعادة برمجته كهربائياً آلاف المرات أثناء التطوير، على عكس شرائح "C" الأقدم التي كانت تُبرمج لمرة واحدة فقط أو تتطلب أشعة فوق بنفسجية لمسحها.)

---

## 📄 الصفحة الثالثة (Page 3)

### 1. نص السلايد الأصلي:

?

What is an embedded system?

What examples of embedded systems do you know?

3

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Embedded System | إمبيديد سيستم | نظام مدمج (أو مغموس) |
| Standalone | ستاند ألون | مستقل بذاته (يعمل دون الحاجة لحاسوب خارجي) |
| Operational Rules | أوبيريشنال رولز | قواعد التشغيل (المنطق أو البرنامج الذي يحكم عمل النظام) |
| Single-Task | سينغل تاسك | أحادي المهمة (مصمم لأداء وظيفة محددة فقط) |
| Firmware | فيرم وير | البرمجيات الثابتة (السوفتوير المدمج داخل ذاكرة الهاردوير ولا يتغير بسهولة) |

### 3. شرح الدكتور + التأسيس المفقود:

- شرح الدكتور (من التفريغ الصوتي):
    - الدكتور بدأ بتفكيك الكلمة إلى جزئين لفهمها من الصفر: أولاً ما هو "النظام" (System) بشكل عام؟
    - عرّف النظام بأنه: مجموعة أجزاء أو قطع مستقلة (Standalone) يتم تجميعها وترتيبها ضمن خطة وقواعد معينة (Rules) لإنجاز مهمة محددة.
    - أعطى أمثلة من حياتنا اليومية لتقريب الفكرة:
        1. نظام المواصلات أو التعليم.
        2. الساعة (Clock): لها مكونات (عقارب، تروس، بطارية)، ولها قواعد (عقرب الثواني يلف 60 خطوة ليزيد عقرب الدقائق خطوة)، ومهمتها واحدة فقط: عرض الوقت.
        3. الغسالة (Washing Machine): هنا اقترب الدكتور من فكرة الـ Embedded System الحقيقي؛ الغسالة لها أجزاء مادية (ماتور، مضخة مياه، حساس مستوى الماء Level Sensor، أزرار)، ولها برنامج (Software) بتختاره عن طريق عجلة البرامج (غسيل سريع، قطن، درجة حرارة معينة).
    - الخلاصة من كلام الدكتور: النظام المدمج هو هاردوير (قطع إلكترونية وميكانيكية) مدمج بداخله سوفتوير (مخزن في ذاكرة القراءة فقط ROM عشان ما حدا يلعب فيه أو يعدله بسهولة) لتنفيذ مهمة محددة (Single Task). ولو جاءه شيء خارج برمجته، رح يعلّق (يهنّق) لأنه مبرمج على احتمالات محددة.
- التأسيس المفقود (ما لم يذكره الدكتور صراحة هنا):
    - لماذا يُسمى السوفتوير هنا Firmware؟ في الحاسوب العادي نسميه Software لأنك تنزله وتمسحه بسهولة. أما في الأنظمة المدمجة، فيُسمى Firmware لأنه "صلب" ومثبت داخل شريحة الذاكرة (ROM/Flash) ليعيش مع الجهاز طوال عمره.
    - أمثلة شاملة من حياتنا اليومية (لإجابة السؤال الثاني في السلايد):
        - المنزل: الميكرويف، الغسالة، المكيف الذكي، جهاز التحكم عن بعد (الريموت)، الراوتر.
        - السيارات: نظام مانع انغلاق الفرامل (ABS)، الوسائد الهوائية (Airbags)، حساسات الركن، التحكم بالنوافذ.
        - الطب: جهاز قياس السكر، مضخة الإنسولين، أجهزة التنفس الاصطناعي، منظم ضربات القلب (Pacemaker).

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- المعيار الذهبي في Stanford و MIT (اختبار الوظيفة الرئيسية):

في جامعة ستانفورد (مساق CS107E)، يعلمون الطلاب قاعدة حاسمة للتفريق بين الحاسوب العادي (General-Purpose Computer) والنظام المدمج (Embedded System):"إذا كان المستخدم يشتري الجهاز من أجل الحوسبة وتشغيل برامج متنوعة (مثل اللابتوب)، فهو حاسوب عام. أما إذا كان الحاسوب مخفياً داخل منتج وظيفته الأساسية ليست حسابية (مثل غسيل الملابس، طيران الطائرة، أو ضخ الدم)، فهو نظام مدمج."

- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك "المنطقة الرمادية" (The Gray Area - الهواتف الذكية والأجهزة اللوحية):

في امتحانات ومقابلات MIT و Oxford، يُسأل الطالب دائماً: "هل الهاتف الذكي (Smartphone) نظام مدمج؟"

- الإجابة النخبوية: الهاتف الذكي بحد ذاته يُصنف كـ Mobile General-Purpose Computer لأنه متعدد المهام ويسمح للمستخدم بتثبيت أي تطبيق. لكن، الهاتف الذكي من الداخل هو عبارة عن حاضنة لعشرات الأنظمة المدمجة المستقلة (شريحة معالجة الكاميرا ISP، شريحة المودم والـ Wi-Fi، متحكم الشحن والبطارية، متحكم شاشة اللمس).
    2. تريك الثغرات الأمنية في الـ Firmware (تريك السيبراني من Harvard & Stanford):

الدكتور ذكر أن البرنامج يُوضع في الـ ROM حتى لا يعبث به أحد. في مختبرات الأمن السيبراني، نعلم أن المبرمجين غالباً ما يتركون "ثغرات منطقية" عند حدوث مدخلات غير متوقعة (كما أشار الدكتور: "إذا اجاله اشي خارج المنهج رح يهنّق"). المهاجمون يستغلون هذه الحالة لإحداث Buffer Overflow أو إجبار النظام على الدخول في وضع الصيانة (Debug Mode) للسيطرة على الهاردوير!

3. تريك الفرق بين الأنظمة المدمجة المفاعلة (Reactive Systems) والحاسوب العادي:

الحاسوب العادي ينفذ البرنامج من البداية للنهاية ثم ينتهي (return 0;). أما النظام المدمج فهو Reactive System (نظام تفاعلي مستمر) يعمل داخل حلقة لا نهائية (while(1)) طوال فترة تشغيله، يراقب الحساسات باستمرار ويستجيب للأحداث الفيزيائية لحظة بلحظة.

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: How can you differentiate between a General-Purpose Computer (like a laptop) and an Embedded System (like a washing machine)?

(كيف يمكنك التمييز بين الحاسوب متعدد الأغراض (مثل اللابتوب) والنظام المدمج (مثل الغسالة)؟)

- Answer: A general-purpose computer is designed primarily for computation and can run a wide variety of user-installed programs. In contrast, an embedded system has a hidden computer dedicated to performing a specific, non-computational physical task within a larger product, running fixed software (firmware) stored in its memory.

(الحل: الحاسوب متعدد الأغراض مصمم بشكل أساسي للحوسبة ويمكنه تشغيل مجموعة واسعة من البرامج التي يثبتها المستخدم. في المقابل، يحتوي النظام المدمج على حاسوب مخفي مخصص لأداء مهمة فيزيائية محددة غير حسابية داخل منتج أكبر، ويشغّل برمجيات ثابتة (Firmware) مخزنة في ذاكرته.)

- Q2: Give four real-world examples of embedded systems across different domains (Home, Automotive, Medical, and Consumer Electronics).

(اذكر أربعة أمثلة واقعية للأنظمة المدمجة عبر مجالات مختلفة: المنزل، السيارات، الطب، والإلكترونيات الاستهلاكية.)

- Answer:
    1. Home: Microwave oven or washing machine controller. (المنزل: متحكم الميكرويف أو الغسالة.)
        2. Automotive: Anti-lock Braking System (ABS) or airbag controller. (السيارات: نظام منع انغلاق المكابح أو متحكم الوسائد الهوائية.)
        3. Medical: Digital blood glucose meter or pacemaker. (الطب: جهاز قياس السكر الرقمي أو منظم ضربات القلب.)
        4. Consumer Electronics: TV remote control or digital camera. (الإلكترونيات الاستهلاكية: جهاز التحكم عن بعد للتلفاز أو الكاميرا الرقمية.)
- Q3: Why is the software of a simple embedded system typically stored in ROM (Read-Only Memory) or Flash rather than volatile RAM?

(لماذا يتم تخزين برمجيات النظام المدمج البسيط عادةً في ذاكرة القراءة فقط (ROM) أو الفلاش بدلاً من ذاكرة الوصول العشوائي المتطايرة (RAM)؟)

- Answer: Because ROM/Flash is non-volatile (retains the program even when power is turned off) and prevents accidental or unauthorized modification of the core control program, ensuring the device reliably executes its dedicated task every time it powers on.

(الحل: لأن ذاكرة ROM/Flash غير متطايرة (تحتفظ بالبرنامج حتى عند انقطاع التيار الكهربائي) وتمنع التعديل العرضي أو غير المصرح به على برنامج التحكم الأساسي، مما يضمن قيام الجهاز بتنفيذ مهمته المخصصة بموثوقية في كل مرة يتم تشغيله فيها.)

---

## 📄 الصفحة الرابعة (Page 4)

### 1. نص السلايد الأصلي:

Example 2: Car Door Control, within a Larger Network

(رسم توضيحي لسيارة مع أسهم تشير إلى مكونات الباب):

- window stall sensor (مكتوبة بالرسم مشوهة قليلاً: windowstall sensor)
- window control buttons (مكتوبة بالرسم: windowcontrol buttons)
- window motor (مكتوبة بالرسم: windowmotor)
- lock control (مكتوبة بالرسم: lockcontrol)
- lock actuator (مكتوبة بالرسم: lockactuator)
- open door sensor (مكتوبة بالرسم: opendoorsensor)

4

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Window Stall Sensor | ويندو ستول سينسور | حساس توقف أو إعاقة النافذة (يستشعر توقف حركة الزجاج فجأة) |
| Window Control Buttons | ويندو كنترول بوتونز | أزرار التحكم برفع وخفض زجاج النافذة |
| Window Motor | ويندو موتور | محرك كهربائي مسؤول عن تحريك زجاج النافذة صعوداً وهبوطاً |
| Lock Control | لوك كنترول | زر أو إشارة التحكم بقفل الباب |
| Lock Actuator | لوك أكتشويتر | مشغّل القفل الميكانيكي (القطعة التي تدفع لسان القفل ليغلق أو يفتح) |
| Open Door Sensor | أوبن دور سينسور | حساس فتح الباب (يستشعر ما إذا كان الباب مفتوحاً أم مغلقاً) |

### 3. شرح الدكتور + التأسيس المفقود:

- ملاحظة: في التسجيل الصوتي التمهيدي، الدكتور أعطى أمثلة من عنده (مثل الساعة والغسالة) ولم يقرأ هذا السلايد من الكتاب بعد؛ لذلك سأشرح لكِ هذا السلايد بالكامل كما يُشرح في المنهج المعتمد، مع ربطه بأساسيات الدكتور.
- فكرة السلايد ببساطة:
    - السيارات الحديثة تحتوي على عشرات الأنظمة المدمجة الصغيرة الموزعة في كل مكان. بدلاً من أن نمد حزمة ضخمة من الأسلاك من كمبيوتر السيارة الرئيسي إلى كل باب، نضع متحكماً دقيقاً صغيراً (Microcontroller) داخل الباب نفسه ليدير شؤون الباب محلياً.
    - هذا النظام الصغير داخل الباب ينقسم إلى جزئين أساسيين (وهما جوهر أي نظام مدمج):
        1. المدخلات / الحساسات (Inputs / Sensors):
            - window control buttons: عندما تضغطين على الزر لرفع الزجاج، ترسلين إشارة كهربائية للمايكروكنترولر.
            - lock control: عندما تضغطين على زر قفل الأبواب.
            - open door sensor: مفتاح صغير في إطار الباب يخبر المايكروكنترولر هل الباب مفتوح الآن أم مغلق.
            - window stall sensor: حساس يراقب حركة الزجاج؛ فإذا اصطدم الزجاج بعائق (مثل يد طفل أو جسم صلب) وتوقف فجأة، يرسل الحساس إشارة فورية للمتحكم.
        2. المخرجات / المشغلات (Outputs / Actuators):
            - window motor: يستقبل الأمر من المايكروكنترولر ويدور لرفع أو خفض الزجاج.
            - lock actuator: يستقبل الأمر ليحرك القفل ميكانيكياً (يفتح أو يغلق).
- تأسيس مفقود (الفرق بين Motor و Actuator):
    - Motor (المحرك): يحول الطاقة الكهربائية إلى حركة دورانية مستمرة (مثل محرك رفع الزجاج).
    - Actuator (المشغّل): مصطلح أعم، وغالباً ما يشير في السيارات إلى قطعة تحول الإشارة الكهربائية إلى حركة خطية محدودة (دفع وسحب لمسافة قصيرة، مثل حركة لسان قفل الباب للأمام والخلف).

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT (مساق 6.08 - التفاعل الفيزيائي):

في MIT، يُطلقون على الـ Sensors اسم "عيون وآذان النظام" لأنها تحول الظواهر الفيزيائية (ضغط زر، حركة زجاج، فتح باب) إلى إشارات كهربائية يفهمها المعالج. ويُطلقون على الـ Actuators اسم "عضلات النظام" لأنها تحول الأوامر الرقمية الضعيفة (تيار بالملي أمبير) إلى قوة ميكانيكية تحرك العالم الحقيقي.

- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك هندسي ذكي في window stall sensor (كيف يعمل بدون حساس لمس؟):

في الجامعات النخبوية (مثل Stanford)، يسألون الطلاب: "كيف يعرف الباب أن يد طفل علقت في الزجاج دون وضع أسلاك حساسة على حافة الزجاج؟"

- الحل الذكي (Current Sensing): عندما يواجه محرك الزجاج (window motor) عائقاً ويتوقف عن الدوران (Stall)، يرتفع سحبه للتيار الكهربائي فجأة بشكل حاد (Current Spike). يقوم المايكروكنترولر بقياس الجهد عبر مقاومة صغيرة جداً (Shunt Resistor) متصلة بالمحرك؛ وبمجرد أن يكتشف ارتفاع التيار فوق حد معين، يعكس اتجاه المحرك فوراً خلال أجزاء من الثانية لحماية اليد ومنع احتراق المحرك! هذا مثال كلاسيكي على Real-Time Safety-Critical Control.
    2. تريك الحماية من التداخل الكهربائي (Flyback Diode / Snubber):

المحركات (window motor) والمشغلات (lock actuator) تحتوي على ملفات نحاسية (Inductors). عند إيقاف تشغيل المحرك فجأة، يولد الملف شرارة كهربائية عكسية عالية الجهد (Back-EMF) قد تحرق أرجل المايكروكنترولر فوراً! لذلك في التصميم الحقيقي لا يُوصل المايكروكنترولر بالمحرك مباشرة، بل عبر دائرة وسيطة (Driver Circuit / H-Bridge) مزودة بديودات حماية.

3. تريك الأمن السيبراني (Physical Tampering & Replay Attacks):

في مختبرات أمن السيارات بجامعة أكسفورد، يوضحون أن وجود هذا النظام داخل الباب يعني وجود أسلاك إشارات (Control Lines) قريبة من السطح الخارجي للسيارة. إذا لم يكن تصميم الباب محمياً فيزيائياً، يمكن للمهاجم إدخال أداة معدنية رفيعة من فتحة الزجاج لتوصيل سلك إشارة الـ lock actuator بالبطارية مباشرة وفتح الباب دون الحاجة لكسر التشفير!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: In the Car Door Control embedded system, separate the listed components into Inputs (Sensors/Switches) and Outputs (Actuators/Motors).

(في النظام المدمج للتحكم بباب السيارة، صنّف المكونات المذكورة إلى مدخلات (حساسات/مفاتيح) ومخرجات (مشغلات/محركات).)

- Answer:
    - Inputs: window control buttons, lock control, open door sensor, and window stall sensor.
        - Outputs: window motor and lock actuator.

(الحل: المدخلات هي: أزرار التحكم بالنافذة، زر التحكم بالقفل، حساس فتح الباب، وحساس توقف النافذة. المخرجات هي: محرك النافذة ومشغّل القفل.)

- Q2: What is the primary safety role of the window stall sensor, and how does the microcontroller typically detect a stall condition in modern cars?

(ما هو الدور الأساسي للسلامة الذي يؤديه حساس توقف النافذة window stall sensor، وكيف يكتشف المتحكم الدقيق حالة التوقف هذه عادةً في السيارات الحديثة؟)

- Answer: Its primary role is to prevent injury (such as pinching a hand) and protect the motor from burning out if the window hits an obstruction. The microcontroller typically detects this by monitoring the electrical current drawn by the window motor; when the window stalls, the current spikes sharply, triggering the microcontroller to immediately stop or reverse the motor.

(الحل: دوره الأساسي هو منع الإصابات (مثل انحشار اليد) وحماية المحرك من الاحتراق إذا اصطدمت النافذة بعائق. يكتشف المتحكم الدقيق ذلك عادةً من خلال مراقبة التيار الكهربائي الذي يسحبه محرك النافذة؛ فعندما تتوقف النافذة قسراً، يرتفع التيار بشكل حاد، مما يحفز المتحكم على إيقاف المحرك أو عكس حركته فوراً.)

- Q3: Why is it advantageous to place a dedicated microcontroller inside each car door rather than wiring all door buttons and sensors directly to the car's main central computer?

(لماذا يُعد وضع متحكم دقيق مخصص داخل كل باب سيارة أفضل من توصيل جميع أزرار وحساسات الباب مباشرة بالحاسوب المركزي الرئيسي للسيارة؟)

- Answer: Placing a local microcontroller inside the door drastically reduces the weight, cost, and complexity of wiring harnesses running through the door hinges, improves local real-time response speed, and allows modular maintenance.

(الحل: وضع متحكم دقيق محلي داخل الباب يقلل بشكل كبير من وزن وتكلفة وتعقيد حزم الأسلاك التي تمر عبر مفصلات الباب، ويحسن سرعة الاستجابة المحلية في الوقت الفعلي، ويسهّل الصيانة المستقلة لكل وحدة.)

---

## 📄 الصفحة الخامسة (Page 5)

### 1. نص السلايد الأصلي:

Example 2: Car Door Control, within a Larger Network

(مخطط يوضح ارتباط وحدات السيارة ببعضها عبر ناقل بيانات مشترك):

- Central Control
- Right Door
- Dash Board
- Climate Control
- Steering
- Driver's Seat
- Air Bag
- CAN Bus
- Radio & CD
- Left Door

5

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| CAN Bus | كان باص | اختصار Controller Area Network (ناقل بيانات وشبكة اتصال داخل المركبات) |
| Central Control | سينترال كنترول | وحدة التحكم المركزية في السيارة |
| Dash Board | داش بورد | لوحة العدادات ومؤشرات التحذير أمام السائق |
| Climate Control | كلايمت كنترول | نظام التحكم بالتكييف ودرجة حرارة المقصورة |
| Steering | ستيرينغ | نظام التوجيه (المقود الكهربائي) |
| Driver's Seat | درايفرز سيت | وحدة التحكم بمقعد السائق الكهربائي وذاكرته |
| Air Bag | إير باج | نظام الوسائد الهوائية للسلامة |

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور (من التفريغ الصوتي):
    - في التسجيل، أكد الدكتور على أهمية فهم الشبكات (Networking) في الأنظمة المدمجة قائلاً: "الاختراقات يا جماعة الأمن السيبراني بتتم من النتورك، لازم نفهم كيف جهاز بيرتبط سيريالي بجهاز آخر، وكيف البروتوكولات بتشتغل".
    - هذا السلايد هو التطبيق العملي المباشر لكلام الدكتور؛ حيث يوضح كيف لا يعمل النظام المدمج في باب السيارة (Left Door أو Right Door) بمعزل عن العالم، بل يتصل مع باقي أنظمة السيارة ضمن شبكة أكبر (Larger Network).
- التأسيس المفقود (ما هو الـ CAN Bus ولماذا اخترعوه؟):
    - المشكلة قديماً: تخيلي أن السيارة تحتوي على 50 نظاماً مدمجاً (باب، تكييف، مقود، عدادات، وسائد هوائية). لو أردنا توصيل كل نظام بالآخر بأسلاك مباشرة (Point-to-Point)، سنحتاج إلى آلاف الأمتار من الأسلاك النحاسية الثقيلة جداً والمكلفة، وأي قطع في سلك سيوقف السيارة.
    - الحل (CAN Bus): في الثمانينات، طورت شركة Bosch الألمانية بروتوكولاً يُسمى Controller Area Network (CAN). الفكرة عبقرية: نمد سلكين فقط (مجدولين معاً لرفض التشويش: CAN_H و CAN_L) على طول السيارة كأنها "طريق سريع"، وكل نظام مدمج (يُسمى في عالم السيارات ECU - Electronic Control Unit) يتصل بهذا الطريق السريع!
    - كيف تتواصل الوحدات معاً؟
        - عندما يفتح السائق الباب الأيسر (Left Door)، يرسل متحكم الباب رسالة رقمية (Frame) على الـ CAN Bus مفادها: "الباب الأيسر مفتوح".
        - تستقبل لوحة العدادات (Dash Board) هذه الرسالة فتضيء لمبة التحذير الحمراء، وتستقبلها وحدة التحكم المركزية (Central Control) فتضيء مصباح السقف الداخلي!
        - عندما تضغطين على زر خفض الصوت في المقود (Steering)، يرسل متحكم المقود رسالة عبر الـ CAN Bus إلى الـ Radio & CD لخفض الصوت.

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (بروتوكولات الزمن الحقيقي - Deterministic Arbitration):

في مساقات الأنظمة المدمجة في MIT، يركزون على عبقرية الـ CAN Bus في حل مشكلة التصادم: "ماذا يحدث لو حاول الراديو (Radio & CD) والوسائد الهوائية (Air Bag) إرسال رسالة على نفس السلك في نفس اللحظة بالضبط؟"

- في شبكات الإنترنت العادية (Ethernet/Wi-Fi)، يحدث تصادم ويتوقف الطرفان ثم يعيدان الإرسال بعد وقت عشوائي—وهذا كارثي في السيارة إذا تأخرت رسالة الوسائد الهوائية أجزاء من الثانية!
    - الحل في CAN Bus (Non-Destructive Bitwise Arbitration): كل رسالة لها رقم تعريف (Message ID) يحدد أولويتها. الصفر المنطقي (0 - Dominant) يغلب الواحد المنطقي (1 - Recessive) كهربائياً على السلك. رسائل السلامة (مثل Air Bag أو الفرامل) تُعطى أرقام ID صغيرة جداً (تبدأ بأصفار كثيرة)، فإذا أرسلت بالتزامن مع رسالة الراديو، فإن رسالة الوسائد الهوائية "تبتلع" إشارة الراديو وتكمل طريقها فوراً بدون أي تأخير (Zero Latency)، بينما ينسحب الراديو بصمت ويعيد المحاولة لاحقاً!
- تريكات (Tricks) عميقة من هذه الجامعات (خاصة للأمن السيبراني):
    1. تريك الثغرة الأمنية الكبرى في الـ CAN Bus (مهم جداً لطلاب السيبراني - Stanford Car Hacking Lab):

شبكة الـ CAN Bus هي شبكة بث عام (Broadcast)؛ أي رسالة تُوضع على السلك يقرأها الجميع! والكارثة الأمنية أن بروتوكول CAN القياسي لا يحتوي على تشفير (No Encryption)، ولا يحتوي على توثيق للمرسل (No Authentication)، ولا يحتوي على عنوان للمرسل (No Source Address)—الرسالة تحمل فقط رقم نوع الرسالة (Message ID) والبيانات!

- كيف يستغلها المخترقون؟ إذا استطاع مهاجم اختراق وحدة غير حرجة متصلة بالـ CAN Bus (مثل نظام الترفيه Radio & CD عبر البلوتوث أو منفذ USB، أو منفذ الصيانة OBD-II تحت المقود)، يمكنه حقن رسائل مزيفة (Packet Injection / Spoofing) تحمل رقم ID الخاص بالفرامل أو المقود، وستصدقها باقي وحدات السيارة وتنفذها فوراً!
    2. تريك الأسهم ثنائية الاتجاه (Bidirectional Arrows):

لاحظي في الرسم أن كل صندوق متصل بالـ CAN Bus بسهم ذي رأسين (<=>). هذا يعني أن كل عقدة (Node) على الشبكة يمكنها أن تكون مرسلاً (Transmitter) ومستقبلاً (Receiver) للبيانات في آن واحد (Multi-Master Architecture)، ولا يوجد "جهاز رئيسي واحد" إذا تعطل تتوقف الشبكة.

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: What is the CAN Bus, and how does it improve the design of complex embedded systems like a modern car?

(ما هو ناقل البيانات CAN Bus، وكيف يحسّن من تصميم الأنظمة المدمجة المعقدة مثل السيارة الحديثة؟)

- Answer: The CAN (Controller Area Network) Bus is a robust serial communication protocol that allows multiple microcontrollers (ECUs) within a vehicle to communicate over a single shared pair of wires. It eliminates the need for heavy, expensive point-to-point wiring between every component, increases reliability, and enables seamless data sharing across subsystems.

(الحل: ناقل CAN (شبكة منطقة المتحكم) هو بروتوكول اتصال تسلسلي قوي يسمح لعدة متحكمات دقيقة داخل المركبة بالتواصل عبر زوج واحد مشترك من الأسلاك. وهو يلغي الحاجة إلى التوصيلات السلكية الثقيلة والمكلفة من نقطة إلى نقطة بين كل مكون، ويزيد من الموثوقية، ويمكّن من مشاركة البيانات بسلاسة بين الأنظمة الفرعية.)

- Q2: Explain a practical scenario using the diagram on Page 5 where two different subsystems interact over the CAN Bus.

(اشرح سيناريو عملياً باستخدام المخطط في الصفحة 5 حيث يتفاعل نظامان فرعيان مختلفان عبر ناقل CAN Bus.)

- Answer: When the driver opens the Left Door, the door's microcontroller detects this via its open-door sensor and broadcasts a "Door Open" message onto the CAN Bus. The Dash Board microcontroller reads this message and turns on the door-ajar warning light, while the Central Control unit turns on the interior cabin dome light.

(الحل: عندما يفتح السائق الباب الأيسر (Left Door)، يكتشف المتحكم الدقيق للباب ذلك عبر حساس فتح الباب ويبث رسالة "الباب مفتوح" على ناقل CAN Bus. يقرأ متحكم لوحة العدادات (Dash Board) هذه الرسالة ويشغّل لمبة التحذير، بينما تشغّل وحدة التحكم المركزية (Central Control) إضاءة المقصورة الداخلية.)

- Q3: From a Cybersecurity perspective, what is the biggest architectural vulnerability of the standard CAN Bus shown in this network?

(من منظور الأمن السيبراني، ما هي أكبر ثغرة معمارية في ناقل CAN Bus القياسي الموضح في هذه الشبكة؟)

- Answer: The standard CAN Bus uses a broadcast architecture with no built-in encryption or sender authentication. If an attacker compromises a less critical node (such as the Radio & CD infotainment system), they can inject spoofed messages onto the shared bus, tricking safety-critical nodes (like Steering or Air Bag) into accepting malicious commands.

(الحل: يستخدم ناقل CAN القياسي بنية البث العام بدون تشفير مدمج أو تحقق من هوية المرسل. فإذا اخترق مهاجم عقدة أقل حساسية (مثل نظام الترفيه Radio & CD)، يمكنه حقن رسائل مزيفة في الناقل المشترك، مما يخدع العقد الحساسة للسلامة (مثل التوجيه Steering أو الوسائد الهوائية Air Bag) لقبول أوامر خبيثة.)

---

## 📄 الصفحة السادسة (Page 6)

### 1. نص السلايد الأصلي:

**Example 3: The Derbot Autonomous Guided Vehicle**

(صورة فوتوغرافية لروبوت متحرك صغير بثلاث عجلات يحتوي على لوحة مفاتيح  رقمية، شاشة صغيرة، متحكم دقيق، حساس موجات فوق صوتية، ومفاتيح تصادم أمامية)

**6**

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Autonomous | أوتونوموس | ذاتي القيادة / مستقل (يتخذ قراراته بنفسه دون تحكم بشري مباشر) |
| Guided Vehicle (AGV) | غايديد فييكل | مركبة موجّهة (روبوت متنقل يتبع مساراً أو هدفاً محدداً) |
| Derbot | ديربوت | اسم هذا الروبوت التعليمي (اختصار لـ Derby Robot نسبة لجامعة ديربي البريطانية حيث يُدرّس مؤلف الكتاب) |
| Ultrasonic Sensor | ألتراسونيك سينسور | حساس الموجات فوق الصوتية (القطعة الأمامية التي تشبه العينين لقياس المسافة وتجنب العوائق) |
| Keypad | كيباد | لوحة مفاتيح صغيرة لإدخال الأوامر أو الأرقام للمتحكم |
| Bump Switches | بامب سويتشز | مفاتيح التصادم (القطعتان السوداوان في مقدمة الروبوت بأذرع معدنية لاستشعار الاصطدام) |

### 2. المصطلحات التقنية الجديدة (Vocabulary):

### 3. شرح الدكتور + التأسيس المفقود:

- شرح الدكتور (من التفريغ الصوتي):
    - في المحاضرة التمهيدية، أشار الدكتور إلى أن المساق سينتقل تدريجياً من الأمثلة البسيطة (أحادية المهمة) إلى الأنظمة الأكثر تكاملاً التي تجمع بين عدة مدخلات ومخرجات وشاشات ولوحات مفاتيح وتعمل في الوقت الفعلي (Real-Time). هذا الروبوت (Derbot) هو المثال العملي الشامل الذي يبنيه الكتاب خطوة بخطوة لتطبيق كل مفاهيم المنهج.
- التأسيس المفقود (ماذا نرى في الصورة وكيف يعمل هذا الروبوت؟):
    - هذا الروبوت هو نظام مدمج متكامل (Complete Standalone Embedded System) يعمل بالبطاريات ويتحرك بحرية:
        1. العقل (المتحكم الدقيق): الشريحة السوداء المستطيلة في الأعلى (PIC Microcontroller) وهي التي تدير كل شيء.
        2. واجهة المستخدم (User Interface): لوحة المفاتيح (Keypad من 0 إلى 9) لإدخال الأوامر أو اختيار وضع التشغيل، والشاشة الصغيرة (LCD Display) لعرض القراءات والحالة.
        3. الحواس (Sensors):
            - حساس الموجات فوق الصوتية (القطعة الخضراء ذات الأسطوانتين في الأمام): يرسل موجات صوتية غير مسموعة ويستقبل صداها ليعرف هل يوجد جدار أمامه وكم يبعد.
            - حساسات الضوء (العدستان الشفافتان بجانب السيرفو): لتتبع مصدر الضوء أو الهروب منه.
            - مفاتيح التصادم (Bump Switches في المقدمة): إذا اصطدم الروبوت بجدار لم يره الحساس، ينضغط الذراع المعدني فيخبر المتحكم فوراً بالتراجع.
        4. الحركة (Actuators): محركان للعجلتين الرئيسيتين للحركة، ومحرك صغير (Servo Motor) أسفل حساس الموجات فوق الصوتية لتدويره يميناً ويساراً كأنه "رأس" يلتفت لاستكشاف الطريق.

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT (مساق 6.141 / Robotics: Science and Systems) - حلقة الإدراك والتفكير والفعل (Sense-Plan-Act Loop): في MIT و Stanford، يدرسون أي روبوت ذاتي القيادة (Autonomous Vehicle) باعتباره تطبيقاً حياً لدورة Sense-Plan-Act:
    1. Sense (الإدراك): قراءة بيانات الحساسات (المسافة، الضوء، التصادم).
    2. Plan (التخطيط/المعالجة): مقارنة القراءات بالحدود المبرمجة في الـ Firmware (مثلاً: هل المسافة أقل من 15 سم؟).
    3. Act (الفعل): إرسال إشارات للمحركات للالتفاف أو التوقف.
    4. الشرط الحاسم هنا: يجب أن تتم هذه الدورة في الوقت الفعلي (Real-Time)؛ لأن أي تأخير في المعالجة يعني اصطدام الروبوت بالجدار قبل أن يقرر التوقف!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك تعدد مستويات الحساسات (Sensor Redundancy & Fail-Safe Design): لاحظي وجود حساس الموجات فوق الصوتية (يرى عن بُعد) ومعه مفاتيح التصادم الميكانيكية (Bump Switches) في الأسفل! لماذا؟ في هندسة الأنظمة الموثوقة في Stanford، يُسمى هذا Defense-in-Depth / Redundancy. موجات الصوت قد تفشل في اكتشاف الأسطح المائلة جداً أو الأقمشة الناعمة التي تمتص الصوت؛ هنا يتدخل مفتاح التصادم الميكانيكي كـ خط دفاع أخير (Fail-Safe) ليمنع احتراق المحركات عند الاصطدام.
    2. تريك العزل الكهربائي والتصميم متعدد الطبقات (PCB Tiered Architecture): انظري إلى تصميم الروبوت: يتكون من طابقين من اللوحات الإلكترونية (PCBs). في التصميم الهندسي النخبوي (MIT)، نفصل دائماً بين لوحة التحكم الرقمية الحساسة (Logic Board) في الأعلى (المعالج والشاشة) وبين لوحة القدرة والمحركات (Power/Motor Board) في الأسفل، لأن المحركات تولد تشويشاً كهرومغناطيسياً (EMI) وهبوطاً مفاجئاً في الجهد قد يسبب إعادة تشغيل عشوائية (Random Reset) للمعالج!
    3. تريك الأمن السيبراني في الأنظمة المستقلة (Sensor Spoofing Attacks - Harvard & Oxford): بما أن الروبوت ذاتي القيادة (Autonomous) ويعتمد كلياً على حساساته لاتخاذ القرار، فإن المهاجم لا يحتاج لاختراق الكود لكي يسيطر على حركة الروبوت! في أبحاث أمن الروبوتات، يمكن لمهاجم توجيه موجات فوق صوتية خارجية مزيفة (Ultrasonic Spoofing) أو ضوء ليزر نحو الحساسات لخداع الروبوت وجعله يظن أن هناك جداراً وهمياً أمامه فيتوقف أو ينحرف عن مساره!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: What does the term "Autonomous" mean in the context of the Derbot Autonomous Guided Vehicle? (ماذا يعني مصطلح "ذاتي القيادة / مستقل" (Autonomous) في سياق مركبة Derbot الموجهة ذاتياً؟)
    - Answer: It means the vehicle is controlled entirely by its onboard embedded microcontroller, capable of sensing its environment, making decisions, and navigating without continuous human intervention or remote control. (الحل: يعني أن المركبة يتم التحكم فيها بالكامل بواسطة المتحكم الدقيق المدمج على متنها، وهي  قادرة على استشعار بيئتها واتخاذ القرارات والتنقل دون تدخل بشري مستمر أو تحكم عن بعد.)
- Q2: Why does the Derbot robot include mechanical bump switches at the front even though it already has an ultrasonic sensor to detect obstacles? (لماذا يتضمن روبوت Derbot مفاتيح تصادم ميكانيكية في المقدمة على الرغم من أنه يحتوي بالفعل على  حساس موجات فوق صوتية لاكتشاف العوائق؟)
    - Answer: This provides hardware redundancy and a fail-safe mechanism. Ultrasonic sensors can sometimes fail to detect angled surfaces, thin objects, or sound-absorbing materials; the physical bump switches ensure the robot still detects a collision and stops its motors to prevent damage. (الحل: يوفر هذا تكراراً في الهاردوير وآلية أمان احتياطية (Fail-Safe). قد تفشل حساسات  الموجات فوق الصوتية أحياناً في اكتشاف الأسطح المائلة أو الأجسام الرفيعة أو المواد الماصة للصوت؛ لذا تضمن مفاتيح التصادم الفيزيائية أن الروبوت لا يزال قادراً على اكتشاف الاصطدام وإيقاف محركاته لمنع التلف.)
- Q3: Identify the User Interface components visible on the top board of the Derbot robot and explain their purpose. (حدد مكونات واجهة المستخدم المرئية على اللوحة العلوية لروبوت Derbot واشرح الغرض منها.)
    - Answer: The User Interface consists of a numeric keypad (allowing the user to input commands, parameters, or select operating modes) and a small LCD screen (displaying system status, sensor readings, and feedback to the user). (الحل: تتكون واجهة المستخدم من لوحة مفاتيح رقمية (تسمح للمستخدم بإدخال الأوامر أو المعاملات  أو اختيار أوضاع التشغيل) وشاشة LCD صغيرة (تعرض حالة النظام وقراءات الحساسات والتغذية  الراجعة للمستخدم).)

---

## 📄 الصفحة السابعة (Page 7)

### 1. نص السلايد الأصلي:

(مخطط صندوقي هندسي يوضح المكونات الداخلية لروبوت Derbot وكيفية ارتباطها  بالمتحكم الدقيق PIC Microcontroller):

- Ultrasound Ranging Module (Pulse, Echo)
- Bump Sensor Left / Bump Sensor Right
- Light Sensor Left / Light Sensor Rear / Light Sensor Right
- Ultrasound Servo

```asm
●Compass (Serial Data, Serial Clock, Serial
Extension Bus)
```

- PIC Microcontroller (Analog to Digital Converter)
- Power Regulation & Management (9V Alkaline, 5V, Ground symbol)
- Motor Drive Interface (9V, Pulse Width Modulation Stream x2)
- Motor Left / Motor Right 7

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Ultrasound Ranging Module | ألتراساوند رينجينغ موديول | وحدة قياس المسافة بالموجات فوق الصوتية (ترسل نبضة Pulse وتستقبل صدى Echo) |
| Analog to Digital Converter (ADC) | أنالوغ تو ديجيتال كونفيرتر | محول الإشارة التماثلية إلى رقمية (يحول الجهد المستمر إلى أرقام يفهمها المعالج) |
| Power Regulation & Management | باور ريجيوليشن آند مانجمنت | وحدة تنظيم وإدارة الطاقة (تخفض جهد البطارية من 9V إلى 5V ثابتة) |
| Pulse Width Modulation (PWM) | بالس ويدث موديوليشن | تعديل عرض النبضة (تقنية للتحكم في سرعةالمحركات عن طريق تقطيع الجهد) |
| Motor Drive Interface | موتور درايف إنترفيس | دائرة قيادة المحركات (وسيط إلكتروني يمد المحركات بالتيار العالي اللازم) |
| Serial Extension Bus | سيريال إكستنشن باص | ناقل التوسعة التسلسلي (خطوط اتصال مثل Serial Data و Serial Clock لربط ملحقات ذكية كالبوصلة) |

### 2. المصطلحات التقنية الجديدة (Vocabulary):

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور (من التفريغ الصوتي):
    1. في المحاضرة التمهيدية، شرح الدكتور المكونات الأساسية للهاردوير لأي نظام مدمج (Power Supply، Regulator، Analog/Digital I/O، Communication Protocols، وMotor Drivers). هذا السلايد يجمع كل ما ذكره الدكتور في مخطط حقيقي واحد!
    2. أيضاً أشار الدكتور إلى أهمية فهم الاتصال التسلسلي (Serial Communication) بين الشرائح كالبروتوكولات مثل I2C، وهنا نرى تطبيقها العملي في توصيل البوصلة (Compass) عبر خطين: خط البيانات (Serial Data) وخط الساعة (Serial Clock).
- التأسيس المفقود (شرح مسارات الإشارة في المخطط بالتفصيل):
    1. توزيع الطاقة الذكي (Power Regulation & Management):
        - البطارية تعطي 9 فولت (9V Alkaline).
        - لماذا لم نوصل الـ 9V مباشرة بالمعالج؟ لأن شريحة PIC Microcontroller تحترق إذا زاد الجهد عن 5V! لذا نستخدم منظم جهد (Voltage Regulator) يخفض الجهد إلى 5V ثابتة للمعالج والحساسات.
        - في المقابل، المحركات (Motor Left/Right) تحتاج قوة وجهد عالي، لذا أخذت خط 9V مباشرة من البطارية عبر دائرة وسيطة (Motor Drive Interface).
    2. لماذا تحتاج حساسات الضوء (Light Sensors) إلى Analog to Digital Converter (ADC)؟
        - مفاتيح التصادم (Bump Sensors) تعطي حالتين فقط: مضغوط (1) أو غير مضغوط (0) — وهذه إشارة رقمية (Digital).
        - أما حساس الضوء فيعطي قيماً متدرجة (ظلام دامس = 0.2V، إضاءة متوسطة = 2.5V، ضوء ساطع = 4.8V) — وهذه إشارة تماثلية (Analog). المعالج لا يفهم إلا الأصفار والآحاد، لذا تمر إشارات حساسات الضوء الثلاثة على وحدة الـ ADC داخل الـ PIC لتحويلها إلى أرقام.
    3. كيف تعمل البوصلة (Compass)؟
        - تتواصل مع المعالج عبر بروتوكول تسلسلي (I2C Bus) مكون من سلكين: Serial Data (SDA) لنقل البتات، و Serial Clock (SCL) لتنظيم توقيت النقل، ويمكن ربط أجهزة إضافية على نفس الخطين (Serial Extension Bus).
    4. كيف تتحكم شريحة المعالج في سرعة المحركات؟
        - المعالج لا يستطيع إخراج جهد متغير (مثلاً 3.5V) مباشرة؛ بل يخرج نبضات سريعة جداً (PWM Stream x2 — خط للمحرك الأيسر وخط للأيمن). إذا كانت النبضة طويلة يدور المحرك بسرعة، وإذا كانت قصيرة يدور ببطء!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (عزل نطاقات الطاقة - Power Domain Isolation): في مساقات تصميم الأنظمة المدمجة في MIT، يُعد هذا المخطط درساً نموذجياً في فصل دوائر القدرة عن دوائر المنطق:
    1. لاحظي أن Motor Drive Interface (تُسمى عملياً H-Bridge مثل شريحة L293D) تفصل بين إشارة التحكم الضعيفة القادمة من الـ PIC (بجهد 5V وتيار لا يتجاوز 25 ملي أمبير) وبين تيار المحركات العالي (9V وتيار قد يصل لـ 1 أمبير). بدون هذه الدائرة الوسيطة، ستحترق أرجل المعالج فوراً.
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك اتجاه الأسهم في المخطط (مهم جداً لفهم التفاعل):
        - سهم داخل للمعالج (<--): مدخلات/حساسات (Bump Sensors, Light Sensors, Echo).
        - سهم خارج من المعالج (-->): مخرجات/أوامر (Pulse, Ultrasound Servo, PWM Stream x2).
        - سهم مزدوج (<-->): اتصال ثنائي الاتجاه (Serial Data للبوصلة) لأن المعالج يطلب القراءة والبوصلة ترد عليه.
    2. تريك قياس المسافة بالزمن (Pulse & Echo): في ستانفورد، يوضحون أن حساس الـ Ultrasound لا يرسل "رقم المسافة" للمعالج؛ بل يرسل المعالج نبضة بدء (Pulse)، فيطلق الحساس موجة صوتية ويرفع جهد خط الـ Echo إلى 5V. وبمجرد عودة الصدى، ينخفض جهد الـ Echo إلى 0V. يقوم المعالج باستخدام مؤقت داخلي (Timer) بحساب زمن بقاء الـ Echo مرتفعاً، ثم يحسب المسافة من معادلة الفيزياء: $\text{Distance}=\frac{\text{Time}\times \text{Speed\ of\ Sound\ (343\ m/s)}}{2}$ (نقسم على 2 لأن الصوت قطع المسافة ذهاباً وإياباً!)
    3. تريك الأمن السيبراني على الناقل التسلسلي (I2C Bus Sniffing & Injection - Oxford): بما أن Serial Extension Bus مكشوف على اللوحة لتوصيل ملحقات إضافية (Compass وغيرها)، فإن أي مهاجم يصل فيزيائياً إلى اللوحة يمكنه ربط أداة تحليل منطقي (Logic Analyzer) على سلكي Serial Data و Serial Clock وقراءة كل بيانات الحساسات أو حقن قراءات بوصلة مزيفة لتضليل مسار الروبوت!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: Why does the Derbot system require a Power Regulation & Management block between the 9V battery and the PIC Microcontroller, while the Motor Drive Interface receives 9V directly? (لماذا يتطلب نظام Derbot وحدة "تنظيم وإدارة الطاقة" بين بطارية الـ 9 فولت والمتحكم الدقيق PIC، بينما  تستقبل "واجهة قيادة المحركات" جهد 9 فولت مباشرة؟)
    - Answer: The PIC microcontroller operates at a regulated 5V logic level and would be permanently damaged by 9V. In contrast, the DC motors require higher voltage and current (9V) to generate sufficient mechanical torque, so they are powered directly from the battery via the motor drive interface, which safely isolates the high-power motor circuit from the sensitive microcontroller pins. (الحل: يعمل المتحكم الدقيق PIC عند مستوى جهد منطقي منظم قدره 5 فولت وسيتلف بشكل دائم  إذا تعرض لـ 9 فولت. في المقابل، تتطلب محركات التيار المستمر جهداً وتياراً أعلى (9 فولت)  لتوليد عزم دوران ميكانيكي كافٍ، لذا يتم تغذيتها مباشرة من البطارية عبر واجهة قيادة المحركات، التي تعزل دائرة المحركات عالية القدرة بأمان عن أرجل المتحكم الدقيق الحساسة.)
- Q2: Why are the three Light Sensors routed specifically to the Analog to Digital Converter (ADC) inside the PIC microcontroller, whereas the Bump Sensors are not? (لماذا يتم توجيه "حساسات الضوء" الثلاثة تحديداً إلى "محول الإشارة التماثلية إلى رقمية (ADC)" داخل  المتحكم الدقيق PIC، بينما لا يتم توجيه "مفاتيح التصادم" إليه؟)
    - Answer: Light sensors produce continuous analog voltage signals that vary smoothly depending on light intensity, which must be converted into binary numbers by the ADC for the processor to read. Bump sensors, however, are simple mechanical switches that output purely digital (ON/OFF or 1/0) signals. (الحل: تنتج حساسات الضوء إشارات جهد تماثلية مستمرة تتغير بسلاسة حسب شدة الإضاءة، ويجب  تحويلها إلى أرقام ثنائية بواسطة محول ADC ليتمكن المعالج من .قراءتها أما مفاتيح التصادم فهي مفاتيح ميكانيكية بسيطة تُخرج إشارات رقمية بحتة (تشغيل/إيقاف أو 1/0).)
- Q3: What is the function of the Pulse Width Modulation (PWM) Stream x2 signals sent from the microcontroller to the Motor Drive Interface? (ما هي وظيفة إشارتي "تعديل عرض النبضة (PWM)" المرسلتين من المتحكم الدقيق إلى "واجهة قيادة  )؟"المحركات
    - Answer: The two PWM streams allow the digital microcontroller to independently control the speed of the Left Motor and Right Motor by varying the duty cycle (width) of rapid digital pulses, enabling the robot to move forward, slow down, or steer smoothly. (الحل: تسمح إشارتا PWM للمتحكم الدقيق الرقمي بالتحكم بشكل مستقل في سرعة المحرك الأيسر  والمحرك الأيمن عن طريق تغيير عرض النبضات الرقمية السريعة، مما يمكّن الروبوت من التحرك للأمام أو الإبطاء أو الانعطاف بسلاسة.)

---

## 📄 الصفحة الثامنة (Page 8)

### 1. نص السلايد الأصلي:

Generic Block Diagram

(مخطط صندوقي عام يوضح بنية أي نظام مدمج):

- Input Variables → Signal Conditioning → Data Conversion → Embedded Computer (Software / Hardware) → Output Drive → Output Variables
- (أسهم ثنائية الاتجاه متصلة بالـ Embedded Computer):
    - للأعلى: (User Interface) (display, keypad etc.)
    - للأسفل: (Link to other Systems)
- (رسم توضيحي لشريحة صغيرة ذات 8 أرجل): PIC12F508/509 (VDD, GP5/OSC1/CLKIN, GP4/OSC2, GP3/MCLR/VPP, VSS, GP0/ICSPDAT, GP1/ICSPCLK, GP2/T0CKI)
- (التعريف الرسمي في أسفل السلايد):

An embedded system is a system whose principal function is not computational, but which is controlled by a computer embedded within it.

8

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Generic Block Diagram | جينيريك بلوك داياغرام | مخطط صندوقي عام (نموذج شامل ينطبق على أي نظام مدمج) |
| Input / Output Variables | إنبوت / أوتبوت فاريابلز | متغيرات الدخل والخرج (الكميات الفيزيائية من وإلى العالم الخارجي، مثل الحرارة أو حركة المحرك) |
| Signal Conditioning | سيغنال كونديشنينغ | تكييف الإشارة (تنظيف الإشارة وتكبيرها أو تصغيرها لتناسب الدائرة) |
| Data Conversion | داتا كونفيرجن | تحويل البيانات (تحويل الإشارة من تماثلية إلى رقمية ADC أو العكس DAC) |
| Output Drive | أوتبوت درايف | دائرة قيادة الخرج (تضخيم الإشارة الضعيفة لتشغيل أحمال كبيرة كالمحركات) |
| Principal Function | برينسيبال فانكشن | الوظيفة الرئيسية / الأساسية للنظام |
| Computational | كومبيوتيشنال | حوسبي / حسابي (عمليات معالجة البيانات والحسابات) |

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور (من التفريغ الصوتي):
    - في المحاضرة التمهيدية، شرح الدكتور هذا المفهوم بوضوح عندما قال إن أي نظام مدمج يتكون من: هاردوير وسوفتوير مدمج بداخله، وينظم عمليات المداخل والمخارج (Inputs & Outputs)، ويتعامل مع العالم الخارجي عبر الحساسات والمشغلات، وقد يتصل بـ أنظمة أخرى (Networking) أو بـ واجهة مستخدم (شاشة وأزرار).
    - هذا السلايد يعطي التعريف الرسمي والمعتمد في الامتحانات للنظام المدمج: "هو نظام وظيفته الرئيسية ليست حوسبية (ليست الحسابات)، ولكنه مُتحكَّم به بواسطة حاسوب مدمج بداخله".
- التأسيس المفقود (لماذا نحتاج المراحل الموجودة قبل وبعد الحاسوب المدمج؟):
    - الكثير من الطلاب يظنون أن الحساس يُوصل مباشرة بالمعالج! هذا السلايد يصحح هذا الخطأ ويوضح سلسلة معالجة الإشارة الكاملة:
        1. Input Variables (المتغيرات الفيزيائية): مثل درجة حرارة الغرفة أو صوت بشري. يلتقطها الحساس ويحولها لإشارة كهربائية ضعيفة جداً أو مليئة بالتشويش.
        2. Signal Conditioning (تكييف الإشارة): هذه مرحلة إلكترونية (تُستخدم فيها مكبرات العمليات Op-Amps والمرشحات Filters). وظيفتها:
            - التكبير (Amplification): إذا كانت إشارة الحساس ضعيفة جداً (بالملي فولت) نكبرها لتصل إلى نطاق 0V - 5V.
            - التنقية (Filtering): إزالة الضوضاء والتشويش الكهربائي (Noise).
            - الحماية (Protection): قص أي جهد زائد عن 5V حتى لا يحترق المعالج.
        3. Data Conversion (تحويل البيانات): تحويل الإشارة المكيّفة من إشارة تماثلية مستمرة (Analog) إلى أرقام ثنائية (Digital) عبر الـ ADC لكي يفهمها المعالج.
        4. Embedded Computer (الحاسوب المدمج): يتكون من Hardware (المعالج والذاكرة) و Software (البرنامج الذي يتخذ القرار).
        5. Output Drive (قيادة الخرج): المعالج يخرج إشارة ضعيفة جداً (تيار لا يكفي حتى لتشغيل محرك صغير). لذا نمررها على مرحلة Output Drive (مثل الترانزستورات، الريليه Relay، أو H-Bridge) لتضخيم القدرة وتشغيل Output Variables (الماتور، السخان، الصمام).
        6. الروابط الإضافية (الأسهم الرأسية):
            - User Interface: للتفاعل مع الإنسان (شاشة LCD، أزرار Keypad، لمبات LED).
            - Link to other Systems: للتواصل مع أنظمة أو شبكات أخرى (مثل CAN Bus، Wi-Fi، UART).

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (رحلة الإشارة من الفيزياء إلى الكود والعكس):

في MIT (مساق 6.002 / 6.08)، يُلخصون هذا المخطط في قاعدة ذهبية: "العالم الحقيقي تماثلي (Analog) وعالي القدرة، بينما المعالج رقمي (Digital) ومنخفض القدرة".

- لذلك، Signal Conditioning + Data Conversion هما الجسر الذي ينقل المعلومة من "العالم الفيزيائي" إلى "عالم المعالج".
    - و Output Drive هو الجسر العكسي الذي ينقل قرار المعالج من "العالم الرقمي" ليؤثر في "العالم الفيزيائي".
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك الشريحة المرسومة في الزاوية (PIC12F508/509):

لماذا وضع المؤلف صورة شريحة الـ PIC12F508 ذات الـ 8 أرجل بجانب المخطط الضخم؟ ليقول لك: "لا تنخدع بكثرة الصناديق في المخطط! في الأنظمة الصغيرة، كل هذه المراحل (المعالج + الذاكرة + جزء من تكييف الإشارة والمؤقتات) مدمجة بالكامل داخل هذه الشريحة الصغيرة التي بحجم حبة العدس!"

2. تريك الأمان السيبراني في Signal Conditioning (Hardware Fault Injection - Oxford):

في مختبرات أمن الهاردوير بجامعة أكسفورد، يوضحون أن إهمال مرحلة Signal Conditioning أو Data Conversion يفتح باباً لهجمات فيزيائية خطيرة تُسمى Fault Injection Attacks. مثلاً، إذا استطاع مهاجم حقن نبضة جهد سريعة جداً أو تشويش كهرومغناطيسي على خط الإدخال غير المحمي، قد يجبر الـ ADC على قراءة قيم خاطئة تماماً أو يتسبب في قفز المعالج عن تعليمة فحص كلمة المرور (Instruction Skip)!

3. تريك التعريف في الامتحانات:

إذا جاءكِ سؤال صح أو خطأ: "An embedded system is a system whose principal function is computational." → خطأ (False)! الكلمة المفتاحية هي NOT computational (وظيفته الأساسية ليست حوسبية).

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: Write the formal definition of an "Embedded System" as stated on Page 8.

(اكتب التعريف الرسمي لـ "النظام المدمج" كما ورد في الصفحة 8.)

- Answer: An embedded system is a system whose principal function is not computational, but which is controlled by a computer embedded within it.

(الحل: النظام المدمج هو نظام وظيفته الرئيسية ليست حوسبية (حسابية)، ولكنه مُتحكَّم به بواسطة حاسوب مدمج بداخله.)

- Q2: Why are the Signal Conditioning and Data Conversion stages necessary between the Input Variables (sensors) and the Embedded Computer?

(لماذا تُعد مرحلتا "تكييف الإشارة" و"تحويل البيانات" ضروريتين بين "متغيرات الدخل" (الحساسات) و"الحاسوب المدمج"؟)

- Answer: Sensors often produce weak, noisy, or high-voltage analog signals. Signal Conditioning amplifies, filters noise, and scales these signals to safe voltage levels, while Data Conversion (ADC) translates the continuous analog signals into discrete binary numbers that the digital processor can understand.

(الحل: غالباً ما تنتج الحساسات إشارات تماثلية ضعيفة أو مليئة بالتشويش أو ذات جهد غير مناسب. تقوم مرحلة "تكييف الإشارة" بتكبير هذه الإشارات وتنقية الضوضاء وضبطها لمستويات جهد آمنة، بينما تقوم مرحلة "تحويل البيانات (ADC)" بترجمة الإشارات التماثلية المستمرة إلى أرقام ثنائية يفهمها المعالج الرقمي.)

- Q3: What is the role of the Output Drive block in the Generic Block Diagram?

(ما هو دور كتلة "قيادة الخرج (Output Drive)" في المخطط الصندوقي العام؟)

- Answer: The embedded computer outputs low-voltage, low-current digital control signals that cannot directly power heavy physical loads. The Output Drive stage (using transistors, relays, or motor drivers) amplifies these weak control signals to provide sufficient voltage and current to actuate external devices like motors, heaters, or valves.

(الحل: يُخرج الحاسوب المدمج إشارات تحكم رقمية ذات جهد وتيار منخفضين لا تستطيع تشغيل الأحمال الفيزيائية الكبيرة مباشرة. تقوم مرحلة "قيادة الخرج" (باستخدام الترانزستورات أو المرحلات أو مشغلات المحركات) بتضخيم إشارات التحكم الضعيفة هذه لتوفير الجهد والتيار الكافيين لتشغيل الأجهزة الخارجية مثل المحركات أو السخانات أو الصمامات.)

---

## 📄 الصفحة التاسعة (Page 9)

### 1. نص السلايد الأصلي:

The Embedded System - What Disciplines does it Involve?

(مخطط مركزي يوضح التخصصات التسعة المتداخلة مع الأنظمة المدمجة - Embedded Systems):

- Digital Electronics (الإلكترونيات الرقمية)
- Integrated Circuit Design (تصميم الدوائر المتكاملة)
- Computer Architecture (معمارية الحاسوب)
- Software Engineering (هندسة البرمجيات)
- Data Communications (اتصالات البيانات والشبكات)
- Control Engineering (هندسة التحكم)
- Electric Motors & Actuators (المحركات الكهربائية والمشغلات)
- Sensors and Measurements (الحساسات والقياسات)
- Analogue Electronics (الإلكترونيات التماثلية)

9

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Disciplines | ديسيبلينز | تخصصات / مجالات علمية وهندسية |
| Involve | إنفولف | يتضمن / يشمل / يتداخل مع |
| Integrated Circuit (IC) Design | إنتغريتيد سيركيت ديزاين | تصميم الدوائر المتكاملة (تصميم الرقائق والشرائح الإلكترونية من الداخل) |
| Computer Architecture | كمبيوتر آركيتكتشر | معمارية الحاسوب (كيف تُبنى وحدة المعالجة والذاكرة والنواقل من الداخل) |
| Data Communications | داتا كوميونيكيشنز | اتصالات البيانات (بروتوكولات نقل المعلومات بين الأجهزة والشبكات) |
| Control Engineering | كنترول إنجينيرينغ | هندسة التحكم (علم التحكم الآلي بالأنظمة وضبط استقرارها وسرعتها) |
| Analogue Electronics | أنالوغ إلكترونيكس | الإلكترونيات التماثلية (التعامل مع الإشارات المستمرة كالجهد والتيار والمكبرات) |

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور (من التفريغ الصوتي):
    - الدكتور أشار بوضوح في محاضرته إلى تداخل هذه العلوم:
        1. تحدث عن هندسة التحكم (Control Engineering) وذكر أنه يدرّسها لطلاب الهندسة الكهربائية، وكيف أن البرنامج (السوفتوير) يجعل المهندس قادراً على التحكم في أي شيء.
        2. تحدث عن معمارية الحاسوب (Computer Architecture) و الميكروبروسيسور وضرورة فهم البنية الداخلية (Architecture) لكيفية تفاعل السوفتوير مع الهاردوير.
        3. شدد على اتصالات البيانات (Data Communications) لأن أغلب الاختراقات لطلاب الأمن السيبراني تأتي من الشبكات وبروتوكولات الربط بين الأجهزة (Serial, I2C, RS232, RS485).
- التأسيس المفقود (لماذا تتجمع كل هذه التخصصات التسعة في مكان واحد؟):
    - الأنظمة المدمجة تُسمى هندسياً Multidisciplinary Field (مجال متعدد التخصصات) لأنها تقع في نقطة التقاء الهاردوير (الأجزاء المادية) مع السوفتوير (الأكواد) مع العالم الفيزيائي:
        - جانب الإلكترونيات والفيزياء (يسار وأسفل الرسم): نحتاج Analogue Electronics و Sensors and Measurements لقراءة الإشارات من العالم الحقيقي وتكييفها، ونحتاج Electric Motors & Actuators و Control Engineering لتحريك الآلات بدقة دون اهتزاز أو خطأ.
        - جانب الحوسبة والبرمجة (أعلى ويمين الرسم): نحتاج Digital Electronics و Integrated Circuit Design و Computer Architecture لفهم الشريحة نفسها (PIC) وكيف تنفذ الأوامر وتخزن البيانات في الذاكرة، ونحتاج Software Engineering لكتابة كود منظم وخالٍ من الأخطاء.
        - جانب الربط والتواصل: نحتاج Data Communications لربط النظام المدمج مع أنظمة أخرى أو مع الإنترنت (IoT).

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (مهندس "النظام الكامل" - Full-Stack Hardware/Software Engineer):

في MIT، يُطلقون على هذا المخطط اسم "The T-Shaped Engineer Model". لا يُطلب منك أن تكون خبيراً عبقرياً في جميع التخصصات التسعة بنفس الدرجة؛ بل يجب أن تمتلك عمقاً قوياً في تخصصك الأساسي (مثلاً: البرمجة والأمن السيبراني)، مع امتلاك معرفة أفقية صلبة بباقي التخصصات الثمانية حتى تستطيع قراءة مخطط الدائرة (Schematic) وفهم لغة مهندس الكهرباء ومهندس التحكم.

- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك الفجوة الأمنية بين التخصصات (The Interdisciplinary Security Gap - Stanford & Harvard):

في أبحاث الأمن السيبراني في ستانفورد، اكتشفوا أن أخطر الثغرات الأمنية تحدث عند حدود التقاء هذه التخصصات!

- لماذا؟ لأن مبرمج السوفتوير (Software Engineering) يفترض أن الإشارة القادمة من الحساس (Sensors & Analogue Electronics) نظيفة وآمنة، بينما مهندس الإلكترونيات لا يهتم بالتشفير أو حماية الذاكرة! المهاجم يستغل هذه الفجوة؛ فيدخل من الجانب الفيزيائي/التماثلي (مثلاً حقن تشويش كهرومغناطيسي على خط الحساس) ليُحدث خللاً في الجانب البرمجي (يتجاوز فحص الصلاحيات في الكود)!
    2. تريك التمييز بين Analogue و Digital في الكلمة الإنجليزية:

لاحظي في السلايد كُتبت كلمة Analogue بالتهجئة البريطانية (لأن مؤلف الكتاب Tim Wilmshurst بريطاني من جامعة ديربي)، بينما في الكتب الأمريكية (مثل MIT و Stanford) تُكتب Analog. كلاهما صحيح تماماً.

3. تريك Control Engineering في الأنظمة المدمجة (Closed-Loop Control):

في هندسة التحكم، المايكروكنترولر هو العقل الذي ينفذ حلقة التغذية الراجعة (Feedback Loop): يقرأ الحساس (Sensors) ← يحسب الخطأ (Software/Architecture) ← يصحح حركة الماتور (Actuators) آلاف المرات في الثانية لضمان ثبات النظام (مثل توازن طائرة الدرون أو تثبيت سرعة السيارة).

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: Why is Embedded Systems considered a multidisciplinary engineering field? List at least five disciplines involved.

(لماذا يُعتبر مجال الأنظمة المدمجة مجالاً هندسياً متعدد التخصصات؟ اذكر خمسة تخصصات على الأقل تدخل فيه.)

- Answer: Because designing an embedded system requires integrating hardware, software, and physical-world interfaces into a single cohesive product. Five key disciplines involved are: Computer Architecture, Software Engineering, Digital Electronics, Analogue Electronics, and Sensors and Measurements (along with Control Engineering, Data Communications, IC Design, and Electric Motors & Actuators).

(الحل: لأن تصميم نظام مدمج يتطلب دمج الهاردوير والسوفتوير وواجهات العالم الفيزيائي في منتج واحد متماسك. خمسة تخصصات رئيسية تدخل فيه هي: معمارية الحاسوب، هندسة البرمجيات، الإلكترونيات الرقمية، الإلكترونيات التماثلية، والحساسات والقياسات (بالإضافة إلى هندسة التحكم، اتصالات البيانات، تصميم الدوائر المتكاملة، والمحركات الكهربائية والمشغلات).)

- Q2: Explain how Analogue Electronics and Digital Electronics work together inside an embedded system.

(اشرح كيف تعمل "الإلكترونيات التماثلية" و"الإلكترونيات الرقمية" معاً داخل النظام المدمج.)

- Answer: Analogue Electronics interfaces with the physical world by capturing, amplifying, and filtering continuous signals from sensors (like temperature or light). Digital Electronics (including the microcontroller core) processes these signals once converted into binary form, executes logic instructions, and generates digital control outputs.

(الحل: تتفاعل "الإلكترونيات التماثلية" مع العالم الفيزيائي من خلال التقاط الإشارات المستمرة القادمة من الحساسات (مثل الحرارة أو الضوء) وتكبيرها وتنقيتها. بينما تقوم "الإلكترونيات الرقمية" (بما في ذلك نواة المتحكم الدقيق) بمعالجة هذه الإشارات بمجرد تحويلها إلى صيغة ثنائية، وتنفيذ التعليمات المنطقية، وتوليد مخرجات تحكم رقمية.)

- Q3: From a Cybersecurity perspective, why is understanding multiple disciplines (beyond just Software Engineering) vital when securing an embedded device?

(من منظور الأمن السيبراني، لماذا يُعد فهم تخصصات متعددة (تتجاوز مجرد هندسة البرمجيات) أمراً حيوياً عند تأمين جهاز مدمج؟)

- Answer: Attackers often exploit vulnerabilities at the intersection of disciplines—such as using physical/analogue fault injection on sensors, sniffing data communications buses (like I2C or CAN), or exploiting hardware architecture flaws—which pure software-level defenses cannot detect or stop alone.

(الحل: غالباً ما يستغل المهاجمون الثغرات الموجودة عند تقاطع التخصصات—مثل استخدام حقن الأعطال الفيزيائية/التماثلية على الحساسات، أو التنصت على نواقل اتصالات البيانات (مثل I2C أو CAN)، أو استغلال عيوب معمارية الهاردوير—وهي هجمات لا تستطيع الدفاعات البرمجية البحتة اكتشافها أو إيقافها بمفردها.)

---

## 📄 الصفحة العاشرة (Page 10)

### 1. نص السلايد الأصلي:

**What can the Computer Actually Do?**

- A computer “executes” instructions in its (ALU).
- Running through a series of instructions called a program.
- The ALU in turn forms part of the (CPU).
- (A) is the “Accumulator”, a digital register where the computations actually occur.
- (M) is a location in memory.
- A typical 8-bit ALU can do the list shown below. 10

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Executes | إكسكيوتس | ينفذ (عملية تنفيذ الأمر البرمجي داخل المعالج) |
| Instructions | إنستركشنز | تعليمات برمجية (الأوامر الأولية بلغة الآلة التي يفهمها المعالج) |
| ALU (Arithmetic Logic Unit) | إيه إل يو (أريثماتيك لوجيك يونت) | وحدة الحساب والمنطق (الجزء المسؤول عنالجمع والطرح والعمليات المنطقية داخل المعالج) |
| CPU (Central Processing Unit) | سي بي يو (سينترال بروسيسينغ يونت) | وحدة المعالجة المركزية (عقل الحاسوب الكامل) |
| Accumulator (A) | أكيوميوليتور | المراكم (مسجل رقمي خاص داخل المعالج توضع فيه البيانات لإجراء الحسابات وتُحفظ فيه النتيجة) |
| Digital Register | ديجيتال ريجيستر | مسجّل رقمي (خلية ذاكرة سريعة جداً وصغيرة تقع داخل المعالج نفسه لتخزين البتات مؤقتاً) |
| Memory Location (M) | ميموري لوكيشن | موقع في الذاكرة (عنوان في الذاكرة RAM تُخزن فيه البيانات) |

### 2. المصطلحات التقنية الجديدة (Vocabulary):

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور (من التفريغ الصوتي):
    1. في المحاضرة التمهيدية، أشار الدكتور إلى هذا الجزء قائلاً: "أخذناه قبل هيك في مادة الميكروبروسيسور... في عندنا ALU وهي عقل الميكرو، وفي عندنا ريسترات، وبتتم عملية  Fetch و Execution (جلب وتنفيذ التعليمات)".
    2. بما أن الدكتور مر عليها بسرعة باعتبار أنها دُرست سابقاً لطلاب السيبراني، سأفصلها لكِ هنا من الصفر وببساطة تامة لتتأسسي فيها بقوة!
- التأسيس المفقود (كيف يعمل المعالج من الداخل ببساطة؟):
    1. الهرم التنظيمي داخل المعالج:
        - الكيان الأكبر هو CPU (وحدة المعالجة المركزية).
        - بداخل الـ CPU يوجد جزآن رئيسيان: وحدة التحكم (Control Unit - CU) التي تقرأ الأوامر وتنظم العمل، ووحدة الحساب والمنطق (ALU) التي تقوم بالعمليات الحسابية والمنطقية فعلياً.
    2. ما هو البرنامج (Program)؟
        - مهما كان البرنامج ضخماً (مثل نظام توجيه صاروخ أو برنامج غسالة)، المعالج لا يراه إلا كـ سلسلة من التعليمات البسيطة جداً (Instructions) ينفذها واحدة تلو الأخرى بسرعة هائلة.
    3. لماذا نحتاج مسجل المراكم (Accumulator - A)؟
        - تخيلي أن الـ ALU آلة حاسبة لا تحتوي على أزرار أرقام! لكي تجمع رقمين (مثلاً رقم مخزن في الذاكرة M ورقم آخر)، يجب أولاً وضع الرقم الأول في "كفة الميزان" الخاصة بالمعالج، وهذه الكفة تُسمى المراكم (Accumulator) ويرمز لها بالرمز A (وفي متحكمات PIC تُسمى W - Working Register كما سنرى لاحقاً).
        - تقوم الـ ALU بأخذ القيمة الموجودة في A، وتجري عليها العملية مع القيمة الموجودة في الذاكرة M، ثم تضع النتيجة النهائية مرة أخرى فوق القيمة القديمة داخل A (أي تتراكم النتائج فيه، ومن هنا جاء اسم Accumulator!).
    4. ماذا يعني 8-bit ALU؟
        - معناه أن "كفة الميزان" (Accumulator) وعرض البيانات التي تستطيع الـ ALU معالجتها في الضربة الواحدة هو 8 بت (1 بايت) فقط (أي أرقام تتراوح قيمتها من 0 إلى 255 في النظام العشري بدون إشارة).

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT (مساق 6.004 Computation Structures) - مبدأ التجريد (Abstraction): في MIT، يبدأون هذا الدرس بسؤال فلسفي وهندسي عميق: "كيف يمكن لقطعة سيليكون صماء لا تعرف سوى الجمع والطرح والإزاحة لـ 8 بتات أن تقود سيارة ذاتية القيادة أو تشغل "طائرة؟
    1. الإجابة: السر يكمن في التجريد (Abstraction) والسرعة (Speed). الـ ALU نفسها "غبية" جداً ولا تفهم إلا عمليات بدائية (سنراها في الصفحة 11)، لكن عندما نربط ملايين من هذه العمليات البسيطة بتسلسل منطقي (Program) وننفذها بسرعة ملايين المرات في الثانية، ينشأ الذكاء والتحكم المعقد!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك التسمية بين كتب المعمارية ومتحكمات PIC (مهم جداً للامتحانات): في الكتب العامة (وهنا في السلايد 10)، يُسمى مسجل الحساب الرئيسي Accumulator (A). لكن عندما ندخل في معمارية PIC تحديداً (كما في الصفحة 23 لاحقاً)، ستجدين أن شركة Microchip سمته W Register (Working Register)! هو نفس المفهوم ونفس الوظيفة بالضبط، فقط اختلاف تسمية بين المدارس الهندسية.
    2. تريك التدمير الذاتي للبيانات في المراكم (Destructive Overwrite): عندما تنفذ الـ ALU عملية مثل A = A + M، فإن النتيجة الجديدة تُكتب فوق القيمة القديمة الموجودة في A فتمسحها! لذلك، إذا احتاج المبرمج لقيمة A القديمة لاحقاً، يجب أن ينسخها إلى موقع في الذاكرة M قبل إجراء العملية.
    3. تريك الأمن السيبراني (Side-Channel Power Analysis - Stanford & Harvard): في مختبرات أمن الهاردوير، يراقب المخترقون استهلاك الطاقة اللحظي للـ ALU أثناء تنفيذها للتعليمات! لأن إجراء عملية ضرب أو جمع معقدة في الـ ALU يستهلك تياراً كهربائياً مختلفاً بمقدار ضئيل جداً عن عملية بسيطة، ومن خلال قياس هذا التغير الدقيق (Differential Power Analysis)، يمكن استنتاج مفاتيح التشفير المخزنة داخل المعالج!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: Define the terms ALU, CPU, Program, and Accumulator (A) and explain how they relate to each other. (عرّف المصطلحات التالية: ALU، CPU، Program، و Accumulator (A)، واشرح كيف ترتبط  ببعضها البعض.)
    - Answer:
        - Program: A sequence of basic instructions executed step-by-step by the computer.
        - CPU (Central Processing Unit): The main brain of the computer that fetches, decodes, and executes programs.
        - ALU (Arithmetic Logic Unit): A core subunit inside the CPU that actually performs mathematical and logical calculations on instructions.
        - Accumulator (A): A special digital register inside the CPU where data is held for the ALU to process and where the resulting computation is stored. (الحل: البرنامج (Program): سلسلة من التعليمات الأساسية التي ينفذها الحاسوب خطوة  بخطوة. وحدة المعالجة المركزية (CPU): العقل الرئيسي للحاسوب الذي يجلب البرامج  ويفك تشفيرها .وينفذها وحدة الحساب والمنطق (ALU): وحدة فرعية أساسية داخل الـ CPU تقوم فعلياً بإجراء العمليات الحسابية والمنطقية على .التعليمات المراكم (A): مسجّل رقمي خاص داخل الـ CPU تُحفظ فيه البيانات لتعالجها الـ ALU وتُخزن فيه نتيجة العملية الحسابية.)
- Q2: What does the symbol (M) represent in the context of ALU operations, and what is the data width of the typical ALU described on Page 10? (ماذا يمثل الرمز (M) في سياق عمليات الـ ALU، وما هو عرض البيانات لوحدة الـ ALU النموذجية  الموصوفة في الصفحة 10)؟
    - Answer: (M) represents a specific location in memory (such as RAM) where data is stored or retrieved. The typical ALU described is an 8-bit ALU, meaning it processes data in chunks of 8 bits (1 byte) at a time. (الحل: يمثل الرمز (M) موقعاً محدداً في الذاكرة (مثل RAM) حيث تُخزن البيانات أو تُسترجع منه.  ووحدة الـ ALU النموذجية الموصوفة هي وحدة بحجم 8 بت (8-bit ALU،) مما يعني أنها تعالج البيانات في حزم مكونة من 8 بتات (1 بايت) في المرة الواحدة.)

---

## 📄 الصفحة الحادية عشرة (Page 11)

### 1. نص السلايد الأصلي:

**What can the Computer Actually Do?**

- Increment A $\rightarrow$ A = A plus 1
- Decrement A $\rightarrow$ A = A - 1
- Add A to M $\rightarrow$ A = A plus M
- Subtract M from A $\rightarrow$ A = A - M
- AND A with M $\rightarrow$ A = A . M
- OR A with M $\rightarrow$ A = A + M
- Exclusive OR A with M $\rightarrow$ A = A ⊕ M
- Shift A left $\rightarrow$ A = 2A
- Shift A right $\rightarrow$ A = A/2
- Rotate A left $\rightarrow$ (رسم 8 مربعات مع سهم يلف من أقصى اليسار ليدخل في أقصى اليمين)
- Rotate A right $\rightarrow$ (رسم 8 مربعات مع سهم يلف من أقصى اليمين ليدخل في أقصى اليسار)
- Complement A $\rightarrow$ A = NOT A
- Clear A $\rightarrow$ A = 0 11

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Increment | إنكريمنت | زيادة بمقدار واحد (+1) |
| Decrement | ديكريمنت | إنقاص بمقدار واحد (-1) |
| Exclusive OR (XOR) | إكسكلوسيف أور | بوابة "أو الحصرية" المنطقية (تعطي 1 فقط إذا اختلف البتّان، و 0 إذا تشابها) |
| Shift Left / Right | شيفت ليفت / رايت | إزاحة البتات لليسار (تضرب الرقم في 2) أولليمين (تقسم الرقم على 2) |
| Rotate Left / Right | روتيت ليفت / رايت | تدوير البتات لليسار أو لليمين (البت الذي يخرج من طرف يعود ليدخل من الطرف الآخر) |
| Complement | كومبليمنت | المتمم المنطقي / العكس (تحويل كل 0 إلى 1 وكل 1 إلى 0 - عملية NOT) |
| Clear | كلير | تصفير المسجل (جعل جميع البتات فيه تساوي صفراً 0) |

### 2. المصطلحات التقنية الجديدة (Vocabulary):

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور (من التفريغ الصوتي):
    1. في المحاضرة، مر الدكتور على تفاصيل عمل الـ ALU باعتبارها دُرست في مساق الميكروبروسيسور. بما أنكِ لم تأخذيها من قبل، سأشرح لكِ هذه العمليات الـ 13 بالكامل لأنها أساس البرمجة منخفضة المستوى (Assembly & Embedded C)!
- التأسيس المفقود (تصنيف العمليات الـ 13 إلى 3 مجموعات سهلة الحفظ والفهم): كل ما تفعله أي وحدة حساب ومنطق (ALU) في العالم ينقسم إلى 3 عائلات فقط:المجموعة الأولى: العمليات الحسابية (Arithmetic Operations)
    1. Increment A (A = A + 1): تزيد قيمة المراكم بـ 1 (مفيدة جداً للعدادات Counters والحلقات التكرارية).
    2. Decrement A (A = A - 1): تنقص قيمة المراكم بـ 1.
    3. Add A to M (A = A + M): تجمع الرقم في المراكم مع الرقم في الذاكرة M وتضع الناتج في A.
    4. Subtract M from A (A = A - M): تطرح قيمة الذاكرة M من قيمة المراكم A.
    5. Clear A (A = 0): تمسح محتوى A وتجعله صفراً (00000000).
- المجموعة الثانية: العمليات المنطقية (Logical Operations - تُنفذ بت مقابل بت Bitwise)
    1. AND A with M (A = A . M): تعطي 1 فقط إذا كان كلا البتّين 1. تُستخدم في الأنظمة المدمجة لإطفاء بتات معينة (Bit Masking / Clearing) (مثلاً لإطفاء لمبة LED متصلة بالرجل رقم 3 دون المساس بباقي الأرجل).
    2. OR A with M (A = A + M): تعطي 1 إذا كان أحد البتّين على الأقل 1. تُستخدم لتشغيل بتات معينة (Bit Setting) (مثلاً تشغيل لمبة LED معينة).
    3. Exclusive OR A with M (A = A ⊕ M): تعطي 1 إذا اختلف البتّان. تُستخدم لعكس حالة بت معين (Bit Toggling) (مثل وميض لمبة الفلاشر في السيارة: إذا كانت مطفأة تشغلها، وإذا كانت مضاءة تطفئها).
    4. Complement A (A = NOT A): تعكس جميع البتات الـ 8 دفعة واحدة (0 يصبح 1، و 1 يصبح 0).
- المجموعة الثالثة: عمليات الإزاحة والتدوير (Shift & Rotate Operations)
    1. Shift A left (A = 2A): تحرك كل البتات خطوة واحدة لليسار، وتدخل 0 من أقصى اليمين. رياضياً، تحريك أي رقم ثنائي خانة لليسار يضربه في 2!
        - مثال: 00000101 (تساوي 5) $\leftarrow$ بعد Shift Left تصبح 00001010 (تساوي 10).
    2. Shift A right (A = A/2): تحرك كل البتات خطوة واحدة لليمين، وتدخل 0 من أقصى اليسار. رياضياً، تقسم الرقم على 2 (قسمة صحيحة)!
        - مثال: 00001100 (تساوي 12) $\leftarrow$ بعد Shift Right تصبح 00000110 (تساوي 6).
    3. Rotate A left و Rotate A right: تشبه الإزاحة، لكن البت الذي يخرج من الطرف لا يضيع؛ بل يلف عبر سلك دائري ليدخل من الطرف المقابل (كما يوضح السهم الدائري في الرسم). مفيدة جداً في فحص البتات واحداً تلو الآخر أو إرسال البيانات تسلسلياً (Serial Transmission).

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (لماذا لا توجد عملية ضرب Multiply أو قسمة Divide في القائمة؟): في مساقات معمارية الحاسوب في MIT (6.004) و Stanford (CS107E)، يسلطون الضوء على غياب الضرب والقسمة في الـ 8-bit ALU البسيطة!
    1. السبب الهندسي: بناء دائرة إلكترونية للضرب أو القسمة يتطلب آلاف الترانزستورات الإضافية ويستهلك طاقة ومساحة كبيرة على الشريحة.
    2. الحل البرمجي الذكي: المعالج ينفذ الضرب والقسمة باستخدام الجمع المتكرر أو الإزاحة (Shift Left و Shift Right)! مثلاً، لضرب رقم A في 4، ينفذ المعالج تعليمة Shift A left مرتين فقط في دورتي ساعة (2 Clock Cycles)!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك علامة + والنقطة . في السلايد (مهم جداً للامتحانات حتى لا تخلطي بينهما!):
        - في السلايد: Add A to M كُتبت بالكلمات A = A plus M (جمع حسابي: 1 + 1 = 2 أي 10 بالثنائي).
        - بينما OR A with M كُتبت بالرمز A = A + M (جمع منطقي: 1 OR 1 = 1)!
        - و AND A with M كُتبت بالنقطة A = A . M (ضرب منطقي). انتبهي لهذا الفرق الدقيق في الرموز عند حل أسئلة الامتحان!
    2. تريك القسمة على 2 للأرقام الفردية في Shift A right:
        - إذا كان الرقم في المراكم فردياً، مثل 7 (00000111)، ونفذنا Shift A right، فإن البت الذي في أقصى اليمين (1) يُطرد خارج المسجل ويضيع (غالباً يذهب إلى علم الحمل Carry Flag)، ويصبح الرقم 00000011 أي 3 (وليس 3.5 لأن المعالج البسيط يتعامل مع أعداد صحيحة Integers فقط).
    3. تريك الأمن السيبراني (Constant-Time Cryptography & XOR - Harvard):
        - عملية Exclusive OR (XOR) هي حجر الأساس في التشفير الحديث (AES, One-Time Pad)، لأنها قابلة للعكس تماماً: إذا شفرتِ البيانات D بمفتاح K عبر C = D ⊕ K، يمكنك استرجاع البيانات الأصلية بنفس العملية تماماً: D = C ⊕ K! كما أنها تنفذ في زمن ثابت (Constant Time)، مما يحمي النظام المدمج من هجمات تحليل التوقيت (Timing Attacks).

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: Starting with the 8-bit Accumulator A = 00001100 (which equals 12 in decimal), find the binary and decimal result after executing each of the following independent ALU instructions: (بافتراض أن المراكم ذو الـ 8 بتات يبدأ بالقيمة A = 00001100 (التي تساوي 12 بالعشري)، أوجد الناتج  بالثنائي والعشري بعد تنفيذ كل تعليمة مستقلة من تعليمات الـ ALU التالية:)

```asm
○Decrement A
○Shift A left
○Shift A right
○Clear A
```

- Answer:
    1. Decrement A (A = A - 1): 00001011 (Decimal: 11).
        2. Shift A left (A = 2A): 00011000 (Decimal: 24).
        3. Shift A right (A = A / 2): 00000110 (Decimal: 6).
        4. Clear A (A = 0): 00000000 (Decimal: 0). (الحل: 1. إنقاص بمقدار 1 يعطي 2 ،11. إزاحة لليسار تضرب في 2 فتعطي 3 ،24.  إزاحة لليمين تقسم على 2 فتعطي 6، 4. تصفير يعطي 0.)
- Q2: Explain the difference between Shift A left and Rotate A left in an 8-bit ALU. (اشرح الفرق بين "إزاحة A لليسار" و"تدوير A لليسار" في وحدة حساب ومنطق ذات 8 بتات.)
    - Answer: In Shift A left, all bits move one position to the left, the leftmost bit (MSB) is shifted out of the register, and a 0 is inserted into the rightmost bit (LSB) (effectively multiplying the value by 2). In Rotate A left, all bits also move left, but the bit shifted out of the leftmost position wraps around and enters into the rightmost position so no bit is lost. (الحل: في "إزاحة A لليسار"، تتحرك جميع البتات خانة واحدة لليسار، ويُخرج البت الموجود في  أقصى اليسار خارج المسجل، ويتم إدخال 0 في الخانة التي في أقصى اليمين (مما يضاعف القيمة  ).فعلياً أما في تدوير" A ،"لليسار فتتحرك جميع البتات لليسار أيضاً، ولكن البت الذي يخرج من أقصى اليسار يلتف ليدخل في الخانة التي في أقصى اليمين بحيث لا يُفقد أي بت.)
- Q3: Which logical ALU operation is used to toggle (flip) specific bits without affecting others, and what is its symbol? (أي عملية منطقية في الـ ALU تُستخدم لعكس حالة بتات محددة دون التأثير على البتات الأخرى، وما هو  رمزها؟)
    - Answer: Exclusive OR (XOR), represented by the symbol ⊕ (A = A ⊕ M). XORing a bit with 1 flips its state, while XORing it with 0 leaves it unchanged. (الحل: عملية "أو الحصرية" (Exclusive OR - XOR)، ويُرمز لها بالرمز ⊕ (A = A ⊕ M).  إجراء عملية XOR لبت مع 1 يعكس حالته، بينما إجراؤها مع 0 يبقيه دون تغيير.)

---

## 📄 الصفحة الثانية عشرة (Page 12)

### 1. نص السلايد الأصلي:

**How Instruction Sets are Made: “CISC”**

- CPU has a set of instructions that it recognizes and responds to all programs.
- We want computers to execute code as fast as possible.
- This leads to CISC (Complex Instruction Set Computer).
- A CISC has many instructions, but sophisticated.
- Simple ones can be expressed in a short instruction code, say one byte of data, and execute quickly.
- Complex ones need several bytes, and take a long time. 12

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Instruction Set | إنستركشن سيت | مجموعة التعليمات (قائمة الأوامر الأساسية التي يفهمها المعالج وينفذها) |
| CISC | سيسك | اختصار Complex Instruction Set Computer (حاسوب ذو مجموعة تعليماتمعقدة) |
| Sophisticated | سوفيستيكيتيد | متطورة / معقدة التركيب (تعليمة واحدة تؤدي عدة خطوات معقدة دفعة واحدة) |
| Instruction Code | إنستركشن كود | شيفرة التعليمة (التمثيل الثنائي للأمر البرمجي في الذاكرة) |
| Byte | بايت | وحدة قياس بيانات تساوي 8 بتات (8 bits) |

### 2. المصطلحات التقنية الجديدة (Vocabulary):

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور (من التفريغ الصوتي):
    - في التسجيل الصوتي، ذكر الدكتور مصطلح RISC (Reduced Instruction Set Computer) باعتباره مستخدماً في الأنظمة المتوسطة والمتقدمة (Medium Scale)، ووعد بأن نشرح الفرق بينه وبين النوع الآخر (الذي هو CISC في هذا السلايد). وبما أن هذه الجزئية من صميم معمارية الحاسوب (Computer Architecture) التي أخذها طلاب السيبراني سابقاً، سأؤسسكِ فيها من البداية!
- التأسيس المفقود (ما هي قصة CISC ولماذا ظهرت؟):
    - ما هو الـ Instruction Set (ISA)؟ هو القاموس أو "عقد العمل" بين المبرمج والهاردوير. هو مجموعة الأوامر المكتوبة بلغة الآلة (مثل الجمع، الطرح، النقل، المقارنة) التي صُممت دوائر المعالج لتفهمها وتنفذها.
    - فلسفة CISC (كيف فكر المهندسون قديماً؟):
        - في السبعينات، كانت الذاكرة (RAM) بطيئة جداً ومكلفة جداً، وكانت كتابة البرامج تتم بلغة التجميع (Assembly).
        - قال مصممو المعالجات (مثل شركة Intel في معالجات x86 و Motorola): بدلاً" من أن نجعل المبرمج يكتب 5 أوامر بسيطة لإنجاز مهمة (مثل: اجلب الرقم من الذاكرة،  اضربه، ثم خزّنه في ،)الذاكرة دعونا نصنع تعليمة واحدة معقدة (Sophisticated) تقوم بكل هذه الخطوات دفعة !"واحدة
        - النتيجة: أصبح لدى معالجات CISC قاموس ضخم من التعليمات (مئات الأوامر):
            - الأوامر البسيطة (مثل تصفير مسجل Clear) تُخزن في مساحة صغيرة (1 بايت مثلاً) وتُنفذ بسرعة.
            - الأوامر المعقدة (مثل نسخ كتلة كاملة من الذاكرة أو إجراء عملية ضرب معقدة) تحتاج إلى عدة بايتات (Several bytes) في الذاكرة لوصفها، وتستغرق وقتاً طويلاً (Long time) وعدة دورات ساعة (Clock Cycles) لتنفيذها.

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (مساق CS152 / 6.004 - معمارية الحاسوب): في جامعة ستانفورد (التي قاد فيها البروفيسور John Hennessy ثورة معمارية المعالجات)، يشرحون معضلة CISC عبر معادلة الأداء الذهبية للحاسوب: $\text{CPU\ Time}=\text{Instruction\ Count}\times \text{CPI\ (Cycles\ Per\ Instruction)}\times \text{Clock\ Cycle\ Time}$
    1. فلسفة CISC: حاولت تقليل عدد التعليمات في البرنامج (Instruction Count) عن طريق دمج عدة عمليات في تعليمة واحدة معقدة؛ لكن الثمن كان باهظاً! فقد ارتفع عدد الدورات اللازمة لكل تعليمة (CPI) بشكل كبير، وأصبحت وحدة فك التشفير (Instruction Decoder) داخل المعالج معقدة جداً وتستهلك طاقة وحرارة عالية.
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك طول التعليمة المتغير (Variable-Length Instructions): لأن بعض تعليمات CISC تحتاج 1 byte وبعضها يحتاج 3 bytes أو 6 bytes، فإن المعالج لا يعرف أين تنتهي التعليمة الحالية وأين تبدأ التعليمة التالية إلا بعد أن يفك تشفيرها! هذا يجعل بناء خطوط الأنابيب السريعة (Pipelining) داخل المعالج صعباً جداً.
    2. تريك الواقع العملي (المفاجأة التي كشفتها أبحاث IBM و Stanford): عندما حلل باحثو ستانفورد و IBM ملايين السطور من البرامج الحقيقية التي تعمل على معالجات CISC، اكتشفوا حقيقة صادمة: 80% من وقت المعالج يقضيه في تنفيذ 20% فقط من التعليمات البسيطة (مثل التحميل، التخزين، الجمع البسيط)، بينما التعليمات المعقدة الضخمة نادراً ما تُستخدم، لكنها تبطئ المعالج وتكلف مساحة ترانزستورات! هذا الاكتشاف هو الذي أدى لولادة معمارية RISC (التي سنراها في الصفحة 14).
    3. تريك الأمن السيبراني في CISC (Return-Oriented Programming - ROP Attacks - Harvard & Oxford): في عالم الأمن السيبراني، طول التعليمات المتغير (Variable-Length) في معالجات CISC (مثل معالجات Intel x86 في الحواسيب) يخلق ثغرة خطيرة تُسمى Unaligned Instruction Execution: إذا قفز المهاجم إلى منتصف تعليمة طويلة (مثلاً عند البايت الثاني بدلاً من الأول)، فإن المعالج سيفسر البايتات المتبقية كتعليمة جديدة مختلفة تماماً لم يكتبها المبرمج أصلاً! وهذا هو الأساس الذي تُبنى عليه هجمات تجاوز الحماية الحديثة (ROP Gadgets).

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: What does the acronym "CISC" stand for, and what is the primary goal behind its design philosophy? (إلى ماذا يرمز الاختصار "CISC"، وما هو الهدف الأساسي وراء فلسفة تصميمه؟)
    - Answer: CISC stands for Complex Instruction Set Computer. Its primary goal is to execute programs as fast as possible by providing a large set of powerful, sophisticated instructions where a single instruction can perform multiple low-level operations (such as loading from memory, calculating, and storing back). (الحل: يرمز الاختصار CISC إلى "حاسوب ذو مجموعة تعليمات معقدة" (Complex  Instruction Set Computer). وهدفه الأساسي هو تنفيذ البرامج بأسرع ما يمكن من خلال توفير مجموعة كبيرة من التعليمات القوية والمتطورة حيث يمكن لتعليمة واحدة أداء عدة عمليات منخفضة المستوى (مثل الجلب من الذاكرة، والحساب، والتخزين مرة أخرى).)
- Q2: How do simple instructions differ from complex instructions in a CISC architecture in terms of memory size and execution time? (كيف تختلف التعليمات البسيطة عن التعليمات المعقدة في معمارية CISC من حيث حجم الذاكرة وزمن  التنفيذ؟)
    - Answer: In a CISC architecture, simple instructions can be encoded in a short space (such as one byte) and execute quickly, whereas complex instructions require several bytes to represent and take a long time (multiple clock cycles) to execute. (الحل: في معمارية CISC، يمكن تشفير التعليمات البسيطة في مساحة قصيرة (مثل بايت واحد)  وتُنفذ بسرعة، بينما تتطلب التعليمات المعقدة عدة بايتات لتمثيلها وتستغرق وقتاً طويلاً (عدة دورات  ساعة) للتنفيذ.)

---

## 📄 الصفحة الثالثة عشرة (Page 13)

### 1. نص السلايد الأصلي:

**How Instruction Sets are Made: “CISC”**

**A CISC machine is generally recognised by:**

- Many instructions (say > 100), with considerable sophistication (ملاحظة: في السلايد مكتوبة سهواً < 100 ولكن القصد  الهندسي الصحيح والمقابل لـ RISC في صفحة 15 هو كثرة التعليمات، أي أكثر من 100)
- Instruction words are of different length;
- Instructions take different lengths of time to execute. 13

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Generally recognised by | جينيرالي ريكوغنايزد باي | يُعرَف أو يُميَّز عموماً من خلال |
| Considerable sophistication | كونسيدرابل سوفيستيكيشن | درجة عالية من التعقيد والتطور |
| Instruction words | إنستركشن ووردز | كلمات التعليمات (طول التعليمة الواحدة بالبتات أو البايتات في الذاكرة) |
| Different length | ديفرنت لينغث | أطوال مختلفة (بعض التعليمات قصير وبعضها طويل) |
| Lengths of time | لينغثس أوف تايم | فترات زمنية مختلفة للتنفيذ |

### 2. المصطلحات التقنية الجديدة (Vocabulary):

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور (من التفريغ الصوتي):
    1. في المحاضرة التمهيدية، أشار الدكتور إلى معالجات مثل Intel 8086 و Motorola 68000؛ هذه المعالجات هي أشهر أمثلة على معمارية CISC. وبما أن الدكتور اعتبر هذه الخصائص معروفة من مساق الميكروبروسيسور السابق، سنوضحها هنا بدقة.
- التأسيس المفقود (شرح العلامات الثلاث التي تميز معمارية CISC):

```asm
1.كثرة التعليمات وتعقيدها (Many instructions, with considerable
sophistication):
```

- قاموس المعالج يحتوي على عدد كبير جداً من الأوامر (عادةً أكثر من 100 أو 200 تعليمة، وفي معالجات Intel الحديثة تتجاوز 1000 تعليمة!). بعض هذه التعليمات معقد جداً بحيث يقوم بعدة مهام في خطوة واحدة (مثل التعامل المباشر مع الذاكرة وإجراء حسابات عليها في نفس الأمر).
    2. تفاوت طول التعليمات في الذاكرة (Instruction words are of different length):
        - في معالجات CISC، ليس هناك حجم موحد للتعليمة؛ فقد تجد تعليمة حجمها 1 Byte (8 بت)، والتعليمة التي تليها في البرنامج حجمها 2 Bytes، والتي بعدها 4 Bytes!

```asm
3.تفاوت زمن تنفيذ التعليمات (Instructions take different lengths of
time to execute):
```

- لأن التعليمات تختلف في درجة تعقيدها وحجمها، فإنها تختلف أيضاً في الوقت الذي تستغرقه للتنفيذ: تعليمة بسيطة قد تأخذ دورة ساعة واحدة (1 Clock Cycle)، بينما تعليمة معقدة قد تستغرق 10 أو 20 دورة ساعة لتنتهي!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (مشكلة التنبؤ بالزمن في الأنظمة المدمجة - Real-Time Determinism): في مساقات الأنظمة المدمجة في MIT (6.08)، يشرحون لماذا لا تُفضّل معالجات CISC التقليدية في الأنظمة المدمجة الصغيرة والحساسة للوقت (Hard Real-Time Systems):
    1. عندما تأخذ كل تعليمة وقتاً مختلفاً (Different lengths of time)، يصبح من الصعب جداً على المهندس حساب الوقت الدقيق بالمايكروثانية الذي سيستغرقه الكود للاستجابة لحساس طوارئ (مثل حساس الوسائد الهوائية Air Bag)!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك الخطأ المطبعي في السلايد (< 100 مقابل > 100 - انتبهي له جداً!): انظري إلى السلايد 13 والسلايد 15 جنباً إلى جنب:
        - في السلايد 13 (CISC) مكتوب: Many instructions (say < 100)!
        - وفي السلايد 15 (RISC) مكتوب: Few instructions (say > 100)!
        - هذا خطأ مطبعي شهير (Typo) في شرائح الكتاب الأصلية حيث عكس المؤلف إشارتي الأكبر من (>) والأصغر من (<)!
        - الحقيقة العلمية المؤكدة:
            - CISC: تعليمات كثيرة (Many instructions > 100).
            - RISC: تعليمات قليلة (Few instructions < 100) — وسترين في الصفحة 21 من نفس السلايدات أن متحكمات PIC (وهي RISC) عدد تعليماتها 33 أو 35 تعليمة فقط (أي أقل من 100)!
        - نصيحة للامتحان: إذا جاءكِ سؤال اختيار من متعدد، اختاري "كثيرة" لـ CISC و"قليلة" لـ RISC، وإذا سألك الدكتور عن الرقم اشرحي له أن القصد العلمي هو > 100 لـ CISC و < 100 لـ RISC.
    2. تريك وحدة التحكم الدقيقة (Microcode داخل معالجات CISC - Stanford): كيف يستطيع معالج CISC تنفيذ تعليمة واحدة معقدة جداً؟ في ستانفورد يوضحون أن معالج CISC يحتوي بداخله على "معالج مصغر سري" وذاكرة داخلية تُسمى Microcode ROM؛ عندما تصل تعليمة CISC معقدة، يقوم المعالج بترجمتها داخلياً إلى سلسلة من الخطوات الصغيرة (Micro-operations)، وهذا هو السبب في أنها تأخذ وقتاً أطول وتستهلك مساحة وطاقة أكبر.
    3. تريك الأمن السيبراني (Microcode Vulnerabilities - Harvard & Oxford): في أبحاث الأمن السيبراني المتقدمة، اكتشف الباحثون ثغرات خطيرة داخل ذاكرة الـ Microcode في معالجات CISC (مثل ثغرات Spectre و Meltdown و Microarchitectural Data Sampling)، حيث يمكن استغلال تفاوت أزمنة تنفيذ التعليمات المعقدة لتسريب بيانات سرية من ذاكرة المعالج!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: List the three main characteristics by which a CISC machine is generally recognised. (اذكر الخصائص الثلاث الرئيسية التي يُميَّز بها حاسوب CISC عموماً.)
    - Answer:
        1. It has many instructions (typically more than 100) with considerable sophistication.
        2. Instruction words are of different lengths (variable-length instructions).
        3. Instructions take different lengths of time (varying numbers of clock cycles) to execute. (الحل: 1. يحتوي على عدد كبير من التعليمات (عادةً أكثر من 100) بدرجة عالية من  التعقيد والتطور. 2. كلمات التعليمات ذات أطوال مختلفة (متغيرة الطول). 3. تستغرق  التعليمات فترات زمنية مختلفة (أعداداً متفاوتة من دورات الساعة) للتنفيذ.)
- Q2: Why does the variation in instruction execution time (different lengths of time) in CISC processors pose a challenge for hard real-time embedded systems? (لماذا يشكل التفاوت في زمن تنفيذ التعليمات في معالجات CISC تحدياً للأنظمة المدمجة ذات الزمن الحقيقي  الصارم (Hard Real-Time)؟)
    - Answer: Because different instructions take varying numbers of clock cycles to complete, making it harder to predict the exact worst-case execution time (WCET) required to guarantee an immediate, deterministic response to time-critical external events. (الحل: لأن التعليمات المختلفة تستغرق أعداداً متفاوتة من دورات الساعة لإكمالها، مما يجعل من  الأصعب التنبؤ بالزمن الدقيق الأسوأ للتنفيذ المطلوب لضمان استجابة فورية ومحددة للأحداث الخارجية الحساسة للوقت.)

---

## 📄 الصفحة الرابعة عشرة (Page 14)

### 1. نص السلايد الأصلي:

**How Instruction Sets are Made: “RISC”**

- RISC (Reduced Instruction Set Computer) keep the CPU very simple and fast, and have a limited instruction set.
- One characteristic of the RISC approach is that each instruction is contained within a single binary word.
- That word must hold all information necessary, including: (instruction code - address - data ).
- Every instruction takes the same amount of time. 14

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| RISC | ريسك | اختصار Reduced Instruction Set Computer (حاسوب ذو مجموعة تعليماتمختزلة/مبسطة) |
| Reduced / Limited | ريديوسد / ليميتيد | مختزلة / محدودة (عدد قليل وبسيط من الأوامر) |
| Single Binary Word | سينغل باينري وورد | كلمة ثنائية واحدة (حجم ثابت وموحد لكل تعليمة في الذاكرة) |
| Instruction Code (Opcode) | إنستركشن كود (أوب كود) | شيفرة التعليمة (البتات التي تحدد نوع العملية، مثل: اجمع أو اطرح) |
| Address / Data | أدريس / داتا | العنوان (موقع المسجل في الذاكرة) / البياناتالمباشرة |
| Same amount of time | سيم أماونت أوف تايم | نفس المقدار من الوقت (زمن تنفيذ ثابت ومتساوٍ لجميع التعليمات) |

### 2. المصطلحات التقنية الجديدة (Vocabulary):

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور (من التفريغ الصوتي):
    - في المحاضرة التمهيدية، ذكر الدكتور RISC (Reduced Instruction Set Computer) عند حديثه عن الأنظمة المتوسطة والمتقدمة (Medium Scale) وقال إن فيها Instruction Set مختزلة ومبسطة، وأن هذا التصميم هو الأساس الذي تعمل به متحكمات PIC و ARM التي سندرسها في هذا المساق.
- التأسيس المفقود (فلسفة RISC وكيف حلت مشاكل CISC؟):
    - بعد أن اكتشف المهندسون أن معالجات CISC معقدة وتستهلك طاقة عالية، ظهرت مدرسة RISC بفكرة ثورية: "اجعل الهاردوير بسيطاً وسريعاً جداً (Simple and Fast)، واترك التعقيد للمبرمج أو المترجم (Compiler)!"
    - كيف تعمل تعليمة RISC من الداخل؟
        1. قالب موحد (Single Binary Word): تخيلي أن كل تعليمة في معالج PIC (مثلاً PIC12F508) هي عبارة عن صندوق واحد ثابت الطول (12 بت مثلاً).
        2. تقسيم الصندوق من الداخل: داخل هذه الـ 12 بت الواحدة، نضع كل ما يحتاجه المعالج لتنفيذ الأمر في ضربة واحدة:
            - أول بضعة بتات تحدد نوع العملية (Instruction Code / Opcode): مثلاً 0011 تعني "اجمع".
            - البتات المتبقية تحدد العنوان أو الرقم المباشر (Address or Data): مثلاً رقم المسجل أو القيمة المراد جمعها.
        3. زمن تنفيذ متساوٍ (Same amount of time): لأن جميع التعليمات بنفس الحجم ونفس البساطة، فإن المعالج يجلبها ويفك تشفيرها وينفذها في نفس الفترة الزمنية بالضبط (دورة تعليمة واحدة 1 Instruction Cycle).

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور Stanford و Berkeley (موطن ولادة RISC): معمارية RISC وُلدت فعلياً في أبحاث جامعة ستانفورد (مشروع MIPS بقيادة John Hennessy) وجامعة بيركلي (مشروع RISC بقيادة David Patterson، اللذين نالا جائزة تورنغ بسببها!).
    1. في مساقات ستانفورد، يوضحون لماذا اكتسحت RISC عالم الأنظمة المدمجة والهواتف الذكية (عبر معالجات ARM و PIC و RISC-V):
        - لأن تبسيط المعالج يقلل عدد الترانزستورات بشكل هائل، مما يعني: حجم أصغر، تكلفة أرخص، حرارة أقل، واستهلاك بطارية ضئيل جداً — وهذه هي الشروط الأربعة الذهبية لأي نظام مدمج!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك خط الأنابيب والتنفيذ المتوازي (Pipelining في MIT): لماذا تصر معمارية RISC على أن تكون كل تعليمة في Single Binary Word وتأخذ Same amount of time؟
        - لأن هذا يسمح بتطبيق تقنية Pipelining (مثل خط إنتاج المصنع): بينما يقوم المعالج بتنفيذ (Execute) التعليمة رقم 1، يقوم في نفس اللحظة بجلب (Fetch) التعليمة رقم 2 من الذاكرة! في معمارية CISC كان هذا صعباً لأن طول التعليمة متغير وزمنها متفاوت.
    2. تريك معمارية هارفارد (Harvard Architecture) مع RISC في متحكمات PIC: في متحكمات PIC، يتم دمج فلسفة RISC مع معمارية هارفارد (فصل ذاكرة البرنامج عن ذاكرة البيانات). هذا يعني أن عرض كلمة التعليمة (Program Word) يمكن أن يكون 12-bit أو 14-bit أو 16-bit (ليتسع لـ Opcode + Address/Data في كلمة واحدة)، بينما تظل ذاكرة البيانات (Data RAM) بعرض 8-bit! (لذلك يُسمى PIC متحكم 8-بت رغم أن كلمته البرمجية 12 أو 14 بت!).
    3. تريك الأمن السيبراني (Predictable Timing & Hardware Simplicity - Oxford): من منظور الأمن السيبراني، بساطة معمارية RISC تمنحها ميزتين قويتين:
        - سهولة التحقق الأمني (Formal Verification): لقلة التعليمات وغياب ذاكرة الـ Microcode المعقدة، يسهل على مهندسي الأمن فحص الهاردوير والتأكد من خلوه من الأبواب الخلفية (Hardware Trojans).
        - ثبات التوقيت: بما أن كل تعليمة تأخذ نفس الوقت، يصعب على المهاجمين استنتاج ما يفعله المعالج عبر قياس فروق الزمن البسيطة، كما يضمن دقة متناهية في أنظمة السلامة الحرجة (Safety-Critical).

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: What does "RISC" stand for, and how does its design philosophy keep the CPU simple and fast? (إلى ماذا يرمز الاختصار "RISC"، وكيف تحافظ فلسفة تصميمه على بقاء وحدة المعالجة المركزية بسيطة  وسريعة؟)
    - Answer: RISC stands for Reduced Instruction Set Computer. It keeps the CPU simple and fast by using a small, limited set of basic instructions where each instruction is encoded within a single fixed-size binary word and takes the same amount of time to execute, eliminating complex hardware decoding circuits. (الحل: يرمز الاختصار RISC إلى "حاسوب ذو مجموعة تعليمات مختزلة" (Reduced  Instruction Set Computer). ويحافظ على بساطة وسرعة المعالج من خلال استخدام مجموعة صغيرة ومحدودة من التعليمات الأساسية، حيث يتم تشفير كل تعليمة داخل كلمة ثنائية واحدة ثابتة الحجم وتستغرق نفس المقدار من الوقت للتنفيذ، مما يلغي دوائر فك التشفير المعقدة في الهاردوير.)
- Q2: What three pieces of information are packed together inside a single binary instruction word in a RISC processor? (ما هي المعلومات الثلاث التي يتم تجميعها معاً داخل كلمة تعليمة ثنائية واحدة في معالج RISC؟)
    - Answer: A single binary instruction word in RISC holds:
        1. Instruction code (Opcode) (what operation to perform),
        2. Address (where the target register/data is located), and
        3. Data (any literal/immediate value needed for the operation). (الحل: تحتوي كلمة التعليمة الثنائية الواحدة في RISC على: 1. شيفرة التعليمة (نوع  العملية المطلوب تنفيذها)، 2. العنوان (موقع المسجل أو البيانات المستهدفة)، و 3. البيانات  (أي قيمة رقمية مباشرة لازمة للعملية).)
- Q3: Why is the RISC architecture overwhelmingly preferred over CISC for battery-powered embedded systems? (لماذا تُفضّل معمارية RISC بشكل ساحق على معمارية CISC في الأنظمة المدمجة التي تعمل بالبطارية؟)
    - Answer: Because RISC requires far fewer transistors and simpler control logic than CISC, resulting in smaller chip size, lower manufacturing cost, minimal heat dissipation, and dramatically lower power consumption—extending battery life significantly. (الحل: لأن معمارية RISC تتطلب عدداً أقل بكثير من الترانزستورات ومنطق تحكم أبسط من  CISC، مما يؤدي إلى حجم شريحة أصغر، وتكلفة تصنيع أقل، وانبعاث حرارة ضئيل، واستهلاك طاقة أقل بشكل كبير—مما يطيل عمر البطارية بشكل ملحوظ.)

---

## 📄 الصفحة الخامسة عشرة (Page 15)

### 1. نص السلايد الأصلي:

**How Instruction Sets are Made: “RISC”**

**A RISC machine is generally recognised by:**

- Few instructions (say < 100), (ملاحظة: في السلايد مكتوبة سهواً > 100 ولكن القصد الهندسي الصحيح والمقابل لـ CISC في صفحة 13 هو قلة التعليمات، أي أقل من 100)
- Each performs a very simple action;
- All instructions are single word;
- Almost all instructions take the same length of time to execute. 15

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Few instructions | فيو إنستركشنز | تعليمات قليلة (عدد محدود من الأوامر في قاموس المعالج) |
| Simple action | سيمبل آكشن | إجراء أو عملية بسيطة (كل تعليمة تقوم بخطوة واحدة مباشرة دون تعقيد) |
| Single word | سينغل وورد | كلمة واحدة (طول موحد وثابت لجميع التعليمات في الذاكرة) |
| Almost all instructions | أولموست أول إنستركشنز | تقريباً جميع التعليمات (تأخذ نفس الزمن باستثناء تعليمات القفز/التفرع التي سنتعرف عليها) |

### 2. المصطلحات التقنية الجديدة (Vocabulary):

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور (من التفريغ الصوتي):
    1. في المحاضرة التمهيدية، أكد الدكتور أن فهم الفروقات بين المعماريات (CISC و RISC) هو مفتاح لفهم المتحكمات الدقيقة (PIC) التي سنبرمجها لاحقاً؛ لأن قلة التعليمات وبساطتها في RISC تجعل تعلم لغة التجميع (Assembly) الخاصة بشرائح PIC سهلاً جداً (33 أو 35 أمراً فقط تحفظينها وتفهمينها بالكامل خلال أيام!).
- التأسيس المفقود (شرح العلامات الأربع التي تميز معمارية RISC):
    1. تعليمات قليلة (Few instructions, say < 100):
        - قاموس المعالج مختصر ومباشر (في متحكمات PIC الأساسية عددها 33 إلى 35 تعليمة فقط، وفي معالجات ARM البسيطة تكون أيضاً قليلة جداً).
    2. كل تعليمة تؤدي عملية بسيطة جداً (Each performs a very simple action):
        - لا توجد تعليمة تقوم بـ "اجلب من الذاكرة واضرب وخزّن" في ضربة واحدة. بل كل تعليمة تفعل شيئاً واحداً محدداً: إما جلب، أو جمع، أو إزاحة، أو تخزين.
    3. جميع التعليمات بطول كلمة واحدة (All instructions are single word):
        - سواء كانت التعليمة جمعاً أو مسحاً أو قفزاً، فإنها تحتل نفس المساحة بالضبط في ذاكرة البرنامج (مثلاً 12 بت في عائلة PIC12F، أو 14 بت في عائلة PIC16F). هذا يجعل قراءة البرنامج من الذاكرة منظماً وسريعاً جداً.
    4. تقريباً جميع التعليمات تأخذ نفس الزمن للتنفيذ (Almost all instructions take the same length of time to execute):
        - لاحظي كلمة "Almost all" (تقريباً جميعها)! لماذا لم يقل "جميعها 100%"؟ (سنكشف هذا التريك الهندسي الرائع في الفقرة التالية!).

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (مقارنة شاملة وجدول الحسم بين CISC و RISC): في مساقات معمارية الحاسوب في ستانفورد (CS107E) و MIT (6.004)، يلخصون المقارنة بين المدرستين في هذا الجدول الذي يحسم أي سؤال في الامتحان:

| وجه المقارنة (Feature) | معمارية CISC (مثل Intel x86) | معمارية RISC (مثل PIC, ARM, MIPS) |
| --- | --- | --- |
| عدد التعليمات (Number of instructions) | كثيرة جداً (Many > 100) | قليلة ومحدودة (Few < 100) |
| طبيعة التعليمة (Instruction complexity) | معقدة وتقوم بعدة مهام (Sophisticated) | بسيطة وتقوم بمهمة واحدة (Simple action) |
| طول التعليمة (Instruction word length) | متغير (Different lengths: 1,2, 4+ bytes) | ثابت وموحد (Single word: 12/14/16/32 bits) |
| زمن التنفيذ (Execution time) | متفاوت (Different lengths of time) | متساوٍ تقريباً (Almost all take same time) |
| تركيز التصميم (Design focus) | التعقيد في الهاردوير (تسهيل كتابة الكود) | البساطة في الهاردوير (الاعتماد على الـ Compiler) |
| استهلاك الطاقة والحجم | مرتفع (مناسب للحواسيب والخوادم) | منخفض جداً (مثالي للأنظمة المدمجة) |

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك كلمة "Almost all" في النقطة الرابعة (لماذا تستثني RISC بعض التعليمات من الزمن المتساوي؟): في امتحانات MIT، يُسأل الطالب: "لماذا يقول :الكتاب Almost all instructions take the same length of time في RISC؟ ما هي التعليمات القليلة التي تأخذ وقتاً أطول (مثلاً ضعف الوقت)؟"
        - الجواب النخبوي (Branch / Jump Penalty): جميع التعليمات الحسابية والمنطقية تأخذ دورة تعليمة واحدة (1 Instruction Cycle). الاستثناء الوحيد هو تعليمات القفز والتفرع الشرطي (GOTO, CALL, RETURN, BTFSS) عندما يتحقق شرط القفز! لماذا؟ لأن المعالج كان قد جلب التعليمة التالية في خط الأنابيب (Pipeline) استعداداً لتنفيذها، وعندما يكتشف أن عليه القفز لمكان آخر في البرنامج، يضطر لإفراغ التعليمة التي جلبها (Flush Pipeline) وجلب التعليمة الجديدة من العنوان الجديد، فيستغرق ذلك دورتين (2 Instruction Cycles) بدلاً من واحدة!
    2. تريك الخطأ المطبعي المتكرر (> 100 في السلايد 15): كما نبهنا في الصفحة 13، المؤلف عكس الإشارة في السلايد فكتب (say > 100) بجانب Few instructions! الصحيح منطقياً وعلمياً أن Few تعني أقل من 100 (< 100).
    3. تريك معمارية Load/Store في RISC (Stanford): من أهم أسرار بساطة معالجات RISC أن العمليات الحسابية (Add, Subtract, XOR) لا تتم أبداً على الذاكرة مباشرة؛ بل يجب أولاً تحميل البيانات إلى المسجلات الداخلية (Load)، ثم إجراء الحساب داخل المسجلات، ثم حفظ النتيجة (Store). وهذا ما يفسر سرعة RISC الفائقة لأن التعامل مع المسجلات الداخلية أسرع بعشرات المرات من التعامل مع الذاكرة الخارجية.

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: State the four main characteristics by which a RISC machine is generally recognised. (اذكر الخصائص الأربع الرئيسية التي يُميَّز بها حاسوب RISC عموماً.)
    - Answer:
        1. It has few instructions (typically less than 100).
        2. Each instruction performs a very simple action.
        3. All instructions are contained within a single fixed-length word.
        4. Almost all instructions take the same length of time to execute. (الحل: 1. يحتوي على عدد قليل من التعليمات (عادةً أقل من 2 ).100. تؤدي كل تعليمة  إجراءً بسيطاً .جداً 3. جميع التعليمات تكون بطول كلمة واحدة .ثابتة 4. تستغرق جميع التعليمات تقريباً نفس الفترة الزمنية للتنفيذ.)
- Q2: Why does the slide state that "Almost all instructions take the same length of time to execute" in a RISC processor rather than "All instructions"? (لماذا يذكر السلايد أن "جميع التعليمات تقريباً" تستغرق نفس الوقت للتنفيذ في معالج RISC بدلاً من القول  "جميع التعليمات")؟
    - Answer: While standard arithmetic, logical, and data-movement instructions execute in a single instruction cycle, program branching or jump instructions (such as GOTO or CALL) require two instruction cycles because the processor must flush the pre-fetched next instruction from its pipeline and fetch the new target instruction. (الحل: بينما تُنفذ التعليمات الحسابية والمنطقية ونقل البيانات القياسية في دورة تعليمة واحدة، فإن  تعليمات التفرع أو القفز البرمجي (مثل GOTO أو CALL) تتطلب دورتي تعليمة لأن المعالج يجب أن  يفرغ التعليمة التالية التي تم جلبها مسبقاً من خط الأنابيب ويجلب التعليمة المستهدفة الجديدة.)
- Q3: Compare CISC and RISC architectures in terms of instruction word size and hardware complexity. (قارن بين معماريتي CISC و RISC من حيث حجم كلمة التعليمة وتعقيد الهاردوير.)
    - Answer: CISC uses variable-length instruction words and requires complex hardware decoding circuits to handle sophisticated multi-step instructions. RISC uses uniform single-word instructions and keeps the CPU hardware very simple and fast by relying on basic, single-step operations. (الحل: تستخدم CISC كلمات تعليمات متغيرة الطول وتتطلب دوائر فك تشفير معقدة في الهاردوير  للتعامل مع التعليمات المتطورة متعددة .الخطوات بينما تستخدم RISC تعليمات موحدة من كلمة واحدة وتحافظ على بساطة وسرعة هاردوير المعالج من خلال الاعتماد على عمليات أساسية ذات خطوة واحدة.)

---

## 📄 الصفحة السادسة عشرة (Page 16)

### 1. نص السلايد الأصلي:

**The Microcontroller**

A microcontroller is a microprocessor designed primarily to perform simple control functions.

Microcontrollers usually have these features

- low cost,
- physically small,
- input/output intensive, and capable of easy interfacing,
- limited memory capability,
- ability to operate in a real-time environment. 16

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Control Functions | كنترول فانكشنز | وظائف التحكم (إدارة وتشغيل الأجهزة والعمليات الفيزيائية) |
| Low Cost | لو كوست | منخفض التكلفة (رخيص الثمن، مما يسمح بدمجه في ملايين الأجهزة التجارية) |
| Physically Small | فيزيكالي سمول | صغير الحجم فيزيائياً (حجمه المادي صغير جداً ليتسع داخل الأجهزة الصغيرة) |
| Input/Output (I/O) Intensive | إنبوت/أوتبوت إنتنسيف | كثيف المداخل والمخارج (أغلب أرجل الشريحة مخصصة للتوصيل المباشر بالحساسات والمشغلات) |
| Easy Interfacing | إيزي إنترفيسينغ | سهولة الربط البيني (القدرة على التوصيل المباشر مع الأزرار والشاشات والحساسات دون دوائر معقدة) |
| Limited Memory Capability | ليميتيد ميموري كابابيليتي | سعة ذاكرة محدودة (الذاكرة صغيرة ومصممة لتكفي برنامج التحكم فقط) |
| Real-Time Environment | ريل تايم إنفايرونمنت | بيئة الزمن الحقيقي (الالتزام بالاستجابة للأحداث في لحظتها دون أي تأخير غير محسوب) |

### 2. المصطلحات التقنية الجديدة (Vocabulary):

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور (من التفريغ الصوتي):
    - في المحاضرة التمهيدية، قارن الدكتور بين المايكروبروسيسور (Microprocessor) والمايكروكنترولر (Microcontroller)، وأوضح هذه الميزات الخمس بدقة:
        1. رخيص التكلفة (Low Cost) وصغير الحجم (Physically Small): لكي نضعه في جيب أو سيارة أو مصنع أو غسالة دون أن يرفع سعر المنتج.
        2. محدود الذاكرة (Limited Memory): هو مصمم ليؤدي مهمة محددة (Single Task أو مهام تحكم بسيطة)، فلا يحتاج إلى جيجابايتات من الذاكرة مثل اللابتوب؛ بل تكفيه ذاكرة صغيرة (بالكيلوبايت أو حتى البايتات!).
        3. كثيف المداخل والمخارج وسهل الربط (I/O Intensive & Easy Interfacing): المعالج العادي يحتاج شرائح وسيطة كثيرة ليتصل بالعالم الخارجي، أما المايكروكنترولر فأغلب أطرافه (Pins) هي مداخل ومخارج جاهزة للتوصيل المباشر.
        4. العمل في الزمن الحقيقي (Real-Time): أعطى الدكتور مثال حساس الغازات السامة (Microwave Gas Sensor) وجهاز التنفس الاصطناعي؛ إذا تسرب غاز سام، يجب أن يستجيب النظام فوراً في لحظتها (Real-Time)، لأن أي تأخير (Delay) قد يسبب كارثة أو وفاة!
- التأسيس المفقود (الفرق الجوهري بين Microprocessor و Microcontroller):
    - Microprocessor (مثل Intel Core i7 في اللابتوب): هو "معالج فقط" (CPU). لكي يعمل ويصبح حاسوباً، يجب أن تشتري وتوصل له خارجياً: شريحة ذاكرة RAM، وهارد ديسك للتخزين، وشرائح لإدارة المداخل والمخارج (USB, الشاشة، الصوت).
    - Microcontroller (مثل PIC 12F508 أو Arduino): هو "حاسوب كامل على شريحة واحدة" (Computer on a Chip)؛ يحتوي بداخل نفس القطعة السوداء الصغيرة على: المعالج (CPU) + ذاكرة البرنامج (Flash/ROM) + ذاكرة البيانات (RAM) + المداخل والمخارج (I/O Ports) + المؤقتات (Timers).

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (ماذا يعني مصطلح Real-Time فعلياً؟): في مساقات الأنظمة المدمجة في MIT (6.08) و Stanford (CS107E)، يصححون مفهوماً شائعاً خاطئاً عند الطلاب:
    1. خطأ شائع: يظن الطلاب أن Real-Time تعني "سريع جداً" (Very Fast).
    2. الحقيقة الهندسية: Real-Time تعني الالتزام بالموعد النهائي (Deterministic Deadline)! قد يكون النظام بطيئاً نسبياً (مثلاً يقيس حرارة فرن كل ثانية واحدة)، لكنه ملزم 100% ألا يتأخر عن هذه الثانية أبداً.
    3. وتنقسم أنظمة الزمن الحقيقي في الجامعات النخبوية إلى نوعين:
        - Hard Real-Time: تجاوز الموعد النهائي ولو بجزء من الثانية يُعد فشلاً كارثياً للنظام (مثل فتح الوسائد الهوائية Airbags أو جهاز تنظيم ضربات القلب).
        - Soft Real-Time: تجاوز الموعد يقلل من جودة الأداء لكنه لا يسبب كارثة (مثل تقطيع بسيط في الصوت أو تأخر استجابة زر التكييف لثانية).
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك "الضغط في المداخل والمخارج" (I/O Pin Multiplexing): لأن المايكروكنترولر صغير الحجم (Physically Small) وله عدد محدود من الأرجل (مثلاً 8 أرجل فقط في PIC12F508)، كيف يكون I/O Intensive؟
        - الحل الذكي: كل رجل (Pin) في المايكروكنترولر تكون متعددة الوظائف (Multiplexed)! مثلاً، الرجل رقم 7 يمكن برمجتها لتعمل كمدخل رقمي، أو مخرج رقمي، أو خط بيانات لبرمجة الشريحة (ICSPDAT)! المبرمج هو من يحدد وظيفتها في بداية الكود.
    2. تريك التكلفة في الإنتاج الضخم (Economies of Scale): في صناعة السيارات أو الأجهزة المنزلية، إذا وفرتِ 10 سنتات فقط في سعر المايكروكنترولر الواحد، وكانت الشركة تنتج 10 مليون جهاز سنوياً، فقد وفرتِ للشركة مليون دولار! لذلك يختار المهندسون دائماً أصغر مايكروكنترولر بأقل ذاكرة (Limited Memory) تكفي المهمة بالضبط دون أي زيادة غير مستغلة.
    3. تريك الأمن السيبراني (Why Limited Memory is a Double-Edged Sword - Harvard & Oxford): في عالم الأمن السيبراني، ذاكرة المايكروكنترولر المحدودة (Limited Memory - أحياناً 25 بايت RAM فقط!) لها تأثير مزدوج:
        - من جهة، لا تتسع لتشغيل خوارزميات تشفير ثقيلة (مثل RSA التقليدي) أو جدران حماية معقدة (Firewalls)، مما يجعل تأمينها تحدياً كبيراً ويضطر المهندسين لاستخدام تشفير خفيف الوزن (Lightweight Cryptography).
        - من جهة أخرى، صغر الكود وبساطته تجعل من الصعب على المهاجم إخفاء برمجيات خبيثة ضخمة (Malware) بداخلها دون ملاحظتها.

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: Define a "Microcontroller" and list its five typical features as described on Page 16. (عرّف "المتحكم الدقيق (Microcontroller)" واذكر ميزاته الخمس النموذجية كما وردت في الصفحة 16.)
    - Answer: A microcontroller is a microprocessor designed primarily to perform simple control functions (integrating CPU, memory, and I/O on a single chip). Its five typical features are:
        1. Low cost,
        2. Physically small,
        3. Input/output intensive and capable of easy interfacing,
        4. Limited memory capability, and
        5. Ability to operate in a real-time environment. (الحل: المتحكم الدقيق هو معالج مصمم بشكل أساسي لأداء وظائف تحكم بسيطة (حيث  يدمج المعالج والذاكرة والمداخل والمخارج على شريحة ).واحدة ميزاته الخمس النموذجية هي: 1. منخفض التكلفة، 2. صغير الحجم فيزيائياً، 3. كثيف المداخل والمخارج وقادر  على الربط البيني السهل، 4. سعة ذاكرة محدودة، و 5. القدرة على العمل في بيئة الزمن الحقيقي.)
- Q2: Why do microcontrollers typically have "limited memory capability" compared to general-purpose computers, and why is this acceptable? (لماذا تمتلك المتحكمات الدقيقة عادةً "سعة ذاكرة محدودة" مقارنة بالحواسيب متعددة الأغراض، ولماذا يُعد هذا  مقبولاً)؟
    - Answer: Adding large amounts of memory increases chip size, cost, and power consumption. Because a microcontroller is dedicated to running a single, specific control program (firmware) rather than multiple user applications or heavy operating systems, a small amount of built-in memory is completely sufficient and keeps the system economical. (الحل: إضافة كميات كبيرة من الذاكرة يزيد من حجم الشريحة وتكلفتها واستهلاكها للطاقة. وبما أن  المتحكم الدقيق مخصص لتشغيل برنامج تحكم واحد ومحدد بدلاً من تطبيقات متعددة أو أنظمة تشغيل ضخمة، فإن كمية صغيرة من الذاكرة المدمجة تكون كافية تماماً وتحافظ على اقتصادية النظام.)
- Q3: What does it mean for a microcontroller to operate in a "real-time environment"? Give a practical example from the lecture. (ماذا يعني أن يعمل المتحكم الدقيق في "بيئة الزمن الحقيقي (Real-Time)"؟ أعطِ مثالاً عملياً من  المحاضرة.)
    - Answer: Operating in a real-time environment means the microcontroller must respond to external events and complete its processing within strict, guaranteed time deadlines without unpredictable delays. For example, in a toxic gas sensor or medical ventilator, any delay in detecting gas or regulating oxygen could result in fatal consequences. (الحل: العمل في بيئة الزمن الحقيقي يعني أن المتحكم الدقيق يجب أن يستجيب للأحداث الخارجية  ويكمل معالجته ضمن حدود زمنية صارمة ومضمونة دون تأخيرات غير .متوقعة على سبيل المثال، في حساس الغازات السامة أو جهاز التنفس الاصطناعي الطبي، أي تأخير في اكتشاف الغاز أو تنظيم الأكسجين قد يؤدي إلى عواقب مميتة.)

---

## 📄 الصفحة السابعة عشرة (Page 17)

### 1. نص السلايد الأصلي:

**The Microcontroller**

In certain applications, following further features are essential:

- Ability to operate in hostile environment, e.g. high or low temperature, tolerant to electromagnetic interference,
- low power, with features adapted to battery power. 17

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Essential | إيسينشال | جوهري / أساسي لا غنى عنه |
| Hostile Environment | هوستايل إنفايرونمنت | بيئة قاسية / عدائية (ظروف تشغيل صعبة كالحرارة العالية أو البرودة الشديدة أو الاهتزاز) |
| Tolerant to | توليرانت تو | مقاوم لـ / يتحمل دون أن يتعطل |
| Electromagnetic Interference (EMI) | إلكترومانيتيك إنترفيرينس | التداخل الكهرومغناطيسي (التشويش الكهربائي الناتج عن المحركات والموجات اللاسلكية) |
| Low Power | لو باور | منخفض استهلاك الطاقة (يسحب تياراً ضئيلاًجداً) |
| Adapted to battery power | أدابتيد تو باتيري باور | مكيّف للعمل بالبطارية (يحتوي على أوضاع توفير الطاقة كالنوم العميق) |

### 2. المصطلحات التقنية الجديدة (Vocabulary):

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور (من التفريغ الصوتي):
    - في المحاضرة التمهيدية، شرح الدكتور هاتين النقطتين بأمثلة عملية من خبرته:
        1. البيئة القاسية (Hostile Environment): ضرب مثال المصانع؛ لو وضعتِ حاسوباً مكتبياً عادياً في مصنع مليء بالغبار والاهتزازات ودرجات الحرارة العالية، فإنه سيتعطل فوراً. أما المايكروكنترولر الصناعي فيُصمم ليعمل بكفاءة في درجات حرارة تتراوح بين -40 أو -50 تحت الصفر إلى +85 أو +125 درجة مئوية!
        2. توفير الطاقة والعمل بالبطارية (Low Power & Battery Power): ضرب الدكتور مثال شبكات الحساسات اللاسلكية (Wireless Sensor Networks - WSN) التي تُرمى في أماكن منعزلة لمراقبة الطقس أو التربة، وذكر أنه صمم نظاماً يعمل ببطارية لمدة 10 إلى 15 سنة! كيف؟ باستخدام تقنية النوم والاستيقاظ (Sleep & Wake-up)؛ حيث ينام المعالج معظم الوقت ويستيقظ لجزء من الثانية كل عدة دقائق لأخذ القراءة ثم يعود للنوم.
- التأسيس المفقود (ما هو التداخل الكهرومغناطيسي EMI ولماذا هو خطير؟):
    - أي سلك يمر فيه تيار كهربائي متغير، أو أي محرك كهربائي يدور، أو شرارة لحام في مصنع، يولد حوله موجات كهرومغناطيسية غير مرئية (EMI).
    - هذه الموجات يمكن أن تلتقطها أسلاك الدائرة الإلكترونية وكأنها "هوائي"، فتتحول إلى نبضات كهربائية كاذبة تدخل إلى أرجل المايكروكنترولر، مما قد يجعله يقرأ إشارات خاطئة أو يعلّق (Hang) أو يعيد تشغيل نفسه (Reset)! لذلك تُصمم شرائح المايكروكنترولر الصناعية بمناعة عالية ضد الـ EMI.

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (كيف يعيش المايكروكنترولر 15 عاماً على بطارية واحدة؟): في مساقات الأنظمة منخفضة الطاقة في MIT (Low-Power Embedded Systems)، يعلمون الطلاب معادلة استهلاك الطاقة الديناميكية للمعالج الرقمي: $P_{\text{dynamic}}=C\cdot V^{2}\cdot f$ حيث $C$ سعة البوابات، $V$ الجهد الكهربائي، و $f$ تردد الساعة (Clock Frequency).
    1. سر توفير الطاقة في المايكروكنترولر (Features adapted to battery power):
        - وضع النوم العميق (Sleep / Power-Down Mode): عند تنفيذ تعليمة SLEEP في متحكمات PIC، تتوقف ساعة المعالج (f = 0)، فينخفض استهلاك التيار من عدة ملي أمبيرات (mA) إلى نانو أمبيرات (nA) فقط (أقل من التفريغ الذاتي للبطارية نفسها!).
        - نطاق جهد واسع (Wide Operating Voltage): البطارية يقل جهدها تدريجياً مع الاستهلاك (مثلاً من 3.3V إلى 1.8V). المايكروكنترولر المخصص للبطاريات يُصمم ليعمل بكفاءة على أي جهد بين 2.0V و 5.5V دون أن يتوقف عند انخفاض جهد البطارية.
        - إطفاء الطرفيات غير المستخدمة (Peripheral Clock Gating): إمكانية فصل الكهرباء داخلياً عن الـ ADC أو المؤقتات عندما لا نحتاجها.
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك مؤقت المراقبة (Watchdog Timer - WDT) في البيئات القاسية: ماذا يحدث لو ضربت نبضة تشويش كهرومغناطيسي (EMI) قوية المعالج في مصنع وتسببت في دخوله في حلقة مفرغة (Infinite Freeze)؟
        - في شرائح PIC، يوجد عداد مستقل يُسمى Watchdog Timer (كلب الحراسة) يعمل بمذبذب داخلي منفصل. إذا لم يقم البرنامج بـ "تصفير" هذا العداد كل بضعة أجزاء من الثانية (علامة على أنه بخير)، يفهم الـ WDT أن المعالج قد علّق بسبب التشويش فيقوم فوراً بعمل إعادة تشغيل تلقائية (Auto-Reset) لإنقاذ النظام دون تدخل بشري!
    2. تريك تصنيفات الحرارة في الـ Datasheets (Commercial vs. Industrial vs. Automotive): عندما تشتري شريحة PIC، ستجدي حرفاً في نهاية رقمها (مثل PIC12F508-I/P أو PIC12F508-E/P):
        - حرف I (Industrial): يتحمل من -40°C إلى +85°C.
        - حرف E (Extended / Automotive): يتحمل بيئات المحركات القاسية من -40°C إلى +125°C!
    3. تريك الأمن السيبراني (Intentional Electromagnetic Interference - IEMI Attacks - Oxford & Harvard): في أبحاث الأمن السيبراني المتقدمة، يستغل المهاجمون ضعف مناعة بعض الأنظمة ضد الـ EMI لشن هجمات IEMI (التداخل الكهرومغناطيسي المتعمد)؛ حيث يوجه المهاجم جهاز إرسال موجات كهرومغناطيسية نحو النظام المدمج عن بُعد لحقن إشارات وهمية في الحساسات (مثل خداع حساسات الأكسجين أو أجهزة الصراف الآلي أو الدرونز) دون لمس الجهاز فيزيائياً!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: What two additional features of microcontrollers become essential in specialized or demanding applications, as listed on Page 17? (ما هما الميزتان الإضافيتان للمتحكمات الدقيقة اللتان تصبحان أساسيتين في التطبيقات المتخصصة أو الشاقة،  كما ورد في الصفحة 17)؟
    - Answer:
        1. The ability to operate reliably in hostile environments (withstanding extreme high/low temperatures and tolerating electromagnetic interference - EMI).
        2. Low power consumption, with built-in hardware features specifically adapted for battery-powered operation. (الحل: 1. القدرة على العمل بموثوقية في البيئات القاسية (تحمّل درجات الحرارة العالية أو  المنخفضة للغاية ومقاومة التداخل الكهرومغناطيسي EMI). 2. استهلاك منخفض للطاقة، مع ميزات مدمجة مكيّفة خصيصاً للتشغيل بالبطارية.)
- Q2: Explain what Electromagnetic Interference (EMI) is and why a microcontroller in an industrial factory must be tolerant to it. (اشرح ما هو التداخل الكهرومغناطيسي (EMI) ولماذا يجب أن يكون المتحكم الدقيق في المصانع مقاوماً له.)
    - Answer: EMI is unwanted electrical noise generated by nearby heavy motors, high-voltage power lines, or switching circuits. If a microcontroller is not tolerant to EMI, these electromagnetic waves can induce false voltage spikes on its pins, causing corrupted sensor readings, erratic behavior, or system crashes. (الحل: التداخل الكهرومغناطيسي (EMI) هو ضوضاء كهربائية غير مرغوب فيها تتولد عن  المحركات الثقيلة القريبة أو خطوط الجهد العالي أو دوائر .التبديل إذا لم يكن المتحكم الدقيق مقاوماً لـ EMI، يمكن لهذه الموجات الكهرومغناطيسية أن تحفز نبضات جهد كاذبة على أطرافه، مما يسبب قراءات خاطئة للحساسات أو سلوكاً غير منتظم أو تعطل النظام.)
- Q3: How can a battery-powered microcontroller operating in a remote sensor network achieve a battery life of 10 to 15 years? (كيف يمكن لمتحكم دقيق يعمل بالبطارية في شبكة حساسات نائية أن يحقق عمر بطارية يتراوح بين 10 إلى  15 عاماً؟)
    - Answer: By utilizing low-power Sleep modes and duty-cycling: the microcontroller remains in a deep sleep state (consuming only nanoamperes of current) for over 99% of the time, waking up briefly for a few milliseconds to take measurements and transmit data before returning to sleep. (الحل: من خلال الاستفادة من أوضاع النوم منخفضة الطاقة (Sleep modes) ودورة التشغيل  المتقطعة: يبقى المتحكم الدقيق في حالة نوم عميق (مستهلكاً بضعة نانو أمبيرات فقط من التيار) لأكثر  من 99% من الوقت، ويستيقظ لفترة وجيزة لبضعة أجزاء من الثانية لأخذ القياسات وإرسال البيانات قبل العودة للنوم.)

---

## 📄 الصفحة الثامنة عشرة (Page 18)

### 1. نص السلايد الأصلي:

(مخطط صندوقي يوضح البنية الداخلية للمتحكم الدقيق - Microcontroller  Architecture):

- على اليسار (إشارات التحكم والتغذية الأساسية): Power (خطان للتغذية)، Reset، Interrupt(s)، Clock (مع رسم موجة مربعة).
- الكتل الداخلية المتصلة عبر Internal Data & Address Buses (نواقل البيانات والعناوين الداخلية):
    - Microprocessor Core (نواة المعالج الدقيق)
    - Program Memory (ذاكرة البرنامج)
    - Data Memory (ذاكرة البيانات)
    - Further Peripheral / Further Peripheral (طرفيات إضافية)
    - Digital I/O (مداخل ومخارج رقمية)
    - Analog I/O (مداخل ومخارج تماثلية)
    - Counters & Timers (العدادات والمؤقتات)
- (المعادلة الذهبية في أسفل السلايد): A microcontroller = microprocessor core + memory + peripherals 18

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Microprocessor Core | مايكروبروسيسور كور | نواة المعالج الدقيق (وحدة المعالجة المركزية CPU التي تنفذ التعليمات) |
| Peripherals | بيريفيرالز | الطرفيات / الملحقات (وحدات مساعدة مدمجة كالمؤقتات ومحولات الإشارة ومنافذ الاتصال) |
| Internal Data & Address Buses | إنتيرنال داتا آند أدريس باصيز | نواقل البيانات والعناوين الداخلية (الأسلاك الداخلية التي تربط مكونات الشريحة ببعضها) |
| Reset | ريسيت | إعادة التهيئة / التشغيل (إرجاع المعالج إلى نقطة البداية وتصفير المسجلات) |
| Interrupt(s) | إنتربتس | المقاطعات (إشارة طوارئ توقف البرنامج الحالي مؤقتاً لتنفيذ مهمة عاجلة ثم تعود) |
| Clock | كلوك | نبضات الساعة (المذبذب الذي يعطي النبض الدوري لتنظيم سرعة عمل المعالج) |
| Counters & Timers | كاونترز آند تايمرز | العدادات والمؤقتات (دوائر لحساب الزمن بدقة أو عدّ النبضات الخارجية) |

### 2. المصطلحات التقنية الجديدة (Vocabulary):

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور (من التفريغ الصوتي):
    1. في المحاضرة التمهيدية، لخص الدكتور هذا الرسم بالضبط عندما قارن بين المايكروبروسيسور والمايكروكنترولر:
        - الميكروبروسيسور (Microprocessor) هو مجرد نواة معالجة (Core) فقط، لا يُعتبر حاسوباً كاملاً إلا إذا أضفتِ له خارجياً ذاكرة ومداخل ومخارج.
        - المايكروكنترولر (Microcontroller) هو حاسوب كامل في شريحة واحدة، ومعادلته التي يجب أن تُحفظ هي: نواة معالج + ذاكرة + طرفيات.
    2. كما أشار الدكتور إلى أهمية Timers و Interrupts و Digital/Analog I/O ووعد بشرحها بالتفصيل خلال الفصول القادمة.
- التأسيس المفقود (شرح مكونات المخطط الداخلية ووظيفة كل منها):
    1. الذاكرة منقسمة إلى نوعين (Program Memory & Data Memory):
        - Program Memory (ذاكرة البرنامج - Flash/ROM): هنا يُخزن الكود البرمجي الذي كتبتِه (الـ Firmware). وهي ذاكرة غير متطايرة (Non-volatile)؛ أي لا يضيع الكود إذا فصلتِ البطارية.
        - Data Memory (ذاكرة البيانات - RAM): هنا تُخزن المتغيرات المؤقتة وقراءات الحساسات أثناء تشغيل البرنامج. وهي ذاكرة متطايرة (Volatile)؛ تُمسح بمجرد انقطاع الكهرباء.
    2. المؤقتات والعدادات (Counters & Timers):
        - دائرة إلكترونية مستقلة داخل الشريحة تعدّ النبضات. إذا كانت تعدّ نبضات ساعة المعالج الداخلية فهي Timer (تُستخدم لحساب الزمن بدقة، مثل تشغيل لمبة لمدة 5 ثوانٍ بالضبط)، وإذا كانت تعدّ نبضات قادمة من حساس خارجي (مثل عدّ الزجاجات على خط إنتاج) فهي Counter.
    3. المقاطعات (Interrupts):
        - تخيلي أنكِ تدرسين (البرنامج الرئيسي)، وفجأة رن جرس الباب (إشارة Interrupt). تتوقفين عن الدراسة، تضعين علامة عند الصفحة التي وصلتِ إليها، تفتحين الباب (تنفيذ روتين المقاطعة ISR)، ثم تعودين لإكمال الدراسة من نفس الصفحة! هذا ما يجعل المايكروكنترولر يستجيب للأحداث العاجلة فوراً دون أن يضيع وقته في السؤال المستمر "هل حدث شيء؟".
    4. نبضة الساعة (Clock):
        - هي بمثابة "نبضات القلب" للمعالج. بدون إشارة الـ Clock المربعة، يتجمد المعالج تماماً ولا ينفذ أي تعليمة. كلما زاد تردد الـ Clock (مثلاً 4 MHz أو 20 MHz)، زادت سرعة تنفيذ الأوامر.

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (لماذا توجد أسهم مزدوجة <==> بين جميع الكتل والنواقل الداخلية؟): في مساقات معمارية الحاسوب في MIT (6.004)، يوضحون كيف تعمل النواقل الداخلية (Internal Data & Address Buses):
    1. ناقل العناوين (Address Bus): يحدد أين نريد القراءة أو الكتابة (مثلاً: العنوان رقم 0x05 في ذاكرة البيانات).
    2. ناقل البيانات (Data Bus): ينقل المعلومة نفسها (مثلاً الرقم 25) ذهاباً وإياباً بين المعالج والذاكرة أو الطرفيات.
    3. وتدفق البيانات في هذه النواقل يشبه "القطار ذي المسار الواحد": لا يمكن لطرفيتين إرسال بيانات على نفس الناقل في نفس اللحظة، بل وحدة التحكم (Control Unit) هي التي تنظم المرور!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك الفارق بين Interrupt و Polling (الاستطلاع المستمر): في ستانفورد، يسألون الطلاب: "لماذا نفضل استخدام Interrupts على فحص الحساسات داخل حلقة تكرار (Polling)؟"
        - الجواب النخبوي: الـ Polling يستهلك طاقة المعالج باستمرار في فحص الحساس حتى لو لم يتغير شيء، وقد يفوّت حدثاً سريعاً جداً إذا كان المعالج مشغولاً بحساب آخر. أما الـ Interrupt فيسمح للمعالج بالدخول في وضع النوم (Sleep Mode) لتوفير البطارية، وعندما يضغط المستخدم الزر، يرسل الزر إشارة Interrupt توقظ المعالج فوراً في أجزاء من المايكروثانية!
    2. تريك زر الـ Reset في السلايد: لاحظي أن سهم Reset يدخل مباشرة إلى Microprocessor Core من اليسار. عند الضغط على زر Reset (أو عند توصيل الكهرباء لأول مرة Power-on Reset)، يجبر المعالج عداد البرنامج (Program Counter) على العودة إلى العنوان صفر (0x0000) في ذاكرة البرنامج ليبدأ تنفيذ الكود من السطر الأول.
    3. تريك الأمن السيبراني (Clock Glitching & Interrupt Hijacking - Oxford & Harvard):
        - هجوم تشويه الساعة (Clock Glitching): إذا استطاع مهاجم التحكم في خط الـ Clock الخارجي للمتحكم وحقن نبضة سريعة جداً في اللحظة المناسبة، يمكنه جعل المعالج يتخطى تعليمة التحقق من كلمة المرور دون تنفيذها!
        - اختطاف المقاطعات (Interrupt Vector Hijacking): في المعمارية المتقدمة، إذا نجح المهاجم في تعديل جدول عناوين المقاطعات، يمكنه توجيه المعالج لتنفيذ كود خبيث في كل مرة يحدث فيها Interrupt عادي (مثل انتهاء وقت المؤقت Timer).

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: Write the fundamental equation that defines a Microcontroller as shown on Page 18, and explain how it differs from a standalone Microprocessor. (اكتب المعادلة الأساسية التي تعرّف المتحكم الدقيق كما وردت في الصفحة 18، واشرح كيف يختلف عن  المعالج الدقيق المستقل.)
    - Answer: A microcontroller = microprocessor core + memory + peripherals. Unlike a standalone microprocessor (which contains only the CPU core and requires external chips for memory and I/O interfaces), a microcontroller integrates the processor core, program/data memory, and I/O peripherals onto a single silicon chip. (الحل: المتحكم الدقيق = نواة معالج دقيق + ذاكرة + طرفيات. على عكس المعالج الدقيق المستقل  (الذي يحتوي على نواة المعالجة فقط ويتطلب شرائح خارجية للذاكرة وواجهات الإدخال/الإخراج)،  يدمج المتحكم الدقيق نواة المعالج وذاكرة البرنامج/البيانات والطرفيات على شريحة سيليكون واحدة.)
- Q2: Distinguish between Program Memory and Data Memory inside a microcontroller. (ميّز بين "ذاكرة البرنامج (Program Memory)" و"ذاكرة البيانات (Data Memory)" داخل المتحكم  الدقيق.)
    - Answer: Program Memory (typically non-volatile Flash/ROM) permanently stores the firmware instructions that the microcontroller executes, retaining them even when power is lost. Data Memory (volatile RAM) temporarily holds variables, sensor readings, and intermediate calculation results while the program is running, and its contents are erased when power is turned off. (الحل: "ذاكرة البرنامج" (عادةً ما تكون ذاكرة Flash/ROM غير متطايرة) تخزن بشكل دائم  تعليمات البرنامج الثابت التي ينفذها المتحكم الدقيق، وتحتفظ بها حتى عند انقطاع .الطاقة أما ذاكرة" البيانات" (ذاكرة RAM المتطايرة) فتحتفظ مؤقتاً بالمتغيرات وقراءات الحساسات ونتائج الحسابات  الوسيطة أثناء تشغيل البرنامج، وتُمسح محتوياتها عند إيقاف التشغيل.)
- Q3: What is the purpose of the Clock and Interrupt(s) inputs shown on the left side of the microcontroller diagram? (ما هو الغرض من مدخلي "الساعة (Clock)" و"المقاطعات (Interrupts)" الموضحين على الجانب الأيسر  من مخطط المتحكم الدقيق؟)
    - Answer: The Clock provides continuous, periodic timing pulses that synchronize all internal operations and dictate the execution speed of the processor. Interrupts are hardware or software signals that immediately pause the main program to allow the CPU to respond urgently to critical events (such as a sensor trigger or timer overflow) before resuming normal execution. (الحل: توفر "الساعة (Clock)" نبضات توقيت دورية مستمرة تزامن جميع العمليات الداخلية وتحدد  سرعة تنفيذ .المعالج أما المقاطعات" (Interrupts)" فهي إشارات هاردوير أو سوفتوير توقف البرنامج الرئيسي فوراً للسماح للمعالج بالاستجابة العاجلة للأحداث الحرجة (مثل تفعيل حساس أو  انتهاء مؤقت) قبل استئناف التنفيذ الطبيعي.)

---

## 📄 الصفحة التاسعة عشرة (Page 19)

### 1. نص السلايد الأصلي:

Family 1 | Family 2 | Family 3

(مخطط مقارن يوضح ثلاث عائلات من المتحكمات الدقيقة، وتحت كل عائلة عدة  موديلات تختلف في حجم الذاكرة والطرفيات مع ثبات ):النواة

- Family 1: Core P (ثابتة في الموديلات الأربعة) + Memory و Peripherals (تزداد مساحتهما تدريجياً من الأعلى للأسفل).
- Family 2: Core Q (ثابتة في الموديلات الأربعة) + Memory و Peripherals (تزداد مساحتهما تدريجياً من الأعلى للأسفل).
- Family 3: Core R (ثابتة في الموديلات الثلاثة) + Memory و Peripherals (تزداد مساحتهما تدريجياً من الأعلى للأسفل). 19

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Microcontroller Family | مايكروكنترولر فاميلي | عائلة المتحكمات الدقيقة (مجموعة من الشرائح تشترك في نفس نواة المعالج وتختلف في الذاكرة والطرفيات) |
| Core (P, Q, R) | كور | النواة (وحدة المعالجة المركزية CPU ومجموعة التعليمات الخاصة بها) |
| Scalability | سكيلابيليتي | القابلية للتوسع والتدرج (إمكانية الترقية لشريحة أكبر ضمن نفس العائلة بسهولة) |
| Code Compatibility | كود كومباتيبيليتي | توافقية الكود البرمجي (نقل البرنامج من شريحة لأخرى في نفس العائلة دون إعادة كتابته) |

### 2. المصطلحات التقنية الجديدة (Vocabulary):

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور (من التفريغ الصوتي):
    - في المحاضرة التمهيدية، أشار الدكتور إلى أن شركات مثل Microchip (منتجة عائلة PIC) و Intel و Atmel تطرح عشرات الموديلات من المتحكمات، وأنه عندما تتقن التعامل مع معمارية عائلة واحدة (Architecture)، يصبح من السهل جداً عليك الانتقال لأي شريحة أخرى ضمن نفس العائلة. كما أشار إلى تقنيات مثل Cross-Assembler التي تساعد في نقل الكود بين الشرائح.
- التأسيس المفقود (ما هي فكرة "العائلات" في المخطط ولماذا تصنعها الشركات؟):
    - انظري بتركيز إلى المخطط في الصفحة 19؛ إنه يوضح عبقرية التصميم الصناعي:
        1. النواة ثابتة داخل العائلة الواحدة (Core P في العائلة 1، Core Q في العائلة 2، Core R في العائلة 3):
            - هذا يعني أن جميع الشرائح الأربعة داخل Family 1 تستخدم نفس المعالج ونفس مجموعة التعليمات (Instruction Set) بالضبط!
        2. الذاكرة والطرفيات تتدرج من الأصغر للأكبر:
            - في أعلى Family 1، لدينا شريحة صغيرة جداً (Core P + ذاكرة صغيرة + طرفيات قليلة) ورخيصة الثمن (مثلاً PIC12F508).
            - كلما نزلنا للأسفل داخل نفس العائلة، نجد شرائح تحتوي على نفس النواة Core P، ولكن الشركة أضافت لها ذاكرة أكبر (Memory) وطرفيات أكثر (Peripherals) مثل محولات ADC إضافية أو منافذ اتصال أو أرجل أكثر!
        3. الفرق بين عائلة وأخرى (Family 1 vs Family 2 vs Family 3):
            - هنا تتغير النواة نفسها (Core P ← Core Q ← Core R) لتصبح أقوى وأسرع (مثلاً الانتقال من عائلة PIC12 ذات الـ 12-bit، إلى عائلة PIC16 ذات الـ 14-bit، ثم عائلة PIC18 ذات الـ 16-bit).

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (الهندسة المعيارية وتوفير وقت التطوير - Modular Design & Time-to-Market): في مساقات تصميم المنتجات الهندسية في Stanford (CS107E / ME218)، يوضحون الفائدة الاقتصادية والهندسية الجبارة لهذا المخطط:
    1. سيناريو واقعي: لنفترض أنكِ صممتِ جهازاً طبياً باستخدام أصغر شريحة في Family 1. أثناء التطوير، طلب العميل إضافة شاشة أكبر وذاكرة لحفظ قراءات المرضى، فلم تعد الذاكرة الصغيرة تكفي!
    2. بفضل نظام "العائلات"، لستِ مضطرة لتعلم معمارية جديدة أو إعادة كتابة الكود من الصفر؛ كل ما عليكِ فعله هو اختيار شريحة في أسفل Family 1 (تمتلك نفس Core P مع ذاكرة وطرفيات أكبر)، وسيعمل كودكِ القديم عليها بسلاسة تامة (Upward Code Compatibility)!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك الحجم الثابت للنواة (Core) في الرسم: انظري إلى المربعات Core P داخل Family 1: حجم المربع Core P لا يتغير أبداً من أعلى العمود إلى أسفله! بينما مربعا Memory و Peripherals يكبران ويتمددان. هذه رسالة بصرية مقصودة من المؤلف ليؤكد لكِ: "النواة ثابتة 100% داخل العائلة الواحدة، والتغيير محصور فقط في حجم الذاكرة وعدد الطرفيات".
    2. تريك التوافقية الفيزيائية للأرجل (Pin-to-Pin Compatibility): في كثير من الأحيان، تصمم شركة Microchip عدة موديلات داخل نفس العائلة بنفس عدد الأرجل ونفس التوزيع الفيزيائي بالضبط (مثلاً PIC12F508 و PIC12F509 كلاهما 8 أرجل بنفس الترتيب، والفرق فقط أن 509 يملك ضعف ذاكرة البرنامج والـ RAM!). يمكنك نزع الشريحة القديمة من اللوحة وتركيب الشريحة الأكبر مكانها دون تعديل اللوحة الإلكترونية (PCB)!
    3. تريك الأمن السيبراني (Firmware Porting & Reverse Engineering - Oxford): في عالم تحليل البرمجيات الثابتة (Firmware Reverse Engineering)، معرفة أن شريحتين تنتميان لنفس العائلة (مثلاً Core Q) تعني أن الباحث الأمني يمكنه استخدام نفس أداة تفكيك الشيفرة (Disassembler) ونفس مجموعة التعليمات لتحليل عشرات المنتجات المختلفة من نفس العائلة دون الحاجة لبناء أدوات جديدة لكل جهاز!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: Based on the diagram on Page 19, what remains constant and what changes among different microcontrollers belonging to the same family? بناءً( على المخطط في الصفحة 19، ما الذي يبقى ثابتاً وما الذي يتغير بين المتحكمات الدقيقة المختلفة التي تنتمي إلى نفس العائلة؟)
    - Answer: Within the same family (e.g., Family 1), the microprocessor core (Core P) and its instruction set architecture remain completely identical. What changes across different models in that family is the amount of memory and the number/type of peripherals integrated around that core. (الحل: ضمن نفس العائلة (مثل العائلة 1)، تبقى نواة المعالج الدقيق (Core P) ومعمارية مجموعة  التعليمات الخاصة بها متطابقة .تماماً أما ما يتغير عبر الموديلات المختلفة في تلك العائلة فهو حجم الذاكرة وعدد ونوع الطرفيات المدمجة حول تلك النواة.)
- Q2: What is the main engineering advantage of choosing a microcontroller from a well-structured family when developing a commercial product? (ما هي الميزة الهندسية الرئيسية لاختيار متحكم دقيق من عائلة منظمة جيداً عند تطوير منتج تجاري؟)
    - Answer: It provides scalability and code compatibility. If a project outgrows the memory or I/O capabilities of a smaller microcontroller, the engineer can easily upgrade to a larger model within the same family without having to rewrite the core software or learn a new processor architecture. (الحل: يوفر ذلك القابلية للتوسع وتوافقية الكود البرمجي. فإذا تجاوز المشروع قدرات الذاكرة أو  المداخل والمخارج لمتحكم دقيق صغير، يمكن للمهندس الترقية بسهولة إلى موديل أكبر ضمن نفس العائلة دون الحاجة إلى إعادة كتابة البرنامج الأساسي أو تعلم معمارية معالج جديدة.)
- Q3: In the diagram on Page 19, what distinguishes Family 1, Family 2, and Family 3 from one another? (في المخطط في الصفحة 19، ما الذي يميز العائلة 1 والعائلة 2 والعائلة 3 عن بعضها البعض؟)
    - Answer: Each family is built around a different microprocessor core (Core P, Core Q, and Core R), which typically represents differences in processor bit-width, instruction set size, and overall processing performance. (الحل: كل عائلة مبنية حول نواة معالج دقيق مختلفة (Core P و Core Q و Core R)، وهو ما  يمثل عادةً اختلافات في عرض البتات للمعالج، وحجم مجموعة التعليمات، وأداء المعالجة العام.)

---

## 📄 الصفحة العشرون (Page 20)

### 1. نص السلايد الأصلي:

**A Gathering of Microprocessors and Microcontrollers**

(صورة فوتوغرافية تجمع عدة شرائح معالجات ومتحكمات دقيقة بجانب عملات معدنية  لإظهار الحجم ):الحقيقي

- PIC 12F508 (شريحة متناهية الصغر بـ 8 أرجل، مُكبّرة في الصورة السفلية بجانب عملة ربع دولار أمريكي)
- PIC 16F84A (شريحة مستطيلة بـ 18 رجلا)ً
- PIC 16C72 (شريحة ذات غلاف سيراميكي بني وأرجل ذهبية)
- Motorola 68HC05B16 (شريحة مربعة الشكل ذات أرجل من الجهات الأربع)
- PIC 16F877 (شريحة مستطيلة طويلة بـ 40 رجلا)ً
- Motorola 68000 (شريحة معالج دقيق ضخمة وطويلة جداً بـ 64 رجلا)ً 20

[1]

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| A Gathering of | أ غاذيرينغ أوف | مجموعة / تشكيلة من |
| DIP (Dual In-line Package) | ديب (ديوال إن لاين باكيج) | غلاف ذو صفين متوازيين من الأرجل (مثل PIC 16F84A و PIC 16F877 و Motorola 68000) |
| SMD / SOIC (Surface Mount Device) | إس إم دي / سويك | شريحة تثبيت سطحي (تُلحم على سطح اللوحة دون ثقبها، مثل PIC 12F508 في الصورة) |
| PLCC (Plastic Leaded Chip Carrier) | بي إل سي سي | غلاف مربع بأرجل ملتفة على الجوانب الأربعة (مثل Motorola 68HC05B16 في المنتصف) |
| Windowed Ceramic Package | ويندود سيراميك باكيج | غلاف سيراميكي بنافذة زجاجية (تُستخدم لمسح الذاكرة بالأشعة فوق البنفسجية، مثل PIC 16C72) |

### 2. المصطلحات التقنية الجديدة (Vocabulary):

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور (من التفريغ الصوتي):
    1. في المحاضرة التمهيدية، شرح الدكتور أنواع تغليف الشرائح الإلكترونية في الواقع العملي، وذكر مصطلحين أساسيين:
        1. Through-Hole: الشرائح ذات الأرجل الطويلة التي تدخل في ثقوب اللوحة وتُلحم من الخلف (مثل PIC 16F84A و PIC 16F877 في الصورة).
        2. SMD (Surface Mount Devices): الشرائح الصغيرة جداً التي تجلس على سطح اللوحة وتُلحم من الأعلى (مثل PIC 12F508 الصغير بجانب العملة).
    2. كما أشار الدكتور إلى شركات عريقة مثل Microchip (منتجة عائلة PIC) و Motorola التي تظهر شرائحها في هذا السلايد.
- التأسيس المفقود (تعرّفي على كل شريحة في الصورة وما قصتها؟):
    1. PIC 12F508 (أصغر شريحة في اليسار وفي الصورة السفلية): متحكم دقيق بـ 8 أرجل فقط، حجمه أصغر من ظفر الإصبع (يظهر بجانب عملة ربع دولار Quarter). يُستخدم في الأماكن الضيقة جداً.
    2. PIC 16F84A: أشهر متحكم تعليمي في التاريخ (18 رجلاً)، يتسع لبرامج متوسطة مع 13 طرف إدخال/إخراج.
    3. PIC 16C72: لاحظي لونه البني وأرجله الذهبية! هذا إصدار قديم من نوع EPROM (حرف C)؛ كان المهندسون يضعون شريحة سيراميكية غالية الثمن أثناء التجارب لمسحها بالأشعة فوق البنفسجية (UV)، ثم يبيعون المنتج النهائي بشريحة بلاستيكية رخيصة تُبرمج مرة واحدة فقط (OTP).
    4. Motorola 68HC05B16: متحكم دقيق شهير من شركة موتورولا، جاء في غلاف مربع (PLCC) لأن له عدداً كبيراً من الأرجل (44 أو 52 رجلاً) ولو صُنع مستطيلاً لطال كثيراً.
    5. PIC 16F877: وحش عائلة PIC16 (40 رجلاً)؛ يحتوي على ذاكرة كبيرة، محولات ADC متعددة، ومنافذ اتصال، ويُستخدم في المشاريع المعقدة والروبوتات.
    6. Motorola 68000 (أضخم شريحة في اليمين - 64 رجلاً): هذا ليس متحكماً دقيقاً (Microcontroller)، بل هو معالج دقيق (Microprocessor) شهير جداً (كان عقل أجهزة Apple Macintosh الأولى وأجهزة الألعاب Sega!). لاحظي ضخامته وكثرة أرجله لأنه يحتاج لخطوط عناوين وبيانات خارجية كثيرة ليتصل بالذاكرة والطرفيات.

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (فيزياء التغليف وتكلفة السيليكون - Chip Packaging Physics): في مساقات تصميم الدوائر المتكاملة في MIT (6.004) و Stanford (EE272)، يكشفون حقيقة مذهلة للطلاب: "قطعة السيليكون الحقيقية (The Silicon Die) الموجودة بداخل الشريحة السوداء حجمها لا يتجاوز 1 إلى 2 مليمتر مربع فقط! أما 95% من حجم البلاستيك الأسود والأرجل المعدنية التي تراها في الصورة، فهي موجودة فقط لكي تتمكن الآلات والبشر من مسك الشريحة ولحامها وتوصيل أسلاكها بالعالم !"الخارجي
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك التمييز البصري بين Microprocessor و Microcontroller في الصورة: لماذا وضع المؤلف شريحة Motorola 68000 الضخمة بجانب متحكمات PIC؟
        - ليوضح لكِ بصرياً الفارق بين Microprocessor (يحتاج 64 رجلاً فقط لنقل العناوين والبيانات للذاكرة الخارجية دون أي طرفيات مدمجة) وبين Microcontroller (مثل PIC 12F508 ذي الـ 8 أرجل الذي يحمل بداخله المعالج والذاكرة والمداخل والمخارج في حجم حبة عدس!).
    2. تريك العلامة الدائرية أو المثلثة على الشريحة (Pin 1 Orientation Notch): انظري إلى طرف شريحة PIC 16F84A و PIC 16F877 و Motorola 68000؛ ستجدي تجويفاً نصف دائري (Notch) أو نقطة محفورة في إحدى الزوايا. هذا هو دليل الاتجاه لتحديد مكان الرجل رقم 1 (Pin 1)؛ لأن تركيب الشريحة بالمقلوب في اللوحة يؤدي لاحتراقها فوراً عند توصيل البطارية!
    3. تريك الأمن السيبراني (Hardware Reverse Engineering & Decapping - Oxford & Harvard): في مختبرات أمن الهاردوير، يبدأ المخترقون أولاً بقراءة الكتابة المحفورة بالليزر على سطح البلاستيك الأسود (Chip Marking مثل PIC16F84A). وإذا قامت الشركة المصنعة بمسح الكتابة عن سطح الشريحة لإخفاء هويتها (Chip Grinding)، يلجأ الباحثون الأمنيون إلى إذابة الغلاف البلاستيكي بأحماض خاصة (Decapping) وفحص قطعة السيليكون المجهرية تحت المجهر الإلكتروني لقراءة الرقم المحفور على السيليكون نفسه واستخراج الكود المخزن!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: Why is the Motorola 68000 chip so much larger and equipped with far more pins (64 pins) than the PIC 12F508 microcontroller (8 pins) shown on Page 20? (لماذا تُعد شريحة Motorola 68000 أكبر بكثير ومزودة بعدد أرجل أكثر بكثير (64 رجلاً) من متحكم  PIC 12F508 (8 أرجل) الموضح في الصفحة 20؟)
    - Answer: The Motorola 68000 is a standalone microprocessor (not a microcontroller); it lacks built-in memory and peripherals, so it requires dozens of external address and data bus pins to communicate with external RAM, ROM, and I/O chips. In contrast, the PIC 12F508 is a self-contained microcontroller with internal memory and internal buses, needing only 8 pins for power, clock, and basic I/O. (الحل: شريحة Motorola 68000 هي معالج دقيق مستقل (وليس متحكماً دقيقاً)؛ فهي تفتقر إلى  الذاكرة والطرفيات المدمجة، لذا تتطلب عشرات الأرجل الخارجية لناقل العناوين والبيانات للتواصل مع شرائح RAM و ROM /والمداخلالمخارج .الخارجية في المقابل، فإن PIC 12F508 هو متحكم دقيق متكامل بذاته بذاكرة داخلية ونواقل داخلية، ولا يحتاج إلا إلى 8 أرجل للطاقة والساعة والمداخل/المخارج الأساسية.)
- Q2: Compare Through-Hole (DIP) packaging and Surface Mount (SMD) packaging using examples from the image on Page 20. (قارن بين تغليف "الثقب النافذ (DIP)" وتغليف "التثبيت السطحي (SMD)" باستخدام أمثلة من الصورة في  الصفحة 20.)
    - Answer: Through-Hole (DIP) chips (such as the PIC 16F84A and PIC 16F877) have long metal pins designed to pass through drilled holes in a printed circuit board (PCB) and be soldered on the opposite side, making them easy to prototype on breadboards. Surface Mount (SMD) chips (such as the tiny PIC 12F508 shown next to the coin) have short flat leads soldered directly onto the surface of the PCB, allowing much smaller, lighter, and denser electronic designs. (الحل: شرائح "الثقب النافذ (DIP)" (مثل PIC 16F84A و PIC 16F877) لها أرجل معدنية  طويلة مصممة للمرور عبر ثقوب محفورة في لوحة الدائرة المطبوعة (PCB) ولحامها من الجهة المقابلة، مما يسهل تجربتها على لوحات التجارب. أما شرائح "التثبيت السطحي (SMD)" (مثل  شريحة PIC 12F508 الصغيرة الظاهرة بجانب العملة) فلها أطراف مسطحة قصيرة تُلحم مباشرة  على سطح اللوحة، مما يسمح بتصاميم إلكترونية أصغر وأخف وزناً وأكثر كثافة.)

---

## 📄 الصفحة الحادية والعشرون (Page 21)

### 1. نص السلايد الأصلي:

**Comparison of 8-bit PIC families:**

| Family | Example Devices | Instruction word size | Stack size (words) | Number of instruction | Interrupt vectors |
| --- | --- | --- | --- | --- | --- |
| Baseline | 10F200, 12F508, 16F57 | 12-bit | 2 | 33 | None |
| Mid-range | 12F609, 16F84A, 16F631, 16F873A | 14-bit | 8 | 35 | 1 |
| High Performance | 18F242, 18F2420 | 16-bit | 32 | 75, including hardware multiply | 2 (prioritized) |

### 1. نص السلايد الأصلي:

**21**

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Baseline | بيس لاين | الفئة الأساسية / الابتدائية (أبسط وأرخص عائلة في متحكمات PIC) |
| Mid-range | ميد رينج | الفئة المتوسطة (الأكثر شيوعاً وتوازناً بين السعر والإمكانيات) |
| High Performance | هاي بيرفورمانس | الفئة عالية الأداء (أقوى عائلة في متحكمات 8-bit PIC للأنظمة المعقدة) |
| Instruction Word Size | إنستركشن وورد سايز | حجم كلمة التعليمة (عدد البتات المخصصة لتخزين الأمر الواحد في ذاكرة البرنامج) |
| Stack Size | ستاك سايز | حجم المكدس (ذاكرة خاصة لحفظ عناوين العودة عند استدعاء الدوال الفرعية) |
| Interrupt Vectors | إنتربت فيكتورز | متجهات المقاطعة (عناوين الذاكرة التي يقفز إليها المعالج فوراً عند حدوث مقاطعة طارئة) |
| Hardware Multiply | هاردوير مالتيبلاي | الضرب بالعتاد (دائرة إلكترونية مدمجة تنفذ عملية الضرب في دورة واحدة دون برمجة معقدة) |
| Prioritized | برايوريتايزد | ذات أولوية (إمكانية إعطاء مقاطعة طارئة أولوية لتقاطع مقاطعة أخرى أقل أهمية) |

### 2. المصطلحات التقنية الجديدة (Vocabulary):

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور (من التفريغ الصوتي):
    1. في المحاضرة، ذكر الدكتور عائلات البيك الشهيرة (PIC16 و PIC18)، وأشار في بداية حديثه إلى التصنيف العام للأنظمة المدمجة (Small Scale, Medium Scale, Sophisticated). هذا الجدول يترجم ذلك عملياً داخل شركة Microchip، وهو أهم جدول في الفصل الأول للامتحانات!
- التأسيس المفقود (ماذا تعني أعمدة الجدول بالتفصيل؟):
    1. لماذا يُسمون جميعاً 8-bit PIC رغم أن Instruction word size هي 12 و 14 و 16 بت؟
        - انتبهي لهذه النقطة الجوهرية: تصنيف المعالج (8-bit) يعتمد على عرض مسار البيانات (Data Bus) وحجم مسجلات البيانات (RAM و ALU) وهو 8 بت في الثلاث عائلات!
        - أما Instruction word size (12 أو 14 أو 16 بت) فهو عرض ذاكرة البرنامج (Program Memory) فقط؛ لأن معمارية RISC تحتاج أن تضع "كود العملية + العنوان" داخل كلمة واحدة!
    2. ما هو الـ Stack (المكدس)؟
        - تخيلي أنكِ تقرئين كتاباً (البرنامج الرئيسي)، فوجدتِ هامشاً يطلب منكِ الذهاب لصفحة 50 لقراءة ملاحظة (Subroutine / Function Call) ثم العودة. تضعين "فاصل كتاب" عند الصفحة التي كنتِ فيها.
        - الـ Stack هو مجموعة فواصل الكتب هذه! في فئة Baseline يوجد 2 فقط (أي لا يمكنكِ استدعاء دالة داخل دالة لأكثر من مستويين، وإلا سيضيع عنوان العودة وينهار البرنامج!). في Mid-range يوجد 8، وفي High Performance يوجد 32.

```asm
3.ما هو Interrupt Vector؟
```

- في فئة Baseline (مثل 12F508) مكتوب None؛ أي لا يدعم المقاطعات (Interrupts) إطلاقاً! المعالج يمشي في برنامجه ولا يلتفت لأي إشارة طوارئ إلا إذا فحصها بنفسه (Polling).
    - في فئة Mid-range يوجد 1؛ أي عنوان واحد يقفز إليه المعالج عند أي مقاطعة.
        - في فئة High Performance يوجد 2 (prioritized)؛ أي مستويان من الأولوية (مقاطعة عالية الأولوية ومقاطعة منخفضة الأولوية).

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (فهم أرقام الموديلات بمجرد النظر - Part Number Decoding): في مختبرات MIT (6.08) و Stanford (CS107E)، لا يحفظ المهندسون الجدول عن ظهر قلب، بل يقرؤون الرقم مباشرة:
    1. تريك الموديلات:
        - أي شريحة تبدأ بـ 10F... أو 12F5... أو 16F5... (لاحظي وجود الرقم 5 بعد حرف F في 12F508 و 16F57) ← تتبع فئة Baseline (12-bit)!
        - أي شريحة تبدأ بـ 12F6... أو 16F8... (مثل 16F84A و 16F873A) ← تتبع فئة Mid-range (14-bit)!
        - أي شريحة تبدأ بـ 18F... ← تتبع فئة High Performance (16-bit)!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك Hardware Multiply في عائلة 18F: في عائلتي Baseline و Mid-range (33 و 35 تعليمة)، لا توجد تعليمة ضرب (MUL)! إذا أردتِ ضرب رقمين، يجب كتابة حلقة جمع متكرر (Loop) تستهلك عشرات الدورات. أما في عائلة 18F (75 تعليمة)، فقد أضافت الشركة دائرة ضرب في الهاردوير (8x8 Hardware Multiplier) تنجز الضرب في دورة تعليمة واحدة (1 Cycle)، مما يجعلها مثالية لمعالجة الإشارات والتحكم السريع.
    2. تريك الأمن السيبراني (Stack Overflow Vulnerability - Harvard & Oxford): في فئة Baseline (حجم Stack = 2) أو Mid-range (حجم Stack = 8)، المكدس منفصل تماماً عن ذاكرة البيانات (Hardware Circular Stack) ولا توجد رسالة خطأ توقف المعالج إذا امتلأ!
        - ماذا يحدث لو استدعى البرنامج 9 دوال متداخلة في شريحة 16F84A (Stack = 8)؟
        - العنوان التاسع سيكتب فوق العنوان الأول (يلف دائرياً Wrap-around)! عندما ينتهي البرنامج من الدوال ويحاول العودة، سيقفز إلى عنوان خاطئ تماماً، وهو ما يستغله المهاجمون أحياناً لإحداث Denial of Service (تعطيل النظام) أو توجيه تدفق التنفيذ بشكل غير متوقع!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: Why are all three PIC families in the table on Page 21 classified as "8-bit PIC families" even though their instruction word sizes are 12-bit, 14-bit, and 16-bit? (لماذا تُصنّف عائلات PIC الثلاث في الجدول في الصفحة 21 على أنها "عائلات PIC ذات 8 بت" على  الرغم من أن أحجام كلمات التعليمات لديها هي 12 بت و 14 بت و 16 بت؟)
    - Answer: Because the "8-bit" classification refers to the width of the Data Bus, ALU, and Data Memory (RAM), which process 8 bits (1 byte) of data at a time across all three families. The 12-bit, 14-bit, and 16-bit values refer strictly to the width of the Program Memory instruction word. (الحل: لأن تصنيف "8 بت" يشير إلى عرض ناقل البيانات ووحدة الحساب والمنطق (ALU)  وذاكرة البيانات (RAM)، والتي تعالج 8 بتات (1 بايت) من البيانات في المرة الواحدة عبر العائلات  الثلاث. أما قيم 12 بت و 14 بت و 16 بت فتشير حصراً إلى عرض كلمة التعليمة في ذاكرة  البرنامج.)
- Q2: Compare the Baseline family (e.g., 12F508) and the High Performance family (e.g., 18F242) across Stack size, Number of instructions, and Interrupt capability. (قارن بين فئة Baseline مثل (12F508) وفئة High Performance مثل (18F242) من حيث حجم المكدس، وعدد التعليمات، وقدرة المقاطعة.)
    - Answer:
        - Stack size: Baseline has only 2 words, whereas High Performance has 32 words (allowing much deeper subroutine nesting).
        - Number of instructions: Baseline has 33 instructions, whereas High Performance has 75 instructions (including a built-in hardware multiplier).
        - Interrupt capability: Baseline has none (no hardware interrupt support), whereas High Performance supports 2 prioritized interrupt vectors. (الحل: حجم المكدس: تمتلك فئة Baseline كلمتين فقط، بينما تمتلك High  Performance 32 كلمة (مما يسمح بتداخل أعمق للدوال الفرعية). عدد التعليمات:  تمتلك Baseline 33 تعليمة، بينما تمتلك High Performance 75 تعليمة (بما في  ذلك مضاعف عتادي ).مدمج قدرة :المقاطعة لا تمتلك Baseline أي متجهات مقاطعة، بينما تدعم High Performance متجهي مقاطعة ذوي أولوية.)

---

## 📄 الصفحة الثانية والعشرون (Page 22)

### 1. نص السلايد الأصلي:

**Microcontroller - PIC 12F508/509**

(مخطط توزيع الأرجل الثمانية لشريحة PIC12F508/509 + صورة مقارنة حجمها  بجانب عملة معدنية):

- Pin 1: VDD

```asm
●Pin 2: GP5/OSC1/CLKIN
```

- Pin 3: GP4/OSC2

```asm
●Pin 4: GP3/MCLR/VPP
```

- Pin 5: GP2/T0CKI

```asm
●Pin 6: GP1/ICSPCLK
●Pin 7: GP0/ICSPDAT
```

- Pin 8: VSS

**Key**

- $V_{DD}$: Power supply
- $V_{SS}$: Ground
- $V_{PP}$: Programming voltage input
- MCLR: Master clear
- OSC1, OSC2: Oscillator pins
- CLKIN: External clock input
- GP0 to GP5: General-Purpose input/output pins (bidirectional except GP3)
- CSPDAT: In-Circuit Serial Programming™ data pin.
- CSPCLK: In-Circuit Serial Programming™ clock pin. 22

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Pinout | بين آوت | مخطط توزيع الأرجل (تحديد وظيفة كل طرف من أطراف الشريحة) |
| $V_{DD}$ / $V_{SS}$ | في دي دي / في إس إس | مصدر التغذية الموجب (+5V عادةً) / الأرضي السالب (0V - Ground) |
| MCLR (Master Clear) | ماستر كلير | المسح الرئيسي / إعادة التشغيل (إجبار الشريحة على عمل Reset) |
| Oscillator (OSC1, OSC2) | أوسيليتور | المذبذب (أرجل توصيل الكريستالة لتوليد نبضات الساعة) |
| GPIO (General-Purpose I/O) | جي بي آي أو | مداخل ومخارج للأغراض العامة (أرجل يمكن برمجتها كمدخل أو مخرج) |
| Bidirectional | باي دايركشنال | ثنائي الاتجاه (يعمل كمدخل Input أو مخرج Output) |
| ICSP (In-Circuit Serial Programming) | آي سي إس بي | البرمجة التسلسلية داخل الدائرة (حرق الكود على الشريحة وهي ملحومة في اللوحة) |

### 2. المصطلحات التقنية الجديدة (Vocabulary):

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور (من التفريغ الصوتي):
    - في المحاضرة التمهيدية، أشار الدكتور إلى أن المتحكمات الصغيرة (من فئة Small Scale) يكون عدد أرجلها محدوداً، وأن التعامل معها يتم عبر برمجة المنافذ (Ports / GPIO)، وذكر أيضاً وجود دوائر Power Supply و Reset و Clock كمتطلبات أساسية لتشغيل أي متحكم دقيق.
- التأسيس المفقود (كيف نقرأ مخطط الأرجل هذا بسهولة؟):
    - الشريحة لها 8 أرجل فقط، وتُعدّ الأرجل عكس عقارب الساعة بدءاً من Pin 1 في أعلى اليسار (بجانب العلامة الدائرية) نزولاً إلى 4، ثم صعوداً من أسفل اليمين (5) إلى أعلى اليمين (8).
    - تقسيم الأرجل الثمانية حسب الوظيفة:
        1. أرجل الطاقة (2):
            - Pin 1 (VDD): الموجب (+2V إلى +5.5V).
            - Pin 8 (VSS): السالب / الأرضي (0V).
        2. أرجل الإدخال والإخراج (GP0 إلى GP5 - 6 أرجل):
            - لاحظي أن كل رجل عليها أكثر من اسم مفصول بـ / (مثلاً GP0/ICSPDAT). هذا يعني أن الرجل لها وظيفة أساسية (مدخل/مخرج عام GP0) ووظيفة بديلة أثناء البرمجة (ICSPDAT) أو عند استخدام كريستالة خارجية (OSC1, OSC2) أو مؤقت (T0CKI = Timer0 Clock Input).
        3. أرجل البرمجة داخل الدائرة (ICSP):
            - قديماً كنا ننزع الشريحة من الدائرة ونضعها في جهاز مبرمجة خارجي لحرق الكود. بفضل تقنية ICSP، نصل 5 أسلاك فقط من المبرمجة إلى اللوحة (VDD, VSS, VPP, ICSPCLK, ICSPDAT) ونبرمج الشريحة وهي في مكانها!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (فخوخ الهاردوير في الـ Datasheets - Hardware Gotchas): في مختبرات الأنظمة المدمجة في Stanford (CS107E) و MIT (6.08)، يعلمون الطلاب أن أول سبب لفشل مشاريع الهاردوير هو عدم الانتباه للتفاصيل الصغيرة بين الأقواس في مخطط الأرجل!
- تريكات (Tricks) عميقة من هذه الجامعات (مهمة جداً للامتحانات والمختبرات):
    1. تريك الاستثناء القاتل في GP3 (bidirectional except GP3): انظري إلى السطر قبل الأخير في السلايد: مكتوب بين قوسين (bidirectional except GP3)!
        - ما هو التريك؟ جميع أرجل GP0, GP1, GP2, GP4, GP5 يمكن برمجتها لتعمل كـ مدخل (Input) أو مخرج (Output) (مثلاً لإضاءة لمبة LED). إلا الرجل رقم 4 (GP3) فهي مدخل فقط (Input-Only) ولا يمكن أبداً أن تخرج تياراً أو تضيء LED!
        - لماذا؟ لأنها تشترك فيزيائياً مع خط جهد البرمجة العالي (VPP الذي يصل إلى 13V أثناء حرق الكود)، ووضع ترانزستور إخراج عليها سيجعله يحترق عند تطبيق جهد البرمجة!
    2. تريك الخط العلوي فوق كلمة $\overline{\text{MCLR}}$ (Active-Low Logic): لاحظي الخط الأفقي المرسوم فوق كلمة $\overline{\text{MCLR}}$ على الرجل رقم 4. في الإلكترونيات الرقمية، وجود خط فوق الاسم يعني Active-Low؛ أي أن عملية إعادة التشغيل (Reset) تحدث عندما نُدخل صفراً منطقياً (0V / Ground) على هذه الرجل! أما أثناء التشغيل الطبيعي للبرنامج، فيجب توصيلها بـ VDD (5V) عبر مقاومة (تُسمى Pull-up Resistor) لكي لا يعيد المعالج تشغيل نفسه باستمرار!
    3. تريك Security خطير في تقنية ICSP (Firmware Extraction & Code Protection - Oxford): بما أن أرجل ICSPDAT و ICSPCLK موجودة على اللوحة الخارجية للمنتج لتسهيل البرمجة في المصنع، فإن أي مخترق يشتري الجهاز من السوق يمكنه توصيل مبرمجة رخيصة بهاتين الرجلين وسحب الكود البرمجي الكامل للشركة (Firmware Dumping) أو حقن كود خبيث!
        - كيف يحمي المهندسون الشريحة؟ بتفعيل بتّ حماية خاص داخل الشريحة يُسمى Code Protection Bit (CP)؛ عند تفعيله، إذا حاول أي شخص قراءة الذاكرة عبر أرجل ICSP، تُخرج الشريحة أصفاراً فقط (0x000)!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: Why is GP3 an exception among the General-Purpose I/O pins (GP0 to GP5) on the PIC 12F508/509 microcontroller? (لماذا تُعد الرجل GP3 استثناءً بين أرجل الإدخال والإخراج للأغراض العامة (GP0 إلى GP5) في متحكم  PIC 12F508/509)؟
    - Answer: While GP0, GP1, GP2, GP4, and GP5 are bidirectional (can be configured as either inputs or outputs), GP3 is strictly an input-only pin and cannot drive an output load because it shares the pin with the high-voltage programming input ($V_{PP}$) and master clear ($\overline{\text{MCLR}}$). (الحل: بينما تُعد الأرجل GP0 و GP1 و GP2 و GP4 و GP5 ثنائية الاتجاه (يمكن تهيئتها كمدخلات  أو ،)مخرجات فإن الرجل GP3 هي رجل إدخال فقط (Input-Only) ولا يمكنها تشغيل حمل خارجي كمخرج لأنها تشترك في الطرف مع مدخل جهد البرمجة العالي ($V_{PP}$) والمسح الرئيسي ($\overline{\text{MCLR}}$).)
- Q2: What does ICSP stand for, which pins on the PIC 12F508/509 are used for it, and what is its practical benefit? (إلى ماذا يرمز الاختصار ICSP، وما هي الأرجل المستخدمة له في PIC 12F508/509، وما هي فائدته  العملية؟)
    - Answer: ICSP stands for In-Circuit Serial Programming™. It uses the ICSPDAT (Pin 7) data pin and ICSPCLK (Pin 6) clock pin (along with $V_{DD}$, $V_{SS}$, and $V_{PP}$). Its practical benefit is allowing engineers to program or update the microcontroller's firmware directly while it is already soldered onto the circuit board, without needing to remove the chip. (الحل: يرمز الاختصار ICSP إلى "البرمجة التسلسلية داخل الدائرة". ويستخدم رجل البيانات  ICSPDAT (رجل 7) ورجل الساعة ICSPCLK (رجل 6) (إلى جانب $V_{DD}$ و \ (V_{SS}\) و $V_{PP}$). وتتمثل فائدته العملية في السماح للمهندسين ببرمجة أو تحديث البرنامج الثابت للمتحكم الدقيق مباشرة أثناء وجوده ملحماً على لوحة الدائرة، دون الحاجة إلى نزع الشريحة.)
- Q3: Identify the power supply pins on the PIC 12F508/509 and explain the function of the $\overline{\text{MCLR}}$ pin. (حدد أرجل التغذية الكهربائية في PIC 12F508/509 واشرح وظيفة الرجل \ (\overline{\text{MCLR}}\).)
    - Answer: Pin 1 ($V_{DD}$) is the positive power supply pin, and Pin 8 ($V_{SS}$) is the ground (0V) pin. The $\overline{\text{MCLR}}$ (Master Clear) pin (Pin 4) is an active-low reset input; pulling this pin low (to 0V) resets the microcontroller and restarts program execution from the beginning. (الحل: الرجل V_{DD((\ 1}\)) هي رجل التغذية الكهربائية الموجبة، والرجل V_{SS((\ 8}\))  هي رجل الأرضي (0 فولت). أما رجل $\overline{\text{MCLR}}$ (المسح الرئيسي - رجل  4) فهي مدخل إعادة تشغيل نشط عند المستوى المنخفض؛ حيث يؤدي خفض جهد هذه الرجل إلى الصفر (0V) إلى إعادة ضبط المتحكم الدقيق وإعادة تشغيل البرنامج من البداية.)

---

## 📄 الصفحة الثالثة والعشرون (Page 23)

### 1. نص السلايد الأصلي:

**The PIC 12F508/509 block diagram**

(مخطط صندوقي تفصيلي للبنية الداخلية لشريحة PIC 12F508/509 مقسم إلى  مسار البرنامج ومسار ):البيانات

```asm
●جانب ذاكرة البرنامج (اليسار): Program memory, Flash 512 x
12 or 1024 x 12 Program Memory, Program Counter,
Stack 1, Stack 2, Program Bus (12-bit),
Instruction Reg, Instruction Decode & Control.
●جانب التوقيت وإعادة التشغيل (الأسفل): OSC1/CLKIN, OSC2,
Timing Generation, Internal RC OSC, Device Reset
Timer, Power-on Reset, Watchdog Timer, MCLR, VDD,
VSS.
●جانب ذاكرة البيانات ووحدة المعالجة (اليمين والوسط): Data memory,
RAM 25 x 8 or 41 x 8 File Registers, Data Bus
(8-bit), RAM Addr (9-bit), Addr MUX, Direct Addr
(5-bit), Indirect Addr (5-7 bit), FSR Reg, Status
Reg, MUX, ALU, W Reg (The CPU), Timer0, GPIO (GP0
to GP5).
```

**Key (See also Key to Figure 1.11)**

- FSR: File Select Register
- MUX: Multiplexer
- W reg: Working register
- GPIO: General-Purpose Input/Output
- RC: Resistor capacitor 23

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Block Diagram | بلوك داياغرام | مخطط صندوقي (رسم يوضح الوحدات الداخلية للمعالج وكيفية اتصالها) |
| Program Counter (PC) | بروجرام كاونتر | عدّاد البرنامج (مسجل يحفظ عنوان التعليمة البرمجية التالية التي سينفذها المعالج) |
| Instruction Register | إنستركشن ريجيستر | مسجّل التعليمة (يحمل التعليمة التي تم جلبها للتو من الذاكرة ليتم فك تشفيرها) |
| File Registers | فايل ريجيسترز | مسجلات الملفات (الاسم الذي تطلقه شركة Microchip على ذاكرة البيانات RAM والمسجلات الخاصة) |
| Working Register (W Reg) | ووركينغ ريجيستر | مسجل العمل (هو نفسه المراكم Accumulator الذي تجري فيه الحسابات في معمارية PIC) |
| FSR (File Select Register) | فايل سيليكت ريجيستر | مسجل اختيار الملف (يُستخدم كـ "مؤشر" للعنونة غير المباشرة للذاكرة IndirectAddressing) |
| MUX (Multiplexer) | مالتيبليكسر | الناخب / الموزع الرقمي (مفتاح إلكتروني يختار مدخلاً واحداً من بين عدة مدخلات ليمرره) |
| Watchdog Timer (WDT) | ووتشدوغ تايمر | مؤقت المراقبة (مؤقت أمان يعيد تشغيل المعالج تلقائياً إذا علّق البرنامج) |
| Internal RC OSC | إنتيرنال آر سي أوسيليتور | مذبذب داخلي (مقاومة ومكثف مدمجان داخلالشريحة لتوليد النبضات دون الحاجة لكريستالة خارجية) |

### 2. المصطلحات التقنية الجديدة (Vocabulary):

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور (من التفريغ الصوتي):
    1. في المحاضرة، أشار الدكتور إلى أن المعالج ينفذ دورة الجلب والتنفيذ (Fetch and Execute) عبر وحدتي التحكم والتنفيذ (Control Unit و Execution Unit)، وذكر وجود Program Counter و Stack و Timers و Oscillator. هذا المخطط هو "الخريطة التشريحية" الكاملة لكل ما ذكره الدكتور!
- التأسيس المفقود (كيف تقرئين هذا المخطط المعقد ببساطة؟ قسّميه إلى 3 مناطق):
    1. المنطقة اليسرى (معمارية هارفارد - مسار البرنامج 12-bit):
        - الكود البرمجي مخزن في Flash Program Memory (سعتها 512 كلمة في 12F508 أو 1024 كلمة في 12F509، وعرض كل كلمة 12 بت).
        - يقوم Program Counter بإعطاء عنوان التعليمة، فتخرج التعليمة عبر Program Bus (12-bit) إلى Instruction Reg، ومنه إلى Instruction Decode & Control لتفهم ما المطلوب، وتُفكك التعليمة إلى جزئين: أرقام مباشرة (Literal data 8-bit) تذهب للـ ALU، وعنوان في الذاكرة (Direct Addr 5-bit).
        - لاحظي وجود Stack 1 و Stack 2 فقط تحت الـ Program Counter (كما رأينا في جدول الصفحة 21).
    2. المنطقة اليمنى (مسار البيانات 8-bit و The CPU):
        - البيانات مخزنة في RAM File Registers (سعتها 25 بايت في 12F508 أو 41 بايت في 12F509، وعرض كل بايت 8 بت).
        - لاحظي الصندوق المنقط المكتوب بجانبه The CPU: بداخله توجد ALU وتحتها W Reg (الـ Working Register الذي يساوي Accumulator في الصفحة 10) وفوقها Status Reg (يحفظ نتائج الفحص مثل: هل الناتج صفر Zero Flag؟ هل يوجد باقي حمل Carry Flag؟).
        - تتصل هذه المنطقة بالعالم الخارجي عبر GPIO (الأرجل من GP0 إلى GP5) وعبر Timer0.
    3. المنطقة السفلية (القلب النابض وأنظمة الأمان):
        - Timing Generation: يمكن تشغيل المعالج إما بكريستالة خارجية (OSC1, OSC2) أو باستخدام Internal RC OSC المدمج داخل الشريحة (بسرعة 4 MHz) لتوفير ثمن الكريستالة وتوفير رجلين إضافيتين للعمل كـ GP4 و GP5!
        - أنظمة الحماية من التعليق (Reset Timers): تحتوي الشريحة على Power-on Reset (يؤخر بدء التشغيل لحظة توصيل البطارية حتى يستقر الجهد) و Watchdog Timer (لإنقاذ المعالج إذا تجمد الكود).

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (لماذا تُعد معمارية PIC نموذجاً صافياً لـ Harvard Architecture؟): في مساقات معمارية الحاسوب في MIT (6.004) و Harvard (حيث اخترع Howard Aiken حاسوب Harvard Mark I عام 1944!)، يُستخدم هذا المخطط تحديداً لإثبات معمارية هارفارد:
    1. انظري إلى الخط الفاصل غير المرئي في منتصف الرسم:
        - على اليسار: ذاكرة البرنامج (Flash) ولها ناقل بيانات وعناوين خاص بها بعرض 12-bit.
        - على اليمين: ذاكرة البيانات (RAM) ولها ناقل بيانات وعناوين منفصل تماماً بعرض 8-bit!
    2. لماذا هذا عبقري؟ لأنه يسمح للمعالج بجلب التعليمة القادمة من ذاكرة البرنامج في نفس اللحظة تماماً التي يقرأ أو يكتب فيها البيانات في ذاكرة الـ RAM (توازي حقيقي True Parallelism)، على عكس معمارية Von Neumann في الحواسيب العادية التي تشترك فيها الذاكرتان في ناقل واحد مما يسبب عنق زجاجة (Von Neumann Bottleneck)!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك الفرق الدقيق بين PIC 12F508 و PIC 12F509 في نفس الرسم: انظري داخل صندوق Flash وصندوق RAM في الرسم:
        - PIC 12F508 يمتلك ذاكرة برنامج 512 x 12 وذاكرة بيانات 25 x 8 (25 بايت فقط!).
        - PIC 12F509 يمتلك ضعف السعة: ذاكرة برنامج 1024 x 12 وذاكرة بيانات 41 x 8! هذا كل الفرق بين الشريحتين!
    2. تريك العنونة المباشرة وغير المباشرة (Direct vs. Indirect Addressing عبر FSR Reg): في ستانفورد، يوضحون وظيفة الصندوق المكتوب عليه Addr MUX و FSR Reg:
        - إذا أردتِ الوصول لمسجل ثابت في الذاكرة (مثلاً المسجل رقم 5)، نستخدم العنونة المباشرة (Direct Addr) القادمة من التعليمة نفسها.
        - أما إذا أردتِ المرور على مصفوفة (Array) من الأرقام في الذاكرة داخل حلقة تكرار (Loop)، نضع عنوان البداية داخل FSR (File Select Register) ونزيده بواحد في كل مرة؛ وهذه تُسمى العنونة غير المباشرة (Indirect Addressing) (تماماً مثل مفهوم الـ Pointers في لغة C!).
    3. تريك الأمن السيبراني (Harvard Architecture Immunity to Code Injection - Oxford): من منظور الأمن السيبراني، توفر معمارية هارفارد الموضحة في هذا الرسم حماية طبيعية فطرية ضد أخطر هجمات الحواسيب التقليدية مثل Stack/Heap Code Injection!
        - لماذا؟ لأن ذاكرة البيانات (RAM) منفصلة فيزيائياً عن ذاكرة البرنامج (Flash) ولا يوجد أي مسار سلكي يسمح للـ Program Counter بتنفيذ تعليمات قادمة من الـ RAM! فحتى لو نجح مهاجم في ملء الـ RAM بكود خبيث عبر مدخلات الحساسات، يستحيل على المعالج تشغيل هذا الكود كبرنامج!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: How does the block diagram of the PIC 12F508/509 demonstrate the "Harvard Architecture", and what are the bus widths of its two memories? (كيف يبرهن المخطط الصندوقي لشريحة PIC 12F508/509 على "معمارية هارفارد"، وما هي عروض  النواقل لذاكرتيها الاثنتين؟)
    - Answer: It demonstrates the Harvard Architecture by physically separating Program Memory (Flash) from Data Memory (RAM) with completely independent address and data buses. The Program Bus is 12-bit wide (carrying 12-bit instruction words), while the Data Bus is 8-bit wide (carrying 8-bit data bytes), allowing instructions and data to be fetched simultaneously. (الحل: يبرهن المخطط على معمارية هارفارد من خلال الفصل الفيزيائي بين ذاكرة البرنامج  (Flash) وذاكرة البيانات (RAM) عبر نواقل عناوين وبيانات مستقلة .تماماً يبلغ عرض ناقل البرنامج 12 بت (يحمل كلمات تعليمات بعرض 12 بت)، بينما يبلغ عرض ناقل البيانات 8 بت  (يحمل بايتات بيانات بعرض 8 بت)، مما يسمح بجلب التعليمات والبيانات في وقت واحد.)
- Q2: Compare the memory capacities (Flash Program Memory and RAM Data Memory) of the PIC 12F508 and the PIC 12F509 as shown in the block diagram. (قارن بين سعات الذاكرة (ذاكرة البرنامج Flash وذاكرة البيانات RAM) لشريحتي PIC 12F508 و PIC  12F509 كما هو موضح في المخطط الصندوقي.)
    - Answer:
        - PIC 12F508: Has 512 x 12 words of Flash Program Memory and 25 x 8 bytes of RAM File Registers.
        - PIC 12F509: Has 1024 x 12 words of Flash Program Memory and 41 x 8 bytes of RAM File Registers. (الحل: تمتلك شريحة PIC 12F508 ذاكرة برنامج بسعة 12 × 512 كلمة، وذاكرة  بيانات RAM بسعة 25 × 8 .بايت بينما تمتلك شريحة PIC 12F509 ذاكرة برنامج بسعة 12 × 1024 كلمة، وذاكرة بيانات RAM بسعة 8 × 41 بايت.)
- Q3: What is the role of the W Reg (Working Register) inside the CPU box, and what is the purpose of the Internal RC OSC? (ما هو دور "مسجل العمل (W Reg)" داخل صندوق المعالج، وما هو الغرض من "المذبذب الداخلي  (Internal RC OSC)؟)"
    - Answer: The W Reg (Working Register) acts as the main accumulator register where data is temporarily held for ALU calculations and logic operations. The Internal RC OSC provides a built-in resistor-capacitor clock generator inside the chip, eliminating the need for an external crystal oscillator (saving cost, board space, and freeing up two GPIO pins). (الحل: يعمل مسجل العمل (W Reg) كمسجل مراكم رئيسي تُحفظ فيه البيانات مؤقتاً لإجراء  الحسابات والعمليات المنطقية في وحدة ALU. أما المذبذب الداخلي (Internal RC OSC) فيوفر مولد نبضات ساعة مدمج داخل الشريحة، مما يلغي الحاجة إلى مذبذب كريستالي خارجي (مما يوفر  التكلفة ومساحة اللوحة ويحرر رجلين إضافيتين للاستخدام كمداخل ومخارج عامة).)

---

## 📄 الصفحة الرابعة والعشرون (Page 24)

### 1. نص السلايد الأصلي:

**Summary**

- An embedded system is a product that has one or more computers embedded within it (Microcontroller).
- Microcontrollers are designed according to accepted electronic and computer principles.
- A microcontroller = microprocessor core + memory + peripherals
- Microchip offers a wide range of microcontrollers, with different families.
- Each family has identical (or very similar) central architecture and instruction set. 24 (الصفحة 25 تحتوي فقط على عبارة: End of Chapter 1)

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Summary | ساماري | ملخص / خلاصة الفصل |
| Product | بروداكت | منتج تجاري أو صناعي متكامل (مثل غسالة،سيارة، جهاز طبي) |
| Accepted Principles | أكسيبتيد برينسيبلز | مبادئ وقواعد هندسية معتمدة ومتعارف عليها |
| Wide Range | وايد رينج | تشكيلة واسعة / نطاق متنوع من الموديلات |
| Central Architecture | سينترال آركيتكتشر | المعمارية المركزية (بنية نواة المعالج وطريقة عمله) |

### 2. المصطلحات التقنية الجديدة (Vocabulary):

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور (من التفريغ الصوتي):
    1. في ختام محاضرته، لخص الدكتور الرسالة الأساسية للفصل الأول قائلاً: "متى ما فهمنا Architecture الهاردوير وكيف يتفاعل السوفتوير مع الهاردوير، بنصير قادرين على التعامل مع أي شريحة في العالم لأن المبادئ الأساسية "واحدة.
- التأسيس المفقود (الربط الشامل لنقاط الملخص الخمس):
    1. النقطة الأولى: المنتج قد يحتوي على متحكم واحد (مثل الميكرويف أو ريموت التلفزيون) أو عشرات المتحكمات الدقيقة المتصلة بشبكة واحدة (مثل السيارة الحديثة التي رأيناها في صفحة 5 عبر الـ CAN Bus).
    2. النقطة الثانية: المتحكم الدقيق ليس سحراً؛ هو مبني على نفس مبادئ الحاسوب والإلكترونيات التي درسناها (بوابات منطقية، ALU، مسجلات، نواقل بيانات، ودوائر تكييف إشارة).
    3. النقطة الثالثة: المعادلة الذهبية التي يجب أن تحفظيها عن ظهر قلب: المتحكم الدقيق = نواة معالج + ذاكرة + طرفيات.
    4. النقطة الرابعة والخامسة: شركة Microchip توفر عائلات متعددة (Baseline, Mid-range, High Performance)، وداخل العائلة الواحدة تبقى النواة ومجموعة التعليمات ثابتة، مما يسهل على المهندس الانتقال من شريحة لأخرى.

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (كيف تفكرين كمهندسة أنظمة مدمجة محترفة؟): في نهاية الوحدة الأولى في مساقات MIT (6.08) و Stanford (CS107E)، يختصرون الفصل الأول في "خوارزمية اختيار الشريحة" (Microcontroller Selection Strategy):
    1. عندما يُطلب منكِ تصميم نظام مدمج جديد، لا تبدئي بكتابة الكود؛ بل اسألي 4 أسئلة من هذا الملخص:
        - ما هي الوظيفة الفيزيائية للمنتج (Product) وهل يتطلب الزمن الحقيقي (Real-Time)؟
        - كم عدد الحساسات والمشغلات (Peripherals & I/O) التي أحتاجها؟
        - كم حجم الكود والمتغيرات (Memory)؟
        - بناءً على ذلك، أختار أصغر وأرخص شريحة من العائلة المناسبة (Family)، وإذا احتجتُ توسعة مستقبلاً أرقّي لشريحة أكبر في نفس العائلة دون تغيير الكود!
- تريكات (Tricks) المراجعة النهائية للامتحان (من كامل الفصل الأول):
    1. تريك الأخطاء المطبعية في السلايدات (راجعيها قبل الامتحان!):
        - في صفحة 13 (CISC): مكتوب < 100 والصحيح علمياً أكثر من 100 (> 100).
        - في صفحة 15 (RISC): مكتوب > 100 والصحيح علمياً أقل من 100 (< 100).
    2. تريك الأرجل في PIC 12F508/509 (صفحة 22):
        - جميع الأرجل GP0–GP5 ثنائية الاتجاه ما عدا GP3 فهي مدخل فقط (Input-Only).
    3. تريك الذاكرة في PIC 12F508 مقابل PIC 12F509 (صفحة 23):
        - كلاهما من فئة Baseline (12-bit instruction, Stack = 2, 33 instructions, No interrupts)، والفرق الوحيد أن 12F509 يمتلك ضعف سعة ذاكرة البرنامج (1024 مقابل 512) وذاكرة بيانات أكبر (41 بايت مقابل 25 بايت).

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: Summarize the five key takeaways of Chapter 1 regarding embedded systems and microcontrollers. (لخّص النقاط الخمس الرئيسية المستفادة من الفصل الأول فيما يتعلق بالأنظمة المدمجة والمتحكمات الدقيقة.)
    - Answer:
        1. An embedded system is a product controlled by one or more internal computers (microcontrollers).
        2. Microcontrollers are built upon standard electronic and computer engineering principles.
        3. Microcontroller = Microprocessor Core + Memory + Peripherals.
        4. Microchip provides diverse microcontroller families tailored to different complexity levels.
        5. Models within the same family share an identical (or very similar) central architecture and instruction set, ensuring code compatibility. (الحل: 1. النظام المدمج هو منتج يتم التحكم فيه بواسطة حاسوب داخلي واحد أو أكثر  (متحكمات دقيقة). 2. تُبنى المتحكمات الدقيقة وفقاً لمبادئ هندسة الإلكترونيات والحاسوب  المعتمدة. 3. المتحكم الدقيق = نواة معالج دقيق + ذاكرة + طرفيات. 4. توفر شركة  Microchip عائلات متنوعة من المتحكمات الدقيقة المصممة لمستويات تعقيد .مختلفة 5. تشترك الموديلات داخل نفس العائلة في معمارية مركزية ومجموعة تعليمات متطابقة (أو  متشابهة جداً)، مما يضمن توافقية الكود البرمجي.)
- Q2: (Comprehensive Exam Question) You are designing a simple, battery-powered smart night-light that needs only 4 I/O pins, no interrupts, and minimal cost. Based on Chapter 1, which PIC family and specific device would be the best choice, and why? (سؤال امتحان شامل: أنت تصمم مصباحاً ليلياً ذكياً بسيطاً يعمل بالبطارية ويحتاج فقط إلى 4 أرجل إدخال/ إخراج، ولا يحتاج إلى مقاطعات، وبأقل تكلفة .ممكنة بناءً على الفصل الأول، ما هي عائلة PIC والشريحة المحددة التي ستكون الخيار الأفضل، ولماذا؟)
    - Answer: The Baseline 8-bit PIC family—specifically the PIC 12F508—would be the ideal choice. It has 8 pins (providing up to 6 GPIO pins, which easily covers the 4 required pins), includes an internal RC oscillator (saving external component cost), supports low-power sleep modes for battery operation, requires no interrupt hardware, and offers the lowest cost and smallest physical footprint. (الحل: ستكون فئة Baseline من متحكمات PIC ذات 8 بت — وتحديداً شريحة PIC  12F508 — هي الخيار المثالي. فهي تحتوي على 8 أرجل (مما يوفر ما يصل إلى 6 أرجل  GPIO، وهو ما يغطي الأرجل الأربعة المطلوبة بسهولة)، وتتضمن مذبذباً داخلياً RC (مما يوفر  تكلفة المكونات ،)الخارجية وتدعم أوضاع النوم منخفضة الطاقة للعمل بالبطارية، ولا تتطلب عتاد مقاطعات، وتوفر أقل تكلفة وأصغر حجم فيزيائي.)
