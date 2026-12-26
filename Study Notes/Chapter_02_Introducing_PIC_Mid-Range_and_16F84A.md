# Chapter 2: Introducing the PIC Mid-Range Family and the 16F84A

1. الملف الأول (سلايدات الكتاب الكاملة): عدد صفحاته 22 صفحة (من Page 1 إلى Page 22).
2. الملف الثاني (ملخص المحاضرة للدكتور محمد مطر - UCAS): عدد صفحاته 9 صفحات (وهو نسخة مختصرة مأخوذة من نفس سلايدات الملف الأول مع إضافة نقاط شرح).

---

## 📄 الفصل الثاني - الصفحة الأولى (Page 1)

### 1. نص السلايد الأصلي:

Designing Embedded Systems with PIC Microcontrollers:

Principles and Applications

2nd Edition. Tim Wilmshurst

Chapter 2

Introducing the PIC Mid-Range Family and the 16F84A

The aims of this chapter are to introduce:

- The PIC mid-range family, in overview
- The overall architecture of the 16F84A
- The 16F84A memory, and a review of memory technologies
- Other hardware features of the 16F84A, including reset.

(ملاحظة حقوق النشر في أسفل السلايد: Instructors using Designing Embedded Systems with PIC Microcontrollers are welcome to use or change these slides as they see fit...)

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Mid-Range Family | ميد رينج فاميلي | العائلة متوسطة المدى (فئة متحكمات PIC ذات كلمة تعليمة بحجم 14 بت) |
| In Overview | إن أوفرفيو | نظرة عامة / لمحة شاملة |
| Overall Architecture | أوفر أول آركيتكتشر | المعمارية الكلية / البنية الداخلية الشاملة للشريحة |
| Memory Technologies | ميموري تكنولوجيز | تقنيات الذاكرة (أنواع الذواكر المستخدمة مثل Flash, RAM, EEPROM) |
| Hardware Features | هاردوير فيتشرز | ميزات العتاد الصلب (الخصائص المادية كالمؤقتات ودوائر إعادة التشغيل) |

### 3. شرح الدكتور + التأسيس المفقود:

- شرح الدكتور (من التفريغ الصوتي):
    - أوضح الدكتور أن الفصل الأول كان مقدمة عامة عن الأنظمة المدمجة وعائلة Baseline البسيطة (12F508).
    - ابتداءً من الفصل الثاني، ننتقل إلى المستوى الأهم والأكثر استخداماً في المختبرات والمشاريع العملية وهو العائلة المتوسطة (PIC Mid-Range Family)، وسندرس بالتفصيل الشريحة الشهيرة PIC 16F84A كنموذج تطبيقي لفهم معمارية هذه العائلة بالكامل، وأنواع الذاكرة بداخلها، ودوائر إعادة التشغيل (Reset).
- التأسيس المفقود (لماذا انتقلنا من 12F508 إلى 16F84A؟):
    - في الفصل الأول رأينا أن 12F508 محدودة جداً (8 أرجل فقط، بدون مقاطعات Interrupts، ومكدس Stack من مستويين فقط).
    - أما PIC 16F84A (من فئة Mid-Range) فهي نقلة نوعية: تمتلك 18 رجلاً، وتدعم المقاطعات (Interrupts)، ولديها 3 أنواع مختلفة من الذاكرة (Flash, SRAM, EEPROM)، وحجم تعليمتها 14-bit، مما يجعلها مثالية لبناء أنظمة تحكم حقيقية.

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (لماذا تُدرّس شريحة 16F84A في الجامعات رغم أنها كلاسيكية؟):

في مساقات هندسة الأنظمة المدمجة في جامعات مثل MIT و Oxford، تُعد شريحة PIC 16F84A "حجر رشيد" (Rosetta Stone) لفهم المتحكمات الدقيقة!

- السبب: هي معقدة بما يكفي لتحتوي على كل مفاهيم المعالجات الحقيقية (معمارية هارفارد، تقسيم الذاكرة إلى Banks، مسجلات الوظائف الخاصة SFRs، المقاطعات، والمؤقتات)، وفي نفس الوقت بسيطة بما يكفي لكي يستطيع الطالب فهم كل ترانزستور وكل مسجل بداخلها بنسبة 100% دون أن يضيع في آلاف الصفحات من الـ Datasheets الحديثة!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك فك شيفرة الرقم 16F84A:
        - 16: تشير إلى عائلة PIC16 (غالباً فئة Mid-Range ذات 14 بت).
        - F: تعني ذاكرة برنامج من نوع Flash (قابلة لإعادة البرمجة كهربائياً).
        - 84: رقم الموديل داخل العائلة.
        - A: تعني الإصدار المُحسّن (Enhanced Version)؛ فقد أصدرت الشركة قديماً 16F84 ثم طورتها إلى 16F84A لتحسين استهلاك الطاقة وزيادة سرعة العمل القصوى إلى 20 MHz!
    2. تريك الربط مع ملف الدكتور محمد مطر (Page 1):

لاحظي في ملف الدكتور محمد مطر أن العنوان مطابق تماماً (Chapter 2: Introducing the PIC Mid-Range Family and the 16F84A)، وقد ركز الدكتور مطر في ملخصه ذي الـ 9 صفحات على أهم 4 مواضيع امتحانية من هذا الفصل (المذبذبات Oscillators، كلمة التهيئة Configuration Word، ذاكرة البرنامج Program Memory، وخريطة ذاكرة البيانات Data Memory & SFRs).

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: What are the four main learning objectives of Chapter 2?

(ما هي الأهداف التعليمية الأربعة الرئيسية للفصل الثاني؟)

- Answer:
    1. Providing an overview of the PIC mid-range family.
        2. Understanding the overall architecture of the PIC 16F84A.
        3. Studying the 16F84A memory organization and reviewing memory technologies.
        4. Exploring other hardware features of the 16F84A, including reset mechanisms.

(الحل: 1. تقديم لمحة عامة عن عائلة PIC متوسطة المدى. 2. فهم المعمارية الكلية لشريحة PIC 16F84A. 3. دراسة ذاكرة 16F84A ومراجعة تقنيات الذاكرة. 4. استكشاف ميزات الهاردوير الأخرى لشريحة 16F84A، بما في ذلك آليات إعادة التشغيل.)

- Q2: Why is the PIC 16F84A considered a significant upgrade over the PIC 12F508 studied in Chapter 1?

(لماذا تُعد شريحة PIC 16F84A ترقية كبيرة مقارنة بشريحة PIC 12F508 التي دُرست في الفصل الأول؟)

- Answer: Because the 16F84A belongs to the Mid-Range (14-bit) family rather than the Baseline (12-bit) family; it offers more I/O pins (18 pins vs. 8), hardware interrupt support, a deeper 8-level stack (vs. 2-level), larger program/data memory, and built-in non-volatile EEPROM data memory.

(الحل: لأن شريحة 16F84A تنتمي إلى العائلة متوسطة المدى (14 بت) بدلاً من العائلة الأساسية (12 بت)؛ فهي توفر عدداً أكبر من أرجل الإدخال/الإخراج (18 رجلاً مقابل 8)، ودعماً للمقاطعات العتادية، ومكدساً أعمق من 8 مستويات (مقابل مستويين)، وذاكرة برنامج وبيانات أكبر، وذاكرة بيانات EEPROM مدمجة غير متطايرة.)

---

## 📄 الفصل الثاني - الصفحة الثانية (Page 2)

### 1. نص السلايد الأصلي:

**Some Examples of the Microchip Mid-Range Family**

| Device number | No. of pins\* | Clock speed | Memory (K = Kbytes, i.e. 1024 bytes) | Peripherals/special features |
| --- | --- | --- | --- | --- |
| 16F84A | 18 | DC to 20MHz | 1K program memory, 68 bytes RAM, 64 bytes EEPROM | 1 8-bit timer, 1 5-bit parallel port, 1 8-bit parallel port, ICSP. |
| 16LF84A | 18 | DC to 20MHz | as above | As above, with extended supply voltage range |
| 16F84A-04 | 18 | DC to 4MHz | as above | As above |
| 16F87 | 18 | DC to 20MHz | 4K program memory, 368 bytes RAM, 256 bytes EEPROM. | 2 parallel ports, 3 counter/timers, 2 capture/compare/PWM modules, 2 serial communication modules, 2 analog comparators, nanoWatt technology, software-selectable oscillator block, ICSP. |
| 16F88 | 18 | DC to 20MHz | as above | as above, and 7 10-bit ADC channels |

### 1. نص السلايد الأصلي:

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Clock Speed (DC to 20MHz) | كلوك سبيد | سرعة الساعة (من 0 هرتز "تيار مستمر/توقف" وحتى 20 مليون نبضة في الثانية) |
| EEPROM | إي إي بروم | ذاكرة للقراءة فقط قابلة للمسح والبرمجة كهربائياً (تحتفظ بالبيانات عند انقطاع الكهرباء) |
| Parallel Port | باراليل بورت | منفذ متوازٍ (مجموعة أرجل تنقل البتات معاً في نفس اللحظة، مثل منفذ من 8 أرجل) |
| Extended Supply Voltage Range | إكستينديد سابلاي فولتج رينج | نطاق جهد تغذية موسّع (تعمل الشريحة على جهد منخفض جداً مثل 2.0V للحفاظ على البطارية) |
| Capture/Compare/PWM (CCP) | كابتشر / كومبير / بي دبليو إم | وحدات الالتقاط والمقارنة وتعديل عرض النبضة (لقياس الزمن بدقة وتوليد إشارات التحكم بالمحركات) |
| Analog Comparators | أنالوغ كومباراتورز | مقارنات تماثلية (دوائر تقارن بين جهدين كهربائيين تماثليين وتخبر المعالج أيهما أكبر) |
| nanoWatt Technology | نانو وات تكنولوجي | تقنية النانو وات (تقنية متقدمة من Microchip لتقليل استهلاك الطاقة لأقصى حد) |

### 2. المصطلحات التقنية الجديدة (Vocabulary):

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور:
    1. هذا الجدول هو تطبيق عملي لما ذكره الدكتور في الفصل الأول حول تدرج الإمكانيات داخل العائلة الواحدة؛ فجميع الشرائح الخمس هنا تمتلك نفس النواة (Mid-Range 14-bit) ونفس عدد الأرجل (18 رجلاً)! أي يمكنكِ استبدال 16F84A بـ 16F88 على نفس اللوحة الإلكترونية دون تغيير حجم الشريحة، لكنكِ ستحصلين على قفزة هائلة في الذاكرة والطرفيات!
- التأسيس المفقود (شرح الفروقات بين الشرائح الخمس في الجدول):

```asm
1.ماذا تعني Clock speed: DC to 20MHz؟
```

- 20MHz: أقصى سرعة نبضات ساعة تتحملها الشريحة هي 20 مليون هرتز.
    - DC (Direct Current - أي 0 Hz): هذه ميزة في معالجات CMOS الحديثة (وتسمى Static Design)؛ وتعني أنكِ تستطيعين إيقاف ساعة المعالج تماماً (0 Hz أو وضع النوم Sleep) دون أن تضيع البيانات المخزنة في المسجلات!
    2. الفرق بين النسخ الثلاث الأولى (16F84A vs 16LF84A vs 16F84A-04):
        - 16F84A: النسخة القياسية، تعمل حتى 20MHz بجهد 4.0V - 5.5V.
        - 16LF84A: حرف L يرمز لـ Low Power / Low Voltage؛ تعمل على نطاق جهد واسع ومنخفض (2.0V - 5.5V)، مما يجعلها مثالية للأجهزة المحمولة بالبطاريات.
        - 16F84A-04: الرقم -04 يعني أنها نسخة اقتصادية أرخص ومختبرة للعمل بسرعة قصوى 4MHz فقط بدلاً من 20MHz.
    3. القفزة الكبرى في 16F87 و 16F88:
        - لاحظي أن الذاكرة تضاعفت 4 مرات (4K برنامج، 368 بايت RAM، 256 بايت EEPROM).
        - تمتلك 16F87 طرفيات متقدمة: 3 مؤقتات، وحدتي PWM للتحكم بسرعة المحركات، منافذ اتصال تسلسلي (UART, SPI, I2C)، ومذبذب داخلي مدمج (software-selectable oscillator block) لا يحتاج لكريستالة خارجية!
        - الفرق الوحيد بين 16F87 و 16F88: شريحة 16F88 أضافت 7 قنوات لتحويل الإشارة التماثلية إلى رقمية (7 10-bit ADC channels)، بينما 16F84A و 16F87 لا تحتويان على ADC لقراءة الحساسات التماثلية!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (كيف تختار الشريحة المثالية لمشروعك من الجدول؟): في مساقات تصميم الأنظمة المدمجة في Stanford (CS107E)، يستخدمون هذا الجدول كـ مصفوفة قرار هندسي (Decision Matrix):
    1. إذا كان مشروعك رقمياً بسيطاً (أزرار ولمبات LED فقط) ← اختر 16F84A (أو 16F84A-04 لتوفير التكلفة).
    2. إذا كان مشروعك يعمل ببطارية 3V ← اختر 16LF84A.
    3. إذا كنتَ تحتاج التحكم بسرعة محركات (PWM) والاتصال بجهاز آخر (Serial) دون قراءة حساسات تماثلية ← اختر 16F87.
    4. إذا كنتَ تحتاج قراءة حساسات تماثلية (مثل حساس حرارة أو ضوء) بدقة عالية (10-bit = 1024 مستوى) ← الخيار الوحيد من الجدول هو 16F88.
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك دقة قياس الـ K في 1K program memory: في رأس العمود مكتوب (K = Kbytes, i.e. 1024 bytes)، لكن في معمارية Mid-Range عرض كلمة التعليمة هو 14-bit وليس 8-bit! لذا الأدق هندسياً هو أن 1K تعني 1024 كلمة برنامج (1024 x 14-bit words) (تستوعب 1024 تعليمة برمجية).
    2. تريك الأمان السيبراني (Why EEPROM is Critical for Security - Oxford & Harvard): لماذا أضافت الشركة ذاكرة EEPROM (64 bytes في 16F84A) بجانب ذاكرة البرنامج (Flash) وذاكرة البيانات (RAM)؟
        - :الوظيفة حفظ الإعدادات وكلمات المرور ومفاتيح التشفير التي يجب ألا تضيع عند انقطاع الكهرباء (Non-volatile) والتي يمكن للبرنامج تعديلها أثناء التشغيل!
        - تريك :الاختراق في مختبرات الأمن السيبراني، ذاكرة الـ EEPROM هي الهدف الأول للمهاجمين عند فحص الأقفال الذكية أو عدادات الكهرباء لأنها تحتوي على الرقم السري للمستخدم أو رصيد البطاقة!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: What is the key difference between the PIC 16F84A, PIC 16LF84A, and PIC 16F84A-04 microcontrollers listed on Page 2? (ما هو الفرق الرئيسي بين متحكمات PIC 16F84A و PIC 16LF84A و PIC 16F84A-04 المدرجة  في الصفحة 2)؟
    - Answer: All three share identical memory sizes, pin counts (18 pins), and peripherals, but differ in operating voltage and maximum clock speed:
        - 16F84A: Standard version operating up to 20 MHz at standard voltage (4.0V–5.5V).
        - 16LF84A: Low-power version featuring an extended supply voltage range (down to 2.0V) ideal for battery operation.
        - 16F84A-04: Economy version rated for a maximum clock speed of 4 MHz instead of 20 MHz. (الحل: تشترك الثلاثة في أحجام الذاكرة وعدد الأرجل (18 رجلاً) والطرفيات، ولكنها  تختلف في جهد التشغيل وأقصى سرعة :ساعة 16F84A نسخة قياسية تعمل حتى 20 ميجاهرتز بجهد قياسي؛ 16LF84A نسخة منخفضة الطاقة تتميز بنطاق جهد تغذية موسّع (ينخفض حتى 2.0 فولت) مثالية للعمل بالبطارية؛ 16F84A-04 نسخة اقتصادية مصممة  لسرعة ساعة قصوى تبلغ 4 ميجاهرتز بدلاً من 20 ميجاهرتز.)
- Q2: If you are designing a temperature-monitoring system that uses an analog temperature sensor, which microcontroller from the table on Page 2 must you choose, and why? (إذا كنتَ تصمم نظاماً لمراقبة درجة الحرارة يستخدم حساس حرارة تماثلياً، فأي متحكم دقيق من الجدول في  الصفحة 2 يجب أن تختار، ولماذا؟)
    - Answer: You must choose the PIC 16F88, because it is the only device in the table equipped with built-in Analog-to-Digital Converter (7 10-bit ADC channels), which is required to convert the continuous analog voltage from the temperature sensor into digital values that the CPU can process. (الحل: يجب اختيار شريحة PIC 16F88، لأنها الجهاز الوحيد في الجدول المزود بمحول إشارة  تماثلية إلى رقمية مدمج (7 10-bit ADC channels،) وهو أمر ضروري لتحويل الجهد التماثلي المستمر القادم من حساس الحرارة إلى قيم رقمية يستطيع المعالج معالجتها.)

---

## 📄 الفصل الثاني - الصفحة الثالثة (Page 3)

### 1. نص السلايد الأصلي:

The 16F84A Microcontroller: Pin Connection Diagram

The 16F84A is available as an 18-pin device. The pin connection diagram is shown here. This won't make much sense just yet, but in the coming sessions you will be surprised how quickly you get to know what most (if not all) of these pins are used for. In the book, the 16F84A is used as an example in an electronic ping-pong game.

توزيع الأرجل الـ 18 (Pinout):

- الجانب الأيسر (من الأعلى للأسفل 1 إلى 9):
    - Pin 1: RA2 (Port A, Bit 2)
    - Pin 2: RA3 (Port A, Bit 3)
    - Pin 3: RA4/T0CKI (\*Port A, Bit 4 — \*also Counter/Timer clock input)
    - Pin 4: $\overline{\text{MCLR}}$ (Reset — active-low)
    - Pin 5: $V_{SS}$ (Ground)
    - Pin 6: RB0/INT (\*\*Port B, Bit 0 — \*\*also external Interrupt input)
    - Pin 7: RB1 (Port B, Bit 1)
    - Pin 8: RB2 (Port B, Bit 2)
    - Pin 9: RB3 (Port B, Bit 3)
- الجانب الأيمن (من الأسفل للأعلى 10 إلى 18):
    - Pin 10: RB4 (Port B, Bit 4)
    - Pin 11: RB5 (Port B, Bit 5)
    - Pin 12: RB6 (Port B, Bit 6)
    - Pin 13: RB7 (Port B, Bit 7)
    - Pin 14: $V_{DD}$ (Supply voltage)
    - Pin 15: OSC2/CLKOUT (Oscillator crystal output)
    - Pin 16: OSC1/CLKIN (Oscillator crystal / external clock input)
    - Pin 17: RA0 (Port A, Bit 0)
    - Pin 18: RA1 (Port A, Bit 1)

(صورة سفلية للوحة إلكترونية حقيقية لمشروع لعبة تنس الطاولة الإلكترونية Ping-Pong Game مبنية باستخدام شريحة 16F84A، بطاريتين، زرين، ومجموعة لمبات LED حمراء مرتبة في صف واحد).

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Pin Connection Diagram | بين كونيكشن داياغرام | مخطط توصيل الأرجل (يحدد اسم ووظيفة كل طرف في الشريحة) |
| Port A / Port B | بورت إيه / بورت بي | المنفذ أ / المنفذ ب (مجموعات أرجل الإدخال والإخراج في الشريحة) |
| T0CKI (Timer0 Clock Input) | تايمر زيرو كلوك إنبوت | مدخل نبضات المؤقت/العداد رقم 0 (لعدّ النبضات القادمة من الخارج) |
| INT (External Interrupt) | إكستيرنال إنتربت | مدخل المقاطعة الخارجية (لاستقبال إشارات الطوارئ الخارجية فوراً) |
| CLKOUT / CLKIN | كلوك آوت / كلوك إن | مخرج نبضات الساعة / مدخل نبضات الساعة |
| Electronic Ping-Pong Game | إلكترونيك بينغ بونغ غيم | لعبة تنس الطاولة الإلكترونية (المشروع العملي الشهير في الكتاب) |

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور:
    - كما أوضح الدكتور في الفصل الأول، لا يُطلب منكِ حفظ أرقام الأرجل عن ظهر قلب، بل يجب فهم التصنيف الوظيفي للأرجل الـ 18 في PIC 16F84A:
        1. أرجل التغذية (2): Pin 14 (VDD) للموجب (+5V)، و Pin 5 (VSS) للأرضي (0V).
        2. أرجل نبضات الساعة (2): Pin 16 (OSC1) و Pin 15 (OSC2) لتوصيل الكريستالة الخارجية (لأن 16F84A لا تحتوي على مذبذب داخلي، عكس 12F508!).
        3. رجل إعادة التشغيل (1): Pin 4 (MCLR) نشطة عند المستوى المنخفض (Active-Low).
        4. أرجل الإدخال والإخراج GPIO (13 رجلاً مقسمة إلى منفذين):
            - Port A (5 أرجل فقط): من RA0 إلى RA4 (الأرجل 17، 18، 1، 2، 3).
            - Port B (8 أرجل كاملة = 1 Byte): من RB0 إلى RB7 (الأرجل من 6 إلى 13 بالترتيب!).
- تأسيس مفقود (كيف تعمل لعبة Ping-Pong في أسفل السلايد؟):
    - انظري إلى الصورة في أسفل السلايد: صف من لمبات LED موصولة على Port B (RB0 إلى RB7) لتمثل مسار الكرة، وزران (أحمر وأزرق) موصولان على Port A يمثلان مضربي اللاعبين! تضيء اللمبات بالتتابع كأنها كرة تتحرك، وعلى كل لاعب الضغط على زره في اللحظة التي تصل فيها الإضاءة لآخر لمبة ليرد الكرة!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (قراءة تصميم الهاردوير من الـ Pinout):

في مختبرات MIT (6.08)، يعلمون الطلاب كيف يكتشفون قيود الشريحة بمجرد النظر إلى توزيع أرجلها:

- لاحظي ترتيب Port B: الأرجل من Pin 6 إلى Pin 13 مرتبة بتسلسل نظيف جداً (RB0, RB1, RB2, RB3, RB4, RB5, RB6, RB7). هذا يسهل على المهندس توصيل شاشة أو 8 لمبات دفعة واحدة على جانب واحد من الشريحة دون تشابك الأسلاك!
    - لاحظي وظائف البرمجة (ICSP): في 16F84A، تُستخدم RB6 كخط ساعة البرمجة (PGC/ICSPCLK) وتُستخدم RB7 كخط بيانات البرمجة (PGD/ICSPDAT).
- تريكات (Tricks) عميقة من هذه الجامعات (مهمة جداً للامتحانات):
    1. تريك الرجل RA4/T0CKI (Open-Drain Output Trap - فخ شهير في الامتحانات والمختبرات!):

في جميع أرجل Port A و Port B، عندما تبرمجين الرجل لتُخرج 1 منطقي (High)، فإنها تخرج 5V حقيقية. الاستثناء الوحيد في كامل الشريحة هو الرجل رقم 3 (RA4/T0CKI)!

- ما هو السر؟ مخرج RA4 هو من نوع Open-Drain (مفتوح المصرف)؛ أي أنه يستطيع سحب الجهد إلى الأرضي (0V عند إخراج 0)، لكنه لا يستطيع إخراج 5V بنفسه عند إخراج 1 (يبقى عائماً Floating)! لكي يخرج 5V، يجب توصيل مقاومة خارجية (Pull-up Resistor) بين RA4 و VDD! كثير من الطلاب يتعطل مشروعهم لأنهم يوصلون LED مباشرة على RA4 فلا يضيء!
    2. تريك عدم وجود مذبذب داخلي في 16F84A:

على عكس 12F508 التي رأيناها في الفصل الأول والتي تمتلك Internal RC OSC، فإن 16F84A لا تعمل إطلاقاً إلا إذا وصلتِ كريستالة خارجية (أو مقاومة ومكثف خارجيين) على الرجلين 15 و 16 (OSC1, OSC2)!

3. تريك الأمن السيبراني (Hardware Interrupt Glitching on RB0/INT - Oxford):

الرجل رقم 6 (RB0/INT) متصلة مباشرة بدائرة المقاطعة الخارجية (External Interrupt). إذا ترك المهندس هذه الرجل غير موصولة بشيء (Floating) دون تفعيل المقاومة الداخلية (Weak Pull-up)، فإن أي تشويش كهرومغناطيسي أو لمس باليد سيجعلها تلتقط إشارات عشوائية وتُدخل المعالج في عاصفة من المقاطعات الوهمية (Interrupt Storm / Denial of Service) تشلّ عمل النظام بالكامل!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: How many I/O pins are available on the PIC 16F84A, and how are they organized into ports?

(كم عدد أرجل الإدخال والإخراج المتوفرة في متحكم PIC 16F84A، وكيف يتم تنظيمها في منافذ؟)

- Answer: The PIC 16F84A has 13 bidirectional I/O pins organized into two ports:
    - Port A: 5 pins (RA0 to RA4, located on Pins 17, 18, 1, 2, 3).
        - Port B: 8 pins (RB0 to RB7, located sequentially on Pins 6 through 13).

(الحل: يحتوي متحكم PIC 16F84A على 13 رجل إدخال وإخراج ثنائية الاتجاه منظمة في منفذين: المنفذ A ويضم 5 أرجل (RA0 إلى RA4 على الأرجل 17، 18، 1، 2، 3)، والمنفذ B ويضم 8 أرجل (RB0 إلى RB7 مرتبة بالتسلسل على الأرجل من 6 إلى 13).)

- Q2: Identify the dual functions of Pin 3 (RA4/T0CKI) and Pin 6 (RB0/INT) on the PIC 16F84A.

(حدد الوظائف المزدوجة للرجل رقم 3 (RA4/T0CKI) والرجل رقم 6 (RB0/INT) في شريحة PIC 16F84A.)

- Answer:
    - Pin 3 (RA4/T0CKI): Functions either as bit 4 of Port A (RA4) or as the external clock input for Timer0 (T0CKI - Timer0 Clock Input) when configured as an event counter.
        - Pin 6 (RB0/INT): Functions either as bit 0 of Port B (RB0) or as the dedicated external hardware interrupt input (INT).

(الحل: الرجل 3 (RA4/T0CKI) تعمل إما كالبت الرابع من المنفذ A أو كمدخل ساعة خارجي للمؤقت/العداد Timer0 عند تهيئته كعداد أحداث. والرجل 6 (RB0/INT) تعمل إما كالبت صفر من المنفذ B أو كمدخل مخصص للمقاطعة الخارجية العتادية (INT).)

---

## 📄 الفصل الثاني - الصفحة الرابعة (Page 4)

### 1. نص السلايد الأصلي:

The 16F84A Microcontroller: Pin Connection Diagram

(رسم ثلاثي الأبعاد لشريحة PIC16F84 يوضح ترقيم وأسماء الأرجل الـ 18 بوضوح تام، مع رابط لـ PIC16F84 Datasheet، وصورتين واقعيتين لجهاز مبرمجة الشرائح المتصلة بالكمبيوتر عبر منفذ USB):

- PINOUT FOR THE PIC16F84:
    - الجانب الأيسر (1–9): 1: RA2, 2: RA3, 3: RA4/T0CKI, 4: MCLR (مع خط علوي), 5: Vss -Ve, 6: RB0/INT, 7: RB1, 8: RB2, 9: RB3
    - الجانب الأيمن (10–18): 10: RB4, 11: RB5, 12: RB6, 13: RB7, 14: +Ve VDD, 15: Osc2/ClkOUT, 16: Osc1/ClkIN, 17: RA0, 18: RA1
- PIC16F84 Datasheet
- (صورة جهاز المبرمجة ذي المقبس الأزرق ZIF Socket الموصول باللابتوب لبرمجة الشريحة).

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Datasheet | داتا شيت | ورقة البيانات التقنية (الكتالوج الرسمي من الشركة المصنعة الذي يشرح كل مواصفات الشريحة) |
| ZIF Socket (Zero Insertion Force) | زيف سوكيت (زيرو إنسيرشن فورس) | مقبس عديم قوة الإدخال (المقبس الأزرق ذو الذراع في المبرمجة لتركيب الشريحة دون ثني أرجلها) |
| Hardware Programmer (Burner) | هاردوير بروجرامر (بيرنر) | جهاز المبرمجة / الحارق (الأداة التي تنقل الكود المترجم من الكمبيوتر إلى ذاكرة الشريحة) |
| $+V_{e}$ / $-V_{e}$ | بوزيتيف / نيجاتيف | الجهد الموجب (VDD) / الجهد السالب أو الأرضي (VSS) |

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور:
    - كما أشار الدكتور في محاضراته، الـ Datasheet هو المرجع الأول والأخير لأي مهندس أنظمة مدمجة؛ فلا أحد يحفظ كل التفاصيل، بل نرجع دائماً للـ Datasheet لمعرفة حدود الجهد والحرارة وتوزيع الأرجل.
    - كما توضح الصور على اليمين عملية البرمجة الفيزيائية (Burning/Flashing the Chip):
        1. تكتبين الكود على اللابتوب بلغة Assembly أو C (باستخدام برنامج MPLAB أو MicroC).
        2. يقوم البرنامج بترجمة كودك إلى ملف بصيغة HEX (.hex) يحتوي على الأصفار والآحاد بلغة الآلة.
        3. تضعين شريحة PIC16F84A داخل المقبس الأزرق (ZIF Socket) في جهاز المبرمجة الموصول بمنفذ USB، وترفعين الذراع لإغلاق التوصيل، ثم تضغطين زر Write / Program، فيقوم الجهاز بضخ جهد البرمجة (~13V على رجل MCLR/VPP) ونسخ ملف الـ .hex داخل ذاكرة الـ Flash للشريحة!
- تأسيس مفقود (كيف تحددين مكان الرجل رقم 1 على الشريحة الحقيقية في المختبر؟):
    - انظري إلى الرسم الأصفر في السلايد: يوجد تجويف نصف دائري (Notch) في مقدمة الشريحة من اليسار، وتحته مباشرة تقع الرجل رقم 1 (RA2). عند تركيب الشريحة في المقبس الأزرق للمبرمجة (انظري للصورة السفلية على اليمين)، يجب أن يكون هذا التجويف متجهاً نحو الذراع (الرافعة) دائماً!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (كيف تقرأ الـ Datasheet كمهندس محترف؟):

في مساقات الأنظمة المدمجة في MIT (6.08) و Stanford (CS107E)، أول محاضرة عملية تُخصص لتعليم الطالب كيف يقرأ ملف Datasheet مكون من 300 صفحة في 10 دقائق دون ضياع:

1. صفحة الغلاف (Features): لمعرفة حجم الذاكرة والسرعة والطرفيات.
    2. مخطط الأرجل (Pin Diagrams): لمعرفة التوصيلات.
    3. جداول الحدود القصوى المطلقة (Absolute Maximum Ratings): لمعرفة الجهد والتيار الذي يحرق الشريحة فوراً (في PIC16F84A، أقصى تيار تتحمله الرجل الواحدة هو 25mA!).
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك الفارق بين Out-of-Circuit Programming (في الصورة) و ICSP:
        - الجهاز الظاهر في الصورة على اليمين (المقبس الأزرق الكبير) يُسمى Production / ZIF Programmer؛ وهو يتطلب إخراج الشريحة من لوحة المشروع ووضعها في المبرمجة لبرمجتها، ثم إعادتها للوحة التجارب. كثرة فك وتركيب الشريحة قد تسبب كسر أرجلها المعدنية! لذلك في الصناعة الحديثة نفضل تقنية ICSP (التي رأيناها في الفصل الأول) لبرمجة الشريحة وهي في مكانها.
    2. تريك أرقام السطور المحفورة على قاعدة المقبس الأزرق (انظري للصورة السفلية!):

لاحظي الكتابة البيضاء أسفل المقبس الأزرق: 40-PIN, 28-PIN, 18-PIN, 8-20 PIN! هذا مقبس عالمي (Universal ZIF Socket) يقبل برمجة عشرات الأنواع من الشرائح، لذا يجب وضع شريحة PIC16F84A ذات الـ 18 رجلاً في الصف المخصص لـ 18-PIN تحديداً حتى تصل إشارات البرمجة للأرجل الصحيحة (RB6, RB7, MCLR).

3. تريك الأمن السيبراني (Firmware Extraction via ZIF Programmer - Oxford & Harvard):

هذا الجهاز الأزرق نفسه في الصورة هو الأداة الأساسية التي يستخدمها مختصو الأمن السيبراني والهندسة العكسية (Hardware Reverse Engineers)!

- فبدلاً من الضغط على زر Write (كتابة كود)، يضغط الباحث الأمني على زر Read (قراءة الكود) لسحب ملف الـ .hex المخزن داخل شريحة جهاز تجاري وتحليله بحثاً عن ثغرات أمنية أو كلمات مرور ثابتة (Hardcoded Passwords) — بشرط ألا يكون المطور الأصلي قد فعّل خاصية حماية الكود (Code Protection)!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: What is the purpose of a microcontroller Datasheet, and what critical information does it provide to an embedded systems engineer?

(ما هو الغرض من "ورقة البيانات (Datasheet)" للمتحكم الدقيق، وما هي المعلومات الحيوية التي توفرها لمهندس الأنظمة المدمجة؟)

- Answer: The Datasheet is the official technical manual published by the manufacturer (Microchip). It provides essential specifications including pin connection diagrams (pinouts), electrical limits (operating voltage and maximum pin current), internal memory maps, register definitions, and timing characteristics needed to design hardware and write reliable firmware.

(الحل: ورقة البيانات (Datasheet) هي الدليل الفني الرسمي الذي تنشره الشركة المصنعة (Microchip). وتوفر المواصفات الأساسية بما في ذلك مخططات توصيل الأرجل، والحدود الكهربائية (جهد التشغيل وأقصى تيار للرجل)، وخرائط الذاكرة الداخلية، وتعريفات المسجلات، وخصائص التوقيت اللازمة لتصميم الهاردوير وكتابة برنامج ثابت موثوق.)

- Q2: Explain the role of the blue ZIF Socket programmer shown on Page 4 during the firmware development process.

(اشرح دور المبرمجة ذات المقبس الأزرق ZIF Socket الموضحة في الصفحة 4 أثناء عملية تطوير البرمجيات الثابتة.)

- Answer: A ZIF (Zero Insertion Force) Socket Programmer connects a PC to the microcontroller via USB to transfer the compiled machine-code file (.hex file) into the chip's internal Flash program memory. Its lever mechanism allows the chip to be inserted and removed easily without bending or damaging its delicate metal pins.

(الحل: تربط مبرمجة مقبس "قوة الإدخال الصفرية (ZIF)" الحاسوب بالمتحكم الدقيق عبر منفذ USB لنقل ملف شيفرة الآلة المترجم (ملف .hex) إلى ذاكرة البرنامج الداخلية Flash للشريحة. وتسمح آلية الرافعة الخاصة بها بإدخال الشريحة وإخراجها بسهولة دون ثني أو إتلاف أرجلها المعدنية الدقيقة.)

---

## 📄 الفصل الثاني - الصفحة الخامسة (Page 5)

### 1. نص السلايد الأصلي:

(رسم توضيحي ثلاثي الأبعاد يجمع كافة مكونات عائلة PIC Mid-Range المتكاملة على شريحة واحدة):

- Oscillator: 0 - 20MHz + Internal Oscillator
- Serial Communication: SPI, I²C, USART
- Timers: T0, T1, T2
- Memory: SFR (Special Function Registers), RAM (368), Program Memory 8K, EEPROM (256)
- A/D Converter: Vref (Voltage Reference)
- CCP/PWM modules: CCP1, CCP2, PWM
- CPU: (35 instructions), Interrupts, WDT (Watchdog Timer)
- I/O Ports (25mA): Port A, Port B, Port C, Port D, Port E
- Power Supply: RESET, + و - (2 - 5.5V)

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| SFR (Special Function Registers) | إس إف آر (سبيشال فانكشن ريجيسترز) | مسجلات الوظائف الخاصة (مسجلات للتحكم في عمل الطرفيات والإعدادات) |
| SPI / I²C / USART | إس بي آي / آي سكويرد سي / يو إس آرت | بروتوكولات الاتصال التسلسلي (لربط الشريحة مع حساسات أو شاشات أو حواسيب أخرى) |
| Vref (Voltage Reference) | في ريف (فولتج ريفرنس) | الجهد المرجعي (جهد ثابت يُقارن به محول الـ ADC الإشارات التماثلية بدقة) |
| CCP (Capture/Compare/PWM) | سي سي بي | وحدات الالتقاط والمقارنة وتعديل عرض النبضة |
| WDT (Watchdog Timer) | دبليو دي تي | مؤقت المراقبة (مؤقت أمان يعيد تشغيل المعالج تلقائياً إذا علّق البرنامج) |
| 25mA (Milliampere) | خمسة وعشرون ملي أمبير | أقصى تيار كهربائي تستطيع كل رجل إدخال/إخراج تحمله أو إخراجه بأمان |

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور:
    - هذا الرسم يمثل الصورة الشاملة لأكبر شرائح عائلة Mid-Range (مثل PIC 16F877A ذات الـ 40 رجلاً، والتي تحتوي على 5 منافذ Port A إلى Port E وذاكرة 8K و 368 بايت RAM).
    - لاحظي أن شريحتنا التي ندرسها في هذا الفصل (PIC 16F84A) هي النسخة المصغرة من هذه العائلة: فهي تمتلك نفس الـ CPU ذي الـ 35 تعليمة (35 instructions)، ونفس Interrupts و WDT، لكنها تمتلك منفذين فقط (Port A و Port B) ومؤقتاً واحداً (T0) وذاكرة 1K برنامج و 68 بايت RAM و 64 بايت EEPROM (كما رأينا في جدول الصفحة 2).
- التأسيس المفقود (شرح الوحدات الإضافية الظاهرة في الصورة):
    1. وحدات الاتصال التسلسلي (SPI, I²C, USART):
        - USART: للتواصل مع الحاسوب عبر منفذ Serial / USB أو وحدات البلوتوث والـ Wi-Fi.
        - SPI & I²C: بروتوكولان سريعان لتوصيل الشريحة بشاشات ذكية، ذواكر خارجية، أو حساسات رقمية (مثل البوصلة في الفصل الأول) باستخدام سلكين أو ثلاثة فقط!
    2. الجهد المرجعي (Vref بجانب A/D Converter):
        - عندما يقيس محول الـ ADC جهداً تماثلياً من حساس، يحتاج إلى "مسطرة قياس" يقارن بها الجهد، وهذه المسطرة هي Vref (مثلاً من 0V إلى 5V).
    3. حد التيار (I/O Ports 25mA):
        - كل رجل في منافذ الإدخال والإخراج تستطيع إخراج أو استقبال 25 ملي أمبير (25mA) كحد أقصى. هذا التيار كافٍ لإضاءة لمبة LED صغيرة (عبر مقاومة حماية)، لكنه لا يكفي أبداً لتشغيل محرك أو ريليه مباشرة (لذا نحتاج دائماً لدائرة Driver وسيطة!).

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (كيف تفهم عائلة كاملة من خلال شريحة واحدة؟):

في مساقات الأنظمة المدمجة في Stanford (CS107E) و MIT (6.08)، يُطلقون على هذا الرسم اسم The Superset Architecture Diagram:

- الشركة تصمم "قالب عائلة Mid-Range" الكامل (الموضح في الصورة)، ثم تصنع منه منتجات مختلفة بتفعيل أو إزالة بعض الصناديق الخضراء!
    - فإذا أزالت ADC و PWM و USART وأبقت على T0 و Port A/B، نحصل على PIC 16F84A الرخيصة. وإذا أبقت على كل الصناديق الخضراء، نحصل على PIC 16F877A القوية! وبما أن الـ CPU (35 instructions) في المنتصف واحد في الجميع، فإن الكود الذي تتعلمينه على 16F84A هو نفسه تماماً الذي ستكتبينه على 16F877A!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك حدود التيار الإجمالي للمنفذ مقابل الرجل الواحدة (Per-Pin vs. Total Port Current Limit):

في السلايد مكتوب I/O Ports (25mA)؛ هذا يعني أن الرجل الواحدة تتحمل 25mA. لكن التريك الخطير في الـ Datasheet: مجموع تيارات الأرجل الثمانية في Port B معاً يجب ألا يتجاوز 200mA! لو وصلتِ 8 لمبات تسحب كل واحدة 25mA معاً، ستصلين للحد الأقصى وتبدأ الشريحة بالسخونة المفرطة!

2. تريك نطاق الجهد (Power Supply 2 - 5.5V):

تعمل شرائح Mid-Range الحديثة (خاصة نسخ LF و nanoWatt) على نطاق واسع من 2V إلى 5.5V، لكن يجب الانتباه إلى منحنى في الـ Datasheet يُسمى Voltage-Frequency Graph: لكي تعمل الشريحة بأقصى سرعتها (20MHz)، يجب تغذيتها بـ 4.5V - 5.5V؛ أما إذا غذيتها بـ 2V، فيجب تخفيض سرعة الساعة (مثلاً إلى 4MHz) حتى لا تخطئ البوابات المنطقية في القراءة!

3. تريك الأمن السيبراني (Attack Surface Expansion - Harvard & Oxford):

في أمن الأنظمة المدمجة، كل صندوق أخضر إضافي في هذا الرسم يُسمى سطح هجوم إضافي (Attack Surface)!

- وجود USART أو SPI أو I²C أو ADC يمنح المهندس قدرات رائعة، لكنه يفتح منافذ جديدة للمهاجمين لشن هجمات Bus Sniffing (التنصت على الأسلاك) أو Analog Fault Injection (حقن إشارات خبيثة عبر مدخل الـ ADC). لذلك، القاعدة الذهبية في أمن الهاردوير هي: "عطّل برمجياً أي طرفية (Peripheral) لا يستخدمها مشروعك!"

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: Looking at the Mid-Range family overview diagram on Page 5, how many instructions are in the CPU's instruction set, and what is the maximum safe current per I/O pin?

(بالنظر إلى مخطط النظرة العامة للعائلة متوسطة المدى في الصفحة 5، كم عدد التعليمات في مجموعة تعليمات وحدة المعالجة المركزية، وما هو أقصى تيار آمن لكل رجل إدخال/إخراج؟)

- Answer: The Mid-Range CPU has a RISC instruction set consisting of 35 instructions, and each I/O port pin can safely source or sink a maximum current of 25mA.

(الحل: تمتلك وحدة المعالجة المركزية للعائلة متوسطة المدى مجموعة تعليمات RISC تتكون من 35 تعليمة، وتستطيع كل رجل في منافذ الإدخال/الإخراج إخراج أو استقبال تيار آمن بحد أقصى يبلغ 25 ملي أمبير.)

- Q2: Identify the three serial communication protocols and the three memory types shown in the Mid-Range family diagram on Page 5.

(حدد بروتوكولات الاتصال التسلسلي الثلاثة وأنواع الذاكرة الثلاثة الموضحة في مخطط العائلة متوسطة المدى في الصفحة 5.)

- Answer:
    - Serial Communication Protocols: SPI, I²C, and USART.
        - Memory Types: Program Memory (Flash), Data Memory (RAM including SFRs), and non-volatile EEPROM.

(الحل: بروتوكولات الاتصال التسلسلي هي: SPI و I²C و USART. وأنواع الذاكرة هي: ذاكرة البرنامج (Flash)، وذاكرة البيانات (RAM بما في ذلك مسجلات الوظائف الخاصة SFR)، وذاكرة EEPROM غير المتطايرة.)

---

## 📄 الفصل الثاني - الصفحة السادسة (Page 6)

### 1. نص السلايد الأصلي:

(مخطط نظام توليد نبضات الساعة والمذبذبات في عائلة Mid-Range مثل PIC16F87/88):

- الأرجل الخارجية (Pins): OSC1, OSC2 متصلتان بـ External Oscillator (يدعم أوضاع: LP, XT, HS, RC, RCIO, EC mode) وخط Sleep.
- المذبذب الداخلي (Internal Oscillator):
    - HFINTOSC: 8 MHz (مذبذب داخلي عالي التردد)
    - LFINTOSC: 31 kHz (مذبذب داخلي منخفض التردد)
    - يمران عبر مقسم تردد (Divider 1/N) لإنتاج 8 ترددات مختلفة تُختار عبر بتات IRCF2, IRCF1, IRCF0 في مسجل OSCCON Register:
        - 111 = 8 MHz
        - 110 = 4 MHz
        - 101 = 2 MHz
        - 100 = 1 MHz
        - 011 = 500 kHz
        - 010 = 250 kHz
        - 001 = 125 kHz
        - 000 = 31 kHz
- مؤقتات الأمان المرتبطة بالساعة (في الأسفل): Power-up Timer, Watchdog Timer, Fail-Safe Clock Monitor.
- التحكم والتوجيه: Programmer (Config word) و OSCCON Register (بما فيها بت SCS) يوجهان النبضات عبر Multiplexer إلى CPU.

(ملاحظات الدكتور محمد مطر المرافقة لهذه الرسمة في صفحته الثانية):

- PIC16F87/88 Example:
- We have two oscillation sources: External source and Internal source.
- The External oscillator can be LP (Low power), XT (Crystal/resonator), HS (High-speed crystal/resonator), RC (External resistor/capacitor).
- There are two bits (FOSC1:FOSC0) in the configuration word that allow us to select the oscillator type.
- The internal oscillator frequency can be divided over N to produce new oscillation frequency.
- There are three bits (IRCF2, IRCF1, IRCF0) in the oscillator control register (OSCCON) that allow us to select the oscillation freq.

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Oscillation Sources | أوسيليشن سورسز | مصادر التذبذب (الدوائر التي تولد نبضات الساعة لتشغيل المعالج) |
| Crystal / Resonator | كريستال / ريزونيتور | بلورة كوارتز / مرنان (قطعة إلكترونية تهتز بتردد ثابت ودقيق جداً لتوليد نبضات الساعة) |
| LP / XT / HS / RC | إل بي / إكس تي / إتش إس / آر سي | أوضاع المذبذب الخارجي: منخفض الطاقة، كريستال عادي، كريستال عالي السرعة، مقاومة ومكثف |
| HFINTOSC / LFINTOSC | إتش إف إنتوسك / إل إف إنتوسك | المذبذب الداخلي عالي التردد (8 MHz) / المذبذب الداخلي منخفض التردد (31 kHz) |
| Frequency Divider (1/N) | فريكوينسي ديفايدر | مقسم التردد (دائرة تقسم التردد الأساسي على أرقام مثل 2، 4، 8 لإنتاج ترددات أبطأ) |
| OSCCON Register | أوسكون ريجيستر | مسجل التحكم بالمذبذب (Oscillator Control Register) لضبط السرعة برمجياً |
| Fail-Safe Clock Monitor (FSCM) | فيل سيف كلوك مونيتور | مراقب الساعة الآمن من الفشل (دائرة أمان تحول المعالج تلقائياً للمذبذب الداخلي إذا تعطلت الكريستالة الخارجية!) |

### 3. شرح الدكتور + التأسيس المفقود:

- شرح الدكتور (من ملخص د. محمد مطر):
    - المتحكمات المتطورة في العائلة المتوسطة (مثل 16F87/88) تمنح المهندس مصدرين لتوليد نبضات الساعة (Clock):
        1. مصدر خارجي (External Oscillator): يُوصل على الرجلين OSC1 و OSC2، وله 4 أنواع رئيسية نختار بينها عبر بتّي FOSC1:FOSC0 في كلمة التهيئة (Configuration Word):
            - LP (Low Power): كريستالة بطيئة جداً (مثل 32.768 kHz المستخدمة في الساعات الرقمية) لتوفير البطارية لأقصى حد.
            - XT (Crystal): كريستالة قياسية متوسطة السرعة (حتى 4 MHz).
            - HS (High Speed): كريستالة سريعة جداً (من 4 MHz إلى 20 MHz) عندما نحتاج سرعة معالجة عالية.
            - RC (Resistor-Capacitor): توصيل مقاومة ومكثف خارجيين فقط؛ وهو أرخص حل لكنه الأقل دقة (يتأثر بالحرارة).
        2. مصدر داخلي (Internal Oscillator): مدمج بالكامل داخل الشريحة (لا يحتاج أي قطع خارجية ويحرر رجلين OSC1/OSC2 لاستخدامهما كمداخل ومخارج عامة!). يتكون من مذبذب سريع 8 MHz ومذبذب بطيء 31 kHz، ومن خلال مقسم التردد (1/N) و3 بتات (IRCF2:IRCF0) في مسجل OSCCON نختار التردد المطلوب من بين 8 سرعات!
- تأسيس مفقود (لماذا نحتاج لتغيير تردد الساعة؟):
    - كلما زاد التردد (مثلاً 8 MHz)، نفذ المعالج التعليمات بسرعة أكبر، لكنه يستهلك طاقة بطارية أعلى.
    - أما إذا كنا في وضع انتظار ولا نحتاج سرعة، يمكننا برمجياً تغيير بتات IRCF2:IRCF0 إلى 000 (31 kHz) لتقليل استهلاك الطاقة بنسبة تتجاوز 95% دون إيقاف المعالج تماماً!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (التبديل الديناميكي للتردد - Dynamic Frequency Scaling / DFS):

في مساقات الأنظمة المدمجة منخفضة الطاقة في MIT و Stanford، يوضحون أن وجود مسجل OSCCON يمنح المبرمج ميزة Dynamic Frequency Scaling (DFS)؛ أي أن البرنامج نفسه يستطيع تغيير سرعة المعالج أثناء التشغيل (On-the-fly)! مثلاً، يعمل المعالج بسرعة 31 kHz أثناء مراقبة الحساس، وبمجرد اكتشاف حدث مهم يرفع سرعته برمجياً إلى 8 MHz لإجراء الحسابات المعقدة ثم يعود للسرعة البطيئة!

- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك تقسيم التردد داخل المخطط (1/N Math Trick):

انظري إلى العمود الأخضر في منتصف الصورة:

- 111 (7 بالعشري) = 8 MHz (8 / 1)
    - 110 (6 بالعشري) = 4 MHz (8 / 2)
        - 101 (5 بالعشري) = 2 MHz (8 / 4)
        - 100 (4 بالعشري) = 1 MHz (8 / 8)
        - 011 (3 بالعشري) = 500 kHz (8 / 16)
        - 010 (2 بالعشري) = 250 kHz (8 / 32)
        - 001 (1 بالعشري) = 125 kHz (8 / 64)
        - 000 (0 بالعشري) = 31 kHz (مأخوذ مباشرة من المذبذب البطيء LFINTOSC أو بقسمة 8 MHz / 256!).

لاحظي أن كل خطوة للأسفل تقسم التردد على 2! هذا يجعل حفظ الجدول في الامتحان أسهل ما يمكن!

2. تريك الفارق بين Config Word و OSCCON Register:
    - Config Word (الذي يحدد هل المصدر خارجي أم داخلي) يُكتب مرة واحدة فقط عند حرق البرنامج ولا يمكن تغييره أثناء تشغيل الكود.
        - أما OSCCON Register (الذي يحدد التردد الداخلي عبر IRCF2:IRCF0) فهو مسجل عادي في الـ RAM يمكن للكود تغييره في أي لحظة أثناء التشغيل!
    3. تريك الأمن السيبراني والموثوقية (Fail-Safe Clock Monitor - FSCM - Oxford & Harvard):

انظري إلى الصندوق الأخضر في أسفل يسار الرسم: Fail-Safe Clock Monitor.

- ما دوره؟ تخيلي طائرة مسيّرة (درون) أو جهازاً طبياً يعمل بكريستالة خارجية (XT/HS)، وفجأة انكسرت الكريستالة بسبب اهتزاز قوي أو حاول مهاجم تعطيل الكريستالة الخارجية لإيقاف النظام!
    - دائرة الـ FSCM تراقب نبضات الكريستالة الخارجية باستمرار باستخدام المذبذب الداخلي البطيء (LFINTOSC)؛ فإذا توقفت النبضات الخارجية فجأة، يقوم الـ FSCM فوراً بتحويل المعالج تلقائياً للعمل على المذبذب الداخلي ويرسل مقاطعة تحذير (Interrupt) لمنع توقف النظام!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: List the four main external oscillator modes available in the PIC Mid-Range family and state what each abbreviation stands for.

(اذكر أوضاع المذبذب الخارجي الأربعة الرئيسية المتاحة في عائلة PIC متوسطة المدى، وبيّن ما يرمز إليه كل اختصار.)

- Answer:
    1. LP: Low-Power crystal oscillator (for very low frequencies like 32.768 kHz to minimize power consumption).
        2. XT: Standard Crystal / Resonator oscillator (for medium frequencies up to 4 MHz).
        3. HS: High-Speed crystal / resonator oscillator (for high frequencies from 4 MHz up to 20 MHz).
        4. RC: External Resistor-Capacitor oscillator (low-cost external timing network where high precision is not required).

(الحل: 1. LP: مذبذب كريستالي منخفض الطاقة (للترددات المنخفضة جداً لتقليل استهلاك الطاقة). 2. XT: مذبذب كريستالي/مرنان قياسي (للترددات المتوسطة حتى 4 ميجاهرتز). 3. HS: مذبذب كريستالي/مرنان عالي السرعة (للترددات العالية من 4 حتى 20 ميجاهرتز). 4. RC: مذبذب مقاومة ومكثف خارجيين (شبكة توقيت منخفضة التكلفة عندما لا تكون الدقة العالية مطلوبة).)

- Q2: How is the internal oscillator frequency selected in a PIC16F87/88 microcontroller, and what are the minimum and maximum frequencies available directly from it?

(كيف يتم اختيار تردد المذبذب الداخلي في متحكم PIC16F87/88، وما هما الحدان الأدنى والأقصى للترددات المتاحة منه مباشرة؟)

- Answer: The internal oscillator frequency is selected in software by setting the three Internal Oscillator Frequency Select bits (IRCF2:IRCF0) inside the OSCCON (Oscillator Control) register, which controls a 1/N frequency divider. The maximum frequency available directly (without division, IRCF = 111) is 8 MHz (from HFINTOSC), and the minimum frequency (IRCF = 000) is 31 kHz (from LFINTOSC).

(الحل: يتم اختيار تردد المذبذب الداخلي برمجياً عن طريق ضبط بتات اختيار تردد المذبذب الداخلي الثلاث (IRCF2:IRCF0) داخل مسجل التحكم بالمذبذب (OSCCON)، والذي يتحكم في مقسم تردد 1/N. أقصى تردد متاح مباشرة (بدون قسمة، 111) هو 8 ميجاهرتز، وأدنى تردد (000) هو 31 كيلوهرتز.)

---

## 📄 الفصل الثاني - الصفحة السابعة (Page 7)

### 1. نص السلايد الأصلي:

The 16F84A Configuration Word

The configuration word determines certain operating features of the microcontroller. It is in program memory, but cannot be accessed in normal operation. It is written to during the programming process. You set its value either by response to a dialogue box in MPLAB, or by use of Assembler Directives, at the head of your programme.

(مخطط بتات مسجل الـ 14-bit Configuration Word من bit13 إلى bit0):

- bit 13-4 (10 bits): CP: Code Protection bit
    - 1 = Code protection disabled
    - 0 = All program memory is code protected
- bit 3: $\overline{\text{PWRTE}}$: Power-up Timer Enable bit
    - 1 = Power-up Timer is disabled
    - 0 = Power-up Timer is enabled
- bit 2: WDTE: Watchdog Timer Enable bit
    - 1 = WDT enabled
    - 0 = WDT disabled
- bit 1-0: FOSC1:FOSC0: Oscillator Selection bits
    - 11 = RC oscillator
    - 10 = HS oscillator
    - 01 = XT oscillator
    - 00 = LP oscillator

(نقاط إضافية مهمة من ملف الدكتور محمد مطر في صفحته الثالثة):

- A special part of the 16F84A program memory is its Configuration Word.
- This register allows the user to define certain configurable features of the microcontroller, at the time of program download.
- The Configuration Word is part of program memory, it is not accessible within the program, or in any way while the program is running.
- The oscillator type can be determine via this register.
- The code protection feature can be enabled using the last 10 bits as can be seen.
- PWRT (Power up timer), provide a delay 72 ms after POR reset.
- WDT (Normally disabled), after certain time it reset the PIC and put the pointer at ORG0.

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Configuration Word | كونفيغيوريشن وورد | كلمة التهيئة / الإعدادات (سجل خاص يحدد إعدادات التشغيل الأساسية للشريحة) |
| Assembler Directives | أسيمبلر دايريكتيفز | توجيهات المجمّع (أوامر تُكتب في أعلى الكود لإعطاء تعليمات للمترجم قبل التشغيل) |
| Code Protection (CP) | كود بروتيكشن | حماية الشيفرة (ميزة تشفر/تمنع قراءة الكود من الشريحة لسرقته) |
| Power-up Timer (PWRT) | باور أب تايمر | مؤقت بدء التشغيل (يؤخر عمل المعالج 72 ms عند توصيل الكهرباء حتى يستقر الجهد) |
| ORG0 (Origin 0) | أوريجين زيرو | العنوان صفر في ذاكرة البرنامج (0000h) حيث يبدأ تنفيذ البرنامج |

### 3. شرح الدكتور + التأسيس المفقود:

- شرح الدكتور (دمج كلام الكتاب مع نقاط د. محمد مطر):
    - ما هي الـ Configuration Word؟ هي كلمة مكونة من 14 بت (من bit 0 إلى bit 13) تقع في مكان خاص ومعزول في ذاكرة البرنامج (Program Memory عند العنوان 2007h).
    - قاعدة ذهبية: لا يمكن للكود البرمجي قراءة هذا السجل أو تعديله أثناء تشغيل الجهاز؛ بل يُضبط مرة واحدة فقط أثناء حرق البرنامج (Programming Process) عبر نافذة الإعدادات في برنامج MPLAB أو بكتابة سطر توجيه (__CONFIG) في بداية الكود.
    - شرح الوظائف الأربع داخل هذا السجل:
        1. البتات 0 و 1 (FOSC1:FOSC0): لتحديد نوع المذبذب الخارجي (LP=00, XT=01, HS=10, RC=11).
        2. البت 2 (WDTE): لتشغيل (1) أو إيقاف (0) مؤقت المراقبة (Watchdog Timer). وكما نبه د. مطر: عادةً ما نقوم بتعطيله (0) أثناء التجارب والبرمجة، لأننا إذا تركناه مفعّلاً ولم نصفره باستمرار في الكود، فسيظن أن البرنامج علّق وسيعيد تشغيل الشريحة ويرجع المؤشر للبداية (ORG0) كل بضعة أجزاء من الثانية!
        3. البت 3 ($\overline{\text{PWRTE}}$): مؤقت بدء التشغيل (Power-up Timer). عند توصيل البطارية، يرتفع الجهد الكهربائي تدريجياً وقد يكون غير مستقر في اللحظات الأولى؛ لذا يقوم هذا المؤقت بحبس المعالج في حالة Reset لمدة 72 ملي ثانية (72 ms) بعد إعادة تشغيل الطاقة (POR) حتى يستقر الجهد تماماً ثم يبدأ العمل بأمان! (لاحظي الخط فوق الاسم $\overline{\text{PWRTE}}$؛ لذا 0 تعني مفعّل Enabled و 1 تعني معطّل Disabled!).
        4. البتات من 4 إلى 13 (10 بتات - CP): حماية الكود (Code Protection). عندما نضع فيها 0، يتم تفعيل الحماية ويُمنع أي شخص من سحب الكود البرمجي من الشريحة باستخدام جهاز المبرمجة!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (لماذا تُسمى هذه البتات في الصناعة بـ "Fuses"؟):

في مساقات الأنظمة المدمجة في MIT (6.08) و Stanford (CS107E)، يُطلق المهندسون على بتات الـ Configuration Word اسم Configuration Fuses (الفيوزات البرمجية)!

- السبب التاريخي: في المتحكمات القديمة جداً، كانت هذه الإعدادات تُضبط بحرق فيوزات مجهرية داخل الشريحة بالليزر أثناء التصنيع ولا يمكن تغييرها أبداً! واليوم أصبحت خلايا Flash قابلة لإعادة البرمجة، لكن ظل الاسم شائعاً لأنها تتحكم في "الهاردوير الأساسي" قبل أن يبدأ السوفتوير بالعمل.
- تريكات (Tricks) عميقة من هذه الجامعات (مهمة جداً للامتحانات والأمن السيبراني):
    1. تريك المنطق المعكوس (Active-Low) في البتات (فخ امتحاني قاتل!):

انظري بتركيز إلى جدول البتات في السلايد:

- في WDTE (بدون خط علوي): 1 = Enabled, 0 = Disabled (منطق عادي).
    - في $\overline{\text{PWRTE}}$ (يوجد خط علوي!): 0 = Enabled, 1 = Disabled (منطق معكوس!).
        - في CP (حماية الكود): 0 = Protected (Enabled), 1 = Protection Disabled!
        - لماذا اختارت الشركة 1 للحالة الافتراضية؟ لأن ذاكرة الـ Flash الفارغة والممسوحة تكون جميع بتاتها تساوي 1! فبمجرد مسح الشريحة، تكون الحماية معطلة تلقائياً وتستطيعين برمجتها وقراءتها بسهولة!
    2. تريك الأمن السيبراني (Code Protection و هجمات UV/Laser Fault Injection - Oxford & Harvard):

في مختبرات أمن الهاردوير، تُعد بتات CP (من bit 4 إلى bit 13) خط الدفاع الأول لحماية الملكية الفكرية (IP Protection) للشركات.

- كيف كان المخترقون يكسرون حماية PIC16F84A قديماً؟ في أواخر التسعينات، اكتشف باحثو أمن الهاردوير في جامعة كامبريدج وأكسفورد ثغرة فيزيائية شهيرة: بعد إذابة غلاف الشريحة (Decapping)، كانوا يغطون كامل قطعة السيليكون بشريط لاصق معتم ويتركون فقط خلية بتات الـ CP مكشوفة، ثم يسلطون عليها أشعة فوق بنفسجية (UV Light) لبضع ثوانٍ! كانت الأشعة تمسح بتات الـ CP وتعيدها إلى 1 (معطلة) دون أن تمسح بقية ذاكرة البرنامج، وبعدها يسحبون الكود كاملاً عبر المبرمجة! وقد أصلحت Microchip هذه الثغرة في الإصدارات الحديثة.

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: What is the Configuration Word in the PIC16F84A, when is it written, and can it be modified by the user's program during normal execution?

(ما هي "كلمة التهيئة (Configuration Word)" في متحكم PIC16F84A، ومتى يتم كتابتها، وهل يمكن تعديلها بواسطة برنامج المستخدم أثناء التشغيل العادي؟)

- Answer: The Configuration Word is a special 14-bit register located in a dedicated area of program memory that defines fundamental hardware operating settings (such as oscillator type, Watchdog Timer, Power-up Timer, and Code Protection). It is written only during the programming (downloading) process and cannot be accessed or modified in any way by the running program during normal operation.

(الحل: كلمة التهيئة هي مسجل خاص مكون من 14 بت يقع في منطقة مخصصة من ذاكرة البرنامج ويحدد إعدادات تشغيل الهاردوير الأساسية (مثل نوع المذبذب، ومؤقت المراقبة، ومؤقت بدء التشغيل، وحماية الكود). يتم كتابتها فقط أثناء عملية البرمجة (التحميل) ولا يمكن الوصول إليها أو تعديلها بأي شكل من الأشكال بواسطة البرنامج أثناء التشغيل العادي.)

- Q2: Explain the function of the PWRT (Power-up Timer) and WDT (Watchdog Timer) bits in the Configuration Word, including how long the PWRT delays execution.

(اشرح وظيفة بتات PWRT و WDT في كلمة التهيئة، بما في ذلك المدة التي يؤخر فيها مؤقت بدء التشغيل التنفيذ.)

- Answer:
    - PWRT (bit 3, active-low): When enabled (0), it provides a fixed 72 ms delay after a Power-On Reset (POR) to keep the microcontroller held in reset until the power supply voltage ($V_{DD}$) stabilizes.
        - WDT (bit 2): When enabled (1), it acts as a fail-safe timer that automatically resets the microcontroller and returns the program pointer to address 0000h (ORG0) if the software freezes or fails to periodically clear the timer.

(الحل: PWRT (بت 3، نشط عند الصفر): عند تفعيله (0)، يوفر تأخيراً ثابتاً لمدة 72 ملي ثانية بعد إعادة تشغيل الطاقة (POR) لإبقاء المتحكم الدقيق في حالة إعادة ضبط حتى يستقر جهد التغذية ($V_{DD}$). WDT (بت 2): عند تفعيله (1)، يعمل كمؤقت أمان يعيد تشغيل المتحكم الدقيق تلقائياً ويعيد مؤشر البرنامج إلى العنوان 0000h (ORG0) إذا تجمد البرنامج أو فشل في تصفير المؤقت دورياً.)

- Q3: If you want to configure a PIC16F84A to use a high-speed crystal (HS), enable Code Protection, enable the Power-up Timer, and disable the Watchdog Timer, what binary values should be set for CP, PWRTE, WDTE, and FOSC1:FOSC0?

(إذا أردتَ تهيئة متحكم PIC16F84A لاستخدام كريستالة عالية السرعة (HS)، وتفعيل حماية الكود، وتفعيل مؤقت بدء التشغيل، وتعطيل مؤقت المراقبة، فما هي القيم الثنائية التي يجب ضبطها لـ CP و PWRTE و WDTE و FOSC1:FOSC0؟)

- Answer:
    - CP (bits 13–4): 0 (0 = Code protection enabled)
        - $\overline{\text{PWRTE}}$ (bit 3): 0 (0 = Power-up Timer enabled)
        - WDTE (bit 2): 0 (0 = Watchdog Timer disabled)
        - FOSC1:FOSC0 (bits 1–0): 10 (10 = HS oscillator)

(الحل: CP = 0 (تفعيل الحماية)، PWRTE = 0 (تفعيل مؤقت بدء التشغيل)، WDTE = 0 (تعطيل مؤقت المراقبة)، FOSC1:FOSC0 = 10 (مذبذب عالي السرعة HS).)

---

## 📄 الفصل الثاني - الصفحة الثامنة (Page 8)

### 1. نص السلايد الأصلي:

(نفس مخطط المذبذبات في الأعلى مع تفصيل مسجل التحكم بالمذبذب الداخلي في الأسفل):

OSCCON: OSCILLATOR CONTROL REGISTER

| bit 7 | bit 6 | bit 5 | bit 4 | bit 3 | bit 2 | bit 1 | bit 0 |
| --- | --- | --- | --- | --- | --- | --- | --- |
| IDLEN (R/W-0) | IRCF2 (R/W-1) | IRCF1 (R/W-0) | IRCF0 (R/W-0) | OSTS (R) | IOFS (R-0) | SCS1 (R/W-0) | SCS0 (R/W-0) |

bit 6-4 IRCF2:IRCF0: Internal Oscillator Frequency Select bits

- 111 = 8 MHz (INTOSC drives clock directly)
- 110 = 4 MHz
- 101 = 2 MHz
- 100 = 1 MHz (القيمة الافتراضية عند التشغيل!)
- 011 = 500 kHz
- 010 = 250 kHz
- 001 = 125 kHz
- 000 = 31 kHz (from either INTOSC/256 or INTRC directly)

(نقاط إضافية مهمة من ملف الدكتور محمد مطر في صفحته الرابعة):

- As mentioned before, we have three bits (IRCF2, IRCF1, IRCF0) in the oscillator control register (OSCCON) that allow us to select the oscillation freq.
- The freq. 8MHz (max. freq.) and 31KHz (min. freq.) can be taken directly from the internal oscillator without dividing.

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| R/W-0 / R/W-1 | ريد رايت زيرو / ون | بت قابل للقراءة والكتابة برمجياً، وقيمته الافتراضية عند التشغيل 0 أو 1 |
| R-0 (Read-Only) | ريد أونلي | بت للقراءة فقط (يضبطه الهاردوير ليخبر المبرمج بحالة الدائرة، ولا يمكن تعديله بالكود) |
| IDLEN (Idle Enable) | آيدل إنيبل | تفعيل وضع الخمول (يسمح بإيقاف المعالج مع إبقاء الطرفيات تعمل لتوفير الطاقة) |
| OSTS (Oscillator Start-up Time-out Status) | أوسيليتور ستارت أب ستاتوس | حالة مهلة بدء تشغيل المذبذب (بت يخبرنا هل استقرت الكريستالة الخارجية أم لا) |
| IOFS (INTOSC Frequency Stable) | إنتوسك فريكوينسي ستيبل | استقرار تردد المذبذب الداخلي (1 تعني أن التردد الداخلي مستقر وجاهز، 0 غير مستقر) |
| SCS1:SCS0 (System Clock Select) | سيستم كلوك سيليكت | بتات اختيار ساعة النظام (لتحديد مصدر الساعة أثناء التشغيل: خارجي أو داخلي) |

### 3. شرح الدكتور + التأسيس المفقود:

- شرح الدكتور (من ملخص د. محمد مطر):
    - مسجل OSCCON هو مسجل بحجم 8 بت (bit 7 إلى bit 0) موجود في ذاكرة البيانات (SFR)، وظيفته الأساسية تمكين المبرمج من التحكم في سرعة المذبذب الداخلي وتبديل مصادر الساعة أثناء تشغيل البرنامج.
    - نركز فيه بشكل أساسي على البتات الثلاثة في المنتصف (bit 6, 5, 4) المسماة IRCF2:IRCF0. من خلال تغيير قيم هذه البتات الثلاثة في الكود، نختار واحداً من الترددات الثمانية (8 MHz نزولاً إلى 31 kHz).
    - ملاحظة د. مطر الذهبية: التردد الأقصى 8 MHz والتردد الأدنى 31 kHz يُؤخذان مباشرة من المذبذب الداخلي (HFINTOSC و LFINTOSC) دون المرور بمقسم التردد (Without dividing)، بينما الترددات الستة الوسطى تُنتج بقسمة الـ 8 MHz على قوى العدد 2 (2, 4, 8, 16, 32, 64).
- تأسيس مفقود (كيف تقرئين ترويسة المسجلات في أي Datasheet؟):
    - انظري فوق كل مربع في جدول OSCCON: مكتوب رموز مثل R/W-0 أو R/W-1 أو R-0. هذا "كود سري" موحد في كل كتب ووثائق Microchip:
        - R/W: يمكنك قراءة هذا البت وكتابة قيمة جديدة فيه بالكود.
        - R: للقراءة فقط (الهاردوير هو الذي يغيره).
        - الرقم بعد الشرطة (-0 أو -1): هو القيمة الافتراضية (Default Value) التي يأخذها البت تلقائياً لحظة توصيل البطارية (Power-On Reset)!
        - جربيها الآن على IRCF2:IRCF0: القيم المكتوبة فوقها هي R/W-1, R/W-0, R/W-0 ← أي 100! وبالنظر إلى الجدول، 100 تساوي 1 MHz! إذن أي شريحة PIC16F87/88 تبدأ العمل افتراضياً بسرعة 1 MHz ما لم يغيرها المبرمج في الكود!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (كيف يؤثر تردد المذبذب على زمن تنفيذ التعليمة الواحدة؟):

في مساقات الأنظمة المدمجة في MIT (6.08) و Stanford (CS107E)، يربطون هذا المسجل فوراً بمعادلة دورة التعليمة (Instruction Cycle - Tcy) في معمارية PIC:

- قاعدة PIC الذهبية: كل تعليمة برمجية (1 Instruction Cycle) تحتاج إلى 4 نبضات ساعة (4 Clock Cycles) لكي تكتمل (جلب، فك تشفير، قراءة، تنفيذ)!
    - لذا فإن تردد تنفيذ التعليمات هو:

$$
F_{\text{instruction}}=\frac{F_{\text{osc}}}{4}
$$

- مثال عملي: إذا ضبطتِ IRCF2:IRCF0 = 110 (أي تردد الساعة 4 MHz)، فإن المعالج ينفذ مليون تعليمة في الثانية (1 MIPS)، وتأخذ التعليمة الواحدة 1 µs (واحد مايكروثانية) بالضبط! هذا التحديد الدقيق للزمن هو ما يسمح للمهندس ببناء تأخيرات زمنية (Delays) دقيقة دون مؤقتات!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك البت IOFS (bit 2 - الانتظار الذكي قبل البدء بالعمليات الحساسة):

عندما يغير المبرمج سرعة الساعة عبر IRCF2:IRCF0 (مثلاً يرفعها من 31 kHz إلى 8 MHz)، يحتاج المذبذب الداخلي إلى بضعة مايكروثوانٍ ليستقر تردده. إذا بدأتِ فوراً بإرسال بيانات تسلسلية (UART) قبل استقرار التردد، فستصل البيانات مشوهة! لذا يضع المهندسون المحترفون في الكود حلقة انتظار تفحص البت IOFS حتى يصبح 1 (INTOSC Frequency Stable) قبل إرسال أي بيانات!

2. تريك البت IDLEN (bit 7 - وضع الخمول الذكي):

في الفئة الأساسية (12F508)، تعليمة SLEEP توقف المعالج وتوقف المؤقتات معاً. أما في شرائح Mid-Range المتطورة، فإن ضبط IDLEN = 1 قبل تنفيذ SLEEP يُدخل المعالج في وضع Idle Mode؛ حيث ينام الـ CPU (لتوفير الطاقة) بينما تبقى الطرفيات (Timers, ADC, Serial) مستيقظة وتعمل، وتوقظ المعالج فور انتهاء مهمتها!

3. تريك الأمن السيبراني (Timing Side-Channel Obfuscation via OSCCON - Oxford & Harvard):

في مختبرات أمن الهاردوير، يستخدم المهندسون الأمنيون مسجل OSCCON كـ درع حماية ضد هجمات تحليل التوقيت والطاقة (Timing & Power Side-Channel Attacks)! كيف؟ يقوم الكود بتغيير قيم بتات IRCF2:IRCF0 بشكل عشوائي أثناء تنفيذ خوارزمية التشفير؛ مما يجعل سرعة المعالج تتذبذب باستمرار، فيفشل جهاز التحليل الخاص بالمهاجم في محاذاة موجات استهلاك الطاقة واستخراج مفتاح التشفير!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: In the OSCCON register shown on Page 8, which bits select the internal oscillator frequency, what is the default frequency upon power-up, and what binary value selects 4 MHz?

(في مسجل OSCCON الموضح في الصفحة 8، ما هي البتات التي تختار تردد المذبذب الداخلي، وما هو التردد الافتراضي عند التشغيل، وما هي القيمة الثنائية التي تختار 4 MHz؟)

- Answer:
    - Frequency Select Bits: Bits 6, 5, and 4 (IRCF2:IRCF0).
        - Default Frequency: Looking at the reset values (R/W-1, R/W-0, R/W-0 = 100), the default internal oscillator frequency at power-up is 1 MHz.
        - Value for 4 MHz: Setting IRCF2:IRCF0 to 110 selects 4 MHz.

(الحل: بتات اختيار التردد: البتات 6 و 5 و 4 (IRCF2:IRCF0). التردد الافتراضي: بالنظر إلى قيم إعادة الضبط (100)، فإن التردد الافتراضي عند التشغيل هو 1 ميجاهرتز. القيمة لـ 4 ميجاهرتز: ضبط البتات على 110 يختار 4 ميجاهرتز.)

- Q2: Which two internal oscillator frequencies in the OSCCON table are taken directly from the internal oscillators without passing through the 1/N frequency divider?

(ما هما الترددان الداخليان في جدول OSCCON اللذان يُؤخذان مباشرة من المذبذبات الداخلية دون المرور بمقسم التردد 1/N؟)

- Answer: The maximum frequency of 8 MHz (111, taken directly from HFINTOSC) and the minimum frequency of 31 kHz (000, taken directly from LFINTOSC or INTOSC/256).

(الحل: التردد الأقصى البالغ 8 ميجاهرتز (111، مأخوذ مباشرة من HFINTOSC) والتردد الأدنى البالغ 31 كيلوهرتز (000، مأخوذ مباشرة من LFINTOSC).)

- Q3: What is the function of the read-only status bit IOFS (bit 2) in the OSCCON register?

(ما هي وظيفة بت الحالة المخصص للقراءة فقط IOFS (البت 2) في مسجل OSCCON؟)

- Answer: IOFS (INTOSC Frequency Stable) indicates whether the high-frequency internal oscillator has stabilized (1 = frequency is stable; 0 = not stable yet). Software checks this bit after changing oscillator frequencies before performing timing-critical tasks like serial communication.

(الحل: يشير بت IOFS (استقرار تردد المذبذب الداخلي) إلى ما إذا كان المذبذب الداخلي عالي التردد قد استقر (1 = التردد مستقر؛ 0 = غير مستقر بعد). يفحص البرنامج هذا البت بعد تغيير ترددات المذبذب قبل تنفيذ المهام الحساسة للتوقيت مثل الاتصال التسلسلي.)

---

## 📄 الفصل الثاني - الصفحة التاسعة (Page 9)

### 1. نص السلايد الأصلي:

The PIC 16F84A Block Diagram

We are going to look at the block diagram of the 16F84A, straight from the manufacturer's data sheet, shown below right. A good understanding of the block diagram leads to an ability to design with the microcontroller, and to program it.

In the diagram, you should in time be able to recognise all the basic features of a microcontroller, as shown in the previous slide set, and repeated below left. Let's pick out the main features of the 16F84A, in the coming slides.

(مقارنة بصرية بين رسمين):

- على اليسار: المخطط الصندوقي العام للمتحكم الدقيق (من الفصل الأول: Microprocessor Core, Program Memory, Data Memory, Digital I/O, Analog I/O, Counters & Timers).
- على اليمين: المخطط الصندوقي الحقيقي لشريحة PIC 16F84A من ورقة البيانات الرسمية (Manufacturer's Datasheet).

(نقاط إضافية مهمة من ملف الدكتور محمد مطر في صفحته الخامسة):

- The block diagram of PIC 16F84A shows that the PIC16F84A has basically the same feature as 12F508 that we discussed previously.
- We can see a few enhancements that we will talk about next slides.

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Manufacturer's Data Sheet | مانيوفاكتشررز داتا شيت | ورقة البيانات الرسمية من الشركة المصنعة (شركة Microchip) |
| In Time | إن تايم | مع مرور الوقت / تدريجياً |
| Enhancements | إنهانسمنتس | تحسينات / إضافات تطويرية (الميزات الجديدة التي أُضيفت في 16F84A مقارنة بـ 12F508) |

### 3. شرح الدكتور + التأسيس المفقود:

- شرح الدكتور (دمج كلام الكتاب مع نقاط د. محمد مطر):
    - يضع المؤلف هنا الرسم البسيط العام (على اليسار) بجانب المخطط الحقيقي المعقد من الـ Datasheet لشريحة PIC 16F84A (على اليمين) ليقول لكِ: "لا تخافي من كثرة الصناديق والأسهم في المخطط الرسمي؛ كل صندوق فيه هو تطبيق مباشر لنفس الأجزاء الأساسية التي تعلمتِها!"
    - ويؤكد الدكتور مطر أن شريحة 16F84A تمتلك نفس البنية الأساسية لشريحة 12F508 (التي درسناها في الفصل الأول)، ولكن مع تحسينات جوهرية (Enhancements) سنفصلها في الشرائح القادمة، وأبرزها:
        1. إضافة ذاكرة دائمة للبيانات في أقصى اليمين (EEPROM Data Memory 64 x 8).
        2. زيادة حجم المكدس من 2 إلى 8 مستويات (8 Level Stack).
        3. زيادة ذاكرة البرنامج إلى 1K x 14 وذاكرة الـ RAM إلى 68 x 8.
        4. إضافة خط مقاطعة خارجي (RB0/INT) ومؤقت بدء تشغيل المذبذب (Oscillator Start-up Timer).
- تأسيس مفقود (لاحظي غياب كتلة واحدة من المخطط العام على اليسار!):
    - في المخطط العام على اليسار يوجد صندوق اسمه Analog I/O. إذا بحثتِ عنه في مخطط 16F84A على اليمين فلن تجديه! لأن 16F84A شريحة رقمية بحتة (Digital Only) ولا تحتوي على محول ADC (عكس 16F88 التي رأيناها في الصفحة 2).

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (كيف يقرأ المهندس المحترف المخطط الصندوقي في 30 ثانية؟):

في مساقات معمارية الحاسوب في MIT (6.004) و Stanford (CS107E)، يعلمون الطلاب قاعدة "تتبع عرض النواقل" (Follow the Bus Widths) بمجرد النظر للمخطط:

- انظري إلى الأرقام الصغيرة المكتوبة على الخطوط المائلة (/):
    - فوق Program Counter: مكتوب 13 ← أي أن عنوان ذاكرة البرنامج يتكون من 13 بت.
        - بجانب Program Bus: مكتوب 14 ← أي أن التعليمة الواحدة عرضها 14 بت.
        - فوق Data Bus: مكتوب 8 ← أي أن المعالج يعالج البيانات بحجم 8 بت.
        - بجانب RAM Addr: مكتوب 7 ← أي أن عنوان الذاكرة المباشر داخل الـ Bank الواحد يتكون من 7 بتات (2⁷ = 128 موقعاً!).
    - بمجرد قراءة هذه الأرقام الأربعة (13, 14, 8, 7)، يكون المهندس قد فهم 80% من قدرات المعالج دون قراءة نص واحد!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك غياب المذبذب الداخلي في رسم 16F84A:

قارني أسفل يسار هذا الرسم برسم 12F508 (في الفصل الأول ص 23): في 12F508 كان يوجد صندوق Internal RC OSC؛ أما هنا في 16F84A فستجدين فقط Timing Generation موصولة بأرجل OSC2/CLKOUT و OSC1/CLKIN. هذا يثبت بصرياً أن 16F84A تعتمد كلياً على مذبذب خارجي!

2. تريك صندوق المؤقتات الأربعة في الأسفل:

في 12F508 كان هناك 3 مؤقتات أمان (Device Reset Timer, Power-on Reset, Watchdog Timer). هنا في 16F84A أصبحت أربعة بإضافة Oscillator Start-up Timer (OST)؛ وهو مؤقت يعدّ 1024 نبضة من الكريستالة الخارجية عند التشغيل لضمان استقرار اهتزاز البلورة قبل السماح للمعالج بتنفيذ أول تعليمة!

3. تريك الأمن السيبراني (Mapping Attack Surfaces from the Block Diagram - Oxford):

في مختبرات أمن الهاردوير، يستخدم الباحثون هذا المخطط لتحديد نقاط الدخول الفيزيائية (Physical Entry Points): انظري إلى المربعات ذات علامة X (تمثل الأرجل الخارجية Pins في أسفل ويمين الرسم): OSC1/2، MCLR، VDD/VSS، RA4/T0CKI، RA3:RA0، RB7:RB1، و RB0/INT. هذه هي الأرجل الوحيدة التي تربط العالم الخارجي بقلب السيليكون؛ وأي هجوم فيزيائي (مثل حقن الجهد أو التشويش) يجب أن يمر عبر أحد هذه المربعات!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: Why is it essential for an embedded systems engineer to understand the manufacturer's internal block diagram of a microcontroller like the PIC 16F84A?

(لماذا يُعد فهم المخطط الصندوقي الداخلي الصادر عن الشركة المصنعة لمتحكم دقيق مثل PIC 16F84A أمراً ضرورياً لمهندس الأنظمة المدمجة؟)

- Answer: Understanding the internal block diagram reveals how memory, buses, CPU registers, and peripherals are interconnected and constrained, enabling the engineer to design compatible hardware circuits and write efficient, bug-free firmware tailored to the chip's exact architecture.

(الحل: يكشف فهم المخطط الصندوقي الداخلي عن كيفية ترابط الذاكرة والنواقل ومسجلات المعالج والطرفيات وقيودها، مما يمكّن المهندس من تصميم دوائر هاردوير متوافقة وكتابة برمجيات ثابتة فعالة وخالية من الأخطاء ومصممة خصيصاً لمعمارية الشريحة.)

- Q2: Mention three major architectural enhancements visible in the PIC 16F84A block diagram compared to the PIC 12F508 studied in Chapter 1.

(اذكر ثلاثة تحسينات معمارية رئيسية ظاهرة في المخطط الصندوقي لشريحة PIC 16F84A مقارنة بشريحة PIC 12F508 التي دُرست في الفصل الأول.)

- Answer:
    1. Addition of a dedicated 64 × 8 EEPROM Data Memory block for non-volatile data storage.
        2. Expansion of the hardware stack from 2 levels to an 8-Level Stack (13-bit wide).
        3. Larger memory capacities (1K × 14 Flash Program Memory and 68 × 8 RAM File Registers) along with external interrupt support (RB0/INT) and an Oscillator Start-up Timer.

(الحل: 1. إضافة كتلة ذاكرة بيانات EEPROM مخصصة بسعة 64 × 8 لتخزين البيانات غير المتطايرة. 2. توسيع المكدس العتادي من مستويين إلى مكدس من 8 مستويات (بعرض 13 بت). 3. سعات ذاكرة أكبر (ذاكرة برنامج Flash بسعة 1K × 14 ومسجلات ملفات RAM بسعة 68 × 8) إلى جانب دعم المقاطعة الخارجية (RB0/INT) ومؤقت بدء تشغيل المذبذب.)

---

## 📄 الفصل الثاني - الصفحة العاشرة (Page 10)

### 1. نص السلايد الأصلي:

(نفس المخطط الصندوقي لشريحة PIC 16F84A مع بطاقات تسمية ملونة تشرح كل كتلة وظيفية بوضوح):

- Program Memory: FLASH Program Memory (1K x 14)
- Address for Program Memory: Program Counter (13-bit) + 8 Level Stack (13-bit)
- Data from Program Memory, carrying instruction word: Program Bus (14-bit) → Instruction Register
- Data Memory: RAM File Registers (68 x 8)
- Extra "non-volatile" Data Memory: EEPROM Data Memory (64 x 8) مع مسجلي EEDATA و EEADR
- Address for Data Memory: RAM Addr (7-bit) ← Addr Mux ← Direct Addr (5-bit) أو Indirect Addr (7-bit) من File Select Register (FSR)
- Data bus for Data Memory and peripherals: Data Bus (8-bit)
- Counter/Timer Peripheral: TMR0 متصل بالرجل RA4/T0CKI
- Digital Input/Output Ports: I/O Ports متصلة بالأرجل RA3:RA0، RB7:RB1، و RB0/INT
- The CPU (داخل الإطار الأحمر المنقط): STATUS reg، MUX، ALU، W reg

(ملاحظات الدكتور محمد مطر المرافقة لهذه الرسمة في صفحته السادسة):

- Notice first, that the address bus sizes have been increased, to meet the needs of the whole PIC 16 Series family.
- The program address bus is now 13-bit and the instruction word size is 14-bit. Therefore, 2¹³ (i.e. 8192) memory locations could be addressed.
- The larger bus size will, however, be useful in the larger 16 Series devices, as can be seen in the program memory size of the 16F876A and 16F877A.
- RAM size has crept up cautiously to 68 locations and the Stack to eight locations.
- The addition of an EEPROM memory gives the valuable capability of being able to store data values even when the chip is powered down.
- EEPROM memory is connected to the data bus, so you can send a data word from the data bus and you can send the data address that allow you to access the EEPROM data.
- EEPROM data will not go away when power is removed from the PIC chip unlike RAM data.
- The program C code or Assembly code will store in the program flash memory.
- We can also see the I/O ports, 5-bits for port A and 8-bit for port B (ملاحظة: في نص د. مطر انعكس الرقم سهواً فكتب 5 لـ B و 8 لـ A، والصحيح كما في الرسم والصفحة 3 هو: 5 بتات لـ Port A و 8 بتات لـ Port B).
- W register (sometimes called scratch pad reg.) is used to help ALU in its process (accumulator reg.).

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Non-volatile | نان فولاتايل | غير متطاير (ذاكرة تحتفظ بالبيانات المخزنة فيها حتى بعد فصل الكهرباء تماماً) |
| Addressable | أدريسابول | قابل للعنونة (عدد المواقع التي يستطيع ناقل العناوين الوصول إليها وتحديدها) |
| EEDATA / EEADR | إي إي داتا / إي إي أدريس | مسجل بيانات الإيبروم / مسجل عنوان الإيبروم (مسجلان وسيطان للقراءة والكتابة في EEPROM) |
| Scratch Pad Register | سكراتش باد ريجيستر | مسجل المسودة / العمل السريع (تسمية أخرى لمسجل W Reg لأنه يُستخدم للحسابات المؤقتة) |

### 3. شرح الدكتور + التأسيس المفقود:

- شرح الدكتور (دمج كلام الكتاب مع نقاط د. محمد مطر):
    - لماذا أصبح ناقل عناوين البرنامج 13 بت رغم أن ذاكرة 16F84A هي 1K فقط؟
        - حسابياً: 2¹⁰ = 1024 (أي 1K تحتاج 10 بتات فقط للعنونة!). لكن شركة Microchip صممت ناقل العناوين بعرض 13 بت لكي يتسع لـ 2¹³ = 8192 موقعاً (8K)! لماذا؟ لكي يخدم كامل عائلة PIC16 بما فيها الشرائح الأكبر مثل 16F876A و 16F877A التي تمتلك ذاكرة 8K كاملة!
    - كيف يتعامل المعالج مع ذاكرة EEPROM الجديدة؟
        - لاحظي في أعلى يمين الرسم: ذاكرة EEPROM (64 x 8) ليست متصلة مباشرة بناقل البيانات؛ بل تتصل به عبر مسجلين خاصين:
            1. EEADR: تضعين فيه رقم العنوان (من 0 إلى 63) الذي تريدين القراءة منه أو الكتابة فيه.
            2. EEDATA: تضعين فيه البايت (البيانات) المراد حفظه في الـ EEPROM، أو تقرئين منه البايت المسترجع!
    - أين يُخزن الكود البرمجي؟
        - أي كود تكتبينه بلغة C أو Assembly يتم ترجمته وتخزينه في ذاكرة Flash Program Memory (1K x 14).

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (لماذا تختلف سرعة وتقنية التعامل مع EEPROM عن RAM؟):

في مساقات الأنظمة المدمجة في MIT (6.08) و Stanford (CS107E)، يوضحون الفارق الهندسي الجوهري بين الذاكرتين:

- الكتابة في RAM: فورية وتستغرق دورة تعليمة واحدة (1 µs)، وتتحمل عدداً لا نهائياً من مرات الكتابة، لكنها تمسح عند فصل البطارية.
    - الكتابة في EEPROM: بطيئة نسبياً وتستغرق حوالي 4 إلى 10 ملي ثانية (ms) (أبطأ بآلاف المرات من الـ RAM!) لأنها تتطلب شحن بوابات إلكترونية معزولة بجهد عالٍ داخلياً، كما أن لها عمراً افتراضياً محدوداً في عدد مرات الكتابة (حوالي 1,000,000 مرة في 16F84A). لذلك نستخدمها فقط لحفظ الإعدادات النادرة التغيير (مثل كلمة المرور أو معايرة الحساس) وليس لتخزين متغيرات الحلقات التكرارية السريعة!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك الخطأ المطبعي في ملف د. محمد مطر (انتبهي له في الامتحان!):

في النقطة قبل الأخيرة من ملف د. مطر كُتب: 5-bits for port B and 8-bit for port A. الصحيح والمعتمد هندسياً هو العكس تماماً: Port A = 5 bits (RA0–RA4) و Port B = 8 bits (RB0–RB7) (ويظهر ذلك بوضوح في الرسم على اليمين حيث مكتوب RA3:RA0 + RA4/T0CKI = 5 أرجل، و RB7:RB1 + RB0/INT = 8 أرجل).

2. تريك تقسيم Direct Addr في الرسم (5-bit vs 7-bit):

انظري إلى الأسهم الداخلة إلى Addr Mux فوق The CPU:

- سلك Indirect Addr عرضه 7 بتات (7) لأنه يأتي كاملاً من مسجل FSR ذي الـ 8 بتات.
    - أما سلك Direct Addr فعرضه 5 بتات (5) في الرسم! (ملاحظة دقيقة: في معمارية 14-بت الحقيقية لـ 16F84A يكون العنوان المباشر 7 بتات، أما 5 بتات فكانت في معمارية 12-بت، وقد أبقى الرسام الرقم 5 سهواً عند تعديل رسمة 12F508 في الكتاب).
    3. تريك الأمن السيبراني (EEPROM Wear-Out & Timing Attacks - Oxford & Harvard):
        - هجوم استنزاف الذاكرة (EEPROM Wear-Out Attack): إذا استطاع مهاجم إجبار الجهاز المدمج على حفظ إعدادات جديدة في الـ EEPROM آلاف المرات في الدقيقة (مثلاً عبر إرسال طلبات تغيير كلمة مرور متكررة)، فإنه سيتلف خلايا الـ EEPROM فيزيائياً خلال ساعات ويعطل الجهاز للأبد!
        - هجوم التوقيت (EEPROM Timing Leakage): بما أن الكتابة في EEPROM تستغرق وقتاً طويلاً (ms)، فإن مراقبة الوقت أو استهلاك التيار تكشف للمهاجم متى يقوم المعالج بحفظ بيانات حساسة في الـ EEPROM!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: How many memory locations can be addressed by the PIC 16F84A program address bus, and why is the bus wider than what the 1K memory of the 16F84A actually needs?

(كم عدد مواقع الذاكرة التي يمكن عنونتها بواسطة ناقل عناوين البرنامج في PIC 16F84A، ولماذا يُعد الناقل أوسع مما تحتاجه ذاكرة الـ 1K الخاصة بـ 16F84A فعلياً؟)

- Answer: The program address bus is 13 bits wide, allowing it to address 2¹³ = 8192 (8K) memory locations. Although the 16F84A only has 1K (1024) words of program memory, Microchip designed the address bus to be 13-bit across the entire Mid-Range (PIC16) architecture so that larger family members (such as the 16F876A and 16F877A with 8K memory) can use the exact same core design.

(الحل: يبلغ عرض ناقل عناوين البرنامج 13 بت، مما يسمح له بعنونة 2¹³ = 8192 (8K) موقع ذاكرة. وعلى الرغم من أن شريحة 16F84A تمتلك 1K (1024) كلمة فقط من ذاكرة البرنامج، فقد صممت Microchip ناقل العناوين بعرض 13 بت عبر كامل معمارية العائلة المتوسطة (PIC16) حتى تتمكن الشرائح الأكبر في العائلة (مثل 16F876A و 16F877A بذاكرة 8K) من استخدام نفس تصميم النواة بالضبط.)

- Q2: Compare RAM File Registers and EEPROM Data Memory in the PIC 16F84A in terms of capacity, volatility, and how the CPU accesses them.

(قارن بين "مسجلات ملفات RAM" و"ذاكرة بيانات EEPROM" في شريحة PIC 16F84A من حيث السعة، والتطاير، وكيفية وصول وحدة المعالجة المركزية إليهما.)

- Answer:
    - RAM File Registers: Capacity is 68 bytes; it is volatile (data is lost when power is turned off); accessed directly via the Data Bus using direct or indirect addressing (Addr Mux).
        - EEPROM Data Memory: Capacity is 64 bytes; it is non-volatile (retains stored data even when power is removed); accessed indirectly through two special interface registers: EEADR (to specify the address) and EEDATA (to hold the data).

(الحل: مسجلات ملفات RAM: سعتها 68 بايت؛ وهي متطايرة (تُفقد البيانات عند انقطاع الطاقة)؛ ويتم الوصول إليها مباشرة عبر ناقل البيانات باستخدام العنونة المباشرة أو غير المباشرة. ذاكرة بيانات EEPROM: سعتها 64 بايت؛ وهي غير متطايرة (تحتفظ بالبيانات المخزنة حتى عند فصل الطاقة)؛ ويتم الوصول إليها بشكل غير مباشر من خلال مسجلي واجهة خاصين هما: EEADR (لتحديد العنوان) و EEDATA (لحفظ البيانات).)

---

## 📄 الفصل الثاني - الصفحة الحادية عشرة (Page 11)

### 1. نص السلايد الأصلي:

The 16F84A Core and Instruction Flow

(مخطط تفصيلي يتتبع مسار التعليمة البرمجية من لحظة خروجها من ذاكرة البرنامج حتى تنفيذها داخل نواة المعالج):

- The Instruction word flows here. The word will contain the instruction, and maybe also address and data information ← يشير إلى Program Bus (14-bit) الداخل إلى Instruction Register.
- Address info. flows here ← يشير إلى المسار المتفرع نحو Direct Addr إلى Addr Mux.
- Instruction info flows here ← يشير إلى المسار النازل نحو Instruction Decode & Control.
- "Literal" data flows along here ← يشير إلى المسار العرضي (8-bit) المتجه إلى MUX فوق ALU.
- The Arithmetic Logic Unit ← يشير إلى ALU.
- The "Working Register" ← يشير إلى W reg.
- (المربع الأصفر في أسفل اليسار):

The core is the "microprocessor inside the microcontroller", centred around the ALU. It is interesting to see the path that the instruction takes from program memory.

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Instruction Flow | إنستركشن فلو | تدفق التعليمة (رحلة الأمر البرمجي داخل أسلاك المعالج من الذاكرة حتى التنفيذ) |
| Literal Data | ليتيرال داتا | بيانات حرفية / مباشرة (رقم ثابت مكتوب داخل التعليمة نفسها مثل الرقم 55h في MOVLW 55h) |
| Instruction Decode & Control | إنستركشن ديكود آند كنترول | وحدة فك تشفير التعليمة والتحكم (تترجم الأصفار والآحاد إلى إشارات تحكم تشغّل الـ ALU) |
| Centred around | سينترد أراوند | متمحور حول / يرتكز على |

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور:
    - هذا السلايد يوضح عملياً كيف تعمل معمارية RISC ذات الكلمة الواحدة (Single Binary Word) التي شرحناها في الفصل الأول!
- التأسيس المفقود (تتبعي رحلة التعليمة ذات الـ 14 بت خطوة بخطوة):
    1. الخطوة الأولى (الجلب - Fetch): يرسل عداد البرنامج (Program Counter) عنوان السطر المطلوب إلى FLASH Program Memory، فتخرج التعليمة الكاملة (14 بت) دفعة واحدة عبر Program Bus وتستقر داخل Instruction Register.
    2. الخطوة الثانية (التفكيك والتوزيع - Decode & Split): لأننا في معمارية RISC، فإن هذه الـ 14 بت تحمل بداخلها كل شيء معاً؛ لذا تتفرع الأسلاك من Instruction Register إلى 3 مسارات متوازية في نفس اللحظة:
        - المسار النازل (Instruction info): يحمل البتات العليا (تُسمى Opcode) إلى وحدة Instruction Decode & Control لكي تفهم الدائرة: هل العملية جمع (ADD)؟ أم نقل (MOV)؟ أم مقارنة؟
        - المسار الأوسط (Address info): إذا كانت التعليمة تتعامل مع مسجل في الذاكرة (مثل MOVWF PORTB)، تذهب بتات العنوان عبر هذا المسار إلى Addr Mux لتحديد مكان المسجل في الـ RAM.
        - المسار العرضي ("Literal" data - 8-bit): إذا كانت التعليمة تحتوي على رقم ثابت مكتوب مباشرة في الكود (مثل MOVLW 55h أي "ضع الرقم 55 في مسجل W")، فإن هذا الرقم ذو الـ 8 بتات يمشي عبر هذا السلك العرضي مباشرة إلى الناخب (MUX) ليدخل إلى ALU ومنها إلى W reg!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (كيف يختار الـ MUX فوق الـ ALU مصدر البيانات؟):

انظري إلى المثلث المقلوب المكتوب عليه MUX فوق الـ ALU مباشرة:

- له مدخلان: مدخل أيسر قادم من "Literal" data (8-bit)، ومدخل أيمن قادم من Data Bus (8-bit) (البيانات القادمة من مسجلات الـ RAM أو المنافذ).
    - بناءً على نوع التعليمة التي فكّتها وحدة Instruction Decode & Control، يفتح الـ MUX إما البوابة اليسرى (للتعليمات الحرفية مثل ADDLW - Add Literal to W) أو البوابة اليمنى (لتعليمات الذاكرة مثل ADDWF - Add W and File register)!
    - وفي كلتا الحالتين، المدخل الثاني للـ ALU يأتي دائماً من W reg (السلك الملتف من أسفل W reg إلى يسار ALU).
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك فهم مسميات أوامر Assembly في PIC من خلال هذا الرسم:

في لغة Assembly الخاصة بمتحكمات PIC، ستمرين بأوامر تبدو غريبة للوهلة الأولى مثل MOVLW و MOVWF و ADDWF و ADDLW:

- حرف L يعني Literal (أي أن البيانات قادمة من السلك العرضي "Literal" data في هذا الرسم!).
    - حرف F يعني File Register (أي أن البيانات قادمة من RAM File Registers عبر Data Bus!).
        - حرف W يعني Working Register (W reg)!
        - فبمجرد النظر لهذا الرسم في الصفحة 11، ستفهمين كل لغة التجميع الخاصة بـ PIC تلقائياً!
    2. تريك الأمن السيبراني (Data vs. Instruction Isolation - Harvard & Oxford):

لاحظي في الرسم أن سلك "Literal" data (8-bit) مأخوذ من داخل كلمة التعليمة في Flash ويتجه إلى الـ ALU للمعالجة، لكن لا يوجد أي سلك عكسي يسمح للبيانات الموجودة في W reg أو RAM بالذهاب إلى Instruction Register! هذا يؤكد مرة أخرى استحالة حقن كود برمجي وتنفيذه من ذاكرة البيانات (RAM) في هذه المعمارية.

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: Trace the three paths that branch out from the Instruction Register when a 14-bit instruction word is fetched in the PIC 16F84A.

(تتبع المسارات الثلاثة التي تتفرع من "مسجل التعليمة (Instruction Register)" عند جلب كلمة تعليمة بحجم 14 بت في متحكم PIC 16F84A.)

- Answer:
    1. Instruction Info Path: Goes down to the Instruction Decode & Control unit to identify the operation (opcode) to be performed.
        2. Address Info Path: Goes horizontally via Direct Addr to the Addr Mux to select a target register in Data Memory (RAM).
        3. Literal Data Path: An 8-bit bus carries immediate constant values directly to the MUX feeding the ALU.

(الحل: 1. مسار معلومات التعليمة: ينزل إلى وحدة فك تشفير التعليمة والتحكم لتحديد العملية المطلوب تنفيذها. 2. مسار معلومات العنوان: يتجه أفقياً عبر العنوان المباشر إلى ناخب العناوين لتحديد المسجل المستهدف في ذاكرة البيانات (RAM). 3. مسار البيانات الحرفية: ناقل بعرض 8 بت يحمل القيم الثابتة المباشرة إلى الناخب (MUX) الذي يغذي وحدة الحساب والمنطق (ALU).)

- Q2: What is the function of the MUX (Multiplexer) located directly above the ALU in the PIC 16F84A core?

(ما هي وظيفة الناخب MUX الموجود مباشرة فوق وحدة الحساب والمنطق ALU في نواة PIC 16F84A؟)

- Answer: The MUX selects between two 8-bit data sources to feed into the ALU: either immediate Literal Data embedded within the instruction word itself, or data fetched from Data Memory / Peripherals over the 8-bit Data Bus.

(الحل: يختار الناخب MUX بين مصدرين للبيانات بعرض 8 بت لتغذية وحدة الحساب والمنطق ALU: إما البيانات الحرفية المباشرة المضمنة داخل كلمة التعليمة نفسها، أو البيانات المجلوبة من ذاكرة البيانات/الطرفيات عبر ناقل البيانات ذي الـ 8 بتات.)

---

## 📄 الفصل الثاني - الصفحة الثانية عشرة (Page 12)

### 1. نص السلايد الأصلي:

Program Memory and Stack

(مخطط خريطة ذاكرة البرنامج والمكدس في PIC 16F84A):

- PC<12:0> (Program Counter - 13-bit)
- 16 Series instructions which invoke the Stack: CALL, RETURN, RETFIE, RETLW
- Stack: من Stack Level 1 إلى Stack Level 8
- خريطة الذاكرة (Program Memory Map):
    - 0000h: RESET Vector (The program must start here)
    - 0004h: Peripheral Interrupt Vector (The Interrupt Service Routine ISR must start here)
    - 0000h to 03FFh: User Memory Space (1024 locations = 1K)
    - 0400h to 1FFFh: Unimplemented memory space, still addressable by the 13-bit 16F84A program address bus.

(نقاط إضافية مهمة من ملف الدكتور محمد مطر في صفحته السابعة):

- The program memory (from 0000 to 03FFh) is a section of the PIC where your code exists.
- We have a thousand memory locations (1024) to store our code.
- If more program memory locations needed, we need to choose different PIC.
- The Program Counter holds the address of the next instruction that is to be executed by the microcontroller. Therefore, it acts as a pointer to program memory.
- The value of the Program Counter can also be moved onto the Stack. This occurs when either a subroutine or an interrupt occurs.
- When we first powered up our chip, the program counter sets to zero (0000h), which means it is pointing to the very first location where our code has to start.
- When an interrupt occurs, our code will instantly go to location 0004h and we need to put our interrupt code there.
- The stack registers are used to store the last instruction location when a subroutine is called, so the program can remember the last location before the subroutine (Push and Pop).

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| RESET Vector (0000h) | ريسيت فيكتور | متجه إعادة التشغيل (أول عنوان في ذاكرة البرنامج يقفز إليه المعالج فور تشغيله) |
| Peripheral Interrupt Vector (0004h) | بيريفيرال إنتربت فيكتور | متجه المقاطعة (العنوان الثابت 0004h الذي يقفز إليه المعالج تلقائياً عند حدوث مقاطعة) |
| Interrupt Service Routine (ISR) | إنتربت سيرفيس روتين | روتين خدمة المقاطعة (الكود البرمجي الذي نكتبه لمعالجة حالة الطوارئ/المقاطعة) |
| Subroutine | سابروتين | دالة فرعية (جزء من الكود يُستدعى لأداء مهمة متكررة ثم يعود للبرنامج الرئيسي) |
| Push and Pop | بوش آند بوب | الدفع والسحب (حفظ عنوان العودة في أعلى المكدس Push، واسترجاعه عند الانتهاء Pop) |
| Unimplemented Memory Space | أن إمبليمنتيد ميموري سبيس | مساحة ذاكرة غير منفذة فيزيائياً (عناوين موجودة نظرياً لكن لا يوجد سيليكون يقابلها في هذه الشريحة) |

### 3. شرح الدكتور + التأسيس المفقود:

- شرح الدكتور (من ملخص د. محمد مطر):
    - كيف يمشي المعالج في ذاكرة البرنامج؟
        - عداد البرنامج (PC<12:0>) يعمل كـ مؤشر (Pointer) يشير دائماً إلى عنوان التعليمة القادمة.
        - لحظة توصيل الكهرباء أو الضغط على زر Reset، يصبح PC = 0000h (RESET Vector). لذا يجب أن يبدأ برنامجك دائماً من العنوان 0000h.
        - ذاكرة البرنامج الفعلية في PIC 16F84A تمتد من 0000h إلى 03FFh (بالنظام الست عشري Hexadecimal، وهو ما يساوي من 0 إلى 1023 بالعشري = 1024 موقعاً). إذا كان برنامجك أكبر من 1024 سطراً، لن يتسع ويجب اختيار شريحة أكبر!
    - متى نستخدم المكدس (Stack Level 1 to 8)؟
        - في حالتين فقط: عند استدعاء دالة فرعية (Subroutine باستخدام أمر CALL) أو عند حدوث مقاطعة طارئة (Interrupt).
        - يقوم المعالج بعمل Push (حفظ عنوان السطر التالي في الـ Stack)، ثم يقفز لتنفيذ الدالة أو المقاطعة (ISR عند العنوان 0004h). وعندما يصل لأمر العودة (RETURN أو RETFIE)، يقوم بعمل Pop (استرجاع العنوان من الـ Stack) ليكمل البرنامج من حيث توقف!
- تأسيس مفقود (شرح الأوامر الأربعة المذكورة في أعلى الرسم CALL, RETURN, RETFIE, RETLW):
    - CALL: استدعاء دالة فرعية (يعمل Push لعنوان العودة في الـ Stack).
    - RETURN: العودة من الدالة الفرعية (يعمل Pop لعنوان العودة من الـ Stack).
    - RETLW: العودة من الدالة الفرعية مع حمل قيمة رقمية ثابتة في مسجل W (Return with Literal in W — تُستخدم لبناء جداول البيانات Lookup Tables).
    - RETFIE: العودة من المقاطعة (Return From Interrupt — يعمل Pop للعنوان ويعيد تفعيل المقاطعات تلقائياً).

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (مشكلة تداخل العناوين 0000h و 0004h - The Vector Collision Problem):

في مساقات الأنظمة المدمجة في Stanford (CS107E) و MIT (6.08)، ينبهون الطلاب فوراً إلى مشكلة معمارية واضحة في هذا الرسم:

- انظري إلى المسافة بين RESET Vector (0000h) و Peripheral Interrupt Vector (0004h):
    - بينهما 4 مواقع ذاكرة فقط (0000h, 0001h, 0002h, 0003h)!
    - ماذا يحدث لو كتبتِ برنامجك الرئيسي مباشرة بدءاً من 0000h؟ عندما يصل المعالج للسطر الخامس (0004h)، سيدخل بالخطأ داخل كود المقاطعة (ISR)!
    - الحل القياسي في البرمجة: نضع في العنوان 0000h تعليمة قفز واحدة فقط: GOTO MAIN (لتقفز فوق منطقة المقاطعة وتبدأ البرنامج الرئيسي عند العنوان 0005h أو ما بعده)، ونضع كود المقاطعة (ISR) بدءاً من 0004h!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك أمر GOTO هل يستخدم الـ Stack؟ (سؤال امتحان خادع جداً!):

انظري إلى قائمة الأوامر في السلايد: CALL, RETURN, RETFIE, RETLW. لاحظي أن أمر القفز غير المشروط GOTO غير موجود في القائمة!

- لماذا؟ لأن GOTO يقفز بلا عودة، فلا يحتاج لحفظ عنوان الرجوع في الـ Stack! فقط CALL والمقاطعات هي التي تعمل Push في الـ Stack.
    2. تريك المنطقة الرمادية في أسفل الذاكرة (0400h to 1FFFh - Wrap-around / Roll-over):

مكتوب في السلايد: Unimplemented memory space, still addressable by the 13-bit program address bus.

- ماذا يحدث لو أخطأ البرنامج وقفز إلى عنوان غير موجود في هذه المنطقة (مثلاً 0500h)؟ في شريحة 16F84A، يتم تجاهل البتات العليا للعنوان، فيلتف المؤشر (Wrap-around) ويعود لقراءة نفس الذاكرة الأولى (0000h - 03FFh) وكأنها مرآة مكررة (Aliasing)!
    3. تريك الأمن السيبراني (Hardware Circular Stack Overflow - Harvard & Oxford):

بما أن المكدس في 16F84A يتكون من 8 مستويات فقط (Stack Level 1 to 8) وهو مكدس دائري (Circular Hardware Stack):

- إذا نجح مهاجم في استغلال ثغرة منطقية تجعل البرنامج يستدعي دالة فرعية (CALL) أكثر من 8 مرات متتالية دون RETURN (مثلاً عبر إرسال إشارات سريعة متكررة)، فإن المستوى التاسع سيمسح عنوان العودة الأول المخزن في Stack Level 1! هذا يؤدي إلى فقدان مسار البرنامج الأصلي وحدوث انهيار أو سلوك غير متوقع (Control-Flow Hijacking / DoS)!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: What are the exact hexadecimal addresses of the RESET Vector and the Peripheral Interrupt Vector in the PIC 16F84A program memory, and why must a GOTO instruction typically be placed at 0000h?

(ما هي العناوين الست عشرية الدقيقة لـ "متجه إعادة التشغيل (RESET Vector)" و"متجه المقاطعة (Peripheral Interrupt Vector)" في ذاكرة برنامج PIC 16F84A، ولماذا يجب عادةً وضع تعليمة قفز GOTO عند العنوان 0000h؟)

- Answer: The RESET Vector is at address 0000h, and the Peripheral Interrupt Vector is at address 0004h. Because there are only 4 memory locations (0000h–0003h) before the interrupt routine begins at 0004h, programmers place a GOTO MAIN instruction at 0000h to jump past the ISR space so the main program does not accidentally execute the interrupt code.

(الحل: يقع متجه إعادة التشغيل عند العنوان 0000h، ويقع متجه المقاطعة عند العنوان 0004h. ونظراً لوجود 4 مواقع ذاكرة فقط (0000h–0003h) قبل أن يبدأ روتين المقاطعة عند 0004h، يضع المبرمجون تعليمة GOTO MAIN عند 0000h للقفز فوق مساحة المقاطعة حتى لا ينفذ البرنامج الرئيسي كود المقاطعة عن طريق الخطأ.)

- Q2: List the four 16 Series instructions that invoke the hardware Stack, and explain the difference between RETURN and RETFIE.

(اذكر تعليمات سلسلة 16 الأربع التي تستدعي المكدس العتادي (Stack)، واشرح الفرق بين RETURN و RETFIE.)

- Answer: The four instructions are CALL, RETURN, RETFIE, and RETLW. Both RETURN and RETFIE pop the return address from the top of the Stack back into the Program Counter, but RETFIE (Return From Interrupt) also automatically re-enables global interrupts (GIE bit), whereas RETURN is used only for normal subroutines.

(الحل: التعليمات الأربع هي CALL و RETURN و RETFIE و RETLW. تقوم كل من RETURN و RETFIE بسحب عنوان العودة من أعلى المكدس وإعادته إلى عداد البرنامج، ولكن RETFIE (العودة من المقاطعة) تقوم أيضاً بإعادة تفعيل المقاطعات العامة تلقائياً، بينما تُستخدم RETURN للدوال الفرعية العادية فقط.)

- Q3: What is the usable User Memory Space range in the PIC 16F84A program memory, and how many instructions can it store?

(ما هو نطاق "مساحة ذاكرة المستخدم" القابلة للاستخدام في ذاكرة برنامج PIC 16F84A، وكم عدد التعليمات التي يمكنها تخزينها؟)

- Answer: The usable User Memory Space spans from hexadecimal address 0000h to 03FFh, which provides 1024 (1K) 14-bit word locations to store program instructions.

(الحل: تمتد مساحة ذاكرة المستخدم القابلة للاستخدام من العنوان الست عشري 0000h إلى 03FFh، مما يوفر 1024 (1K) موقعاً بعرض 14 بت لتخزين تعليمات البرنامج.)

---

## 📄 الفصل الثاني - الصفحة الثالثة عشرة (Page 13)

### 1. نص السلايد الأصلي:

Data Memory and Special Function Register Map

(خريطة ذاكرة البيانات ومسجلات الوظائف الخاصة في PIC 16F84A مقسمة إلى عمودين: Bank 0 و Bank 1):

- These are the Special Function Registers, which allow the CPU to interact with the peripherals (00h to 0Bh في Bank 0، و 80h to 8Bh في Bank 1):
    - 00h / 80h: Indirect addr.(1)
    - 01h: TMR0 | 81h: OPTION_REG
    - 02h: PCL | 82h: PCL
    - 03h: STATUS | 83h: STATUS (يشير سهم أحمر إلى STATUS مكتوب عليه: msb is “bank select bit” (Status register).)
    - 04h: FSR | 84h: FSR
    - 05h: PORTA | 85h: TRISA
    - 06h: PORTB | 86h: TRISB
    - 07h / 87h: — (غير منفذ)
    - 08h: EEDATA | 88h: EECON1
    - 09h: EEADR | 89h: EECON2(1)
    - 0Ah: PCLATH | 8Ah: PCLATH
    - 0Bh: INTCON | 8Bh: INTCON
- General purpose memory (0Ch to 4Fh في Bank 0 = 68 General Purpose Registers (SRAM)، وفي Bank 1 8Ch to CFh = Mapped (accesses) in Bank 0).
- Unimplemented data memory location, read as ‘0’ (50h to 7Fh في Bank 0، و D0h to FFh في Bank 1).
- Note 1: Not a physical register.

(نقاط إضافية مهمة من ملف الدكتور محمد مطر في صفحته الثامنة):

- The data memory is stored in the SRAM portion (volatile memory).
- As the program is running, we will code set values in the SFR as we want (the program is controlling these values).
- The data memory section is from 0 to 7F (depending on the PIC type).
- In our 16F84 we have from 0C to 4F which about 68 general purpose registers.
- From the figure, we have different two banks; the first one is from 0h to 7Fh (128) and the second one has the same number of memory locations from 80h to FFh.
- The first registers (00 to 0B) are reserved to be used as Special Function Registers (SFR).

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Memory Map | ميموري ماب | خريطة الذاكرة (جدول يوضح توزيع عناوين الذاكرة ووظيفة كل عنوان) |
| Memory Banks (Bank 0 / Bank 1) | ميموري بانكس | بنوك / كتل الذاكرة (تقسيم الذاكرة إلى صفحات متساوية الحجم لتقليل عرض ناقل العناوين) |
| General Purpose Registers (GPR) | جينيرال بيربوس ريجيسترز | مسجلات الأغراض العامة (ذاكرة الـ RAM المخصصة لتخزين متغيرات البرنامج) |
| PORTA / TRISA | بورت إيه / تريس إيه | مسجل بيانات المنفذ A / مسجل اتجاه المنفذ A (TRIS تحدد هل الرجل مدخل 1 أم مخرج 0) |
| Mapped (Accesses) in Bank 0 | مابد إن بانك زيرو | معكوس / مربوط بـ Bank 0 (الوصول لأي عنوان في هذه المنطقة يقرأ ويكتب في نفس خلية Bank 0) |

### 3. شرح الدكتور + التأسيس المفقود:

- شرح الدكتور (من ملخص د. محمد مطر):
    - ذاكرة البيانات (Data Memory) في شريحة PIC 16F84A مقسمة إلى بنكين (Bank 0 و Bank 1)، سعة كل بنك نظرياً 128 موقعاً (00h إلى 7Fh في Bank 0، و 80h إلى FFh في Bank 1).
    - كل بنك ينقسم بدوره إلى 3 مناطق:
        1. منطقة مسجلات الوظائف الخاصة (SFRs - من 00h إلى 0Bh في Bank 0، ومن 80h إلى 8Bh في Bank 1): هذه ليست ذاكرة عادية لتخزين أرقامك، بل هي "أزرار التحكم في الهاردوير"! مثلاً:
            - مسجل TRISA و TRISB (في Bank 1): تحددين فيهما اتجاه الأرجل (1 = Input و 0 = Output — تذكري أن حرف 1 يشبه I لكلمة Input، وحرف 0 يشبه O لكلمة Output!).
            - مسجل PORTA و PORTB (في Bank 0): تقرئين منهما حالة الأزرار أو تكتبين فيهما لإضاءة لمبات LED!
        2. منطقة مسجلات الأغراض العامة (GPRs - من 0Ch إلى 4Fh): عددها 68 بايت (68 General Purpose Registers)، وهي ذاكرتك الخاصة لتخزين المتغيرات (مثل count, temp, score). لاحظي أن نفس المنطقة في Bank 1 (8Ch إلى CFh) لا تحتوي على خلايا جديدة؛ بل هي مجرد مرآة (Mapped) تشير إلى نفس الـ 68 بايت في Bank 0!
        3. المنطقة غير المنفذة (Unimplemented - من 50h إلى 7Fh ومن D0h إلى FFh): فراغ غير موجود في السيليكون، وإذا قرأته يعطيك دائماً 0.

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (مفهوم Memory-Mapped I/O - كيف يتحكم الكود في الكهرباء؟):

في مساقات معمارية الحاسوب في MIT (6.004) و Stanford (CS107E)، يشرحون عبقرية تقنية Memory-Mapped I/O:

- المعالج لا يملك أوامر خاصة اسمها TURN_ON_LED! بل شركة Microchip ربطت أسلاك أرجل الشريحة (PORTB) بخلية ذاكرة عنوانها 06h. عندما ينفذ المعالج أمر كتابة عادي في الذاكرة (MOVWF 06h)، تخرج النبضات الكهربائية فوراً على أرجل الشريحة الخارجية! هذا الربط بين الذاكرة والهاردوير هو جوهر برمجة الأنظمة المدمجة.
- تريكات (Tricks) عميقة من هذه الجامعات (مهمة جداً للامتحانات):
    1. تريك المسجلات المكررة في البنكين (Mirrored Registers):

انظري إلى الصفوف 02h/82h (PCL)، 03h/83h (STATUS)، 04h/84h (FSR)، 0Ah/8Ah (PCLATH)، و 0Bh/8Bh (INTCON).

- لماذا وضعتها الشركة في كلا البنكين بنفس الترتيب؟ تخيلي لو كنتِ داخل Bank 1 وتريدين العودة إلى Bank 0 بتغيير مسجل STATUS؛ لو كان مسجل STATUS موجوداً في Bank 0 فقط، لعلقتِ في Bank 1 إلى الأبد ولم تستطيعي العودة! لذا وضعت المسجلات الحيوية في البنكين معاً لتصلي إليها من أي مكان!
    2. تريك السهم الأحمر في السلايد (msb is "bank select bit"):

المؤلف كتب في المربع الأصفر على اليمين msb is "bank select bit" (أي البت الأعلى bit 7 في العنوان ذي الـ 8 بتات، والذي يُخزن في البت رقم 5 RP0 من مسجل STATUS كما سنرى في الصفحة القادمة!).

3. تريك الأمن السيبراني (Unintended Bank Switching Bug - Oxford & Harvard):

أشهر خطأ برمجي يقع فيه مبرمجو PIC (ويستغله المخترقون!) هو نسيان العودة إلى Bank 0 بعد ضبط TRISB في Bank 1!

- ماذا يحدث؟ إذا أردتِ إطفاء إنذار متصل بالرجل RB0 (PORTB في Bank 0 عنوان 06h)، ونسيتِ العودة من Bank 1، فإن المعالج سيكتب القيمة في العنوان 86h الذي هو TRISB! فيحول رجل الإنذار من مخرج إلى مدخل ويعطل نظام الحماية بالكامل!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: Explain the difference between the PORTA/PORTB registers (in Bank 0) and the TRISA/TRISB registers (in Bank 1) in the PIC 16F84A.

(اشرح الفرق بين مسجلي PORTA/PORTB (في البنك 0) ومسجلي TRISA/TRISB (في البنك 1) في متحكم PIC 16F84A.)

- Answer:
    - TRISA and TRISB (Data Direction Registers in Bank 1): Configure whether each I/O pin acts as an Input (1) or an Output (0).
        - PORTA and PORTB (Data Registers in Bank 0): Used to read logic levels from pins configured as inputs or write output logic levels (HIGH/LOW) to pins configured as outputs.

(الحل: مسجلا TRISA و TRISB (مسجلا اتجاه البيانات في البنك 1): يحددان ما إذا كانت كل رجل إدخال/إخراج تعمل كمدخل (1) أو كمخرج (0). مسجلا PORTA و PORTB (مسجلا البيانات في البنك 0): يُستخدمان لقراءة المستويات المنطقية من الأرجل المهيأة كمدخلات أو لكتابة مستويات الإخراج المنطقية (عالي/منخفض) إلى الأرجل المهيأة كمخرجات.)

- Q2: How many General Purpose Registers (SRAM) are available for user variables in the PIC 16F84A, what is their address range in Bank 0, and what happens if you access addresses 8Ch to CFh in Bank 1?

(كم عدد مسجلات الأغراض العامة (SRAM) المتاحة لمتغيرات المستخدم في PIC 16F84A، وما هو نطاق عناوينها في البنك 0، وماذا يحدث إذا وصلتَ إلى العناوين 8Ch إلى CFh في البنك 1؟)

- Answer: There are 68 General Purpose Registers located from hexadecimal address 0Ch to 4Fh in Bank 0. Addresses 8Ch to CFh in Bank 1 do not contain separate physical memory; they are mapped directly to the exact same 68 registers in Bank 0.

(الحل: يوجد 68 مسجلاً للأغراض العامة تقع من العنوان الست عشري 0Ch إلى 4Fh في البنك 0. أما العناوين من 8Ch إلى CFh في البنك 1 فلا تحتوي على ذاكرة فيزيائية منفصلة؛ بل هي معكوسة (مربوطة مباشرة) بنفس المسجلات الـ 68 الموجودة في البنك 0.)

---

## 📄 الفصل الثاني - الصفحة الرابعة عشرة (Page 14)

### 1. نص السلايد الأصلي:

(خريطة ذاكرة البيانات في الخلفية مع نافذة مكبّرة لمسجل الحالة STATUS REGISTER):

REGISTER 2-1: STATUS REGISTER (ADDRESS 03h, 83h)

| bit 7 | bit 6 | bit 5 | bit 4 | bit 3 | bit 2 | bit 1 | bit 0 |
| --- | --- | --- | --- | --- | --- | --- | --- |
| IRP (R/W-0) | RP1 (R/W-0) | RP0 (R/W-0) | $\overline{\text{TO}}$ (R-1) | $\overline{\text{PD}}$ (R-1) | Z (R/W-x) | DC (R/W-x) | C (R/W-x) |

- bit 7-6: Unimplemented: Maintain as '0' (في شريحة 16F84A تحديداً؛ لأن فيها بنكين فقط)
- bit 5: RP0: Register Bank Select bits (used for direct addressing)
    - 1 = Bank 1 (80h - FFh)
    - 0 = Bank 0 (00h - 7Fh)

(نقاط إضافية مهمة من ملف الدكتور محمد مطر في صفحته التاسعة):

- A problem with any memory space is that the larger the memory is, the larger the address bus must be. One way of avoiding big address buses is to divide the memory into a number of smaller blocks – called banks – each identical in size. How to determine the wanted bank?
- When we want to move from bank0 to bank1 we need to set the fifth bit (bank select bit) in the status register to 1.

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| STATUS Register | ستاتوس ريجيستر | مسجل الحالة (مسجل يراقب نتائج العمليات الحسابية ووضع الطاقة ويختار بنك الذاكرة) |
| RP0 (Register Bank Select) | آر بي زيرو | بت اختيار بنك المسجلات (البت الخامس في مسجل الحالة للانتقال بين Bank 0 و Bank 1) |
| Z (Zero Flag) | زيرو فلاغ | علم الصفر (يصبح 1 إذا كانت نتيجة آخر عملية حسابية أو منطقية تساوي صفراً) |
| C (Carry / Borrow Flag) | كاري فلاغ | علم الحمل/الاستلاف (يصبح 1 إذا نتج باقي جمع أكبر من 8 بت أو استلاف في الطرح) |
| DC (Digit Carry Flag) | ديجيت كاري فلاغ | علم حمل الخانة الرباعية (يصبح 1 إذا حدث حمل من البت الثالث إلى البت الرابع) |
| $\overline{\text{TO}}$ (Time-Out bit) | تايم آوت بت | بت انتهاء المهلة (يصبح 0 إذا أعاد مؤقت المراقبة WDT تشغيل الشريحة) |
| $\overline{\text{PD}}$ (Power-Down bit) | باور داون بت | بت إيقاف التشغيل / النوم (يصبح 0 عند تنفيذ تعليمة النوم SLEEP) |

### 3. شرح الدكتور + التأسيس المفقود:

- شرح الدكتور (من ملخص د. محمد مطر):
    - لماذا لجأت شركة Microchip لتقسيم الذاكرة إلى بنوك (Banks)؟
        - في معمارية RISC ذات الـ 14 بت، خصصت الشركة 7 بتات فقط للعنوان المباشر (Direct Address) داخل التعليمة الواحدة!
        - و 7 بتات تستطيع عنونة 2⁷ = 128 موقعاً فقط (00h إلى 7Fh)!
        - لكي تضاعف الشركة حجم الذاكرة إلى 256 موقعاً دون تكبير عرض التعليمة وناقل العناوين، قسمت الذاكرة إلى بنكين متساويين (Bank 0 و Bank 1) سعة كل منهما 128 موقعاً.
    - كيف ننتقل بين البنكين؟
        - نستخدم البت رقم 5 (RP0) في مسجل STATUS (الذي عنوانه 03h في Bank 0 و 83h في Bank 1):
            - إذا وضعنا RP0 = 0 ← نكون في Bank 0 (00h - 7Fh) (وهذه هي الحالة الافتراضية عند التشغيل R/W-0).
            - إذا وضعنا RP0 = 1 (باستخدام أمر BSF STATUS, RP0) ← ننتقل فوراً إلى Bank 1 (80h - FFh)!
- تأسيس مفقود (شرح بقية بتات مسجل STATUS المهمة جداً في البرمجة):
    - البتات 0, 1, 2 (C, DC, Z - أعلام الـ ALU): هي بمثابة "مؤشرات ذكاء" للمعالج ليأخذ القرارات (if/else):
        - مثلاً، لطرح رقمين ومعرفة هل هما متساويان (if x == y): يطرح المعالج x - y في الـ ALU، ثم يفحص البت Z (Zero Flag) في مسجل STATUS! إذا كان Z = 1 فالناتج صفر، أي أن الرقمين متساويان تماماً!
    - البتات 3, 4 ($\overline{\text{PD}}$, $\overline{\text{TO}}$ - أعلام سبب إعادة التشغيل): عند تشغيل الشريحة، يقرأ البرنامج هذين البتّين ليعرف: هل أُعيد تشغيل الجهاز بسبب توصيل البطارية لأول مرة، أم بسبب تعليق الكود وتدخل الـ Watchdog Timer ($\overline{\text{TO}} = 0$)، أم بسبب الاستيقاظ من وضع النوم ($\overline{\text{PD}} = 0$)!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (كيف يجمع الهاردوير عنوان الذاكرة الفعلي ذي الـ 8 بتات؟):

في مساقات معمارية الحاسوب في Stanford (CS107E) و MIT (6.004)، يوضحون العملية الهندسية الدقيقة لتكوين العنوان في ذاكرة البيانات:

- العنوان الكامل في ذاكرة البيانات يتكون من 8 بتات (00h إلى FFh).
    - يأخذ المعالج أول 7 بتات (bit 0 إلى bit 6) من التعليمة البرمجية نفسها (Direct Address)، ويأخذ البت الثامن والأعلى (bit 7 - MSB) من البت RP0 في مسجل STATUS، ثم يلصقهما معاً (Concatenation):

$$
\text{8-bit\ RAM\ Address}=[\text{RP0}]\ \&\ [\text{7-bit\ Instruction\ Address}]
$$

- مثال: إذا كانت التعليمة تشير للعنوان 000 0110 (06h):
    - عندما يكون RP0 = 0 ← يصبح العنوان 0000 0110 = 06h (PORTB)!
        - وعندما يكون RP0 = 1 ← يصبح العنوان 1000 0110 = 86h (TRISB)!

هذا يفسر لكِ السهم الأحمر في الصفحة السابقة الذي قال: "msb is bank select bit"!

- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك البت IRP (bit 7) و RP1 (bit 6) في شرائح PIC16 الأكبر:

في شريحة 16F84A (ذات البنكين فقط)، يُكتب في السلايد bit 7-6: Unimplemented: Maintain as '0'.

- لماذا وضعتهما الشركة في الجدول إذن؟ لكي تكون جاهزة في الشرائح الأكبر من نفس العائلة (مثل PIC 16F877A التي تمتلك 4 بنوك Bank 0, 1, 2, 3)؛ حيث يُستخدم RP1:RP0 معاً (بتّان = 4 احتمالات: 00, 01, 10, 11) لاختيار البنك في العنونة المباشرة، ويُستخدم IRP لاختيار البنك في العنونة غير المباشرة (Indirect Addressing)!
    2. تريك الأمن السيبراني (Status Register Manipulation & Fault Injection - Oxford & Harvard):

في مختبرات أمن الهاردوير، يُعد مسجل STATUS الهدف الأول لهجمات Fault Injection (حقن الأعطال بالليزر أو تشويه الساعة):

- تخيلي أن النظام يفحص كلمة المرور بمقارنة البايت المدخل بكلمة المرور الصحيحة، ثم يفحص البت Z (Zero Flag) في مسجل STATUS (BTFSS STATUS, Z) ليقرر السماح بالدخول!
    - إذا استطاع مهاجم فيزيائي قلب قيمة البت Z من 0 إلى 1 في اللحظة الحرجة، سيتجاوز فحص كلمة المرور بالكامل ويدخل للنظام دون معرفة الرقم السري!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: Why does the PIC 16F84A divide its Data Memory into two banks (Bank 0 and Bank 1), and how does the programmer switch from Bank 0 to Bank 1?

(لماذا تقسم شريحة PIC 16F84A ذاكرة البيانات لديها إلى بنكين (Bank 0 و Bank 1)، وكيف ينتقل المبرمج من Bank 0 إلى Bank 1؟)

- Answer: Dividing memory into banks allows the microcontroller to access a larger total memory space (256 locations) while keeping the instruction word compact (using only 7 bits for direct addressing within each 128-byte bank). To switch from Bank 0 (00h–7Fh) to Bank 1 (80h–FFh), the programmer sets bit 5 (RP0 - Register Bank Select bit) in the STATUS register (03h/83h) to 1 (e.g., using BSF STATUS, RP0).

(الحل: يسمح تقسيم الذاكرة إلى بنوك للمتحكم الدقيق بالوصول إلى مساحة ذاكرة إجمالية أكبر (256 موقعاً) مع الحفاظ على صغر حجم كلمة التعليمة (باستخدام 7 بتات فقط للعنونة المباشرة داخل كل بنك بسعة 128 بايت). وللانتقال من البنك 0 (00h–7Fh) إلى البنك 1 (80h–FFh)، يقوم المبرمج بضبط البت الخامس (RP0 - بت اختيار بنك المسجلات) في مسجل الحالة STATUS (03h/83h) إلى القيمة 1.)

- Q2: Explain the function of the Z (Zero) and C (Carry) flags in the STATUS register during ALU operations.

(اشرح وظيفة علم الصفر Z وعلم الحمل C في مسجل الحالة STATUS أثناء عمليات وحدة الحساب والمنطق ALU.)

- Answer:
    - Z (Zero Flag, bit 2): Automatically becomes 1 if the result of an arithmetic or logic operation is zero, and 0 if the result is non-zero. It is heavily used for equality comparisons and conditional branching.
        - C (Carry/Borrow Flag, bit 0): Becomes 1 if an addition operation produces a carry-out from the most significant bit (MSB), or 0 if a subtraction operation requires a borrow. It is also used in bit shift and rotate instructions.

(الحل: علم الصفر Z (البت 2): يصبح تلقائياً 1 إذا كانت نتيجة عملية حسابية أو منطقية تساوي صفراً، و 0 إذا كانت النتيجة غير صفرية، ويُستخدم بكثرة لمقارنات التساوي والتفرع الشرطي. علم الحمل/الاستلاف C (البت 0): يصبح 1 إذا أنتجت عملية الجمع باقي حمل من البت الأعلى، أو 0 إذا تطلبت عملية الطرح استلافاً، كما يُستخدم في تعليمات الإزاحة والتدوير.)

---

## 📄 الفصل الثاني - الصفحة الخامسة عشرة (Page 15)

### 1. نص السلايد الأصلي:

Interfacing with Peripherals – the Special Function Register

(مخطط يوضح آلية تواصل نواة المتحكم الدقيق مع الطرفيات عبر مسجلات الوظائف الخاصة والمقاطعات):

- Microcontroller Core ↔ Control SFR(s) ↔ Peripheral ↔ "Outside World"
- Microcontroller Core ↔ Data Transfer SFR(s) ↔ Peripheral
- Peripheral → خط سفلي عائد إلى الـ Core: Interrupt(s)
- (عنوان المخطط): Microcontroller Interaction with its Peripherals, via Special Function Register (SFR) and Interrupt
- • microcontroller peripherals can be configured in software to operate in a number of different modes
- • to do this, control data must be sent to them to set them up in the desired way
- • once in use, there will be data flow between core and peripheral,
- • there may still be need for further control data,
- • these needs are commonly met by means of dedicated, memory - mapped registers, sometimes called Special Function Registers,
- • this approach gives the microcontroller manufacturer great flexibility to extend a microcontroller family – SFRs for new peripherals can easily be located in gaps in the memory map.

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Interfacing with Peripherals | إنترفيسينغ ويذ بيريفيرالز | الربط والتخاطب مع الطرفيات (كيفية تحكم المعالج في وحداته المدمجة) |
| Control SFR(s) | كنترول إس إف آر | مسجلات التحكم الخاصة (مسجلات لضبط إعدادات ووضع تشغيل الطرفية، مثل TRISA أو OPTION_REG) |
| Data Transfer SFR(s) | داتا ترانسفير إس إف آر | مسجلات نقل البيانات الخاصة (مسجلات تحمل البيانات الفعلية الداخلة أو الخارجة، مثل PORTA أو TMR0 أو EEDATA) |
| Memory-Mapped Registers | ميموري مابد ريجيسترز | مسجلات معنونة ضمن خريطة الذاكرة (مسجلات عتادية لها عناوين مثل RAM ليتعامل معها المعالج بنفس أوامر الذاكرة) |
| Gaps in the Memory Map | غابس إن ذا ميموري ماب | الفجوات في خريطة الذاكرة (الأماكن غير المستخدمة Unimplemented التي تستغلها الشركة لإضافة طرفيات جديدة مستقبلاً) |

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور:
    - هذا السلايد يشرح الفلسفة الهندسية لكيفية تحكم الكود البرمجي (السوفتوير) في الهاردوير!
    - لكي تتعامل نواة المعالج (Microcontroller Core) مع أي طرفية (Peripheral مثل المؤقت Timer0 أو منفذ Port B أو ذاكرة EEPROM)، هناك 3 قنوات اتصال موضحة في الرسم:
        1. قناة الإعدادات والتحكم (Control SFRs): قبل استخدام الطرفية، نرسل لها "بيانات تحكم" لتحديد وضع عملها (مثلاً: نكتب في مسجل TRISB لجعل الأرجل مخارج، أو نكتب في OPTION_REG لتحديد سرعة المؤقت Timer0).
        2. قناة نقل البيانات (Data Transfer SFRs): أثناء التشغيل الفعلي، تتدفق البيانات ذهاباً وإياباً عبر مسجل البيانات الخاص بالطرفية (مثلاً: نكتب في PORTB لإخراج جهد كهربائي للعالم الخارجي "Outside World"، أو نقرأ قيمة العداد من TMR0).
        3. قناة التنبيه العاجل (Interrupts): عندما تنتهي الطرفية من عملها (مثلاً امتلأ العداد Timer0 أو وصلت إشارة خارجية على RB0/INT)، ترسل الطرفية إشارة مقاطعة مباشرة إلى نواة المعالج لتنبهه فوراً!
- تأسيس مفقود (كيف تساعد الفجوات Gaps الشركة المصنعة في تطوير الشرائح؟):
    - تذكري في الصفحة 13 أن خريطة الذاكرة كانت تحتوي على مواقع فارغة (Unimplemented مثل العنوان 07h و 87h و 50h–7Fh).
    - عندما تقرر شركة Microchip إصدار شريحة متطورة جديدة في نفس العائلة (مثل إضافة محول ADC أو منفذ اتصال USART في PIC 16F88)، لا تحتاج لتغيير معمارية المعالج؛ بل تضع مسجلات التحكم والبيانات الخاصة بالـ ADC والـ USART داخل تلك الفجوات الفارغة (Gaps) في خريطة الذاكرة!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (لماذا يتفوق أسلوب Memory-Mapped I/O على Port-Mapped I/O؟):

في مساقات معمارية الحاسوب في MIT (6.004)، يقارنون بين مدرستين للتخاطب مع الطرفيات:

- مدرسة Intel x86 (Port-Mapped / Isolated I/O): تضطر لصنع أوامر خاصة في المعالج (IN, OUT) للتعامل مع الطرفيات.
    - مدرسة PIC و ARM (Memory-Mapped I/O - الموضحة في هذا السلايد): تجعل مسجلات الطرفيات (SFRs) جزءاً من خريطة الذاكرة العادية!
    - الميزة الجبارة: أي تعليمة حسابية أو منطقية تعمل على الذاكرة العادية (مثل BSF لتشغيل بت، أو BCF لإطفاء بت، أو INCF للزيادة بواحد) تعمل مباشرة على الطرفيات! مثلاً، يمكنك زيادة قيمة عداد TMR0 أو عكس حالة لمبات PORTB بتعليمة واحدة مباشرة دون نقل البيانات لمسجل وسيط!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك التمييز بين Control SFR و Data Transfer SFR في PIC 16F84A (مثال امتحاني كلاسيكي):
        - للمنافذ (I/O Ports): مسجل TRISA/TRISB هو Control SFR، ومسجل PORTA/PORTB هو Data Transfer SFR.
        - للمؤقت (Timer0): مسجل OPTION_REG هو Control SFR، ومسجل TMR0 هو Data Transfer SFR.
        - لذاكرة EEPROM: مسجل EECON1 هو Control SFR، ومسجلا EEDATA و EEADR هما Data Transfer SFRs.
    2. تريك الأمن السيبراني (Peripheral Configuration Hijacking - Oxford & Harvard):

في مختبرات أمن الأنظمة المدمجة، يوضحون أن تجميع مسجلات التحكم (Control SFRs) داخل خريطة الذاكرة القابلة للكتابة يعني أن أي ثغرة برمجية تسمح بالكتابة في عنوان خاطئ في الذاكرة (مثل خطأ في مؤشر FSR في العنونة غير المباشرة!) قد تكتب بالخطأ فوق INTCON (مسجل التحكم بالمقاطعات) أو TRISA/TRISB، مما يؤدي لتعطيل الحساسات أو إيقاف نظام الحماية بالكامل!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: Explain the three mechanisms through which the Microcontroller Core interacts with its peripherals, as illustrated on Page 15.

(اشرح الآليات الثلاث التي تتفاعل من خلالها نواة المتحكم الدقيق مع طرفياتها، كما هو موضح في الصفحة 15.)

- Answer:
    1. Control SFR(s): Used by the core to send configuration and setup data to define how the peripheral operates.
        2. Data Transfer SFR(s): Used to transfer operational data back and forth between the core and the peripheral (which interfaces with the outside world).
        3. Interrupt(s): Used by the peripheral to send urgent hardware signals back to the core when a specific event occurs or a task completes.

(الحل: 1. مسجلات التحكم الخاصة (Control SFRs): تستخدمها النواة لإرسال بيانات التهيئة والإعداد لتحديد كيفية عمل الطرفية. 2. مسجلات نقل البيانات الخاصة (Data Transfer SFRs): تُستخدم لنقل البيانات التشغيلية ذهاباً وإياباً بين النواة والطرفية (التي تتفاعل بدورها مع العالم الخارجي). 3. المقاطعات (Interrupts): تستخدمها الطرفية لإرسال إشارات عتادية عاجلة إلى النواة عند وقوع حدث معين أو اكتمال مهمة.)

- Q2: Why does using memory-mapped Special Function Registers (SFRs) give microcontroller manufacturers high flexibility when extending a microcontroller family?

(لماذا يمنح استخدام مسجلات الوظائف الخاصة المعنونة في الذاكرة (SFRs) الشركات المصنعة للمتحكمات الدقيقة مرونة عالية عند توسيع عائلة متحكمات؟)

- Answer: Because new peripherals can be easily added to upgraded family members simply by placing their new Control and Data SFRs into unused gaps in the existing memory map, without needing to redesign the CPU core or add new instructions to the instruction set.

(الحل: لأنه يمكن إضافة طرفيات جديدة بسهولة إلى الإصدارات المطورة من العائلة بمجرد وضع مسجلات التحكم والبيانات الجديدة الخاصة بها في الفجوات غير المستخدمة في خريطة الذاكرة الحالية، دون الحاجة إلى إعادة تصميم نواة المعالج أو إضافة تعليمات جديدة إلى مجموعة التعليمات.)

---

## 📄 الفصل الثاني - الصفحة السادسة عشرة (Page 16)

### 1. نص السلايد الأصلي:

The 16F84A Configuration Word

The configuration word determines certain operating features of the microcontroller. It is in program memory, but cannot be accessed in normal operation. It is written to during the programming process. You set its value either by response to a dialogue box in MPLAB, or by use of Assembler Directives, at the head of your programme.

(مخطط بتات مسجل الـ 14-bit Configuration Word من bit13 إلى bit0):

- bit 13-4 (10 bits): CP: Code Protection bit
    - 1 = Code protection disabled
    - 0 = All program memory is code protected
- bit 3: $\overline{\text{PWRTE}}$: Power-up Timer Enable bit
    - 1 = Power-up Timer is disabled
    - 0 = Power-up Timer is enabled
- bit 2: WDTE: Watchdog Timer Enable bit
    - 1 = WDT enabled
    - 0 = WDT disabled
- bit 1-0: FOSC1:FOSC0: Oscillator Selection bits
    - 11 = RC oscillator
    - 10 = HS oscillator
    - 01 = XT oscillator
    - 00 = LP oscillator

16

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| R/P-u | ريد / بروجرامابل - أنتشينجد | قابل للقراءة والبرمجة، وقيمته غير معروفة/غير متغيرة بعد إعادة التشغيل (Unchanged/Unknown) |
| Dialogue Box in MPLAB | دايالوغ بوكس إن إم بي لاب | نافذة الحوار في بيئة التطوير MPLAB (واجهة رسومية لضبط البتات يدوياً قبل حرق الكود) |
| Head of your programme | هيد أوف يور بروجرام | رأس / مقدمة البرنامج (أول سطور في ملف الكود البرمجي حيث توضع التوجيهات) |

### 3. شرح الدكتور + التأسيس المفقود:

- ملاحظة سريعة: هذه الصفحة في ملف الكتاب هي إعادة مركزة للصفحة 7 لإعادة التذكير بأهمية كلمة التهيئة (Configuration Word) قبل الانتقال لشرح تفاصيل مؤقت المراقبة (Watchdog Timer) ودوائر إعادة التشغيل (Reset) في الصفحات القادمة (17 إلى 20).
- تأسيس إضافي (ماذا يعني الرمز R/P-u المرسوم فوق كل بت في الجدول؟):
    - في الصفحة 8 رأينا الرمز R/W (قراءة وكتابة أثناء التشغيل). أما هنا فمكتوب R/P-u:
        - R: يمكن قراءته (بواسطة جهاز المبرمجة).
        - P: Programmable (يُكتب فقط أثناء عملية البرمجة بحرق الفلاش ولا يُكتب بأوامر الكود العادية!).
        - -u: قيمته لا تتغير بعملية الـ Reset العادية؛ بل تبقى ثابتة كما برمجتِها آخر مرة حتى تمسحي الشريحة وتعيدي برمجتها من جديد.
- كيف تُكتب في بداية الكود بلغة Assembly (Assembler Directives)؟
    - تُكتب في أول سطرين هكذا:

__CONFIG _CP_OFF & _PWRTE_ON & _WDT_OFF & _XT_OSC

وهذا السطر يقوم بترجمة هذه الكلمات تلقائياً إلى الرقم الثنائي ذي الـ 14 بت ويخزنه في العنوان 2007h.

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (مشكلة الدجاجة والبيضة في الإقلاع - The Bootstrapping Paradox):

في مساقات الأنظمة المدمجة في MIT (6.08)، يطرحون سؤالاً ذكياً: "لكي ينفذ المعالج أول سطر في كودك البرمجي، يحتاج أولاً إلى نبضات ساعة (Oscillator) ليعمل! فكيف يخبر كودك المعالج بنوع المذبذب (XT أم RC) قبل أن يبدأ المعالج بتشغيل الكود أصلاً؟"

- الإجابة هي Configuration Word! لأنها ليست كوداً ينفذه المعالج؛ بل هي مفاتيح كهربائية صلبة (Hardware Configuration Latches) تُشحن لحظة توصيل البطارية وقبل تنفيذ أي تعليمة، فتقوم بتوصيل دائرة الكريستالة المناسبة (LP/XT/HS/RC) وتفعيل PWRT و WDT تلقائياً!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك تحويل إعدادات Configuration Word إلى رقم ست عشري (Hexadecimal) في الامتحانات:

في امتحانات الجامعات المتقدمة، يُطلب منكِ حساب القيمة الست عشرية لـ Configuration Word (14 بت):

- مثلاً: CP = 1 (10 بتات من bit 13 إلى bit 4 = 11 1111 1111)، $\overline{\text{PWRTE}} = 0$ (مفعّل)، WDTE = 0 (معطّل)، FOSC = 01 (XT).
    - نجمع البتات الـ 14 من اليسار لليمين: 11 1111 1111 0001 $\leftarrow$ نقسمها مجموعات من 4 بتات من اليمين: 0011 (3) | 1111 (F) | 1111 (F) | 0001 (1) = 3FF1h!
    2. تريك الأمان السيبراني (Why CP uses 10 bits instead of 1 bit - Oxford & Harvard):

هل تساءلتِ يوماً لماذا خصصت Microchip 10 بتات كاملة (bit 13 إلى bit 4) لخاصية حماية الكود (CP) في 16F84A بدلاً من بت واحد فقط مثل WDTE؟

- السبب الأمني: لمنع المهاجمين من كسر الحماية بتقنية Single-Bit Fault Injection (تسليط نبضة ليزر أو أشعة فوق بنفسجية دقيقة على خلية واحدة لقلبها من 0 إلى 1)! فإذا قلب المهاجم بتاً واحداً، تبقى 9 بتات أخرى تساوي 0 وتحافظ على قفل الذاكرة، مما يصعّب الهجوم الفيزيائي بعشرة أضعاف!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: What does the notation R/P-u above the bits of the Configuration Word on Page 16 indicate?

(إلى ماذا يشير الرمز R/P-u الموجود أعلى بتات "كلمة التهيئة" في الصفحة 16؟)

- Answer: R indicates the bit is readable (by a hardware programmer), P indicates it is programmable only during the chip programming process (not writable by running software), and -u indicates its value remains unchanged across normal device resets.

(الحل: يشير الرمز R إلى أن البت قابل للقراءة (بواسطة المبرمجة العتادية)، ويشير P إلى أنه قابل للبرمجة فقط أثناء عملية برمجة الشريحة (ولا يمكن الكتابة فيه بواسطة البرنامج أثناء التشغيل)، ويشير -u إلى أن قيمته تبقى دون تغيير عبر عمليات إعادة التشغيل العادية للجهاز.)

- Q2: Explain the two ways a programmer can set the value of the 16F84A Configuration Word.

(اشرح الطريقتين اللتين يمكن للمبرمج من خلالهما ضبط قيمة "كلمة التهيئة" في شريحة 16F84A.)

- Answer: The programmer can configure it either interactively by selecting options in a configuration dialogue box inside the MPLAB IDE before programming the chip, or directly in the source code by writing Assembler Directives (such as __CONFIG) at the very head of the program.

(الحل: يمكن للمبرمج تهيئتها إما بشكل تفاعلي عن طريق تحديد الخيارات في مربع حوار الإعدادات داخل بيئة التطوير MPLAB قبل برمجة الشريحة، أو مباشرة في الكود المصدري عن طريق كتابة توجيهات المجمّع (مثل __CONFIG) في مقدمة البرنامج.)

---

## 📄 الفصل الثاني - الصفحة السابعة عشرة (Page 17)

### 1. نص السلايد الأصلي:

Watchdog Timer

- A simple electronic device that is responsible to resetting the microcontroller or microprocessor for invalid software status.
- If the loop in a program is fail to execute, then it finds and resets the device at starting or top of the loop.

(ثلاثة رسوم توضيحية لآلية عمل مؤقت المراقبة):

1. مخطط التوقيت (يسار):
    - Correct Operation: نبضات WDI (Watchdog Input) تصل بانتظام داخل النافذة الزمنية المسموحة (Valid Window - الخضراء)، فيبقى خط الخرج WDO مرتفعاً ولا يحدث Reset.
    - Late Fault: تأخرت نبضة WDI وخرجت عن النافذة الزمنية المسموحة (tWD(typ) - المنطقة الحمراء)، فينخفض خط WDO فوراً ويعيد تشغيل المعالج!
2. مخطط التوصيل مع المعالج (وسط):
    - صندوق MCU متصل بصندوق WDT عبر خط I/O pin يرسل نبضات مستمرة (Input)، وخط عائد من WDT (No Activity) إلى مدخل المقاطعة غير القابلة للحجب NMI أو Reset في المعالج.
3. المخطط العام (يمين):
    - Computer ↔ Watchdog Timer (Restart و Timeout → Reset) مع مدخل Clock.

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Watchdog Timer (WDT) | ووتشدوغ تايمر | مؤقت المراقبة / "كلب الحراسة" (عداد إلكتروني مستقل يراقب سلامة عمل البرنامج) |
| Invalid Software Status | إنفاليد سوفتوير ستاتوس | حالة برمجية غير صالحة (تعليق البرنامج أو دخوله في حلقة مفرغة لا نهائية) |
| WDI (Watchdog Input) | دبليو دي آي | مدخل مؤقت المراقبة (النبضة التي يرسلها البرنامج للمؤقت ليخبره "أنا حي وأعمل بشكل طبيعي") |
| WDO (Watchdog Output) | دبليو دي أو | مخرج مؤقت المراقبة (الإشارة التي يطلقها المؤقت لإعادة تشغيل المعالج عند انتهاء المهلة) |
| Timeout | تايم آوت | انتهاء المهلة الزمنية (وصول العداد إلى نهايته دون أن يقوم البرنامج بتصفيره) |
| NMI (Non-Maskable Interrupt) | نون ماسكابل إنتربت | مقاطعة غير قابلة للتجاهل/الحجب (إشارة طوارئ لا يستطيع المعالج تجاهلها أبداً) |

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور:
    - في المحاضرة التمهيدية وفي ملخص د. محمد مطر، أوضح الدكتور فكرة الـ Watchdog Timer بوضوح:
        - تخيلي نظاماً مدمجاً يعمل في مكان بعيد (مثل محطة طقس، أو قمر صناعي، أو جهاز طبي) ولا يوجد إنسان بجانبه ليضغط زر Reset إذا علّق البرنامج (Hang/Freeze) بسبب تشويش كهرومغناطيسي (EMI) أو خطأ برمجي!
        - الحل (فكرة "تغذية الكلب" - Petting/Kicking the Dog): نضع عداداً زمنياً مستقلاً (WDT) يعدّ تنازلياً (مثلاً لمدة 18 ملي ثانية في PIC 16F84A).
        - داخل الحلقة الرئيسية للبرنامج (Main Loop)، يضع المبرمج تعليمة خاصة اسمها CLRWDT (Clear Watchdog Timer) لتصفير هذا العداد وإعادة شحنه.
        - في الحالة الطبيعية (Correct Operation): البرنامج يدور بسلاسة، وكل بضعة أجزاء من الثانية ينفذ CLRWDT قبل أن ينتهي وقت المؤقت، فلا يحدث أي شيء.
        - في حالة الخطأ (Late Fault / Timeout): إذا تجمد البرنامج في مكان ما ولم يصل لتعليمة CLRWDT في الوقت المحدد، يمتلئ عداد الـ WDT ويطلق إشارة Reset تعيد المعالج فوراً إلى بداية البرنامج (ORG0 / 0000h) لإنقاذ النظام تلقائياً!
- تأسيس مفقود (كيف يعمل الـ WDT في PIC 16F84A من الداخل؟):
    - الـ WDT داخل شرائح PIC يمتلك مذبذب RC داخلي مستقل تماماً عن ساعة المعالج (Crystal)! لماذا؟ حتى لو تعطلت الكريستالة الخارجية وتوقف المعالج تماماً، يظل مؤقت المراقبة (WDT) يعدّ ويعمل ليعيد تشغيل الشريحة!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (أين تضع تعليمة CLRWDT وأين يُحظر وضعها؟ - Safety-Critical Design):

في مساقات الأنظمة الحرجة للسلامة في MIT (6.08 / 16.35), يشددون على قاعدة صارمة لاستخدام الـ Watchdog Timer:

- ممنوع منعاً باتاً وضع تعليمة CLRWDT داخل روتين مقاطعة (Interrupt Service Routine - ISR)!
    - لماذا؟ لأن البرنامج الرئيسي قد يكون قد تجمد ودخل في حلقة مفرغة، بينما المقاطعة الدورية (Timer Interrupt) لا تزال تعمل وتنفذ CLRWDT كل بضعة أجزاء من الثانية؛ فتخدع مؤقت المراقبة وتجعله يظن أن النظام بخير بينما البرنامج الرئيسي ميت تماماً! يجب وضع CLRWDT في مكان واحد فقط في قلب الحلقة الرئيسية (Main Loop) بعد التأكد من اكتمال جميع مهام النظام.
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك الفارق بين WDT الخارجي (في رسم الصفحة 17) و WDT الداخلي (في PIC):

انظري إلى الرسم الأوسط في السلايد 17: يُظهر شريحة WDT خارجية متصلة عبر I/O pin و NMI. هذا هو الشكل العام للمعالجات التي لا تملك WDT مدمج؛ أما في شرائح PIC، فالـ WDT مدمج بالكامل داخل السيليكون (كما رأينا في المخطط الصندوقي ص 9) ولا يستهلك أي أرجل خارجية!

2. تريك الاستيقاظ من وضع النوم (Wake-up from SLEEP via WDT):

في شرائح PIC، للـ WDT وظيفة ذكية ثانية غير الإنقاذ من الأعطال! إذا وضعتِ المعالج في وضع النوم العميق (SLEEP) لتوفير البطارية، فإن ساعة المعالج تتوقف، لكن الـ WDT يظل يعمل! وعندما ينتهي وقت الـ WDT (Timeout)، فإنه يوقظ المعالج من النوم (دون عمل Reset كامل) ليكمل قراءة الحساس ثم يعود للنوم!

3. تريك الأمن السيبراني (Denial-of-Service via WDT Reset Loops - Oxford & Harvard):

في مختبرات أمن الأنظمة المدمجة، يوضحون كيف يمكن للمهاجم استغلال الـ Watchdog Timer لشن هجوم حجب الخدمة (Denial of Service - DoS):

- إذا وجد المهاجم مدخلاً غير محمي يتيح له إرسال بيانات ضخمة تجعل المعالج يستغرق وقتاً أطول من مهلة الـ WDT (Timeout) في معالجتها، فإن الـ WDT سيعيد تشغيل الجهاز باستمرار (Boot Loop) كل بضعة أجزاء من الثانية، مما يخرج النظام عن الخدمة تماماً!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: What is the primary purpose of a Watchdog Timer (WDT) in an embedded system, and how does it recover a frozen microcontroller?

(ما هو الغرض الأساسي من "مؤقت المراقبة (Watchdog Timer)" في النظام المدمج، وكيف يستعيد المتحكم الدقيق المتجمد؟)

- Answer: The Watchdog Timer is an independent hardware countdown timer designed to detect software crashes or infinite loops. During normal operation, the software periodically resets ("kicks") the WDT before it expires. If the software freezes and fails to reset the WDT within the valid time window (Timeout), the WDT automatically triggers a hardware Reset, restarting the program from the beginning (0000h).

(الحل: مؤقت المراقبة هو عداد تنازلي عتادي مستقل مصمم لاكتشاف انهيار البرمجيات أو الحلقات اللانهائية. أثناء التشغيل الطبيعي، يقوم البرنامج بتصفير المؤقت دورياً قبل انتهاء مهلة عدّه. وإذا تجمد البرنامج وفشل في تصفير المؤقت ضمن النافذة الزمنية المسموحة (Timeout)، يطلق المؤقت تلقائياً إشارة إعادة تشغيل عتادية تعيد البرنامج إلى البداية (0000h).)

- Q2: Why does the Watchdog Timer inside a PIC microcontroller run on its own dedicated internal RC oscillator rather than the main system crystal oscillator?

(لماذا يعمل "مؤقت المراقبة" داخل متحكم PIC على مذبذب RC داخلي مخصص له بدلاً من مذبذب الكريستالة الرئيسي للنظام؟)

- Answer: Because if the main external crystal oscillator fails or stops oscillating, a WDT tied to the main clock would also stop counting and fail to reset the system. Having an independent internal RC oscillator ensures the WDT remains active and can still reset or wake up the microcontroller even if the main clock fails.

(الحل: لأنه إذا تعطل المذبذب الكريستالي الخارجي الرئيسي أو توقف عن التذبذب، فإن مؤقت المراقبة المرتبط بالساعة الرئيسية سيتوقف عن العد أيضاً ويفشل في إعادة تشغيل النظام. إن وجود مذبذب RC داخلي مستقل يضمن بقاء مؤقت المراقبة نشطاً وقدرته على إعادة تشغيل المتحكم الدقيق أو إيقاظه حتى لو تعطلت الساعة الرئيسية.)

---

## 📄 الفصل الثاني - الصفحة الثامنة عشرة (Page 18)

### 1. نص السلايد الأصلي:

Instruction Pipelining

(مخطط زمني يوضح عمل خط الأنابيب عبر 6 دورات تعليمة متتالية من $T_{CY0}$ إلى $T_{CY5}$):

- 1. MOVLW 55h $\rightarrow$ Fetch 1 (في $T_{CY0}$) | Execute 1 (في $T_{CY1}$)
- 2. MOVWF PORTB $\rightarrow$ Fetch 2 (في $T_{CY1}$) | Execute 2 (في $T_{CY2}$)
- 3. CALL SUB_1 $\rightarrow$ Fetch 3 (في $T_{CY2}$) | Execute 3 (في $T_{CY3}$)
- 4. BSF PORTA, BIT3 (Forced NOP) $\rightarrow$ Fetch 4 (في $T_{CY3}$) | Flush (في $T_{CY4}$)
- 5. Instruction @ address SUB_1 $\rightarrow$ Fetch SUB_1 (في $T_{CY4}$) | Execute SUB_1 (في $T_{CY5}$)
- (السطر التالي في الدالة) $\rightarrow$ Fetch SUB_1 + 1 (في $T_{CY5}$)

All instructions are single cycle, except for any program branches. These take two cycles, since the fetch instruction is ‘flushed’ from the pipeline while the new instruction is being fetched and then executed.

BSF: Bit Set f

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Instruction Pipelining | إنستركشن بايب لاينينغ | خط أنابيب التعليمات (تقنية لتنفيذ تعليمة وجلب التعليمة التالية لها في نفس الوقت لمضاعفة السرعة) |
| Fetch / Execute | فيتش / إكسكيوت | الجلب (إحضار التعليمة من الذاكرة) / التنفيذ (تشغيل التعليمة في وحدة الحساب والمنطق) |
| Program Branches | بروجرام برانشيز | التفرعات البرمجية (تعليمات القفز وتغيير مسار البرنامج مثل CALL و GOTO و RETURN) |
| Flushed (Pipeline Flush) | فلاشد (بايب لاين فلاش) | إفراغ أو مسح خط الأنابيب (إلغاء التعليمة التي تم جلبها مسبقاً لأن البرنامج سيقفز لمكان آخر) |
| Forced NOP (No Operation) | فورسد نوب (نو أوبيريشن) | عملية فارغة إجبارية (دورة زمنية لا يُنفذ فيها أي أمر مفيد أثناء إفراغ خط الأنابيب) |
| BSF (Bit Set f) | بي إس إف (بيت سيت إف) | أمر برمجي في لغة PIC يعني: اجعل قيمة بت محدد داخل مسجل تساوي 1 |

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور:
    - في الفصل الأول وفي محاضرات المعمارية، أشار الدكتور إلى أن المعالج يقوم بدورتين أساسيتين لكل أمر: الجلب (Fetch) ثم التنفيذ (Execute)، وأوضح أن معمارية RISC تجعل جميع التعليمات تأخذ نفس الزمن ما عدا تعليمات القفز التي تأخذ ضعف الزمن! هذا السلايد يشرح بالرسم السبب الهندسي الدقيق وراء ذلك!
- التأسيس المفقود (تتبعي الجدول الزمني في السلايد سطراً بسطر!):
    - بدون Pipelining، إذا كان الجلب يأخذ دورة والتنفيذ يأخذ دورة، فستحتاج كل تعليمة إلى دورتين.
    - عبقرية 2-Stage Pipelining في PIC (خط أنابيب من مرحلتين):
        - في الدورة $T_{CY0}$: المعالج يجلب التعليمة الأولى (Fetch 1: MOVLW 55h).
        - في الدورة $T_{CY1}$: بينما ينفذ المعالج التعليمة الأولى (Execute 1)، يقوم في نفس اللحظة بجلب التعليمة الثانية (Fetch 2: MOVWF PORTB)! النتيجة: كأن كل تعليمة أصبحت تكتمل في دورة واحدة فقط (1 Cycle)!
    - ماذا يحدث عند الوصول لتعليمة قفز (3. CALL SUB_1)؟ (انتبهي للسطر 3 و 4!):
        - في الدورة $T_{CY2}$: ينفذ التعليمة 2 (Execute 2) ويجلب التعليمة 3 (Fetch 3: CALL SUB_1).
        - في الدورة $T_{CY3}$: ينفذ أمر القفز (Execute 3: CALL SUB_1). وبما أن المعالج لا يعلم مسبقاً أن التعليمة 3 هي قفزة إلا أثناء تنفيذها، فإنه يكون قد جلب تلقائياً التعليمة التي تليها مباشرة في الذاكرة (Fetch 4: BSF PORTA, BIT3)!
        - في الدورة $T_{CY4}$: يكتشف المعالج أنه قفز إلى العنوان الجديد SUB_1، لذا لا يجوز له تنفيذ التعليمة 4! فيقوم بمسحها وإلغائها (Flush / Forced NOP)، ويستغل الدورة $T_{CY4}$ في جلب أول تعليمة من الدالة الجديدة (Fetch SUB_1)!
        - في الدورة $T_{CY5}$: ينفذ أخيراً تعليمة الدالة الجديدة (Execute SUB_1)!
        - النتيجة: استغرقت تعليمة CALL SUB_1 دورتين ($T_{CY3}$ و $T_{CY4}$) بدلاً من دورة واحدة!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (كيف يمكن لخط الأنابيب العمل دون تصادم في الذاكرة؟):

في مساقات معمارية الحاسوب في MIT (6.004) و Stanford (CS107E)، يربطون هذا السلايد فوراً بمعمارية هارفارد:

- في الدورة $T_{CY1}$، التعليمة 2 (Execute 2: MOVWF PORTB) تكتب في ذاكرة البيانات (Data Memory)، بينما Fetch 3 تقرأ من ذاكرة البرنامج (Program Memory) في نفس اللحظة!
    - لولا وجود معمارية هارفارد (Harvard Architecture) التي تفصل الذاكرتين بناقلين مستقلين، لما أمكن تنفيذ Fetch و Execute معاً في نفس الدورة دون تصادم!
- تريكات (Tricks) عميقة من هذه الجامعات (مهمة جداً للامتحانات والأمن السيبراني):
    1. تريك الأوامر المشروطة في PIC (BTFSC / BTFSS / DECFSZ):

في لغة Assembly لمتحكمات PIC، توجد أوامر فحص وتخطي مثل BTFSS PORTA, 0 (افحص الرجل 0، إذا كانت 1 تخطَّ السطر التالي!).

- سؤال امتحان شهير: كم دورة تعليمة يستغرق أمر BTFSS؟
    - الجواب النخبوي: إذا كان الشرط غير محقق (لم يقفز ومشى بشكل طبيعي)، يأخذ دورة واحدة (1 Cycle). أما إذا كان الشرط محققاً (تخطى السطر التالي)، فإنه يعمل Flush للسطر المتخطى ويأخذ دورتين (2 Cycles)!
    2. تريك فهم الكود الموجود داخل المثال في السلايد:
        - MOVLW 55h: ضع القيمة الست عشرية 55h (01010101 بالثنائي) في مسجل العمل W.
        - MOVWF PORTB: انقل محتوى مسجل W إلى المنفذ PORTB (فتضيء نصف اللمبات وتنطفئ النصف الآخر بالتناوب!).
        - CALL SUB_1: استدعِ الدالة الفرعية SUB_1.
        - BSF PORTA, BIT3: اجعل البت رقم 3 في PORTA يساوي 1 (هذه التعليمة لن تُنفذ الآن بل بعد العودة من SUB_1!).
    3. تريك الأمن السيبراني (Timing Side-Channel Attacks via Branch Flushes - Harvard & Oxford):

في مختبرات أمن الهاردوير، يوضحون أن اختلاف الزمن بين المسار العادي (1 Cycle) ومسار التفرع (2 Cycles بسبب Pipeline Flush) يسبب تغيراً دقيقاً في زمن التنفيذ الكلي (Execution Timing Difference)!

- إذا كان كود فحص كلمة المرور أو التشفير يحتوي على أوامر تفرع (CALL, GOTO, BTFSS) تعتمد على قيمة البتات السرية، يمكن للمهاجم قياس زمن استجابة الشريحة بدقة المايكروثانية لاستنتاج عدد مرات حدوث الـ Flush وبالتالي كشف المفتاح السري! لذلك يكتب مهندسو الأمن خوارزميات تشفير خالية من التفرعات (Branchless Constant-Time Code).

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: How does Instruction Pipelining in the PIC 16F84A allow most instructions to execute effectively in a single instruction cycle?

(كيف يسمح "خط أنابيب التعليمات (Instruction Pipelining)" في متحكم PIC 16F84A بتنفيذ معظم التعليمات فعلياً في دورة تعليمة واحدة؟)

- Answer: By overlapping the Fetch and Execute stages: while the CPU is executing the current instruction (Execute N), it simultaneously fetches the next sequential instruction from program memory (Fetch N+1) during the same instruction cycle—made possible by the separate buses of the Harvard Architecture.

(الحل: من خلال تداخل مرحلتي الجلب والتنفيذ: فبينما تقوم وحدة المعالجة المركزية بتنفيذ التعليمة الحالية (Execute N)، فإنها تجلب في الوقت نفسه التعليمة التسلسلية التالية من ذاكرة البرنامج (Fetch N+1) خلال نفس دورة التعليمة — وهو أمر ممكن بفضل النواقل المنفصلة لمعمارية هارفارد.)

- Q2: Why do program branch instructions (such as CALL or GOTO) take two instruction cycles instead of one in a pipelined PIC processor?

(لماذا تستغرق تعليمات التفرع البرمجي (مثل CALL أو GOTO) دورتي تعليمة بدلاً من دورة واحدة في معالج PIC ذي خط الأنابيب؟)

- Answer: Because while the branch instruction (CALL SUB_1) is being executed in cycle $T_{CY3}$, the processor has already pre-fetched the next sequential instruction (BSF PORTA, BIT3) into the pipeline. When the branch target (SUB_1) is taken, that pre-fetched instruction must be flushed (discarded as a forced NOP) during cycle $T_{CY4}$ while the new target instruction at SUB_1 is fetched, costing an extra cycle.

(الحل: لأنه أثناء تنفيذ تعليمة التفرع (CALL SUB_1) في الدورة $T_{CY3}$، يكون المعالج قد جلب مسبقاً التعليمة التسلسلية التالية (BSF PORTA, BIT3) إلى خط الأنابيب. وعندما يتم الانتقال إلى هدف التفرع (SUB_1)، يجب إفراغ تلك التعليمة المجلوبة مسبقاً (إلغاؤها كعملية فارغة إجبارية NOP) خلال الدورة $T_{CY4}$ بينما يتم جلب التعليمة المستهدفة الجديدة عند SUB_1، مما يكلف دورة إضافية.)

---

## 📄 الفصل الثاني - الصفحة التاسعة عشرة (Page 19)

### 1. نص السلايد الأصلي:

External Reset Inputs

- If held in “Reset”, the microcontroller action is frozen – program execution does not take place. When it leaves reset, program execution starts, at the Reset Vector.
- In each of these circuits the microcontroller remains in the reset state as long as its Reset pin is held low.

(ثلاث دوائر إلكترونية توضح طرق توصيل رجل إعادة التشغيل $\overline{\text{Reset}}$ / $\overline{\text{MCLR}}$):

- a) Power-on Reset: مقاومة R موصولة بالموجب VDD ومكثف C موصول بالأرضي GND، ونقطة المنتصف متصلة برجل $\overline{\text{Reset}}$.
- b) Power-on Reset, with Discharge Diode and Protective Resistor: نفس الدائرة السابقة مع إضافة ديود تفريغ (D) على التوازي مع المقاومة R، ومقاومة حماية (Rs) قبل رجل $\overline{\text{Reset}}$.
- c) User Reset Button: مقاومة سحب R موصولة بالموجب VDD، ومفتاح ضغط (Push Button) موصول بالأرضي GND ليضغطه المستخدم يدوياً.

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| External Reset Inputs | إكستيرنال ريسيت إنبوتس | مداخل إعادة التشغيل الخارجية (الدوائر الإلكترونية التي توصل برجل $\overline{\text{MCLR}}$ من الخارج) |
| Frozen | فروزن | متجمد / متوقف تماماً (المعالج لا ينفذ أي تعليمة طالما هو في حالة Reset) |
| Held Low | هيلد لو | مُثبّت على المستوى المنخفض (0V / الأرضي لتفعيل حالة إعادة التشغيل) |
| Discharge Diode | ديستشارج دايود | ثنائي التفريغ (ديود يسمح بتفريغ شحنة المكثف بسرعة عند فصل الكهرباء) |
| Protective Resistor (Rs) | بروتيكتيف ريزيستور | مقاومة الحماية (مقاومة تحد من التيار لحماية رجل الشريحة من التلف أو الجهد العالي) |

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور:
    - كما أوضح الدكتور في محاضراته، فإن رجل إعادة التشغيل ($\overline{\text{MCLR}}$) هي المسؤولة عن تصفير المعالج وبدء البرنامج من العنوان 0000h (Reset Vector). وبما أن عليها خطاً علوياً ($\overline{\text{Reset}}$)، فهي نشطة عند الصفر (Active-Low): طالما الجهد عليها 0V، المعالج متجمد (Frozen)؛ وبمجرد أن يرتفع الجهد عليها إلى 5V (VDD)، ينطلق البرنامج!
- التأسيس المفقود (كيف تعمل الدوائر الثلاث a و b و c إلكترونياً؟):
    1. الدائرة a) Power-on Reset (إعادة التشغيل التلقائي عند توصيل البطارية):
        - لحظة توصيل البطارية (VDD)، يكون المكثف C فارغاً تماماً (0V). وبما أن نقطة المنتصف موصولة بـ $\overline{\text{Reset}}$، فإن الرجل ترى 0V فيبقى المعالج متجمداً لبضعة أجزاء من الثانية.
        - يبدأ المكثف بالشحن تدريجياً عبر المقاومة R حتى يصل جهده إلى 5V؛ عندها يخرج المعالج من حالة الـ Reset ويبدأ بتنفيذ البرنامج بعد أن يكون الجهد قد استقر!
    2. الدائرة b) Power-on Reset, with Discharge Diode and Protective Resistor (النسخة المحسّنة الآمنة):
        - لماذا أضفنا الديود D؟ في الدائرة a، لو فصلتِ الكهرباء ثم أعدتِ توصيلها بسرعة خلال نصف ثانية، قد يكون المكثف C لا يزال مشحوناً (5V) فلا يحدث Reset صحيح! الديود D يوفر مساراً سريعاً لتفريغ المكثف نحو VDD فور فصل الكهرباء.
        - لماذا أضفنا المقاومة Rs؟ لحماية رجل $\overline{\text{MCLR}}$ من تفريغ شحنة المكثف المفاجئ بداخلها أو عند تطبيق جهد البرمجة العالي (13V - VPP) أثناء البرمجة داخل الدائرة (ICSP)!
    3. الدائرة c) User Reset Button (زر إعادة التشغيل اليدوي):
        - في الحالة الطبيعية (الزر غير مضغوط)، تسحب المقاومة R (تُسمى Pull-up Resistor) جهد رجل $\overline{\text{Reset}}$ إلى 5V فيعمل المعالج بشكل طبيعي.
        - عندما يضغط المستخدم الزر، تتصل الرجل مباشرة بالأرضي (0V)، فيتجمد المعالج فوراً، وبمجرد رفع الإصبع يعود الجهد إلى 5V ويبدأ البرنامج من الصفر!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (مشكلة "ارتداد الأزرار" و "توفير مكونات اللوحة"):

في مساقات تصميم الأنظمة المدمجة في MIT (6.08) و Stanford (CS107E)، يناقشون هذه الدوائر الثلاث من زاويتين هندسيتين:

1. زاوية التكلفة (BOM Cost): في الدائرة a و b، نحتاج إلى مقاومات ومكثفات وديودات خارجية تزيد من حجم اللوحة وتكلفتها. لذلك طورت شركة Microchip مؤقتاً داخلياً يُسمى PWRT (Power-up Timer) (الذي سنراه في الصفحة 20 القادمة!) ليقوم بنفس وظيفة المكثف والمقاومة داخلياً مجاناً!
    2. زاوية البرمجة داخل الدائرة (ICSP Isolation): عند استخدام تقنية ICSP، تسلط المبرمجة جهداً عالياً (13V) على رجل $\overline{\text{MCLR}}/V_{PP}$. لولا وجود المقاومة R (و Rs في الدائرة b)، لاندفع جهد الـ 13V مباشرة إلى خط تغذية المعالج VDD (5V) وأحرق المعالج بالكامل!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك الفارق بين سلوك المعالج أثناء الضغط على زر Reset وبعد رفع الإصبع:
        - سؤال امتحان خادع: إذا ضغط المستخدم على زر Reset واستمر ضاغطاً لمدة 5 ثوانٍ، متى يبدأ البرنامج بالعمل؟
        - الجواب: طوال الثواني الخمس يكون المعالج متجمداً تماماً (Frozen) ولا ينفذ أي سطر؛ ويبدأ التنفيذ من 0000h فقط في اللحظة التي يرفع فيها المستخدم إصبعه (When it leaves reset)!
    2. تريك الأمن السيبراني (Physical Reset Glitching & Debug Entry - Oxford & Harvard):

في مختبرات أمن الهاردوير، يوضحون أن خط $\overline{\text{MCLR}}$ المكشوف خارجياً (كما في الدائرة c) هو أداة مفضلة للمهاجمين لشن هجمات Reset Glitching:

- إذا قام المهاجم بتوصيل خط $\overline{\text{MCLR}}$ بالأرضي لنبضة قصيرة جداً (بضعة نانوثوانٍ فقط - أسرع من مواصفات الـ Datasheet)، قد تدخل بعض المسجلات الداخلية في حالة إعادة ضبط جزئية بينما تبقى مسجلات أخرى محتفظة بقيمها، مما يتيح للمهاجم تجاوز قيود الحماية أو إجبار الشريحة على الدخول في وضع الاختبار!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: What happens inside the microcontroller while its active-low $\overline{\text{Reset}}$ pin is held low (0V), and what happens the moment it leaves the reset state (5V)?

(ماذا يحدث داخل المتحكم الدقيق بينما تكون رجل إعادة التشغيل النشطة عند الصفر ($\overline{\text{Reset}}$) مثبتة عند المستوى المنخفض (0V)، وماذا يحدث في اللحظة التي تغادر فيها حالة إعادة التشغيل (5V)؟)

- Answer: While the $\overline{\text{Reset}}$ pin is held low (0V), the microcontroller's operation is completely frozen and no instructions are executed. The moment the pin returns high (5V) and leaves the reset state, program execution immediately starts from the Reset Vector (0000h).

(الحل: بينما تكون رجل $\overline{\text{Reset}}$ مثبتة عند المستوى المنخفض (0V)، يكون عمل المتحكم الدقيق متجمداً تماماً ولا يتم تنفيذ أي تعليمات. وفي اللحظة التي تعود فيها الرجل للمستوى المرتفع (5V) وتغادر حالة إعادة التشغيل، يبدأ تنفيذ البرنامج فوراً من متجه إعادة التشغيل (0000h).)

- Q2: In Circuit (b) on Page 19 (Power-on Reset, with Discharge Diode and Protective Resistor), explain the specific purpose of adding the diode D and the resistor Rs.

(في الدائرة (b) في الصفحة 19، اشرح الغرض المحدد من إضافة الديود D والمقاومة Rs.)

- Answer:
    - Discharge Diode (D): Provides a fast discharge path for the capacitor (C) when power (VDD) is turned off, ensuring the capacitor quickly drops back to 0V so a proper reset still occurs if power is turned back on immediately.
        - Protective Resistor (Rs): Limits the current flowing into the $\overline{\text{Reset}}$ pin when the capacitor discharges or when high programming voltage ($V_{PP} \approx 13\text{V}$) is applied during In-Circuit Serial Programming (ICSP), protecting the microcontroller pin from damage.

(الحل: ديود التفريغ (D): يوفر مسار تفريغ سريع للمكثف (C) عند إيقاف تشغيل الطاقة (VDD)، مما يضمن انخفاض جهد المكثف بسرعة إلى 0V بحيث تحدث إعادة تشغيل صحيحة إذا أُعيد تشغيل الطاقة فوراً. مقاومة الحماية (Rs): تحد من التيار المتدفق إلى رجل $\overline{\text{Reset}}$ عند تفريغ المكثف أو عند تطبيق جهد البرمجة العالي ($V_{PP}$) أثناء البرمجة داخل الدائرة (ICSP)، مما يحمي رجل المتحكم من التلف.)

---

## 📄 الفصل الثاني - الصفحة العشرون (Page 20)

### 1. نص السلايد الأصلي:

16F84A Simplified Reset Circuit

Notice that (if enabled) the Power-up Timer (PWRT) can hold the 16F84A in reset for a short period of time. This means that the external R-C connected to the Reset input is not needed.

(مخطط البوابات المنطقية لدائرة إعادة التشغيل الداخلية المبسطة في PIC 16F84A + جدول الحقيقة لقلاب S-R Latch):

- مصادر إعادة التشغيل الأربعة الداخلة للبوابة OR:
    1. MCLR: External Reset (يمر عبر بوابة عاكسة Schmitt Trigger لإزالة التشويش).
    2. WDT Module: WDT Time-out Reset (مرتبط بإشارة $\overline{\text{SLEEP}}$؛ لأن انتهاء مهلة WDT أثناء النوم يوقظ المعالج فقط ولا يعيد تشغيله!).
    3. VDD: VDD Rise Detect $\rightarrow$ Power-on Reset (POR) (يكتشف لحظة صعود جهد البطارية).
- مؤقتا التأخير الداخليان (OST/PWRT):
    - PWRT (Power-up Timer): يعمل بمذبذب داخلي مستقل (On-Chip RC Osc) وعداد 10-bit Ripple Counter لتوفير تأخير زمني ثابت (72 ms) عند توصيل الطاقة.
    - OST (Oscillator Start-up Timer): متصل برجل الكريستالة OSC1/CLKIN وعداد 10-bit Ripple Counter لعدّ 1024 نبضة من الكريستالة حتى يستقر اهتزازها.
- الخرج النهائي: يخرج من قلاب S-R Latch خط Chip_Reset الذي يمسك المعالج في حالة Reset حتى تنتهي المؤقتات.
- جدول الحقيقة (S-R Latch): يوضح كيف يحافظ القلاب على حالة Reset (Q = 1 / Chip_Reset = 0) طوال فترة عدّ المؤقتات (after S=1, R=0)، ثم يحرر المعالج للعمل (after S=0, R=1).

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Simplified Reset Circuit | سيمبليفايد ريسيت سيركيت | دائرة إعادة التشغيل المبسطة (المخطط المنطقي الداخلي لإدارة إعادة تشغيل الشريحة) |
| VDD Rise Detect | في دي دي رايز ديتيكت | كاشف صعود جهد التغذية (دائرة تستشعر ارتفاع جهد البطارية لحظة التشغيل لتوليد نبضة POR) |
| OST (Oscillator Start-up Timer) | أو إس تي | مؤقت بدء تشغيل المذبذب (عداد يعدّ 1024 دورة ساعة من الكريستالة لضمان استقرار ترددها) |
| 10-bit Ripple Counter | تين بيت ريبل كاونتر | عداد تموجي ذو 10 بتات (عداد ثنائي يعدّ من 0 إلى 1023، أي 1024 نبضة) |
| S-R Latch | إس آر لاتش | قلاب الضبط وإعادة الضبط (خلية ذاكرة منطقية تحفظ حالة إعادة التشغيل حتى يكتمل العد) |
| Schmitt Trigger | شميت تريغر | قادح شميت (بوابة منطقية ذات عتبتين لتنظيف الإشارات البطيئة أو المشوشة وتحويلها لنبضة حادة) |

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور:
    - هذا السلايد يجيب على سؤال عملي مهم: "هل أحتاج في كل مرة أركب فيها شريحة PIC في دائرة أن أشتري مقاومة ومكثفاً خارجيين وأوصلهما برجل $\overline{\text{MCLR}}$ (كما في الصفحة 19)؟"
    - الإجابة: لا! بفضل تفعيل مؤقت بدء التشغيل الداخلي (PWRT) في كلمة التهيئة (Configuration Word)، تقوم الدائرة الداخلية في شريحة 16F84A بإبقاء المعالج في حالة Reset لمدة 72 ms تلقائياً ريثما يستقر الجهد، ويمكنكِ توصيل رجل $\overline{\text{MCLR}}$ مباشرة بـ VDD دون أي مقاومة أو مكثف خارجي!
- تأسيس مفقود (تتبعي رحلة الإقلاع الآمن داخل المخطط في 3 خطوات):
    1. اللحظة الأولى (توصيل البطارية): تستشعر دائرة VDD Rise Detect صعود الجهد فتطلق نبضة Power-on Reset تدخل لبوابة OR وتضبط القلاب (S = 1)، فيصبح خط Chip_Reset = 0 ويجمد المعالج.
    2. اللحظة الثانية (انتظار استقرار الجهد - PWRT): يبدأ مؤقت PWRT بالعدّ باستخدام مذبذبه الداخلي المستقل (On-Chip RC Osc) لمدة 72 ملي ثانية.
    3. اللحظة الثالثة (انتظار استقرار الكريستالة - OST): بمجرد انتهاء الـ 72 ms، يبدأ مؤقت OST بعدّ 1024 نبضة (2^10 = 1024 عبر 10-bit Ripple Counter) من الكريستالة الخارجية (OSC1/CLKIN). وعندما تنتهي الـ 1024 نبضة، تصبح الكريستالة مستقرة تماماً، فيرسل إشارة إعادة ضبط للقلاب (R = 1)، فيتحرر خط Chip_Reset ويبدأ المعالج تنفيذ أول تعليمة في البرنامج!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (لماذا نحتاج عداد 10-bit بالتحديد في OST؟):

في مساقات التصميم الرقمي في MIT (6.004) و Stanford (CS107E)، يسلطون الضوء على فيزياء بلورات الكوارتز (Quartz Crystals):

- بلورة الكوارتز قطعة ميكانيكية تهتز فيزيائياً؛ وعند توصيل الكهرباء تحتاج إلى مئات الاهتزازات لتصل إلى ترددها الدقيق وسعة موجتها الكاملة (مثل تأرجح الأرجوحة قبل أن تصل لأعلى نقطة).
    - المهندسون في Microchip صمموا عداد 10-bit Ripple Counter (الذي يمتلئ بعد $2^{10} = 1024$ نبضة) ليضمن أن الكريستالة قد أتمت 1024 دورة اهتزاز كاملة قبل أن يسمحوا للـ CPU بقراءة تعليمة واحدة، لأن أي قراءة مبكرة بتردد غير مستقر ستؤدي لتشغيل تعليمات خاطئة!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك بوابة AND مع إشارة $\overline{\text{SLEEP}}$ في مسار الـ WDT (انظري يسار الرسم!):

لاحظي في الرسم أن WDT Time-out Reset يدخل إلى بوابة AND مع خط اسمه $\overline{\text{SLEEP}}$ قبل أن يدخل لبوابة OR الخاصة بالـ Reset!

- ماذا يعني هذا منطقياً؟
    - إذا كان المعالج مستيقظاً (SLEEP = 0 $\leftarrow$ $\overline{\text{SLEEP}} = 1$) وانتهى وقت الـ WDT، تخرج البوابة 1 ويحدث Reset كامل (لأن البرنامج علّق!).
        - أما إذا كان المعالج نائماً (SLEEP = 1 $\leftarrow$ $\overline{\text{SLEEP}} = 0$) وانتهى وقت الـ WDT، تخرج البوابة 0 فلا يحدث Reset؛ بل يكتفي المعالج بالاستيقاظ من النوم وإكمال الكود من السطر الذي يلي تعليمة SLEEP! هذا التصميم المنطقي في الرسم يفسر ميزة الاستيقاظ بالـ WDT بالكامل!
    2. تريك بوابة Schmitt Trigger على مدخل $\overline{\text{MCLR}}$:

المثلث المرسوم بداخل البوابة العاكسة أمام $\overline{\text{MCLR}}$ هو رمز Schmitt Trigger. وظيفته منع تذبذب المعالج (الدخول والخروج المتكرر من الـ Reset) إذا كان جهد البطارية يرتفع أو ينخفض ببطء شديد أو يحتوي على ضوضاء كهربائية.

3. تريك الأمن السيبراني (Brown-Out & Power Glitch Vulnerabilities - Oxford & Harvard):

لاحظي أن VDD Rise Detect يكتشف فقط صعود الجهد (Rise) عند بدء التشغيل؛ لكن شريحة 16F84A القديمة تفتقر إلى دائرة Brown-Out Reset (BOR) (التي تكتشف هبوط الجهد المفاجئ أثناء التشغيل)!

- كيف يستغلها المهاجمون؟ في مختبرات أمن الهاردوير، يقوم المهاجم بخفض جهد التغذية (VDD) لحظياً (مثلاً من 5V إلى 2.2V لبضعة نانوثوانٍ - Voltage Glitching / Brown-out Attack). لأن 16F84A لا تملك BOR يعيد تشغيلها عند هبوط الجهد، يواصل المعالج العمل بجهد غير كافٍ فتتعطل بوابات الـ ALU وتقفز عن تعليمات التحقق الأمني! (وقد أضافت Microchip ميزة BOR في الإصدارات الأحدث مثل 16F87/88 لسد هذه الثغرة!).

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: How does enabling the internal Power-up Timer (PWRT) simplify the external hardware design of a PIC 16F84A circuit?

(كيف يؤدي تفعيل "مؤقت بدء التشغيل (PWRT)" الداخلي إلى تبسيط تصميم الهاردوير الخارجي لدائرة PIC 16F84A؟)

- Answer: When enabled in the Configuration Word, the PWRT uses an independent on-chip RC oscillator to hold the microcontroller in reset for a fixed 72 ms delay while $V_{DD}$ stabilizes. This eliminates the need for external resistor-capacitor (R-C) reset delay components connected to the $\overline{\text{MCLR}}$ pin, reducing component count, PCB space, and cost.

(الحل: عند تفعيله في كلمة التهيئة، يستخدم مؤقت بدء التشغيل PWRT مذبذب RC داخلياً مستقلاً لإبقاء المتحكم الدقيق في حالة إعادة تشغيل لمدة تأخير ثابتة قدرها 72 ملي ثانية ريثما يستقر الجهد $V_{DD}$. وهذا يلغي الحاجة إلى مكونات تأخير إعادة التشغيل الخارجية (المقاومة والمكثف R-C) المتصلة برجل $\overline{\text{MCLR}}$، مما يقلل عدد المكونات ومساحة اللوحة والتكلفة.)

- Q2: Explain the purpose of the Oscillator Start-up Timer (OST) and how many clock cycles it counts before releasing the microcontroller from reset.

(اشرح الغرض من "مؤقت بدء تشغيل المذبذب (OST)" وكم عدد دورات الساعة التي يعدّها قبل تحرير المتحكم الدقيق من حالة إعادة التشغيل.)

- Answer: The OST ensures that an external crystal or resonator oscillator (LP, XT, or HS modes) has stabilized its mechanical oscillations before the CPU begins executing instructions. It uses a 10-bit ripple counter to count 1024 clock cycles ($2^{10}$) from the OSC1/CLKIN pin before allowing the chip to exit reset.

(الحل: يضمن مؤقت بدء تشغيل المذبذب OST أن المذبذب الكريستالي أو المرنان الخارجي (أوضاع LP أو XT أو HS) قد استقرت تذبذباته الميكانيكية قبل أن تبدأ وحدة المعالجة المركزية بتنفيذ التعليمات. ويستخدم عداداً تموجياً من 10 بتات لعدّ 1024 دورة ساعة ($2^{10}$) من رجل OSC1/CLKIN قبل السماح للشريحة بالخروج من حالة إعادة التشغيل.)

- Q3: According to the logic diagram on Page 20, why does a Watchdog Timer (WDT) time-out cause a full chip reset during normal operation, but NOT when the microcontroller is in SLEEP mode?

(وفقاً للمخطط المنطقي في الصفحة 20، لماذا يؤدي انتهاء مهلة مؤقت المراقبة (WDT) إلى إعادة تشغيل كاملة للشريحة أثناء التشغيل العادي، ولكن ليس عندما يكون المتحكم في وضع النوم SLEEP؟)

- Answer: In the reset logic circuit, the WDT Time-out Reset signal passes through an AND gate together with the inverted sleep signal ($\overline{\text{SLEEP}}$). During normal operation (SLEEP = 0, so $\overline{\text{SLEEP}} = 1$), the AND gate passes the WDT timeout signal to trigger a full reset. During SLEEP mode (SLEEP = 1, so $\overline{\text{SLEEP}} = 0$), the AND gate blocks the reset signal, allowing the WDT timeout to simply wake the processor up to continue execution.

(الحل: في دائرة منطق إعادة التشغيل، تمر إشارة انتهاء مهلة WDT عبر بوابة AND مع إشارة النوم المعكوسة ($\overline{\text{SLEEP}}$). أثناء التشغيل العادي (SLEEP = 0، وبالتالي $\overline{\text{SLEEP}} = 1$)، تمرر بوابة AND إشارة انتهاء المهلة لإطلاق إعادة تشغيل كاملة. أما أثناء وضع النوم (SLEEP = 1، وبالتالي $\overline{\text{SLEEP}} = 0$)، فتمنع بوابة AND إشارة إعادة التشغيل، مما يسمح لانتهاء مهلة WDT بإيقاظ المعالج ببساطة لمواصلة التنفيذ.)

---

## 📄 الفصل الثاني - الصفحة الحادية والعشرون (Page 21)

1. ملخص النقاط الرئيسية في السلايد:
- عائلة المتحكمات: المتحكمات متوسطة المدى (Mid-range) هي فئة متنوعة وفعالة.
- معمارية PIC 16F84A: تمثل نموذجاً لجميع المتحكمات متوسطة المدى وتتميز بمعمارية هارفارد، والتنفيذ المتوازي للأوامر (Pipelining)، ومجموعة أوامر RISC.
- الملحقات (Peripherals): تمتلك مجموعة محدودة ومختارة للتطبيقات الصغيرة منخفضة التكلفة، وتعد عضواً أصغر تمثل ميزاته مجموعة فرعية من الأكبر منه.
- أنواع الذاكرة: يستخدم المتحكم ثلاثة تقنيات مختلفة لمناطق الذاكرة المتعددة.
- سجلات الوظائف الخاصة (SFR): تشكل الحلقة الرابطة الأساسية بين وحدة المعالجة المركزية (CPU) والملحقات.
- آليات إعادة الضبط (Reset): تضمن بدء تشغيل وحدة المعالجة المركزية عند توفر ظروف العمل المناسبة، وتستخدم لإعادة تشغيلها عند حدوث أي خلل.

(الصفحة 22 تحتوي فقط على عبارة: End of Chapter 2)
