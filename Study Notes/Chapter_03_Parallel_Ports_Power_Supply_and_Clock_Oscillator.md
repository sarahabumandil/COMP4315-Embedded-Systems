# Chapter 3: Parallel Ports, Power Supply and the Clock Oscillator

---

## 📄 الفصل الثالث - الصفحة الأولى (Page 1)

### 1. نص السلايد الأصلي:

Designing Embedded Systems with PIC Microcontrollers:

Principles and Applications

2nd Edition. Tim Wilmshurst

Chapter 3

Parallel Ports, Power Supply and the Clock Oscillator

The aims of this chapter are to introduce:

- Why we need parallel input/output;
- How simple parallel i/o logic circuits can be developed;
- How external devices can be connected to the parallel port;
- The parallel i/o available on the PIC 16F84A;
- The essential features of power supply and clock oscillator;
- The Microchip approach to power supply and oscillator;
- The hardware design of the electronic ping-pong game.

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Parallel Ports | باراليل بورتس | المنافذ المتوازية (مجموعات أرجل الإدخال والإخراج التي تنقل عدة بتات في نفس اللحظة) |
| Power Supply | باور سابلاي | مزود الطاقة / التغذية الكهربائية (الدائرة التي تمد المتحكم بالجهد والتيار اللازمين) |
| Clock Oscillator | كلوك أوسيليتور | مذبذب الساعة (الدائرة التي تولد النبضات الدورية لتشغيل المعالج وتحديد سرعته) |
| Logic Circuits | لوجيك سيركيتس | الدوائر المنطقية (البوابات والقلابات Flip-Flops التي تبني المنافذ من الداخل) |
| External Devices | إكستيرنال ديفايسز | الأجهزة الخارجية (المفاتيح Switches، لمبات LEDs، الشاشات، والحساسات) |

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور:
    - بعد أن فهمنا في الفصلين الأول والثاني البنية الداخلية للمعالج (CPU) والذاكرة (Memory)، ننتقل في الفصل الثالث إلى العالم الخارجي (Interfacing with the Outside World): كيف نصل أرجل المايكروكنترولر المادية بالأزرار ولمبات الإضاءة؟ وكيف نضمن أن يعمل المعالج بطاقة كهربائية مستقرة ونبضات ساعة دقيقة؟
- التأسيس المفقود (المحاور الثلاثة الرئيسية للفصل الثالث):
    1. المنافذ المتوازية (Parallel Ports): سنعرف كيف تُبنى رجل الإدخال/الإخراج من الداخل باستخدام الإلكترونيات الرقمية (D Flip-Flops للإخراج و Tri-state Buffers للإدخال)، وكيف نحسب قيمة المقاومة المناسبة لحماية لمبات LED والأزرار.
    2. مزود الطاقة (Power Supply): متطلبات الجهد والتيار لشريحة PIC 16F84A، وحساب عمر البطارية، وأهمية فصل الأرضي التماثلي عن الرقمي.
    3. مذبذب الساعة (Clock Oscillator): مقارنة الدوائر الفيزيائية لتوليد النبضات (مقاومة ومكثف RC مقابل الكريستالة Quartz Crystal) وأوضاع التشغيل الأربعة في 16F84A.

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (الجسر بين المنطق المجرد والفيزياء الواقعية - Bridging Logic and Physics):

في مساقات الأنظمة المدمجة في MIT (6.08) و Stanford (CS107E)، يُعتبر هذا الفصل نقطة التحول الحاسمة للطالب من "مبرمج" إلى "مهندس هاردوير":

- في البرمجة، 1 و 0 هما مجرد أرقام مجردة.
    - في هذا الفصل، ستكتشفين أن 1 و 0 هما تيار كهربائي حقيقي يتدفق عبر مقاومات وديودات، وأن أي خطأ بسيط في حساب المقاومة أو نسيان مقاومة سحب (Pull-up Resistor) أو عكس قطبية التغذية (VDD/VSS) سيؤدي إلى احتراق الشريحة فيزيائياً حتى لو كان كودكِ البرمجي خالياً من الأخطاء بنسبة 100%!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك الأركان الثلاثة لتشغيل أي شريحة سيليكون (The Holy Trinity of Microcontroller Bring-Up):

في مختبرات ستانفورد، إذا ركّبتَ شريحة مايكروكنترولر جديدة على لوحة التجارب (Breadboard) ولم تعمل، تفحص فوراً الأركان الثلاثة المذكورة في عنوان هذا الفصل:

1. Power (VDD & VSS): هل وصل الجهد الصحيح؟
    2. Clock (OSC1 & OSC2): هل الكريستالة تهتز وتولد نبضات؟
        3. Reset ($\overline{\text{MCLR}}$): هل رجل الـ Reset مرفوعة إلى VDD وليست عائمة (Floating)؟

إذا اكتمل هذا المثلث، فالمعالج يعمل حتماً!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: What are the three main hardware subsystems covered in Chapter 3 of the course?

(ما هي الأنظمة الفرعية الثلاثة الرئيسية للهاردوير التي يغطيها الفصل الثالث من المساق؟)

- Answer: The three main hardware subsystems are:
    1. Parallel Input/Output Ports (how digital ports work internally and interface with external devices like switches and LEDs).
        2. Power Supply (voltage/current requirements, battery life, and grounding).
        3. Clock Oscillator (crystal and RC timing circuits that drive the processor).

(الحل: الأنظمة الفرعية الثلاثة الرئيسية هي: 1. منافذ الإدخال والإخراج المتوازية (كيف تعمل المنافذ الرقمية داخلياً وتتصل بالأجهزة الخارجية كالمفاتيح ولمبات LED). 2. مزود الطاقة (متطلبات الجهد والتيار، عمر البطارية، والتأريض). 3. مذبذب الساعة (دوائر التوقيت بالكريستال و RC التي تشغّل المعالج).)

---

## 📄 الفصل الثالث - الصفحة الثانية (Page 2)

### 1. نص السلايد الأصلي:

Why Digital Input/Output?

- Almost any embedded system needs to transfer digital data between its CPU and the outside world.
- This transfer falls into a number of categories:
    - Direct user interface, including (switches, keypads, light emitting diodes (leds) and displays).
    - Input measurement information, from (external sensors), possibly being acquired through an analog to digital converter (ADC);
    - Output control information, for example to (motors or other actuators);
    - Bulk data transfer to or from other systems or sub-systems, moving in serial or parallel form, for example (sending serial data to an external memory).

(نقاط إضافية مهمة من ملف د. محمد مطر ود. مروان راضي في صفحتهم الثانية):

- With this plethora of data coming and going, it is likely we will need to have a variety of digital inputs and/or outputs.
- These are divided broadly into serial and parallel.
- In serial data transfer, the information is transferred one bit at a time. Only a single interconnection is used to carry the data itself, although other lines are usually included for synchronisation and control.
- In parallel data transfer, a set (for example, eight) of interconnections is used. Each of these can carry 1 bit, and each works in parallel with the others.
- A group of parallel I/O interconnections, appearing on the pins of the microcontroller, is called a parallel port.

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Direct User Interface | دايركت يوزر إنترفيس | واجهة المستخدم المباشرة (الأزرار، لوحات المفاتيح، اللمبات، والشاشات للتفاعل مع الإنسان) |
| Measurement Information | ميجرمنت إنفورميشن | معلومات القياس (القراءات القادمة من الحساسات الخارجية) |
| Bulk Data Transfer | بالك داتا ترانسفير | نقل البيانات الضخمة/المجمعة (تبادل كميات كبيرة من البيانات مع ذاكرة خارجية أو نظام آخر) |
| Serial Data Transfer | سيريال داتا ترانسفير | نقل البيانات التسلسلي (إرسال بت واحد تلو الآخر عبر سلك بيانات واحد) |
| Parallel Data Transfer | باراليل داتا ترانسفير | نقل البيانات المتوازي (إرسال مجموعة بتات كـ 8 بت معاً في نفس اللحظة عبر 8 أسلاك) |
| Synchronisation | سينكرونايزيشن | التزامن (تنظيم التوقيت بين المرسل والمستقبل لضمان قراءة البتات بدقة) |

### 3. شرح الدكتور + التأسيس المفقود:

- شرح الدكتور (دمج كلام الكتاب مع ملاحظات د. مطر ود. راضي):
    - بدون منافذ إدخال وإخراج رقمية (Digital I/O)، يكون المعالج معزولاً تماماً في "صندوق مغلق" لا يرى ولا يؤثر في العالم الخارجي.
    - تنقسم البيانات المتبادلة بين المعالج والعالم الخارجي إلى 4 فئات رئيسية:
        1. التفاعل المباشر مع الإنسان (Direct User Interface): استقبال أوامر المستخدم من الأزرار (Switches) ولوحة المفاتيح (Keypads)، وعرض النتائج له عبر اللمبات (LEDs) والشاشات (Displays).
        2. استقبال قياسات البيئة (Input Measurement Information): قراءة الحساسات الخارجية (Sensors)، وإذا كانت تماثلية نمررها عبر محول ADC.
        3. إرسال أوامر التحكم (Output Control Information): تشغيل المحركات (Motors) والمشغلات (Actuators).
        4. نقل البيانات المجمعة (Bulk Data Transfer): تبادل حزم البيانات مع شرائح أخرى أو ذواكر خارجية.
    - الفرق الجوهري بين النقل التسلسلي (Serial) والنقل المتوازي (Parallel):
        - النقل التسلسلي (Serial): يشبه شارعاً ذا حارة واحدة؛ تمر السيارات (البتات) واحدة تلو الأخرى (One bit at a time). يحتاج سلكاً واحداً للبيانات (مع أسلاك مساعدة للتزامن Clock والتحكم).
        - النقل المتوازي (Parallel): يشبه طريقاً سريعاً ذا 8 حارات؛ تمر 8 سيارات (8 بتات = 1 بايت) جنباً إلى جنب في نفس اللحظة! ومجموعة الأرجل الـ 8 هذه على شريحة المايكروكنترولر نسميها المنفذ المتوازي (Parallel Port) (مثل PORTB في PIC 16F84A).

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (المفاضلة بين Parallel و Serial في التصميم الهندسي):

في مساقات الأنظمة المدمجة في MIT (6.08)، يناقشون سؤالاً هندسياً كلاسيكياً: "إذا كان النقل المتوازي (Parallel) ينقل 8 بتات في نفس اللحظة، فلماذا تحولت معظم التقنيات الحديثة إلى النقل التسلسلي (Serial) مثل USB و SATA و SPI؟"

- الإجابة الهندسية (Clock Skew & Pin Cost):
    1. تكلفة الأرجل (Pin Count): النقل المتوازي يستهلك 8 أرجل دفعة واحدة من أرجل الشريحة الثمينة، بينما التسلسلي يستهلك رجلاً أو اثنتين فقط!
        2. انحراف التوقيت (Clock Skew) عند السرعات العالية: في المسافات الطويلة، إذا أرسلتِ 8 بتات معاً عبر 8 أسلاك، فإن اختلاف طول الأسلاك بمقدار مليمتر واحد يجعل بعض البتات تصل قبل الأخرى بجزء من النانوثانية، فتختلط البيانات! لذلك يُستخدم النقل المتوازي للمسافات القصيرة جداً (داخل اللوحة الإلكترونية PCB أو للتحكم بـ 8 لمبات وأزرار مباشرة)، بينما يُستخدم النقل التسلسلي للمسافات الأطول والاتصال بين الشرائح!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك فهم كلمة Parallel Port في متحكمات PIC:

عندما نقول إن PORTB في PIC 16F84A هو منفذ متوازٍ من 8 بتات، فهذا يعني أن المعالج يستطيع قراءة حالة 8 أزرار معاً أو تغيير حالة 8 لمبات LED معاً في تعليمة برمجية واحدة (1 Instruction Cycle)!

2. تريك الأمن السيبراني (Parallel Bus Probing vs. Serial Sniffing - Oxford):

في مختبرات أمن الهاردوير، يُعتبر النقل المتوازي (Parallel) أسهل في المراقبة الفيزيائية للمهاجمين إذا كانت الخطوط مكشوفة على اللوحة (مثل توصيلات الشاشات LCD أو الذواكر الخارجية)، لأن التردد يكون منخفضاً نسبياً ويمكن قراءة حالة الأرجل الـ 8 مباشرة بأداة تحليل منطقي (Logic Analyzer).

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: List the four main categories of digital data transfer between a microcontroller's CPU and the outside world, giving one example for each.

(اذكر الفئات الأربع الرئيسية لنقل البيانات الرقمية بين وحدة المعالجة المركزية للمتحكم الدقيق والعالم الخارجي، مع إعطاء مثال واحد لكل فئة.)

- Answer:
    1. Direct user interface: e.g., switches, keypads, LEDs, or displays.
        2. Input measurement information: e.g., readings from external sensors (often via an ADC).
        3. Output control information: e.g., control signals sent to electric motors or actuators.
        4. Bulk data transfer: e.g., sending serial or parallel data to an external memory chip or another subsystem.

(الحل: 1. واجهة المستخدم المباشرة: مثل المفاتيح، لوحات المفاتيح، لمبات LED، أو الشاشات. 2. معلومات القياس الداخلة: مثل القراءات من الحساسات الخارجية (غالباً عبر محول ADC). 3. معلومات التحكم الخارجة: مثل إشارات التحكم المرسلة للمحركات الكهربائية أو المشغلات. 4. نقل البيانات المجمعة: مثل إرسال بيانات تسلسلية أو متوازية إلى شريحة ذاكرة خارجية أو نظام فرعي آخر.)

- Q2: Compare Serial data transfer and Parallel data transfer in terms of how bits are transmitted and the number of data lines required.

(قارن بين نقل البيانات "التسلسلي (Serial)" ونقل البيانات "المتوازي (Parallel)" من حيث كيفية إرسال البتات وعدد خطوط البيانات المطلوبة.)

- Answer: In Serial data transfer, information is transmitted one bit at a time over a single data interconnection line (though additional lines may be used for clock synchronization and control). In Parallel data transfer, multiple bits (such as 8 bits) are transmitted simultaneously across a set of parallel interconnection lines, where each line carries 1 bit at the same time.

(الحل: في نقل البيانات التسلسلي، تُرسل المعلومات بتاً واحداً في كل مرة عبر خط اتصال بيانات واحد (رغم إمكانية استخدام خطوط إضافية لمزامنة الساعة والتحكم). أما في نقل البيانات المتوازي، فتُرسل بتات متعددة (مثل 8 بتات) في وقت واحد عبر مجموعة من خطوط الاتصال المتوازية، حيث يحمل كل خط بتاً واحداً في نفس اللحظة.)

---

## 📄 الفصل الثالث - الصفحة الثالثة (Page 3)

### 1. نص السلايد الأصلي:

Parallel Input/Output?

Here a pulse on the Port Select line captures data on the bus at that instant, and transfers it to the external pin.

(مخطط منطقي لبناء منفذ إخراج متوازٍ من بتّين باستخدام قلابين من نوع D Flip-Flop):

- المدخلات من المعالج:
    - Two lines of Data Bus (خطان من ناقل البيانات متصلان بمدخل D لكل قلاب).
    - Port Select (خط اختيار المنفذ: high whenever port address is selected).
    - Read/Write (مع خط علوي فوق Write: إذا كان 1 فالمعالج يقرأ Read، وإذا كان 0 فالمعالج يكتب Write).
- الدائرة المنطقية للتحكم بالنبضة: يمر خط Read/Write عبر بوابة عاكسة (NOT) ثم يدخل مع خط Port Select إلى بوابة AND لتغذية مدخل الساعة (Clock / >) للقلابين.
- المخرجات: مخرج Q لكل قلاب متصل بـ External Pin (الرجل الخارجية للشريحة).
- (المربع البرتقالي): Flip-flop latches data bus value onto external pin, when memory location is selected, AND Write is active

(نقاط إضافية مهمة من ملف د. محمد مطر ود. مروان راضي في صفحتهم الثالثة):

- This slide discusses how to make a two bit output port.
- The basic part of this schematic is the D flip-flop connected to two data buses and other gates.
- How to get the data in the data buses to the outside world?
    - Let us assign an address in the memory map to the port. Whenever that address is selected by an instruction in the program, it activates a line called Port Select.
    - A further line, Read/Write, indicates whether the CPU is undertaking a Read (line is high) or Write (line is low) operation.
    - The Read/Write signal is AND gated with the Port Select line.
    - The data bus is connected to the positive edge trigger in the flip-flop.
    - Once the port select is high and there is a write signal, the flip-flop will catch the data in the data bus and transfer it to the external pin.

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| D Flip-Flop (Data Flip-Flop) | دي فليب فلوب | قلاب البيانات (خلية ذاكرة إلكترونية من 1 بت تحفظ القيمة على مدخل D وتخرجها على Q عند وصول نبضة ساعة) |
| Latches | لاتشيز | يُمسك / يُثبّت البيانات (يحتفظ بالقيمة الكهربائية ثابتة على الرجل الخارجية حتى لو تغيرت البيانات على الناقل الداخلي) |
| Port Select | بورت سيليكت | خط اختيار المنفذ (إشارة تصبح 1 عندما يحدد البرنامج عنوان هذا المنفذ في الذاكرة) |
| Read/$\overline{\text{Write}}$ | ريد / رايت بار | خط القراءة/الكتابة (يكون 1 عند القراءة، و 0 عند الكتابة لأن Write نشط عند الصفر) |
| Positive Edge Trigger | بوزيتيف إيدج تريغر | قدح الحافة الصاعدة (المثلث > على القلاب، يعني أن القلاب يلتقط البيانات لحظة انتقال النبضة من 0 إلى 1) |

### 3. شرح الدكتور + التأسيس المفقود:

- شرح الدكتور (من ملخص د. مطر ود. راضي):
    - لماذا نحتاج إلى قلاب (D Flip-Flop) بين ناقل البيانات (Data Bus) والرجل الخارجية (External Pin)؟
        - تخيلي أن ناقل البيانات الداخلي (Data Bus) هو "شارع عام" تمر فيه بيانات كل أوامر المعالج بسرعة هائلة (تتغير كل مايكروثانية!).
        - لو وصلنا الرجل الخارجية (التي تشغل لمبة LED مثلاً) مباشرة بناقل البيانات، فستومض اللمبة وتنطفئ بشكل جنوني مع كل تعليمة ينفذها المعالج!
        - الحل العبقرى (D Flip-Flop): نضع قلاباً (D Flip-Flop) أمام كل رجل إخراج! هذا القلاب يعمل كـ "كاميرا فوتوغرافية"؛ يظل مغلقاً ولا يتأثر بما يمر على Data Bus، إلا في اللحظة الوحيدة التي يأمره فيها المعالج بالتقاط الصورة! وعندما يلتقط القيمة (0 أو 1)، يثبتها (Latches) على مخرجه Q (الرجل الخارجية) فتبقى اللمبة مضاءة بثبات حتى يأمره المعالج بتغييرها لاحقاً!
- تأسيس مفقود (كيف تعمل البوابات المنطقية NOT و AND في هذا الرسم؟):
    - لكي يلتقط القلاب البيانات من Data Bus ويخرجها على External Pin، يجب أن يتحقق شرطان معاً:
        1. الشرط الأول (Port Select = 1): أن يكون عنوان التعليمة الحالية هو عنوان هذا المنفذ تحديداً (مثلاً PORTB عنوان 06h).
        2. الشرط الثاني (Write نشط): لاحظي الخط فوق كلمة $\overline{\text{Write}}$؛ هذا يعني أن المعالج يضع 0 على خط Read/Write عندما يريد الكتابة. يمر هذا الـ 0 عبر البوابة العاكسة (NOT Gate - المثلث ذو الدائرة الصغيرة) فيتحول إلى 1!
        3. تدخل الإشارتان (1 من Port Select و 1 من البوابة العاكسة) إلى بوابة AND، فتخرج نبضة صاعدة (1) إلى مدخل الساعة (>) للقلابين، فيلتقطان البيانات فوراً وينقلانها للأرجل الخارجية!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (بناء المنفذ الكامل 8-bit Port من هذه الخلية):

في مساقات التصميم الرقمي في MIT (6.004)، يوضحون أن هذا الرسم يمثل 2-bit Output Port فقط للتبسيط؛ ولكي نبني منفذ PORTB الكامل (8-bit) في شريحة PIC 16F84A، فإن الشركة تكرر هذه الوحدة بالضبط 8 مرات متوازية (8 D Flip-Flops) متصلة جميعها بنفس إشارة Port Select و Read/Write، بينما يتصل كل قلاب بخط واحد من خطوط Data Bus الثمانية (D0 إلى D7)!

- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك السلوك عند عملية القراءة (Read = 1) في هذه الدائرة:
        - سؤال امتحان ذكي: ماذا يحدث لخرج القلاب (External Pin) في هذه الدائرة إذا وضع المعالج Port Select = 1 ولكن Read/Write = 1 (أي أن المعالج يريد القراءة وليس الكتابة)؟
        - الجواب: عندما Read/Write = 1، تحولها البوابة العاكسة (NOT) إلى 0، فيصبح خرج بوابة AND يساوي 0 (clk = 0). وبما أنه لا توجد نبضة ساعة على القلاب، يبقى القلاب محتفظاً بقيمته القديمة (Q لا تتغير) ولا يكتب شيئاً جديداً!
    2. تريك الفارق بين Latched Output و Unlatched Input:

لاحظي في هذه الصفحة (صفحة 3 - الإخراج) أن المخرجات مُثبتة (Latched) بفضل الـ D Flip-Flop، مما يعني أن البرنامج يرسل الأمر مرة واحدة (MOVWF PORTB) ثم ينتقل لمهام أخرى وتظل الرجل الخارجية محتفظة بحالتها. (في الصفحة 5 القادمة سنرى أن المدخلات غير مثبتة Not Latched!).

3. تريك الأمن السيبراني (Bus Contention & Glitch-Induced Latching - Oxford):

في مختبرات أمن الهاردوير، يوضحون أن وجود نبضة قصيرة غير مقصودة (Glitch) على خط Port Select أو Read/Write (بسبب تشويش كهرومغناطيسي أو هجوم حقن أعطال) في اللحظة التي يمر فيها رقم عشوائي على Data Bus، سيجعل الـ D Flip-Flop يلتقط تلك البيانات العشوائية ويثبتها على الأرجل الخارجية (External Pins)، مما قد يؤدي لتشغيل محرك أو فتح قفل عن طريق الخطأ!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: Why is a D Flip-Flop required between the internal Data Bus and each External Pin when designing a parallel output port?

(لماذا يُعد وجود قلاب D Flip-Flop أمراً ضرورياً بين ناقل البيانات الداخلي Data Bus وكل رجل خارجية External Pin عند تصميم منفذ إخراج متوازٍ؟)

- Answer: Because the internal Data Bus is shared across the entire microcontroller and its data changes constantly with every instruction. The D Flip-Flop acts as a 1-bit memory latch that captures the data from the bus only at the exact instant the port is addressed and written to, holding that logic level steady on the external pin until the program explicitly writes a new value to the port.

(الحل: لأن ناقل البيانات الداخلي مشترك عبر كامل المتحكم الدقيق وتتغير بياناته باستمرار مع كل تعليمة. ويعمل قلاب D Flip-Flop كخلية تثبيت (Latch) من 1 بت تلتقط البيانات من الناقل فقط في اللحظة الدقيقة التي يتم فيها عنونة المنفذ والكتابة إليه، وتحافظ على ثبات هذا المستوى المنطقي على الرجل الخارجية حتى يكتب البرنامج قيمة جديدة للمنفذ صراحةً.)

- Q2: Using the logic diagram on Page 3, state the exact logic levels required on Port Select and Read/$\overline{\text{Write}}$ for the D flip-flops to latch new data onto the external pins.

(باستخدام المخطط المنطقي في الصفحة 3، حدد المستويات المنطقية الدقيقة المطلوبة على خطي Port Select و Read/$\overline{\text{Write}}$ لكي تلتقط قلابات D بيانات جديدة وتثبتها على الأرجل الخارجية.)

- Answer: Port Select must be HIGH (1) (indicating the port's memory address is selected) AND Read/$\overline{\text{Write}}$ must be LOW (0) (indicating a Write operation). The inverter (NOT gate) converts the 0 on Read/$\overline{\text{Write}}$ into a 1, so both inputs to the AND gate become 1, generating a positive clock edge that triggers the D flip-flops.

(الحل: يجب أن يكون خط Port Select مرتفعاً (1) (مما يشير إلى اختيار عنوان المنفذ في الذاكرة) وأن يكون خط Read/$\overline{\text{Write}}$ منخفضاً (0) (مما يشير إلى عملية كتابة). تحوّل البوابة العاكسة (NOT) الصفر الموجود على خط الكتابة إلى 1، فيصبح كلا مدخلي بوابة AND يساوي 1، مما يولد حافة ساعة صاعدة تحفز قلابات D.)

---

## 📄 الفصل الثالث - الصفحة الرابعة (Page 4)

### 1. نص السلايد الأصلي:

(صفحة مراجعة تأسيسية من المنطق الرقمي تعرض رموز وجداول الحقيقة لثلاثة أنواع من القلابات: D Flip-Flop، S-R Flip-Flop، و J-K Flip-Flop):

- 1. رمز وجدول الحقيقة لقلاب D Flip-Flop (أعلى اليسار):
    - Symbol: مدخل D ومدخل الساعة > (clk)، ومخرجان Q و $\overline{\text{Q}}$.
    - Table of truth:

| clk | D | Q | $\overline{\text{Q}}$ |
| --- | --- | --- | --- |
| 0 | 0 | Q (تبقى كما هي) | $\overline{\text{Q}}$ |
| 0 | 1 | Q (تبقى كما هي) | $\overline{\text{Q}}$ |
| 1 | 0 | 0 | 1 |
| 1 | 1 | 1 | 0 |

- 2. الدائرة المنطقية وجدول الحقيقة لقلاب S-R Flip-Flop ببوابات NAND (أسفل اليسار):
    - Logic diagram: بوابتا NAND متقاطعتان بمدخلي S (set) و R (reset) ومخرجي Q و Q'.
    - Truth table:
        - S=1, R=0 → Q=0, Q'=1 (Reset)
        - S=1, R=1 → Q=0, Q'=1 (after S=1, R=0 — حالة الحفظ)
        - S=0, R=1 → Q=1, Q'=0 (Set)
        - S=1, R=1 → Q=1, Q'=0 (after S=0, R=1 — حالة الحفظ)
        - S=0, R=0 → Q=1, Q'=1 (حالة غير صالحة/ممنوعة)
- 3. جدول التحفيز لقلاب J-K Flip-Flop (على اليمين):
    - يوضح الانتقال من الحالة الحالية Qn إلى الحالة التالية Qn+1 وما يقابلها من مدخلات J-K ومدخلات S-R (حيث X تعني Don't Care).

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Truth Table | تروث تيبل | جدول الحقيقة (جدول يوضح كل الاحتمالات الممكنة للمدخلات وما يقابلها من مخرجات) |
| NAND Gate | ناند غيت | بوابة "و المنفية" المنطقية (تعطي 0 فقط إذا كان كلا مدخليها 1، وتعطي 1 في باقي الحالات) |
| Set / Reset (S / R) | سيت / ريسيت | ضبط (Q = 1) / إعادة ضبط أو مسح (Q = 0) |
| Don't Care (X) | دونت كير | لا يهم (قيمة المدخل هنا سواء كانت 0 أو 1 لن تؤثر على النتيجة المطلوبة) |
| Memory Element (1-Bit) | ميموري إليمنت | عنصر ذاكرة من 1 بت (القلاب هو أصغر وحدة بناء للذاكرة SRAM والمسجلات في المعالج) |

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور:
    - هذه الصفحة في ملف الكتاب هي صفحة تأسيسية أضافها المؤلف لتذكير الطلاب بمبادئ المنطق الرقمي (Digital Logic)؛ لأن كل مسجلات المتحكم الدقيق (PORTA, PORTB, TRISA, STATUS, RAM) مبنية فيزيائياً من هذه القلابات (Flip-Flops)!
- التأسيس المفقود (شرح الجداول الثلاثة ببساطة تامة):
    1. قلاب D Flip-Flop (البطل الرئيسي في المنافذ والمسجلات):
        - انظري لأول صفين في جدوله (clk = 0): مهما تغير المدخل D (0 أو 1)، فإن المخرج Q لا يتغير أبداً (Q يبقى محتفظاً بقيمته السابقة).
        - انظري لآخر صفين (clk = 1 أو حافة صاعدة): المخرج Q ينسخ قيمة المدخل D فوراً (D = 0 ← Q = 0، و D = 1 ← Q = 1)!
        - الخلاصة: D Flip-Flop هو "خزانة من 1 بت" تحفظ البيانات طالما الساعة 0، وتحدثها عند وصول نبضة الساعة 1.
    2. قلاب S-R Flip-Flop ببوابات NAND (أسفل اليسار):
        - انتبهي أن هذا القلاب مبني ببوابات NAND (وليس NOR)، لذا فمداخله نشطة عند الصفر (Active-Low)!
        - عندما نضع S = 0 (مع R = 1): يتم ضبط الخرج ليصبح Q = 1 (Set).
        - عندما نضع R = 0 (مع S = 1): يتم مسح الخرج ليصبح Q = 0 (Reset).
        - عندما نعيدهما إلى S = 1, R = 1: يتجمد القلاب ويحفظ آخر حالة كان عليها!
        - عندما نضع S = 0, R = 0 معاً: يحدث تعارض (يطلب ضبطاً ومسحاً في آن واحد!) فيعطي خرجاً غير منطقي (Q = 1 و Q' = 1 معاً!).
    3. جدول J-K و S-R (على اليمين - Excitation Table):
        - يُستخدم في تصميم العدادات (Counters مثل Timer0)؛ حيث يخبر المهندس: "إذا كانت الحالة الحالية للبت هي Qn وأردتها أن تصبح Qn+1، فماذا يجب أن أضع على مداخل القلاب؟"
        - مثلاً: لكي ينتقل البت من 0 إلى 1 (الصف الثاني من الأسفل)، نحتاج J = 1, K = X (أو في S-R: S = 1, R = 0).

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (كيف يولد "الزمن والذاكرة" من بوابات منطقية صماء؟):

في مساقات التصميم الرقمي في MIT (6.004)، يسلطون الضوء على الرسم أسفل اليسار (Basic flip-flop circuit with NAND gates):

- البوابة المنطقية العادية (AND, OR, NOT) لا تملك ذاكرة؛ بمجرد اختفاء المدخل يختفي المخرج.
    - السحر الهندسي: عندما أخذ المهندسون سلك مخرج البوابة الأولى (Q) وأعادوه كمدخل للبوابة الثانية (Cross-Coupled Feedback)، ولدت الذاكرة (1-bit Memory)! فكل بايت واحد من ذاكرة الـ RAM في شريحة PIC 16F84A هو عبارة عن 8 من هذه الدوائر مرصوصة بجانب بعضها!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك استخدام قلاب S-R لإزالة ارتداد الأزرار الميكانيكية (Hardware Switch Debouncing):

في مختبرات MIT، عندما يضغط الإنسان على زر ميكانيكي (Push Button)، فإن القطعة المعدنية داخل الزر ترتد وتهتز لعدة أجزاء من الثانية فتولد عشرات النبضات الكاذبة (0-1-0-1)! لحل هذه المشكلة في الأنظمة الحرجة، يُوصل زر من نوع SPDT بمدخلي S و R لهذا القلاب (NAND S-R Latch)؛ فأول لمسة تضبط القلاب على 1، والاهتزازات اللاحقة تضع S=1, R=1 (حالة الحفظ!) فلا تتأثر الإشارة إطلاقاً!

2. تريك الأمن السيبراني (Metastability & Side-Channel Power Leakage - Oxford & Harvard):
    - ظاهرة عدم الاستقرار (Metastability): في قلاب D Flip-Flop، إذا تغيرت قيمة المدخل D في نفس النانوثانية التي ترتفع فيها نبضة الساعة (clk)، يدخل القلاب في حالة تذبذب فيزيائي غير مستقرة بين 0 و 1 لفترة وجيزة! ويستغل مهاجمو الهاردوير هذه الظاهرة عبر تشويه الساعة (Clock Glitching) لإجبار مسجلات المعالج على قراءة قيم خاطئة!
        - تسريب الطاقة (Power Analysis): في قلابات CMOS، عندما ينتقل القلاب من 0 إلى 1 أو من 1 إلى 0، فإنه يسحب تياراً كهربائياً لحظياً أعلى بكثير مما لو بقي ثابتاً (Q دون تغيير). ومن خلال قياس هذا التغير الدقيق في التيار، يمكن استنتاج البيانات التي تُكتب داخل مسجلات التشفير!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: Using the truth table for the D Flip-Flop on Page 4, explain its behavior when clk = 0 versus when clk = 1.

(باستخدام جدول الحقيقة لقلاب D Flip-Flop في الصفحة 4، اشرح سلوكه عندما يكون clk = 0 مقارنة بسلوكه عندما يكون clk = 1.)

- Answer:
    - When clk = 0, the flip-flop is in its hold (memory) state: regardless of whether input D is 0 or 1, output Q retains its previous stored value.
        - When clk = 1 (active clock), the flip-flop is transparent/triggered: output Q copies the value of input D (Q = 0 if D = 0, and Q = 1 if D = 1), and $\overline{\text{Q}}$ takes the inverse value.

(الحل: عندما يكون clk = 0، يكون القلاب في حالة الحفظ (الذاكرة): بغض النظر عما إذا كان المدخل D يساوي 0 أو 1، يحتفظ المخرج Q بقيمته المخزنة السابقة. وعندما يكون clk = 1 (الساعة نشطة)، ينسخ المخرج Q قيمة المدخل D (Q = 0 إذا كان D = 0، و Q = 1 إذا كان D = 1)، ويأخذ $\overline{\text{Q}}$ القيمة المعكوسة.)

- Q2: In the active-low NAND-based S-R Flip-Flop shown on Page 4, what input condition preserves the stored bit, and what input condition causes an invalid output state?

(في قلاب S-R المبني ببوابات NAND والنشط عند الصفر الموضح في الصفحة 4، ما هي حالة المدخلات التي تحفظ البت المخزن، وما هي حالة المدخلات التي تسبب حالة خرج غير صالحة؟)

- Answer:
    - Preserving (Hold) State: Setting S = 1 and R = 1 preserves the previously stored value of Q and Q'.
        - Invalid State: Setting S = 0 and R = 0 simultaneously tries to both Set and Reset the latch, forcing both Q and Q' to become 1 (violating their complementary relationship).

(الحل: حالة الحفظ: ضبط S = 1 و R = 1 يحافظ على القيمة المخزنة مسبقاً لـ Q و Q'. الحالة غير الصالحة: ضبط S = 0 و R = 0 في وقت واحد يحاول ضبط القلاب ومسحه معاً، مما يجبر كلاً من Q و Q' على أن يصبحا 1 (مما ينتهك العلاقة المتكاملة بينهما).)

---

## 📄 الفصل الثالث - الصفحة الخامسة (Page 5)

### 1. نص السلايد الأصلي:

Parallel Input/Output

Here a pulse on the Port Select line transfers data on the external pin at that instant to the data bus.

(مخطط منطقي لبناء منفذ إدخال متوازٍ من بتّين باستخدام بوابات عازلة ثلاثية الحالة Tri-State Buffers):

- المدخلات من الخارج: External Pin (رجلان خارجيتان متصلتان بمدخل البوابتين المثلثتين).
- المخرجات نحو المعالج: Two lines of Data Bus (خطان من ناقل البيانات الداخلي).
- إشارات التحكم:
    - Read/Write (مع خط علوي فوق Write: يكون 1 عند القراءة).
    - Port Select (يكون 1 عند اختيار عنوان هذا المنفذ).
    - تدخل الإشارتان مباشرة إلى بوابة AND (بدون بوابة عاكسة NOT هذه المرة!) لتتحكم في خط تفعيل البوابتين المثلثتين (Tri-state Buffers).
- (المربع البرتقالي): buffer transfers logic value on external pin onto data bus line, when memory location is selected, AND Read is active

(نقاط إضافية مهمة من ملف د. محمد مطر ود. مروان راضي في صفحتهم الرابعة):

- Here, we will discuss how to read from an external pin.
- Suppose that we have a data from the external pins and we want to get it into our data bus and then to the CPU, How to do that?
    - A Tri-state buffer gate connected between an external pin and a line of the data bus.
    - When the buffer is enabled, again by a logical combination of Port Select line and Read/Write control, the logic value of the external pin is briefly connected to the data bus line, and can be read by the CPU.
- Note that in this design the external data is not latched by the port, it must be held at a stable value by the external source.

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Tri-state Buffer | تراي ستيت بافر | بوابة عازلة ثلاثية الحالة (بوابة تمرر الإشارة عندما تكون مفعّلة، وتفصل السلك تماماً كالمفتاح المفتوح عندما تكون معطلة) |
| High Impedance (High-Z) | هاي إمبيدانس | ممانعة عالية جداً (الحالة الثالثة للبوابة؛ حيث تصبح معزولة كهربائياً ولا تؤثر على ناقل البيانات) |
| Briefly Connected | بريفلي كونيكتيد | متصل لفترة وجيزة (تُوصل الرجل بالناقل لجزء من المايكروثانية فقط أثناء قراءة المعالج) |
| Not Latched | نوت لاتشد | غير مثبتة (المنفذ لا يخزن إشارة الدخل؛ لذا يجب أن يبقيها المصدر الخارجي ثابتة لحظة القراءة) |

### 3. شرح الدكتور + التأسيس المفقود:

- شرح الدكتور (من ملخص د. مطر ود. راضي):
    - في الصفحة 3 رأينا كيف نُخرج البيانات (Output) باستخدام قلاب D Flip-Flop. أما هنا، فنريد قراءة (Input) حالة زر أو حساس متصل بالرجل الخارجية (External Pin) وإدخالها إلى Data Bus ليراها المعالج (CPU).
    - لماذا نستخدم Tri-state Buffer (المثلث ذي خط التحكم الجانبي) بدلاً من توصيل الرجل الخارجية بناقل البيانات مباشرة؟
        - لأن Data Bus هو طريق مشترك يستخدمه المعالج والـ RAM وباقي المنافذ طوال الوقت! لو وصلتِ الزر الخارجي بالـ Data Bus مباشرة، فسيفرض الزر جهده (0V أو 5V) على الناقل طوال الوقت ويخرب جميع بيانات المعالج الأخرى (Bus Contention)!
        - الحل العبقرى (Tri-state Buffer): هذه البوابة لها 3 حالات (ومن هنا جاء اسمها Tri-state):
            1. Logic 0 (عندما تكون مفعّلة والمدخل الخارجي 0).
            2. Logic 1 (عندما تكون مفعّلة والمدخل الخارجي 1).
            3. High Impedance (High-Z - الحالة العازلة): عندما تكون غير مفعّلة (Enable = 0)، تعمل البوابة كـ مفتاح كهربائي مفتوح تماماً؛ فتفصل الرجل الخارجية عن Data Bus وكأنها غير موجودة!
    - متى تفتح البوابة وتمرر القراءة؟
        - عندما يكون Port Select = 1 (اختار البرنامج عنوان المنفذ، مثل MOVF PORTB, W) AND يكون Read/Write = 1 (عملية قراءة Read). عندها تخرج بوابة AND القيمة 1 فتفتح البوابة العازلة للحظة وجيزة وتنقل قيمة الرجل الخارجية إلى Data Bus!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (كيف يصبح الطرف الواحد Bidirectional - مدخلاً ومخرجاً معاً؟):

في مساقات التصميم الرقمي في MIT (6.004)، يدمجون رسمتي الصفحة 3 والصفحة 5 معاً على نفس الرجل الخارجية (External Pin)!

- بوضع قلاب D Flip-Flop (للإخراج) + بوابة Tri-state Buffer (للإدخال) + قلاب ثانٍ يُسمى TRIS Latch (الذي يفعّل أو يعطل الإخراج) على نفس الرجل، نحصل على رجل ثنائية الاتجاه (Bidirectional GPIO Pin)!
    - فإذا كتبتِ 1 في TRIS، يتم تعطيل قلاب الإخراج (يدخل في حالة High-Z) وتعمل الرجل كمدخل فقط عبر بوابة الإدخال! وإذا كتبتِ 0 في TRIS، يتم تفعيل قلاب الإخراج وتعمل الرجل كمخرج!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك المقارنة بين دائرة الإخراج (صفحة 3) ودائرة الإدخال (صفحة 5) (مهم جداً للامتحان):
        - في الإخراج (صفحة 3): نستخدم D Flip-Flop + توجد بوابة عاكسة (NOT) على خط Read/Write (لأن الكتابة نشطة عند الصفر 0) + البيانات مُثبتة (Latched).
        - في الإدخال (صفحة 5): نستخدم Tri-state Buffer + لا توجد بوابة عاكسة على خط Read/Write (لأن القراءة نشطة عند الواحد 1) + البيانات غير مثبتة (Not Latched)!
    2. تريك "النبضة السريعة التي تضيع" (Missed Fast Pulses):

بما أن دائرة الإدخال هنا غير مثبتة (Not Latched)، فإذا أرسل حساس خارجي نبضة سريعة جداً (أقصر من زمن وصول المعالج لأمر قراءة المنفذ)، فستختفي النبضة قبل أن يقرأها المعالج! لذلك في الأنظمة المدمجة، نستخدم رجل المقاطعة الخارجية (RB0/INT) لالتقاط النبضات الخاطفة السريعة!

3. تريك الأمن السيبراني (Bus Contention كأداة تخريب فيزيائي - Oxford & Harvard):

في مختبرات أمن الهاردوير، يُسمى تفعيل بوابتين Tri-state Buffers في نفس اللحظة بقيمتين متعاكستين (1 و 0) على نفس خط Data Bus بظاهرة Bus Contention (تصادم النواقل). يؤدي هذا التصادم إلى حدوث قصر كهربائي مباشر (Short Circuit) بين VDD و GND داخل السيليكون، مما يسبب ارتفاعاً حاداً في الحرارة قد يتلف الشريحة فيزيائياً!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: What is a Tri-state Buffer, and why is it essential when connecting external input pins to a shared internal Data Bus?

(ما هي "البوابة العازلة ثلاثية الحالة (Tri-state Buffer)"، ولماذا تُعد ضرورية عند توصيل أرجل الإدخال الخارجية بناقل بيانات داخلي مشترك Data Bus؟)

- Answer: A Tri-state Buffer is a logic gate that has three output states: Logic 0, Logic 1, and a High-Impedance (High-Z) state in which its output is electrically disconnected. It is essential because it isolates the external input pins from the shared Data Bus at all times except during the exact instant the CPU executes a read instruction for that port, preventing external signals from corrupting other data traveling on the bus.

(الحل: البوابة العازلة ثلاثية الحالة هي بوابة منطقية لها ثلاث حالات خرج: منطق 0، ومنطق 1، وحالة الممانعة العالية (High-Z) التي يكون فيها مخرجها مفصولاً كهربائياً. وهي ضرورية لأنها تعزل أرجل الإدخال الخارجية عن ناقل البيانات المشترك في جميع الأوقات باستثناء اللحظة الدقيقة التي ينفذ فيها المعالج تعليمة قراءة لذلك المنفذ، مما يمنع الإشارات الخارجية من إفساد البيانات الأخرى التي تنتقل على الناقل.)

- Q2: Compare the parallel output port circuit (Page 3) and the parallel input port circuit (Page 5) in terms of the core logic component used, the Read/$\overline{\text{Write}}$ condition, and whether the data is latched.

(قارن بين دائرة منفذ الإخراج المتوازي (صفحة 3) ودائرة منفذ الإدخال المتوازي (صفحة 5) من حيث المكون المنطقي الأساسي المستخدم، وحالة خط Read/$\overline{\text{Write}}$، وما إذا كانت البيانات مثبتة Latched أم لا.)

- Answer:
    - Core Component: Output uses D Flip-Flops; Input uses Tri-state Buffers.
        - Read/$\overline{\text{Write}}$ Condition: Output requires Read/$\overline{\text{Write}}$ = 0 (inverted via a NOT gate); Input requires Read/$\overline{\text{Write}}$ = 1 (directly connected to the AND gate).
        - Latching Behavior: Output data is latched (held steady on the pin after writing); Input data is not latched (must be held stable by the external source while being read).

(الحل: المكون الأساسي: يستخدم الإخراج قلابات D Flip-Flops، بينما يستخدم الإدخال بوابات عازلة ثلاثية الحالة Tri-state Buffers. شرط القراءة/الكتابة: يتطلب الإخراج 0 (يُعكس عبر بوابة NOT)، بينما يتطلب الإدخال 1 (يوصل مباشرة ببوابة AND). التثبيت: بيانات الإخراج مثبتة (تبقى ثابتة على الرجل بعد الكتابة)، بينما بيانات الإدخال غير مثبتة (يجب أن يبقيها المصدر الخارجي ثابتة أثناء القراءة).)

---

## 📄 الفصل الثالث - الصفحة السادسة (Page 6)

### 1. نص السلايد الأصلي:

Modelling a Logic Gate Output

To connect the port bit output, we need an understanding of how its internal circuit behaves electrically. We can model it as shown.

(مخططان يوضحان النموذج الكهربائي المكافئ لمخرج البوابة المنطقية / رجل الإخراج في المتحكم):

- a) Generalised Model (النموذج العام):
    - مفتاح داخلي ثنائي الوضعية يبدّل بين مسارين عند المخرج $V_{L}$:
        - الوضعية العلوية (Logic 1): مصدر جهد عالٍ $V_{LH}$ موصول على التوالي مع مقاومة خرج داخلية $R_{S(high)}$. (switch is in this position when output is at Logic 1).
        - الوضعية السفلية (Logic 0): مصدر جهد منخفض $V_{LL}$ موصول على التوالي مع مقاومة خرج داخلية $R_{S(low)}$. (switch is in this position output is at Logic 0).
- b) Model of CMOS Logic Gate Output (نموذج مخرج بوابة CMOS — المستخدم في PIC):
    - الوضعية العلوية (Logic 1): جهد المنطق 1 الداخلي هو جهد التغذية الكامل $V_{S}$ (internal Logic 1 voltage is the supply voltage) مع مقاومة $R_{S(high)}$.
    - الوضعية السفلية (Logic 0): جهد المنطق 0 الداخلي هو الأرضي تماماً 0V (internal Logic 0 voltage is ground) مع مقاومة $R_{S(low)}$.

(نقاط إضافية مهمة من ملف د. محمد مطر ود. مروان راضي في صفحتهم الخامسة):

- Logic gates are designed to interface easily with each other, and if we connect logic gates from just one family together then we usually don't need to worry about the electrical details of what is going on.
- If, however, we are connecting logic devices (in this case microcontroller port bits) to non-logic elements (like LEDs or switches) then we do need to understand the electrical characteristics of the logic.
- If the output is at Logic high (or '1'), then the internal switch is in the upper position. It is in the lower position for Logic 0.
- In either case, the output is modelled as a voltage source in series with a resistor (in circuit theory this is called a 'Thevenin equivalent' circuit).
- $V_{LH}$ is the logic high output voltage, with an output resistance of $R_{S(high)}$. $V_{LL}$ is the logic low output voltage, with an output resistance of $R_{S(low)}$.

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Modelling | موديلينغ | النمذجة (تمثيل الدائرة الإلكترونية المعقدة بنموذج مبسط من مقاومات ومصادر جهد لتسهيل الحسابات) |
| CMOS (Complementary MOS) | سي موس | تقنية أشباه الموصلات المتكاملة منخفضة الطاقة (التقنية المصنوعة منها شرائح PIC الحديثة) |
| Thevenin Equivalent Circuit | ثيفينين إيكويفالنت سيركيت | دائرة ثيفينين المكافئة (تمثيل أي مصدر طاقة بمصدر جهد مثالي موصول على التوالي مع مقاومة داخلية) |
| Output Resistance ($R_{S(high)}$ / $R_{S(low)}$) | أوتبوت ريزيستانس | مقاومة الخرج الداخلية (المقاومة الفيزيائية للترانزستورات الداخلية عند إخراج 1 أو 0) |
| Non-logic Elements | نون لوجيك إليمنتس | عناصر غير منطقية (أحمال مادية مثل لمبات LED، المحركات، أو المفاتيح الميكانيكية) |

### 3. شرح الدكتور + التأسيس المفقود:

- شرح الدكتور (من ملخص د. مطر ود. راضي):
    - إذا وصلتِ بوابة رقمية ببوابة رقمية أخرى من نفس العائلة، فلن تقلقي بشأن التيار والجهد لأنها مصممة لتتوافق تلقائياً.
    - لكن عندما نصل رجل المايكروكنترولر بحمل مادي حقيقي مثل لمبة LED (كما سنفعل في الصفحة 9)، يجب أن نفهم كيف تتصرف الرجل كهربائياً من الداخل!
    - كيف نمثل رجل الإخراج كهربائياً؟ نمثلها كمفتاح داخلي يبدل بين حالتين:
        1. عند إخراج منطق 1 (Logic 1): يتصل المخرج بمصدر التغذية $V_{S}$ (5V في PIC 16F84A) عبر مقاومة داخلية اسمها $R_{S(high)}$ (مقاومة الترانزستور العلوي PMOS).
        2. عند إخراج منطق 0 (Logic 0): يتصل المخرج بالأرضي (0V) عبر مقاومة داخلية اسمها $R_{S(low)}$ (مقاومة الترانزستور السفلي NMOS).
- تأسيس مفقود (لماذا توجد مقاومة داخلية $R_{S}$ أصلاً، ولماذا تهبط قيمة الجهد الخارجي عند سحب تيار؟):
    - في عالم السيليكون، المفتاح الداخلي ليس سلكاً مثالياً صفر المقاومة؛ بل هو ترانزستور MOSFET له مقاومة صغيرة أثناء التوصيل (تُسمى $R_{DS(on)}$).
    - بسبب هذه المقاومة الداخلية، إذا سحبتِ تياراً كبيراً I من الرجل، يحدث هبوط في الجهد الداخلي ($I \times R_S$)؛ فبدلاً من أن يخرج من الرجل 5.0V كاملة، سيخرج مثلاً 4.2V!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (لماذا تختلف مقاومة $R_{S(high)}$ عن $R_{S(low)}$ في تقنية CMOS؟):

في مساقات الإلكترونيات في MIT (6.002)، يفسرون الفارق الفيزيائي الدقيق الذي سنراه بالأرقام في الصفحة 9:

- في PIC 16F84A (عند 5V)، تبلغ المقاومة الداخلية عند إخراج 1 ($R_{S(high)}$) حوالي 130 Ω، بينما تبلغ عند إخراج 0 ($R_{S(low)}$) حوالي 36 Ω فقط (أقل من الثلث!)!
    - السبب الفيزيائي في السيليكون: الترانزستور العلوي (PMOS المسؤول عن إخراج 1) يعتمد على حركة "الفجوات" (Holes) في السيليكون، وهي أبطأ بحوالي 3 مرات من حركة "الإلكترونات" (Electrons) في الترانزستور السفلي (NMOS المسؤول عن إخراج 0)!
    - النتيجة الهندسية الذهبية: رجل المايكروكنترولر أقوى بكثير في امتصاص التيار (Sinking Current عند إخراج 0) منها في ضخ التيار (Sourcing Current عند إخراج 1)!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك الفارق بين النموذج العام (a) ونموذج CMOS (b) في السلايد:

انظري للفرق بين الرسمين في الصفحة 6:

- في النموذج العام (a) (الذي يشمل تقنيات قديمة مثل TTL)، جهد المنطق 1 الداخلي ($V_{LH}$) يكون أقل من جهد التغذية الكامل (مثلاً 3.6V بدلاً من 5V)، وجهد المنطق 0 ($V_{LL}$) يكون أعلى من الصفر قليلاً (0.2V).
    - أما في نموذج CMOS (b) (المستخدم في جميع متحكمات PIC الحديثة)، فإن الجهد الداخلي عند عدم وجود حمل يساوي جهد التغذية الكامل $V_{S}$ (5V) عند منطق 1، ويساوي الأرضي تماماً (0V) عند منطق 0 (وتُسمى هذه الميزة Rail-to-Rail Output)!
    2. تريك الأمن السيبراني (Electromagnetic & Power Signature of CMOS Switching - Oxford & Harvard):

في لحظة انتقال المفتاح الداخلي من وضعية Logic 0 إلى Logic 1 أو العكس، يمر المفتاح بجزء من النانوثانية يكون فيه المساران العلوي والسفلي موصلين معاً جزئياً، مما يسبب نبضة تيار قصيرة (Shoot-through Current) تشع موجة كهرومغناطيسية يمكن لمهاجمي القنوات الجانبية (EM Side-Channel Attackers) التقاطها عن بُعد لمعرفة متى تغيرت حالة الأرجل!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: Why is it necessary to model the internal electrical behavior of a microcontroller output pin when connecting it to non-logic devices like LEDs, whereas it is usually unnecessary when connecting logic gates of the same family?

(لماذا من الضروري نمذجة السلوك الكهربائي الداخلي لرجل إخراج المتحكم الدقيق عند توصيلها بأجهزة غير منطقية مثل لمبات LED، بينما لا يكون ذلك ضرورياً عادةً عند توصيل بوابات منطقية من نفس العائلة؟)

- Answer: Logic gates from the same family are pre-engineered to have compatible voltage thresholds and negligible input current draw (~1 µA). In contrast, non-logic elements like LEDs or motors draw significant electrical current, which causes voltage drops across the microcontroller pin's internal output resistance ($R_{S(high)}$ or $R_{S(low)}$) and requires external current-limiting resistors to prevent damaging the chip or the load.

(الحل: البوابات المنطقية من نفس العائلة مصممة مسبقاً لتكون ذات عتبات جهد متوافقة وسحب تيار ضئيل جداً (~1 µA). في المقابل، تسحب العناصر غير المنطقية مثل لمبات LED أو المحركات تياراً كهربائياً كبيراً، مما يسبب هبوطاً في الجهد عبر مقاومة الخرج الداخلية لرجل المتحكم ($R_{S(high)}$ أو $R_{S(low)}$) ويتطلب مقاومات خارجية لتحديد التيار لمنع تلف الشريحة أو الحمل.)

- Q2: Compare the Generalised Logic Gate Output Model (a) and the CMOS Logic Gate Output Model (b) shown on Page 6.

(قارن بين نموذج مخرج البوابة المنطقية العام (a) ونموذج مخرج بوابة CMOS (b) الموضحين في الصفحة 6.)

- Answer: Both models represent the output using a Thevenin equivalent circuit (an ideal voltage source in series with an output resistance $R_{S(high)}$ for Logic 1 or $R_{S(low)}$ for Logic 0). However, in the Generalised Model (a), the internal voltages are arbitrary levels $V_{LH}$ and $V_{LL}$, whereas in the CMOS Model (b) (used in PIC microcontrollers), the internal Logic 1 voltage equals the full supply voltage ($V_{S}$) and the internal Logic 0 voltage equals ground (0V).

(الحل: يمثل كلا النموذجين المخرج باستخدام دائرة ثيفينين المكافئة (مصدر جهد مثالي على التوالي مع مقاومة خرج $R_{S(high)}$ للمنطق 1 أو $R_{S(low)}$ للمنطق 0). ومع ذلك، في النموذج العام (a) تكون الجهود الداخلية مستويات عامة $V_{LH}$ و $V_{LL}$، بينما في نموذج CMOS (b) (المستخدم في متحكمات PIC)، يساوي جهد المنطق 1 الداخلي جهد التغذية الكامل ($V_{S}$) ويساوي جهد المنطق 0 الداخلي الأرضي (0V).)

---

## 📄 الفصل الثالث - الصفحة السابعة (Page 7)

### 1. نص السلايد الأصلي:

Simple Digital Interfacing – connecting to switches

(ثلاث دوائر توضح طرق توصيل المفاتيح الميكانيكية برجل إدخال المتحكم الدقيق VI):

- (a) SPDT connection: مفتاح ذو وضعيتين يربط المدخل VI إما بمصدر التغذية $V_{S}$ مباشرة (في الأعلى) أو بالأرضي GND مباشرة (في الأسفل).
- (b) SPST with pull-up resistor: مقاومة R (Pull-up Resistor) موصولة بين $V_{S}$ والمدخل VI، ومفتاح ضغط (SPST) موصول بين VI والأرضي GND.
- (c) SPST with pull-down resistor: مفتاح ضغط (SPST) موصول بين $V_{S}$ والمدخل VI، ومقاومة R (Pull-down Resistor) موصولة بين VI والأرضي GND.
- SPST = Single Pole, Single Throw
- SPDT = Single Pole, Double Throw
- DPST = Double Pole, Single Throw
- DPDT = Double Pole, Double Throw

Connecting switches to logic inputs. (a) SPDT connection. (b) SPST with pull-up resistor. (c) SPST with pull-down resistor

(نقاط إضافية مهمة من ملف د. محمد مطر ود. مروان راضي في صفحتهم السادسة):

- There are several ways to implement a mechanical switch for inputting values to the CPU.
- The idea of connecting an input to our chip is that the input pin should not float (without any clear signal 1 or 0).
- The figure (a) shows a single-pole, double-throw (SPDT) switch, with one terminal connected to ground and the other to the supply.
- A simpler option, using just a single-pole, single-throw (SPST) switch, for example a push-button, is shown in figure (b).
- We can choose the default input signal as in (b) or (c).

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Floating Input | فلوتينغ إنبوت | مدخل عائم / معلق (رجل إدخال غير موصولة لا بالموجب ولا بالأرضي، فتلتقط تشويشاً عشوائياً) |
| Pull-up Resistor | بول أب ريزيستور | مقاومة سحب للأعلى (مقاومة تربط رجل الإدخال بالموجب $V_{S}$ لتثبيت جهدها عند 1 عندما يكون الزر مفتوحاً) |
| Pull-down Resistor | بول داون ريزيستور | مقاومة سحب للأسفل (مقاومة تربط رجل الإدخال بالأرضي GND لتثبيت جهدها عند 0 عندما يكون الزر مفتوحاً) |
| SPST (Single Pole, Single Throw) | سينغل بول، سينغل ثرو | مفتاح أحادي القطب أحادي التحويلة (مفتاح بسيط له طرفان فقط: إما موصول أو مفصول، مثل زر الجرس) |
| SPDT (Single Pole, Double Throw) | سينغل بول، دبل ثرو | مفتاح أحادي القطب ثنائي التحويلة (مفتاح قلاب له 3 أطراف يبدل التوصيل بين مسارين) |
| DPST / DPDT | دبل بول، سينغل/دبل ثرو | مفتاح ثنائي القطب (يتحكم في دائرتين منفصلتين معاً بنفس الضغطة) |

### 3. شرح الدكتور + التأسيس المفقود:

- شرح الدكتور (من ملخص د. مطر ود. راضي):
    - القاعدة الذهبية في توصيل المدخلات: ممنوع ترك رجل الإدخال "عائمة" (Floating)!
    - لماذا؟ لو وصلتِ زر ضغط (SPST) بين الموجب $V_{S}$ ورجل المايكروكنترولر فقط دون مقاومة: عندما تضغطين الزر يقرأ المعالج 1 (5V)؛ ولكن عندما ترفعين إصبعك ويُفتح الزر، تصبح الرجل متصلة بسلك مقطوع في الهواء! السلك المقطوع يعمل كهوائي راديو يلتقط التشويش الكهرومغناطيسي من الجو ومن يدك، فيقرأ المعالج قيماً عشوائية (1-0-1-0)!
    - كيف نحل المشكلة؟ لدينا 3 طرق موضحة في السلايد:
        1. الطريقة (a) - مفتاح SPDT: يربط الرجل إما بالموجب مباشرة أو بالأرضي مباشرة؛ فلا تكون عائمة أبداً. (عيبه: أغلى ثمناً، وأغلب أزرار الضغط Push Buttons في لوحات المفاتيح هي من نوع SPST البسيط).
        2. الطريقة (b) - مفتاح SPST مع مقاومة سحب للأعلى (Pull-up Resistor - الأكثر شيوعاً):
            - عندما يكون الزر مفتوحاً (غير مضغوط): تسحب المقاومة R (عادةً 10 kΩ) جهد الرجل إلى $V_{S}$ (5V)، فيقرأ المعالج 1 كحالة افتراضية.
            - عندما يُضغط الزر: تتصل الرجل مباشرة بالأرضي (0V)، فيقرأ المعالج 0! (لذلك يُسمى هذا التوصيل Active-Low Input).
        3. الطريقة (c) - مفتاح SPST مع مقاومة سحب للأسفل (Pull-down Resistor):
            - عندما يكون الزر مفتوحاً: تسحب المقاومة R جهد الرجل إلى الأرضي (0V)، فيقرأ المعالج 0 كحالة افتراضية.
            - عندما يُضغط الزر: تتصل الرجل بالموجب $V_{S}$ (5V)، فيقرأ المعالج 1! (يُسمى Active-High Input).

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (لماذا نختار قيمة المقاومة R = 10 kΩ بالضبط؟ - المقايضة الهندسية):

في مساقات الإلكترونيات في MIT (6.002) و Stanford (CS107E)، يشرحون كيفية حساب قيمة مقاومة السحب R:

- ماذا يحدث لو كانت R صغيرة جداً (مثلاً 10 Ω)؟ عندما يضغط المستخدم الزر في الدائرة (b)، تتصل المقاومة مباشرة بين 5V و GND؛ فتسحب تياراً هائلاً (I = 5V / 10Ω = 500 mA)، مما يستنزف البطارية بسرعة ويحرق المقاومة!
    - ماذا يحدث لو كانت R كبيرة جداً (مثلاً 10 MΩ)؟ تصبح مقاومة السحب قريبة من مقاومة تسريب المدخل، فيضعف تأثيرها ولا تستطيع سحب الجهد بقوة ضد التشويش الكهرومغناطيسي!
    - الحل الذهبي (10 kΩ): عند الضغط على الزر، لا يتجاوز التيار المار في المقاومة I = 5V / 10 kΩ = 0.5 mA فقط (توفير هائل للبطارية!)، وفي نفس الوقت تضمن ثباتاً قوياً للجهد عند عدم الضغط!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك المقاومات الداخلية المدمجة في PIC 16F84A (Internal Weak Pull-ups on PORTB):

في متحكم PIC 16F84A، وفّرت شركة Microchip مقاومات سحب للأعلى مدمجة داخل السيليكون على جميع أرجل PORTB (RB0 إلى RB7)! ويمكن تفعيلها برمجياً بتصفير البت السابع ($\overline{\text{RBPU}} = 0$) في مسجل OPTION_REG، مما يوفر عليكِ شراء وتركيب 8 مقاومات خارجية على اللوحة! (ملاحظة: أرجل PORTA لا تملك مقاومات سحب داخلية، لذا يجب تركيب مقاومة خارجية لها!).

2. تريك ارتداد المفاتيح الميكانيكية (Switch Bounce):

عندما تضغطين على زر SPST في الدائرة (b) أو (c)، فإن الصفائح المعدنية بداخله تصطدم وترتد ميكانيكياً لمدة 5 إلى 20 ملي ثانية (ms) قبل أن تستقر! في هذه المدة القصيرة، يرى المعالج السريع أنكِ ضغطتِ الزر 10 مرات بدلاً من مرة واحدة! لذا يضيف المهندسون تأخيراً برمجياً (Software Debouncing Delay ~ 20ms) أو مكثفاً صغيراً (0.1 µF) على التوازي مع الزر لامتصاص هذا الارتداد.

3. تريك الأمن السيبراني (Floating Pin Exploitation & EMI Injection - Oxford & Harvard):

في مختبرات أمن الهاردوير، يُعد ترك أي رجل إدخال غير مستخدمة في حالة عائمة (Floating) ثغرة أمنية خطيرة:

- أولاً: لأن تذبذب الرجل العائمة بين 0 و 1 عشوائياً يفتح ترانزستورات مدخل CMOS جزئياً فيتسبب في استنزاف سريع للبطارية (Battery Drain Attack).
    - ثانياً: إذا كانت الرجل عائمة ومرتبطة بوظيفة حساسة (مثل زر فتح القفل أو مقاطعة طوارئ)، يمكن للمهاجم تحفيزها عن بُعد عبر موجات كهرومغناطيسية (EMI) أو تقريب مصدر شحنة كهربائية دون لمس الجهاز! لذلك القاعدة الأمنية تقول: "كل رجل غير مستخدمة يجب برمجتها كمخرج (Output) أو ربطها بمقاومة سحب!"

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: Why must a microcontroller input pin never be left "floating" when connected to a mechanical switch?

(لماذا يجب ألا تُترك رجل إدخال المتحكم الدقيق "عائمة (Floating)" أبداً عند توصيلها بمفتاح ميكانيكي؟)

- Answer: A floating input pin is electrically disconnected from both the power supply ($V_{S}$) and ground (0V), causing its high-impedance input to act like an antenna that picks up stray electromagnetic noise. As a result, the microcontroller reads unpredictable, fluctuating logic 1s and 0s instead of a valid, stable state.

(الحل: رجل الإدخال العائمة تكون مفصولة كهربائياً عن كل من مصدر التغذية ($V_{S}$) والأرضي (0V)، مما يجعل مدخلها ذا الممانعة العالية يعمل كهوائي يلتقط الضوضاء الكهرومغناطيسية الشاردة. ونتيجة لذلك، يقرأ المتحكم الدقيق قيماً منطقية عشوائية متقلبة من الآحاد والأصفار بدلاً من حالة صالحة ومستقرة.)

- Q2: Compare the logic levels read by the microcontroller when a push-button (SPST) is OPEN versus PRESSED in: (b) a Pull-up resistor circuit, and (c) a Pull-down resistor circuit.

(قارن بين المستويات المنطقية التي يقرأها المتحكم الدقيق عندما يكون زر الضغط (SPST) مفتوحاً مقابل عندما يكون مضغوطاً في: (b) دائرة مقاومة السحب للأعلى، و (c) دائرة مقاومة السحب للأسفل.)

- Answer:
    - (b) Pull-up Resistor Circuit (Active-Low): When the button is OPEN, the resistor pulls the input pin up to $V_{S}$, so the CPU reads Logic 1. When the button is PRESSED, the pin is shorted directly to ground, so the CPU reads Logic 0.
        - (c) Pull-down Resistor Circuit (Active-High): When the button is OPEN, the resistor pulls the input pin down to ground, so the CPU reads Logic 0. When the button is PRESSED, the pin is connected directly to $V_{S}$, so the CPU reads Logic 1.

(الحل: (b) دائرة مقاومة السحب للأعلى (نشط عند الصفر): عندما يكون الزر مفتوحاً، تسحب المقاومة رجل الإدخال للأعلى نحو $V_{S}$، فيقرأ المعالج منطق 1. وعندما يُضغط الزر، تتصل الرجل مباشرة بالأرضي، فيقرأ المعالج منطق 0. (c) دائرة مقاومة السحب للأسفل (نشط عند الواحد): عندما يكون الزر مفتوحاً، تسحب المقاومة رجل الإدخال للأسفل نحو الأرضي، فيقرأ المعالج منطق 0. وعندما يُضغط الزر، تتصل الرجل مباشرة بـ $V_{S}$، فيقرأ المعالج منطق 1.)

---

## 📄 الفصل الثالث - الصفحة الثامنة (Page 8)

### 1. نص السلايد الأصلي:

Light Emitting Diodes (leds)

(ثلاث صور في الأعلى توضح أشكال الـ LEDs: لمبة LED حمراء مفردة، شريط لمبات LED متوازي LED Bar Graph، وشاشة الأرقام السباعية 7-Segment Display)

(منحنيان بيانيان في الأسفل يوضحان العلاقة بين التيار الأمامي Forward Current (mA) والجهد الأمامي Forward Voltage (V) للونين Red و Yellow):

- Red LED Curve: يبدأ التيار بالارتفاع عند جهد 1.7V تقريباً، وعند تيار 20mA يكون الجهد الأمامي حوالي 1.9V–2.0V.
- Yellow LED Curve: يبدأ التيار بالارتفاع عند جهد 1.8V تقريباً، وعند تيار 20mA يكون الجهد الأمامي حوالي 2.1V.

(نقاط إضافية مهمة من ملف د. محمد مطر ود. مروان راضي في صفحتهم السابعة):

- In certain semiconductor materials light is emitted as current flows across a forward-biased p-n junction.
- LEDs made of gallium arsenide (GaAs) emit light in the infrared, and if phosphorus is added in increasing proportions, the light moves to visible red and ultimately to green.
- LEDs are commonly used in microcontroller applications to indicate the output signal.
- LEDs have a forward voltage drop a bit higher (1.7 - 2.3 V) than the normal silicon diodes (0.7 V).
- The voltage for yellow LED is higher than the red one as can be seen from the figure.

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Light Emitting Diode (LED) | لايت إيميتينغ دايود | الثنائي الباعث للضوء (قطعة إلكترونية تضيء عند مرور تيار كهربائي فيها بالاتجاه الأمامي) |
| Forward-Biased p-n Junction | فوروارد باياسد بي-إن جانكشن | وصلة ثنائية منحازة أمامياً (توصيل الطرف الموجب Anode بالموجب والسالب Cathode بالسالب) |
| Gallium Arsenide (GaAs) | غاليوم آرسينايد | زرنيخيد الغاليوم (مادة شبه موصلة تُستخدم في تصنيع الـ LEDs وتُصدر أشعة تحت حمراء) |
| Forward Voltage Drop ($V_{D}$ / $V_{F}$) | فوروارد فولتج دروب | هبوط الجهد الأمامي (الجهد الذي يستهلكه الـ LED لكي يضيء، ويتراوح بين 1.7V و 2.3V) |
| 7-Segment Display | سيفين سيغمينت ديسبلاي | شاشة العرض ذات المقاطع السبعة (7 لمبات LED مرتبة على شكل رقم 8 لعرض الأرقام من 0 إلى 9) |

### 3. شرح الدكتور + التأسيس المفقود:

- شرح الدكتور (من ملخص د. مطر ود. راضي):
    - كيف يعمل الـ LED فيزيائياً؟ هو عبارة عن وصلة ثنائية (p-n junction) مصنوعة من مواد شبه موصلة خاصة (مثل زرنيخيد الغاليوم GaAs). عندما يمر التيار الكهربائي بالاتجاه الأمامي (Forward-Biased)، تتحرر طاقة على شكل فوتونات ضوئية!
    - سر اختلاف الألوان: مادة GaAs النقية تصدر ضوءاً غير مرئي (الأشعة تحت الحمراء Infrared - المستخدمة في ريموت التلفزيون!). وكلما أضفنا إليها عنصر الفسفور (Phosphorus) بنسب متزايدة، يتغير الطول الموجي للضوء ليصبح أحمر مرئي (Red)، ثم أصفر (Yellow)، وصولاً إلى الأخضر (Green)!
    - الفرق الكهربائي المهم جداً للحسابات:
        - الديود السيليكوني العادي (الذي يمرر الكهرباء ولا يضيء) يستهلك جهداً مقداره 0.7V.
        - أما الـ LED فيستهلك جهداً أعلى يتراوح بين 1.7V و 2.3V حسب لونه (فالأحمر يستهلك حوالي 1.8V–2.0V، والأصفر والأخضر أعلى منه بقليل حوالي 2.1V–2.2V كما يظهر في المنحنيين!).
- تأسيس مفقود (كيف تميزين الطرف الموجب من السالب في الـ LED العملي؟):
    - الـ LED يعمل في اتجاه واحد فقط! إذا عكستِ أطرافه لن يضيء. نميز أطرافه في المختبر بعلامتين:
        1. الساق الطويلة هي الموجب (Anode +)، والساق القصيرة هي السالب (Cathode -).
        2. الحافة البلاستيكية المسطحة (Flat Edge) على قاعدة الـ LED تشير دائماً إلى الطرف السالب (Cathode -).

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (لماذا يحترق الـ LED فوراً إذا وصلته بالبطارية بدون مقاومة؟ - المنحنى الأُسّي):

في مساقات الإلكترونيات في MIT (6.002)، يوجهون الطلاب للنظر إلى شدة انحدار المنحنى البياني في الصفحة 8:

- انظري إلى محور الجهد الأفقي للـ LED الأحمر: عند جهد 1.8V يكون التيار 5mA (إضاءة خافتة). إذا زاد الجهد بمقدار ضئيل جداً (0.3V فقط ليصبح 2.1V)، يقفز التيار عمودياً إلى 50mA!
    - وبما أن أقصى تيار يتحمله الـ LED العادي هو 20mA، وأقصى تيار تتحمله رجل PIC 16F84A هو 25mA، فإن توصيل الـ LED مباشرة بجهد 5V سيؤدي لتدفق تيار هائل يحرق الـ LED وقد يتلف رجل المعالج خلال أجزاء من الثانية!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك الفيزياء الكمية خلف ارتفاع الجهد من الأحمر إلى الأزرق (E = h ⋅ f):

لماذا جهد الـ LED الأصفر أعلى من الأحمر، وجهد الأزرق والأبيض أعلى منهما جميعاً (~3.2V)؟

- من معادلة بلانك في الفيزياء ($E = \frac{h \cdot c}{\lambda}$): الضوء الأحمر له طول موجي طويل وطاقة فوتون منخفضة (يحتاج ~1.8V لدفع الإلكترونات عبر فجوة الطاقة)، بينما الأصفر والأخضر والأزرق لها أطوال موجية أقصر وطاقة أعلى، لذا تتطلب جهداً كهربائياً أكبر (2.1V إلى 3.3V) لإصدار الضوء!
    2. تريك الصور الثلاث في أعلى السلايد (كيف تتحكم في 7-Segment Display؟):

انظري إلى الصورة الثالثة في أعلى السلايد: شاشة الأرقام السباعية (7-Segment Display) هي في الحقيقة 8 لمبات LED مجمعة في قالب واحد (7 مقاطع للرقم + نقطة عشرية DP). نوصلها مباشرة بـ المنفذ المتوازي ذي الـ 8 بتات (PORTB)؛ فبكتابة بايت واحد في PORTB تضيء المقاطع المطلوبة لتشكيل أي رقم من 0 إلى 9!

3. تريك الأمن السيبراني (Optical Data Exfiltration via LEDs - Oxford & Harvard):

في أبحاث الأمن السيبراني المتقدمة (هجمات Air-Gapped Exfiltration)، أثبت الباحثون أن لمبة الـ LED البسيطة الموجودة على لوحة الراوتر أو النظام المدمج تستطيع الوميض بملايين المرات في الثانية (بسرعة لا تراها العين البشرية فتبدو مضاءة بثبات!)؛ ويمكن لبرمجية خبيثة استغلال هذا الـ LED لإرسال مفاتيح التشفير سراً عبر نبضات ضوئية تلتقطها كاميرا هاتف أو حساس ضوئي عن بُعد!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: How is visible light produced in an LED, and how do manufacturers change the emitted color from infrared to red and green?

(كيف يُنتج الضوء المرئي في الثنائي الباعث للضوء (LED)، وكيف يغير المصنعون اللون المنبعث من الأشعة تحت الحمراء إلى الأحمر والأخضر؟)

- Answer: Light (photons) is emitted when electrical current flows across a forward-biased p-n junction made of specialized semiconductor materials. Pure gallium arsenide (GaAs) emits invisible infrared light; by adding phosphorus in increasing proportions to the semiconductor compound, the emitted wavelength shifts into the visible spectrum—from red, to yellow, and ultimately to green.

(الحل: يُنبعث الضوء (الفوتونات) عندما يتدفق التيار الكهربائي عبر وصلة ثنائية منحازة أمامياً مصنوعة من مواد شبه موصلة خاصة. يُصدر زرنيخيد الغاليوم النقي (GaAs) ضوءاً غير مرئي بالأشعة تحت الحمراء؛ وبإضافة الفسفور بنسب متزايدة إلى المركب شبه الموصل، ينتقل الطول الموجي المنبعث إلى الطيف المرئي—من الأحمر، إلى الأصفر، وفي النهاية إلى الأخضر.)

- Q2: Compare the forward voltage drop ($V_{D}$) of a standard silicon diode, a Red LED, and a Yellow LED based on Page 8.

(قارن بين هبوط الجهد الأمامي ($V_{D}$) للديود السيليكوني العادي، والـ LED الأحمر، والـ LED الأصفر بناءً على الصفحة 8.)

- Answer: A standard silicon diode has a forward voltage drop of approximately 0.7V, whereas LEDs have a higher forward voltage drop ranging between 1.7V and 2.3V. Specifically, as shown in the characteristic curves, a Yellow LED (~2.1V at 20mA) requires a slightly higher forward voltage than a Red LED (~1.9V at 20mA).

(الحل: يبلغ هبوط الجهد الأمامي للديود السيليكوني العادي حوالي 0.7V، بينما تمتلك لمبات LED هبوط جهد أمامي أعلى يتراوح بين 1.7V و 2.3V. وتحديداً، كما هو موضح في المنحنيات المميزة، يتطلب الـ LED الأصفر (~2.1V عند 20 ملي أمبير) جهداً أمامياً أعلى قليلاً من الـ LED الأحمر (~1.9V عند 20 ملي أمبير).)

---

## 📄 الفصل الثالث - الصفحة التاسعة (Page 9)

### 1. نص السلايد الأصلي:

Driving LEDs from Logic Gates

(مخططان يوضحان الطريقتين القياسيتين لتشغيل لمبة LED من مخرج بوابة منطقية / رجل متحكم دقيق):

- a) Gate Output Sourcing Current to LED (تصدير / ضخ التيار من البوابة إلى الـ LED):
    - مخرج البوابة (Output (1)) موصول عبر مقاومة R ثم الـ LED (بجهد $V_{D}$) إلى الأرضي GND.
    - (المربع البرتقالي): current flows out of the gate and lights led when output is at logic 1
- b) Gate Output Sinking Current from LED (امتصاص / سحب التيار من الـ LED إلى داخل البوابة):
    - مصدر التغذية $V_{S}$ موصول عبر مقاومة R ثم الـ LED (بجهد $V_{D}$) إلى مخرج البوابة (Output (0)).
    - (المربع البرتقالي): current flows into gate and lights led when output is at logic 0
- (الملاحظة الذهبية في أسفل السلايد):

Data for the 16F84A (when powered from 5V) shows an output resistances of approximately 130 Ω when at logic 1, and 36 Ω when at logic 0.

(نقاط إضافية مهمة من ملف د. محمد مطر ود. مروان راضي في صفحتهم الثامنة):

- In this slide, we are going to discover how we connect the LEDs.
- The way of connecting the LED to the PIC depends on the output port if it sources (high) or sinks (low).
- In both cases, we need to add a current limit resistor to avoid LED damage.
- The current through the LED has to be acceptable (as in the figures last slide) and we can determine this current by changing the value of the resistor.
- If our output is sourcing current, so we need to connect our LED to GND to have a current flow as in figure a.
- In the case of sinking port, the LED has to be connected to a source ($V_{S}$) to have a current flow.

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Driving LEDs | درايفينغ ليدز | قيادة / تشغيل الثنائيات الباعثة للضوء |
| Current Sourcing | كارنت سورسـينغ | تصدير / ضخ التيار (التيار يخرج من رجل المتحكم نحو الـ LED ثم الأرضي؛ ويضيء عند منطق 1) |
| Current Sinking | كارنت سينكينغ | امتصاص / سحب التيار (التيار يأتي من المصدر $V_{S}$ عبر الـ LED ويدخل إلى رجل المتحكم نحو الأرضي؛ ويضيء عند منطق 0) |
| Current Limit Resistor | كارنت ليميت ريزيستور | مقاومة تحديد التيار (مقاومة تُوصل على التوالي لحماية الـ LED ورجل المتحكم من التيار الزائد) |

### 3. شرح الدكتور + التأسيس المفقود:

- شرح الدكتور (من ملخص د. مطر ود. راضي):
    - لتشغيل لمبة LED من رجل PIC 16F84A، لدينا طريقتان صحيحتان تماماً، ويجب في كلتيهما وضع مقاومة تحديد تيار (R) لحماية الـ LED والمعالج:
        1. الطريقة الأولى: Current Sourcing (الشكل a - نشط عند الواحد Active-High):
            - نصل الرجل الخارجية بالمقاومة والطرف الموجب للـ LED، ونصل الطرف السالب للـ LED بالأرضي (GND).
            - عندما يُخرج الكود منطق 1 (5V)، يخرج التيار $I_{D}$ من رجل المعالج ويمر في الـ LED إلى الأرضي فيضيء! وعندما يُخرج 0, ينطفئ.
        2. الطريقة الثانية: Current Sinking (الشكل b - نشط عند الصفر Active-Low):
            - نصل الطرف الموجب للـ LED (عبر المقاومة) بمصدر التغذية الموجب $V_{S}$ (5V)، ونصل الطرف السالب للـ LED برجل المعالج!
            - عندما يُخرج الكود منطق 0 (0V)، يتدفق التيار من البطارية $V_{S}$ عبر الـ LED ويدخل إلى رجل المعالج (تعمل كبوابة للأرضي) فيضيء! وعندما يُخرج 1 (5V), يتساوى الجهد على الطرفين (5V و 5V) فلا يمر تيار وينطفئ الـ LED!
- تأسيس مفقود (كيف نحسب قيمة المقاومة R بدقة في الامتحان والمختبر؟):
    - نستخدم قانون أوم البسيط (مع أخذ المقاومة الداخلية للرجل $R_{S}$ في الاعتبار!):

$$
R_{\text{total}}=R+R_{S}=\frac{V_{S}-V_{D}}{I_{D}}
$$

- مثال عملي بالأرقام من السلايد: لنفرض أن $V_S = 5\text{V}$، وجهد الـ LED الأحمر $V_D = 2\text{V}$، ونريد تياراً آمناً $I_D = 10\text{mA}$ (0.01A):
    - في حالة Sourcing (منطق 1، حيث $R_{S(\text{high})} = 130\,\Omega$):

$$
R+130=\frac{5-2}{0.01}=300\,\Omega \implies R=300-130=170\,\Omega
$$

(نختار أقرب مقاومة قياسية في السوق مثل 180 Ω أو 220 Ω).

- في حالة Sinking (منطق 0، حيث $R_{S(\text{low})} = 36\,\Omega$):

$$
R+36=\frac{5-2}{0.01}=300\,\Omega \implies R=300-36=264\,\Omega
$$

(نختار أقرب مقاومة قياسية مثل 270 Ω).

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (لماذا يفضل المهندسون المحترفون أسلوب Current Sinking (b) على Current Sourcing (a)؟):

في مساقات الإلكترونيات في MIT (6.002) و Stanford (CS107E)، يشيرون مباشرة إلى الرقمين في أسفل السلايد (130 Ω مقابل 36 Ω) ليثبتوا تفوق أسلوب Current Sinking:

1. فقدان طاقة وحرارة أقل داخل الشريحة: في حالة Sinking، المقاومة الداخلية هي 36 Ω فقط (أقل بـ 3.6 مرات من 130 Ω)! من قانون القدرة الحرارية ($P = I^2 \cdot R_S$)، فإن الحرارة المتولدة داخل شريحة السيليكون في حالة Sinking أقل بـ 3.6 مرات من حالة Sourcing!
    2. قدرة قيادة أعلى (Higher Drive Capability): في العديد من شرائح المتحكمات (خاصة عائلة 8051 وبعض عائلات ARM و TTL)، تستطيع الرجل امتصاص تيار أكبر (Sink) مما تستطيع ضخه (Source)!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك الفخ الشهير على الرجل RA4/T0CKI في PIC 16F84A (مهم جداً للامتحانات!):

تذكري من الفصل الثاني (صفحة 3) أن الرجل RA4 هي من نوع Open-Drain (لا تحتوي على ترانزستور علوي لإخراج 5V عند منطق 1!).

- ماذا يحدث لو وصلتِ لمبة LED على RA4 بطريقة Current Sourcing (الشكل a)؟ لن تضيء اللمبة أبداً! لأن RA4 لا تستطيع ضخ تيار للخارج!
    - الحل الوحيد لتشغيل LED على RA4 دون مقاومة إضافية: توصيلها بطريقة Current Sinking (الشكل b) بين $V_{S}$ ورجل RA4؛ فعندما تُخرج RA4 منطق 0، تسحب التيار للأرضي وتضيء اللمبة بقوة!
    2. تريك الأمن السيبراني (Optical & Power Side-Channel Attacks via Current Sinking/Sourcing - Oxford):

في مختبرات أمن الهاردوير، يلاحظ الباحثون أن تيار الـ LED (10mA–20mA) أكبر بعشرات المرات من استهلاك نواة المعالج نفسه (1.8mA كما سنرى في صفحة 16)! فإذا قام المبرمج بربط لمبة LED بحالة داخلية حساسة (أو استخدم أرجل المنفذ أثناء معالجة البيانات)، فإن تغير استهلاك التيار بين Sourcing و Sinking يخلق بصمة واضحة جداً على خط التغذية الرئيسي $V_{S}$ يمكن قراءتها لتحليل سلوك الجهاز!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: Explain the difference between Current Sourcing and Current Sinking when driving an LED from a microcontroller output pin, including which logic state (1 or 0) turns the LED ON in each configuration.

(اشرح الفرق بين "تصدير التيار (Current Sourcing)" و"امتصاص التيار (Current Sinking)" عند تشغيل لمبة LED من رجل إخراج المتحكم الدقيق، بما في ذلك أي حالة منطقية (1 أو 0) تشغّل اللمبة في كل توصيلة.)

- Answer:
    - Current Sourcing (Active-High): The LED (with its series resistor) is connected between the microcontroller output pin and Ground (GND). Current flows out of the microcontroller pin into the LED, turning it ON when the output is at Logic 1.
        - Current Sinking (Active-Low): The LED (with its series resistor) is connected between the positive supply ($V_{S}$) and the microcontroller output pin. Current flows from $V_{S}$ through the LED and into the microcontroller pin to ground, turning it ON when the output is at Logic 0.

(الحل: تصدير التيار (نشط عند الواحد): يُوصل الـ LED (مع مقاومته التسلسلية) بين رجل إخراج المتحكم الدقيق والأرضي (GND). يتدفق التيار خارجاً من رجل المتحكم إلى الـ LED، مما يضيئه عندما يكون المخرج عند منطق 1. امتصاص التيار (نشط عند الصفر): يُوصل الـ LED (مع مقاومته التسلسلية) بين مصدر التغذية الموجب ($V_{S}$) ورجل إخراج المتحكم الدقيق. يتدفق التيار من $V_{S}$ عبر الـ LED ويدخل إلى رجل المتحكم نحو الأرضي، مما يضيئه عندما يكون المخرج عند منطق 0.)

- Q2: A Red LED with a forward voltage drop $V_D = 2.0\text{V}$ is connected to a PIC 16F84A output pin powered at $V_S = 5.0\text{V}$ in a Current Sourcing configuration (where $R_{S(\text{high})} = 130\,\Omega$). Calculate the required external current-limiting resistor R to achieve a safe LED current of $I_D = 15\text{mA}$.

(تم توصيل LED أحمر بهبوط جهد أمامي $V_D = 2.0\text{V}$ برجل إخراج متحكم PIC 16F84A مُغذّى بجهد $V_S = 5.0\text{V}$ في توصيلة تصدير التيار Current Sourcing (حيث $R_{S(\text{high})} = 130\,\Omega$). احسب قيمة مقاومة تحديد التيار الخارجية R المطلوبة للحصول على تيار آمن قدره $I_D = 15\text{mA}$.)

- Answer:

Using Ohm's Law for the series loop:

$$
R_{\text{total}}=R+R_{S(\text{high})}=\frac{V_{S}-V_{D}}{I_{D}}
$$

$$
R+130\,\Omega =\frac{5.0\text{V}-2.0\text{V}}{0.015\text{A}}=\frac{3.0\text{V}}{0.015\text{A}}=200\,\Omega
$$

$$
R=200\,\Omega -130\,\Omega =\mathbf{70}\,\mathbf{\Omega }
$$

(In practice, the nearest standard resistor value such as 68 Ω or 75 Ω would be selected.)

(الحل: باستخدام قانون أوم للدائرة التسلسلية: المقاومة الكلية = R + 130 = (5.0 - 2.0) / 0.015 = 200 Ω. إذن المقاومة الخارجية المطلوبة $R = 200 - 130 = \mathbf{70\,\Omega}$ (وعملياً نختار أقرب مقاومة قياسية مثل 68 Ω أو 75 Ω).)

---

## 📄 الفصل الثالث - الصفحة العاشرة (Page 10)

### 1. نص السلايد الأصلي:

SFRs for the 16F84A Parallel Ports

(جدول عناوين مسجلات المنافذ في خريطة الذاكرة):

- 05h: PORTA | 85h: TRISA
- 06h: PORTB | 86h: TRISB
- PORTX:

holds the input/output data for the port, i.e. it holds all the “Data Latch” bits for that port.

- TRISX:

holds all the “TRIS Latch” bits for that port.

The bits can be set independently, so one can be input while another output. They cannot be both at the same time.

- (المربع الأصفر السفلي + مخطط الأرجل):

Ports A and B can easily be found on the pin connection diagram. Port A is only 5 bits; Port B is 8.

Note that some pins have several functions, as indicated on the diagram.

(نقاط إضافية مهمة من ملف د. محمد مطر ود. مروان راضي في صفحتهم التاسعة):

- The 16F84A has two ports, A and B. A is 5-bit, while B is 8-bit. Some port bits have more than one function like RB0.
- The Port data appears in the PORTA or PORTB register, while the data direction is determined by the bit values set in the TRISA or TRISB registers.
- PORTA and PORTB hold the input/output data for the port, i.e. it holds all the “Data Latch” bits for that port.
- TRISA and TRISB hold all the “TRIS Latch” bits for that port. The bits can be set independently, so one can be input while another output. They cannot be both at the same time.

[1]

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Data Direction Register (TRIS) | داتا دايركشن ريجيستر (تريس) | مسجل اتجاه البيانات (اختصار Tri-state؛ يحدد لكل رجل هل هي مدخل 1 أم مخرج 0) |
| Data Latch | داتا لاتش | ماسك البيانات (القلاب الداخلي الذي يحفظ قيمة الإخراج 0 أو 1 في مسجل PORTA/PORTB) |
| TRIS Latch | تريس لاتش | ماسك الاتجاه (القلاب الداخلي الذي يتحكم في تفعيل أو تعطيل بوابة Tri-state Buffer الخاصة بالإخراج) |
| Independently | إنديبيندينتلي | بشكل مستقل (يمكن ضبط كل بت في نفس المنفذ ليكون مدخلاً أو مخرجاً بمعزل عن باقي البتات) |

### 3. شرح الدكتور + التأسيس المفقود:

- شرح الدكتور (من ملخص د. مطر ود. راضي):
    - لكي تتعاملي برمجياً مع أرجل الإدخال والإخراج في شريحة PIC 16F84A، هناك قاعدة من خطوتين لا غنى عنهما:
        1. الخطوة الأولى (تحديد الاتجاه في Bank 1 عبر TRISA أو TRISB):
            - كلمة TRIS هي اختصار لـ Tri-state.
            - تضعين 1 في البت المقابل للرجل التي تريدينها مدخلاً (Input) (تذكري: 1 يشبه حرف I = Input).
            - تضعين 0 في البت المقابل للرجل التي تريدينها مخرجاً (Output) (تذكري: 0 يشبه حرف O = Output).
            - ميزة رائعة (Bit-by-Bit Control): يمكنكِ جعل RB0, RB1, RB2 مدخلات (موصولة بأزرار) وفي نفس الوقت جعل RB4, RB5, RB6, RB7 مخرجات (موصولة بلمبات LED) في نفس المنفذ PORTB! (مثلاً بكتابة الرقم الثنائي 00000111 في TRISB). لكن الرجل الواحدة لا يمكن أن تكون مدخلاً ومخرجاً في نفس اللحظة.
        2. الخطوة الثانية (قراءة أو كتابة البيانات في Bank 0 عبر PORTA أو PORTB):
            - بعد ضبط الاتجاه والعودة إلى Bank 0، إذا كتبتِ قيمة في PORTB فستخرج فوراً على الأرجل المبرمجة كمخارج (0 في TRISB)، وإذا قرأتِ PORTB فستحصلين على حالة الأرجل المبرمجة كمدخلات (1 في TRISB).
- تأسيس مفقود (ماذا يحدث لحظة تشغيل الشريحة Power-on Reset؟):
    - عند تشغيل PIC 16F84A لأول مرة، تكون القيمة الافتراضية لجميع بتات TRISA و TRISB هي 11111111 (كل الأرجل مدخلات Inputs)!
    - لماذا اختارت الشركة ذلك؟ كإجراء أمان ذكي لحماية الشريحة والدائرة؛ لأن الرجل عندما تكون Input تكون في حالة ممانعة عالية (High-Z) فلا تخرج تياراً قد يسبب قصر كهربائي (Short Circuit) مع أي قطعة خارجية قبل أن يبدأ برنامجك بتهيئتها!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (مشكلة القراءة والتعديل والكتابة - Read-Modify-Write (RMW) Hazard):

في مساقات الأنظمة المدمجة في MIT (6.08) و Stanford (CS107E)، يشرحون أخطر فخ هندسي في معمارية PORTX الخاصة بعائلة PIC16:

- عندما تنفذين تعليمة لتغيير بت واحد فقط في PORTB (مثل BSF PORTB, 0 ثم يليها مباشرة BSF PORTB, 1)، فإن المعالج لا يقرأ من Data Latch الداخلي؛ بل يقرأ الجهد الفعلي الموجود على الأرجل الخارجية الثمانية كلها، ثم يعدل البت المطلوب، ثم يعيد كتابة البايت كاملاً في Data Latch!
    - الكارثة: إذا كانت الرجل RB0 موصولة بحمل يسحب تياراً كبيراً أو مكثف (فارتفع جهدها ببطء ولم يصل بعد إلى 2.0V في الدورة التالية)، فإن تعليمة BSF PORTB, 1 ستقرأ RB0 على أنها لا تزال 0 وتعيد كتابة 0 فيها فتطفئها بالخطأ! (وقد حلت Microchip هذه المشكلة في عائلة PIC18 بإضافة مسجلات LATX منفصلة).
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك البتات العليا غير المستخدمة في PORTA و TRISA:
        - بما أن PORTA يتكون من 5 بتات فقط (RA0 إلى RA4)، بينما مسجل PORTA (05h) ومسجل TRISA (85h) هما مسجلان بحجم 8 بت في الذاكرة؛ فإن البتات الثلاثة العليا (bit 5, bit 6, bit 7) غير منفذة فيزيائياً وتُقرأ دائماً كـ 0!
    2. تريك الأمن السيبراني (GPIO Direction Tampering / Pin Hijacking - Oxford & Harvard):
        - في أمن الأنظمة المدمجة، إذا استطاع مهاجم الوصول إلى الذاكرة والتلاعب بمسجلات TRISX، يمكنه شن هجوم Hardware Damage / Short-Circuit Attack:
            - تخيلي أن رجلاً ما موصولة بمفتاح يربطها مباشرة بـ 5V (ومبرمجة كـ Input في TRIS). إذا قام كود خبيث بتغيير بتّها في TRIS من 1 (Input) إلى 0 (Output) وأخرج عليها 0V (GND)، سيحدث توصيل مباشر (Short Circuit) بين 5V و GND عبر ترانزستورات الشريحة، مما يؤدي لاحتراق وتلف الرجل أو الشريحة بالكامل!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: Explain the functional difference between PORTB (address 06h) and TRISB (address 86h) in the PIC 16F84A.

(اشرح الفرق الوظيفي بين مسجل PORTB (العنوان 06h) ومسجل TRISB (العنوان 86h) في متحكم PIC 16F84A.)

- Answer: TRISB (located in Bank 1) is the Data Direction Register that configures each pin of Port B as either an Input (1) or an Output (0) by controlling its internal tri-state buffer. PORTB (located in Bank 0) is the Data Register that holds the actual input/output logic values (Data Latch bits) read from input pins or driven onto output pins.

(الحل: مسجل TRISB (الموجود في البنك 1) هو مسجل اتجاه البيانات الذي يهيئ كل رجل من المنفذ B لتكون إما مدخلاً (1) أو مخرجاً (0) من خلال التحكم في البوابة العازلة ثلاثية الحالة الداخلية. أما مسجل PORTB (الموجود في البنك 0) فهو مسجل البيانات الذي يحفظ القيم المنطقية الفعلية للدخل والخرج المقروءة من أرجل الإدخال أو المرسلة إلى أرجل الإخراج.)

- Q2: If you want pins RB0, RB1, and RB2 of PORTB to act as inputs (connected to switches) and pins RB3 through RB7 to act as outputs (connected to LEDs), what 8-bit binary value must be written to TRISB?

(إذا أردتَ أن تعمل الأرجل RB0 و RB1 و RB2 من المنفذ PORTB كمدخلات (موصولة بمفاتيح) وأن تعمل الأرجل من RB3 إلى RB7 كمخرجات (موصولة بلمبات LED)، فما هي القيمة الثنائية ذات الـ 8 بتات التي يجب كتابتها في TRISB؟)

- Answer: Since 1 = Input and 0 = Output (ordered from RB7 down to RB0), the required 8-bit binary value for TRISB is 00000111 (07h in hexadecimal).

(الحل: بما أن 1 = مدخل و 0 = مخرج (مرتبة من RB7 نزولاً إلى RB0)، فإن القيمة الثنائية المطلوبة لمسجل TRISB هي 00000111 (أو 07h بالنظام الست عشري).)

---

## 📄 الفصل الثالث - الصفحة الحادية عشرة (Page 11)

### 1. نص السلايد الأصلي:

Port Input Characteristics

When designing with microcontroller digital I/O one needs to have an understanding of their electrical characteristics.

16F84A Input Characteristics

The input of a logic gate or port pin requires the voltage to be below a certain maximum in order to be recognised as a logic 0, or above a certain minimum to be recognised as a logic 1.

- • Minimum Input High Voltage, $V_{IH}$    2.0V (ملاحظة: في سلايد الكتاب مكتوب سهواً 2.4V، وفي سلايد د. مطر ومواصفات PIC16F84A الدقيقة عند 5V هي 2.0V)    (TTL buffer inputs)
- • Maximum Input Low Voltage, $V_{IL}$    0.8V    (TTL buffer inputs)
- • Input Leakage Current, $I_{IL}$    ±1µA

PIC 16F84A Port Input Characteristics (5V power supply)

(نقاط إضافية مهمة من ملف د. محمد مطر ود. مروان راضي في صفحتهم العاشرة + الرسم التوضيحي):

- The minimum input HIGH voltage ($V_{IH}$) is 2V, or basically any voltage that is at least 2V will be read in as a logic 1 (HIGH).
- The maximum input LOW voltage ($V_{IL}$) is 0.8 V. So, any input signal that is below 0.8 V will still be considered a logic 0 (LOW) when read into the device.
- The voltage values between 0.8 and 2 V will be undefined for the microcontroller, and the designer will not be able to expect how the microcontroller will act.
- Negative current is defined as coming out of the pin.

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Electrical Characteristics | إلكتريكال كاراكتيريستيكس | الخصائص الكهربائية (الحدود الدقيقة للجهد والتيار التي تعمل ضمنها الشريحة بأمان) |
| Minimum Input High Voltage ($V_{IH}$) | مينيموم إنبوت هاي فولتج | أدنى جهد دخل يُعتبر منطق 1 (أقل جهد يقبله المعالج ليفهم الإشارة كـ HIGH، وهو 2.0V) |
| Maximum Input Low Voltage ($V_{IL}$) | ماكسيموم إنبوت لو فولتج | أقصى جهد دخل يُعتبر منطق 0 (أعلى جهد يسمح به المعالج ليفهم الإشارة كـ LOW، وهو 0.8V) |
| Input Leakage Current ($I_{IL}$) | إنبوت ليكيدج كارنت | تيار التسريب الداخل (التيار الضئيل جداً الذي تسحبه رجل الإدخال من الدائرة، وهو ±1µA فقط) |
| Undefined Region | أن ديفايند ريجن | المنطقة غير المعرّفة / المحرمة (نطاق الجهد بين 0.8V و 2.0V حيث لا يمكن التنبؤ بقراءة المعالج) |
| TTL Buffer Inputs | تي تي إل بافر إنبوتس | مداخل متوافقة مع منطق TTL (عتبات جهد مصممة لتتوافق مع الدوائر المنطقية القياسية عند 5V) |

### 3. شرح الدكتور + التأسيس المفقود:

- شرح الدكتور (من ملخص د. مطر ود. راضي):
    - عندما نوصل حساساً أو بوابة منطقية برجل إدخال PIC 16F84A (المُغذّاة بـ 5V)، كيف يترجم المعالج الجهد التماثلي القادم إلى رقم منطقي (1 أو 0)؟
        1. منطقة المنطق 1 (HIGH): أي جهد يقع بين 2.0V و 5.0V (أي أكبر من أو يساوي $V_{IH} = 2.0\text{V}$) يقرأه المعالج بثقة على أنه 1.
        2. منطقة المنطق 0 (LOW): أي جهد يقع بين 0V و 0.8V (أي أقل من أو يساوي $V_{IL} = 0.8\text{V}$) يقرأه المعالج بثقة على أنه 0.
        3. المنطقة المحرمة / غير المعرفة (Undefined Region: 0.8V إلى 2.0V): إذا دخل جهد في هذه المنطقة الوسطى (مثلاً 1.4V بسبب بطارية ضعيفة أو مقاومة سحب خاطئة)، فإن المعالج يدخل في حالة حيرة ولا يمكن للمهندس توقع ما إذا كان سيقرأه 0 أو 1!
    - ماذا يعني Input Leakage Current = ±1µA؟
        - معناه أن رجل الإدخال لا تكاد تسحب أي تيار كهربائي من الدائرة الخارجية (1 مايكرو أمبير = واحد من المليون من الأمبير!). هذا يؤكد أن رجل الإدخال ذات ممانعة عالية جداً (High Impedance) ولا تُثقل كاهل الحساس الموصول بها.
        - ملاحظة د. مطر حول الإشارة السالبة (±): وفق اصطلاحات شركة Microchip، التيار الداخل إلى الرجل يُكتب بإشارة موجبة (+)، والتيار الخارج من الرجل يُكتب بإشارة سالبة (-).

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (مفهوم هامش الضوضاء - Noise Margin):

في مساقات التصميم الرقمي في MIT (6.004) و Stanford (CS107E)، يشرحون عبقرية وجود فجوة بين عتبات الإخراج وعتبات الإدخال، وهو ما يُسمى هامش الضوضاء (Noise Margin):

- بوابة الإخراج تخرج 0V للمنطق 0، وبوابة الإدخال تقبل أي جهد حتى 0.8V كمنطق 0! هذا يعني أنه حتى لو تسلل تشويش كهرومغناطيسي (EMI) في المصنع وأضاف 0.7V من الضوضاء فوق سلك الصفر، سيظل المعالج يقرأه 0 بنجاح!
    - وبالمثل، بوابة الإخراج تخرج 5V للمنطق 1، وبوابة الإدخال تقبل أي جهد فوق 2.0V كمنطق 1! أي أن النظام يتحمل هبوطاً أو تشويشاً يصل إلى 3.0V كاملة (5V - 2V) دون أن يخطئ في قراءة المنطق 1!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك التوافق السحري مع أنظمة 3.3V (3.3V-to-5V Interfacing Trick):

انظري إلى قيمة $V_{IH} = 2.0\text{V}$ (أو حتى 2.4V في بعض النسخ):

- بما أن المعالج يقرأ أي جهد فوق 2.0V على أنه Logic 1، فهذا يعني أنه يمكنكِ توصيل مخرج حساس حديث يعمل بجهد 3.3V (مثل حساسات ESP32 أو Raspberry Pi) مباشرة إلى مدخل PIC 16F84A (التي تعمل بجهد 5V) دون الحاجة لدائرة رفع جهد (Level Shifter)! لأن 3.3V أكبر بكثير من 2.0V فسيقرأها الـ PIC كمنطق 1 بكل وضوح!
    2. تريك الفارق بين مداخل TTL ومداخل Schmitt Trigger (ST) في PIC 16F84A (مهم جداً!):

في PIC 16F84A، ليست كل الأرجل TTL!

- الأرجل العادية (RA0–RA3, RB1–RB7) تستخدم عتبات TTL الموضحة في السلايد ($V_{IL} = 0.8\text{V}, V_{IH} = 2.0\text{V}$).
    - لكن الأرجل الخاصة بالمقاطعات والمؤقتات وإعادة التشغيل (RB0/INT, RA4/T0CKI, و $\overline{\text{MCLR}}$) تستخدم مداخل Schmitt Trigger (ST) بعتبات أكثر صرامة ($V_{IL} = 0.2 \times V_{DD} = 1.0\text{V}$ و $V_{IH} = 0.8 \times V_{DD} = 4.0\text{V}$) لمنع التشويش على إشارات التوقيت الحساسة!
    3. تريك الأمن السيبراني (Analog-Domain Logic Manipulation / Voltage Biasing - Oxford):

في مختبرات أمن الهاردوير، يستغل المهاجمون المنطقة غير المعرفة (0.8V – 2.0V)؛ فإذا استطاع مهاجم حقن جهد وسيط (مثلاً 1.5V) على سلك إدخال حساس، فإن التغيرات الطفيفة في درجة حرارة الغرفة أو جهد البطارية ستجعل المعالج يتذبذب بين 0 و 1 بشكل غير حتمي، مما يولد أخطاء عشوائية قد تكسر آليات التحقق الأمني أو توليد الأرقام العشوائية!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: Define $V_{IH}$, $V_{IL}$, and $I_{IL}$ for the PIC 16F84A (powered at 5V), and state what happens if an input voltage falls between 0.8V and 2.0V.

(عرّف $V_{IH}$ و $V_{IL}$ و $I_{IL}$ لمتحكم PIC 16F84A (المُغذّى بجهد 5V)، وبيّن ماذا يحدث إذا وقع جهد الدخل بين 0.8V و 2.0V.)

- Answer:
    - $V_{IH}$ (2.0V / 2.4V): Minimum Input High Voltage—any input voltage at or above this level is reliably recognized as Logic 1.
        - $V_{IL}$ (0.8V): Maximum Input Low Voltage—any input voltage at or below 0.8V is reliably recognized as Logic 0.
        - $I_{IL}$ (±1 µA): Input Leakage Current—the negligible current drawn by or flowing out of the high-impedance input pin.
        - Voltage between 0.8V and 2.0V: This falls into the undefined region; the microcontroller's behavior is unpredictable, and it may read the signal erratically as either 0 or 1.

(الحل: $V_{IH}$ (2.0V): أدنى جهد دخل عالٍ—أي جهد دخل عند هذا المستوى أو أعلى منه يُقرأ بموثوقية كمنطق 1. $V_{IL}$ (0.8V): أقصى جهد دخل منخفض—أي جهد دخل عند 0.8V أو أقل يُقرأ بموثوقية كمنطق 0. $I_{IL}$ (±1 µA): تيار التسريب الداخل—التيار الضئيل جداً الذي تسحبه أو تُخرجه رجل الإدخال ذات الممانعة العالية. الجهد بين 0.8V و 2.0V: يقع في المنطقة غير المعرفة؛ حيث يكون سلوك المتحكم الدقيق غير قابل للتنبؤ وقد يقرأ الإشارة بشكل عشوائي إما كـ 0 أو 1.)

- Q2: Why can a 3.3V digital sensor output be connected directly to a standard TTL input pin of a 5V PIC 16F84A without a voltage level shifter?

(لماذا يمكن توصيل مخرج حساس رقمي يعمل بجهد 3.3V مباشرة برجل إدخال TTL قياسية في متحكم PIC 16F84A يعمل بجهد 5V دون الحاجة إلى محول مستوى جهد؟)

- Answer: Because the PIC 16F84A TTL input buffer recognizes any voltage above $V_{IH} = 2.0\text{V}$ (or 2.4V) as a valid Logic 1. Since a 3.3V HIGH signal easily exceeds 2.0V (and 0V is well below $V_{IL} = 0.8\text{V}$), the PIC 16F84A reads both logic states accurately.

(الحل: لأن بوابة الإدخال TTL في PIC 16F84A تتعرف على أي جهد أعلى من $V_{IH} = 2.0\text{V}$ كمنطق 1 صحيح. وبما أن إشارة المستوى المرتفع 3.3V تتجاوز بسهولة 2.0V (وإشارة 0V أقل بكثير من $V_{IL} = 0.8\text{V}$)، فإن متحكم PIC 16F84A يقرأ كلتا الحالتين المنطقيتين بدقة.)

---

## 📄 الفصل الثالث - الصفحة الثانية عشرة (Page 12)

### 1. نص السلايد الأصلي:

The Microcontroller Oscillator

- Faster microcontroller clock is better in terms of operating speed and programming execution.
- Faster clock is worse in terms of power consumption.
- All timed elements almost depend on the clock characteristics.
- Clock oscillator must be stable and accurate for stable and accurate timing.
- Oscillators based on resistor-capacitor RC circuits, quartz crystal or ceramic.

(مخططان يوضحان الدائرتين الفيزيائيتين الأساسيتين لتوليد نبضات الساعة):

- R-C Oscillator Circuits (يسار): مقاومة R ومكثف C متصلان ببوابة Schmitt Trigger وترانزستور تفريغ MOSFET لتوليد إشارة مربعة (oscillator "signal").
- The Quartz Crystal (يمين): بلورة كوارتز أو مرنان سيراميكي (crystal or ceramic) موصولة على التوازي مع بوابة عاكسة (Inverter) ومكثفين ومقاومة تحديد قدرة اختيارية (optional power-limiting resistor).

(نقاط إضافية مهمة من ملف د. محمد مطر ود. مروان راضي في صفحتهم الحادية عشرة):

- The resistor–capacitor (RC) type: In this type, a capacitor is charged through a resistor from the supply rail. The capacitor voltage drives the input of a Schmitt trigger buffer. When the Schmitt trigger threshold is exceeded, its output goes high, switching ON the MOSFET transistor to which it is connected. The capacitor is quickly discharged, the Schmitt output goes low, the MOSFET is switched off and the charging process starts again. (Note) As resistor, capacitor, power supply and Schmitt trigger threshold values all vary with temperature, their frequency is not very stable. They cannot therefore be used where precise timing is required.
- The crystal oscillator type: This type depends on the piezo-electric properties of quartz crystal. Any mechanical distortion of the material causes a voltage to be produced across opposite sides of it; similarly, if a voltage is applied to the material, a mechanical distortion results. Crystal vibration occurs at a fixed and remarkably stable frequency. Therefore, crystals are the only option when precise timing is required.

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Piezo-electric Properties | بيزو إلكتريك بروبرتيز | الخصائص الكهروإجهادية (ظاهرة فيزيائية في بلورات الكوارتز تحول الجهد الكهربائي إلى اهتزاز ميكانيكي دقيق والعكس) |
| Ceramic Resonator | سيراميك ريزونيتور | مرنان سيراميكي (بديل أرخص وأقل دقة قليلاً من بلورة الكوارتز لتوليد النبضات) |
| Schmitt Trigger Threshold | شميت تريغر ثريشهولد | عتبة قادح شميت (الجهد المحدد الذي تنقلب عنده البوابة من 0 إلى 1) |
| Power-Limiting Resistor | باور ليميتينغ ريزيستور | مقاومة تحديد القدرة (مقاومة تُوضع لحماية الكريستالات الحساسة من الاهتزاز الزائد الذي قد يكسرها) |
| Mechanical Distortion | ميكانيكال ديستورشن | تشوه / اهتزاز ميكانيكي (تذبذب فيزيائي دقيق جداً داخل بلورة الكوارتز) |

### 3. شرح الدكتور + التأسيس المفقود:

- شرح الدكتور (دمج كلام الكتاب مع ملاحظات د. مطر ود. راضي):
    - المقايضة الأساسية (The Clock Trade-off): كلما زادت سرعة الساعة (Faster clock)، زادت سرعة تنفيذ البرنامج (Better execution speed)، لكن في المقابل يزداد استهلاك الطاقة والبطارية بشكل كبير (Worse power consumption)!
    - أهمية دقة الساعة: جميع المؤقتات (Timers)، التأخيرات الزمنية (Delays)، وبروتوكولات الاتصال التسلسلي (UART, USB) تعتمد كلياً على دقة وثبات المذبذب (Oscillator).
    - كيف تعمل دائرة الـ R-C Oscillator (يسار السلايد)؟
        1. يُشحن المكثف C تدريجياً عبر المقاومة R من مصدر التغذية.
        2. عندما يصل جهد المكثف إلى عتبة بوابة Schmitt Trigger، يصبح خرج البوابة 1.
        3. يقوم هذا الـ 1 بتشغيل ترانزستور الـ MOSFET السفلي، فيُفرّغ المكثف شحنته فوراً إلى الأرضي (0V)، فينخفض خرج البوابة إلى 0، ويُطفأ الترانزستور، وتبدأ دورة الشحن من جديد!
        - عيبه: يتأثر بالحرارة وجهد البطارية، لذا فتردده غير ثابت ولا يصلح للتطبيقات التي تتطلب دقة زمنية (مثل الساعات أو الاتصال التسلسلي).
    - كيف تعمل بلورة الكوارتز Quartz Crystal (يمين السلايد)؟
        - تعتمد على الخاصية الكهروإجهادية (Piezo-electric effect): عندما نطبق جهداً كهربائياً على بلورة الكوارتز تهتز ميكانيكياً، وعندما تهتز تولد جهداً كهربائياً! وبفضل البنية البلورية الثابتة للكوارتز، فإنها تهتز بتردد ثابت ودقيق للغاية لا يتأثر بالحرارة إلا بنسب ضئيلة جداً، مما يجعلها الخيار الوحيد للتوقيت الدقيق.

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (كيف تقارن بين مصادر التوقيت الثلاثة في التصميم الهندسي؟):

في مساقات تصميم الأنظمة المدمجة في Stanford (CS107E) و MIT (6.08)، يلخصون الاختيار بين المذبذبات الثلاثة في مقياس متدرج:

1. دائرة R-C: الأرخص سعراً (~1 سنت)، الأقل دقة (خطأ ±5% إلى ±20%). تُستخدم في الألعاب البسيطة أو مصابيح الإشارة.
    2. المرنان السيراميكي (Ceramic Resonator): سعر متوسط (~15 سنتاً)، دقة متوسطة (خطأ ±0.5%)، وغالباً ما يحتوي على المكثفين مدمجين بداخله (3-pin package).
    3. بلورة الكوارتز (Quartz Crystal): الأغلى نسبياً (~30-50 سنتاً)، دقة فائقة تقاس بأجزاء من المليون (±10 to ±50 ppm - أي خطأ لا يتجاوز ثانية واحدة كل عدة أشهر!). ضرورية للاتصال التسلسلي (UART/USB) والساعات الرقمية.
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك المقاومة الاختيارية (Optional Power-Limiting Resistor في رسم الكريستال):

انظري إلى الرسم الأيمن في الصفحة 12: توجد مقاومة مكتوب عليها optional power-limiting resistor. لماذا نحتاجها أحياناً؟

- في كريستالات الطاقة المنخفضة جداً (LP Mode مثل كريستالة الساعة 32.768 kHz)، تكون البلورة رقيقة جداً؛ وإذا ضخت فيها بوابة المعالج تياراً كبيراً عند 5V، فقد تهتز البلورة بعنف مفرط يؤدي إلى كسرها فيزيائياً! لذا نضع هذه المقاومة للحد من القدرة الداخلة للبلورة.
    2. تريك الأمن السيبراني (Clock Manipulation & Temperature Side-Channel Attacks - Oxford & Harvard):
        - في دوائر R-C: بما أن تردد الـ R-C يتغير مع تغير الحرارة وجهد البطارية، يمكن لمهاجم تسخين الشريحة أو خفض جهد البطارية لتغيير سرعة المعالج وكسر تزامن بروتوكولات الاتصال أو خداع المؤقتات الأمنية (مثل مؤقت قفل المحاولات الفاشلة!).
        - في بلورات الكوارتز: تظل عرضة لهجمات Fault Injection إذا لمس المهاجم رجل OSC1 بإبرة معدنية (Probing) لامتصاص النبضات أو حقن تردد خارجي (Clock Overclocking Attack) يجعل المعالج يتخطى تعليمات الحماية!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: State the fundamental engineering trade-off associated with increasing the clock frequency of a microcontroller.

(اذكر المقايضة الهندسية الأساسية المرتبطة بزيادة تردد ساعة المتحكم الدقيق.)

- Answer: Increasing the clock frequency improves the microcontroller's operating speed and program execution rate, but it negatively impacts energy efficiency by significantly increasing power consumption (and heat dissipation).

(الحل: تؤدي زيادة تردد الساعة إلى تحسين سرعة تشغيل المتحكم الدقيق ومعدل تنفيذ البرامج، ولكنها تؤثر سلباً على كفاءة الطاقة من خلال زيادة استهلاك الطاقة (والانبعاث الحراري) بشكل كبير.)

- Q2: Explain how an R-C Oscillator generates a periodic clock signal, and why it should NOT be used in applications requiring precise timing.

(اشرح كيف يولد "مذبذب المقاومة والمكثف (R-C)" إشارة ساعة دورية، ولماذا يجب عدم استخدامه في التطبيقات التي تتطلب توقيتاً دقيقاً.)

- Answer: In an R-C oscillator, a capacitor (C) charges through a resistor (R) until its voltage reaches the upper threshold of a Schmitt trigger buffer, switching its output HIGH. This turns ON a MOSFET that rapidly discharges the capacitor to ground, resetting the Schmitt trigger LOW and repeating the cycle. It cannot be used for precise timing because resistance, capacitance, power supply voltage, and Schmitt trigger thresholds all drift with temperature and manufacturing variations, causing unstable oscillation frequencies.

(الحل: في مذبذب R-C، يُشحن المكثف (C) عبر المقاومة (R) حتى يصل جهده إلى العتبة العليا لبوابة قادح شميت (Schmitt trigger)، مما يحول مخرجها إلى مرتفع (HIGH). يشغّل هذا الخرج ترانزستور MOSFET يفرّغ شحنة المكثف بسرعة إلى الأرضي، مما يعيد قادح شميت إلى منخفض (LOW) وتتكرر الدورة. ولا يمكن استخدامه للتوقيت الدقيق لأن قيم المقاومة والسعة وجهد التغذية وعتبات قادح شميت تتغير جميعها بتغير درجة الحرارة وتفاوتات التصنيع، مما يسبب ترددات تذبذب غير مستقرة.)

- Q3: What physical phenomenon enables a Quartz Crystal oscillator to maintain a remarkably stable frequency?

(ما هي الظاهرة الفيزيائية التي تمكّن مذبذب "بلورة الكوارتز (Quartz Crystal)" من الحفاظ على تردد مستقر بشكل ملحوظ؟)

- Answer: It relies on the piezo-electric effect: applying an alternating electrical voltage across the quartz crystal causes it to mechanically vibrate/distort at its natural resonant frequency, which in turn generates a highly stable periodic voltage signal that is virtually immune to temperature fluctuations.

(الحل: يعتمد على الظاهرة الكهروإجهادية (Piezo-electric effect): حيث يؤدي تطبيق جهد كهربائي متردد عبر بلورة الكوارتز إلى اهتزازها/تشوهها ميكانيكياً عند تردد رنينها الطبيعي، والذي يولد بدوره إشارة جهد دورية مستقرة للغاية ومحصنة تقريباً ضد تقلبات درجة الحرارة.)

---

## 📄 الفصل الثالث - الصفحة الثالثة عشرة (Page 13)

### 1. نص السلايد الأصلي:

The 16F84A Oscillator Modes

The 16F84A can operate in 4 different oscillator modes:

- XT – Crystal

The standard crystal configuration, intended for crystals or ceramics in the range 1MHz to 4MHz.

- HS – High Speed

For higher frequency crystals and ceramic resonators. Intended for frequencies in the region of 4MHz or greater. It leads to the highest current consumption of all the oscillator modes.

- LP – Low Power

For low frequency crystal applications, and gives the lowest power consumption possible. Will however operate below around 200kHz.

- RC - Resistor-Capacitor

Requires connection of an external resistor and capacitor. The lowest cost way of getting an oscillator, but should not be used when any timing accuracy is required.

13

(نقاط إضافية مهمة من ملف د. محمد مطر ود. مروان راضي في صفحتهم الثانية عشرة):

- The 16F84A can be configured to operate in four different oscillator modes: XT (crystal), HS (High Speed), LP (Low Power) and RC (Resistor-Capacitor).
- The higher oscillation frequency, the higher power consumption.
- It can also accept an external clock source.
- The user selects which mode is to be used by setting bits in the Configuration Word.

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Oscillator Modes | أوسيليتور مودز | أوضاع المذبذب (الإعدادات الأربعة المختلفة لتشغيل دائرة الساعة في PIC 16F84A) |
| Standard Crystal Configuration | ستاندرد كريستال كونفيغيوريشن | تهيئة الكريستال القياسية (وضع XT للترددات المتوسطة من 1 إلى 4 ميجاهرتز) |
| Current Consumption | كارنت كونسامبشن | استهلاك التيار الكهربائي (مقدار التيار الذي تسحبه الشريحة من البطارية) |
| Timing Accuracy | تايمينغ أكيوراسي | دقة التوقيت (الالتزام بالزمن الدقيق دون انحراف أو تأخير) |

### 3. شرح الدكتور + التأسيس المفقود:

- شرح الدكتور (دمج كلام الكتاب مع ملاحظات د. مطر ود. راضي):
    - يحدد المبرمج وضع المذبذب المناسب عن طريق ضبط بتّي FOSC1:FOSC0 في كلمة التهيئة (Configuration Word) قبل حرق البرنامج (كما رأينا في الفصل الثاني).
    - مقارنة سريعة بين الأوضاع الأربعة حسب التردد والتكلفة واستهلاك الطاقة:
        1. LP (Low Power - 00): مصمم للكريستالات البطيئة جداً (أقل من 200 kHz، وأشهرها كريستالة الساعة 32.768 kHz). يعطي أقل استهلاك للطاقة على الإطلاق.
        2. XT (Crystal - 01): الوضع القياسي للكريستالات والمرنانات السيراميكية في النطاق المتوسط (1 MHz إلى 4 MHz). متوازن جداً في السرعة واستهلاك الطاقة.
        3. HS (High Speed - 10): مصمم للكريستالات السريعة (4 MHz فأكثر، حتى 20 MHz في 16F84A). يعطي أعلى سرعة تنفيذ، لكنه يسبب أعلى استهلاك للتيار بين جميع الأوضاع!
        4. RC (Resistor-Capacitor - 11): توصيل مقاومة ومكثف خارجيين. هو الأرخص تكلفة (Lowest cost)، لكنه الأقل دقة ولا يُستخدم أبداً إذا كان المشروع يحتاج توقيتاً دقيقاً!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (ماذا يحدث لو اخترتَ وضع XT لكريستالة سرعتها 16 MHz؟ - Gain Bandwidth Product):

في مساقات الإلكترونيات في MIT (6.002), يشرحون الفارق الداخلي بين أوضاع LP و XT و HS:

- الفرق فيزيائياً هو كسب التضخيم (Gain) والتيار المغذي لبوابة العاكس الداخلية (Internal Inverter) المتصلة بالكريستالة!
    - في وضع LP، تعطي البوابة تياراً ضئيلاً جداً يكفي بالكاد لتحريك كريستالة بطيئة (32 kHz). لو ركّبتِ كريستالة سريعة (10 MHz) وأنتِ على وضع LP أو XT، فلن تمتلك البوابة طاقة كافية لبدء اهتزاز الكريستالة، ولن يعمل المعالج إطلاقاً!
    - والعكس: لو ركّبتِ كريستالة بطيئة (32 kHz) وأنتِ على وضع HS، فإن البوابة القوية ستضخ تياراً كبيراً جداً يسبب اهتزازاً عنيفاً قد يكسر البلورة!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك الرقم الحدودي 4 MHz (متى نختار XT ومتى نختار HS عند 4 MHz؟):

لاحظي في السلايد: XT مخصص للنطاق 1MHz to 4MHz، و HS للنطاق 4MHz or greater. عند تردد 4 MHz تحديداً، يعمل كلا الوضعين (XT و HS)؛ ولكن يُفضل مهندسو MIT اختيار XT عند 4 MHz لتوفير استهلاك البطارية، واختيار HS لأي تردد أعلى من 4 MHz (مثل 8 MHz, 10 MHz, 20 MHz).

2. تريك الكريستالة السحرية 32.768 kHz في وضع LP:

لماذا تُصنع كريستالات الساعات ووضع LP بتردد 32,768 Hz تحديداً؟

- لأن الرقم $32,768 = 2^{15}$! فعندما تمررين هذه النبضات على عداد ثنائي بسيط من 15 بت (15-bit Binary Counter)، يمتلئ العداد ويُخرج نبضة واحدة كل ثانية واحدة (1.000000 second) بالضبط دون أي كسور!
    3. تريك الأمن السيبراني (Clock Overclocking & Underclocking Fault Attacks - Oxford & Harvard):

في مختبرات أمن الهاردوير، يستغل المهاجمون التلاعب بتردد الساعة الخارجي (Clock Glitching / Overclocking)؛ فمثلاً إذا كانت الشريحة مضبوطة على وضع HS وبكريستالة 10 MHz، وقام المهاجم باستبدالها مؤقتاً بمولد نبضات خارجي بتردد يتجاوز الحد الأقصى (> 20 MHz)، تبدأ مسجلات المعالج بفقدان التزامن (Setup/Hold Time Violations)، مما يؤدي إلى قفز المعالج عن تعليمات الفحص الأمني أو تسريب بيانات من الذاكرة!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: Summarize the four oscillator modes of the PIC 16F84A (XT, HS, LP, RC), including their frequency ranges and main trade-offs.

(لخّص أوضاع المذبذب الأربعة لمتحكم PIC 16F84A (XT و HS و LP و RC)، بما في ذلك نطاقات تردداتها ومقايضاتها الرئيسية.)

- Answer:
    1. LP (Low Power): Intended for low-frequency crystals below ~200 kHz; provides the lowest power consumption possible.
        2. XT (Crystal): Standard configuration for crystals or ceramic resonators between 1 MHz and 4 MHz; offers balanced speed and power consumption.
        3. HS (High Speed): Intended for high-frequency crystals/resonators of 4 MHz or greater (up to 20 MHz); delivers maximum processing speed but causes the highest current consumption.
        4. RC (Resistor-Capacitor): Uses an external resistor and capacitor; offers the lowest cost, but has poor frequency stability and should not be used when timing accuracy is required.

(الحل: 1. LP (منخفض الطاقة): مخصص للكريستالات منخفضة التردد أقل من ~200 كيلوهرتز؛ ويوفر أقل استهلاك ممكن للطاقة. 2. XT (كريستال): التهيئة القياسية للكريستالات أو المرنانات السيراميكية بين 1 و 4 ميجاهرتز؛ ويوفر توازناً بين السرعة واستهلاك الطاقة. 3. HS (عالي السرعة): مخصص للكريستالات/المرنانات عالية التردد 4 ميجاهرتز فأكثر (حتى 20 ميجاهرتز)؛ ويمنح أقصى سرعة معالجة لكنه يسبب أعلى استهلاك للتيار. 4. RC (مقاومة ومكثف): يستخدم مقاومة ومكثفاً خارجيين؛ ويوفر أقل تكلفة، لكن ثبات تردده ضعيف ولا يجب استخدامه عندما تكون دقة التوقيت مطلوبة.)

- Q2: Which oscillator mode would you select for: (a) a battery-powered digital wristwatch using a 32.768 kHz crystal, and (b) a low-cost toy that flashes LEDs without needing exact timing?

(أي وضع مذبذب ستختار لكل من: (أ) ساعة يد رقمية تعمل بالبطارية وتستخدم كريستالة 32.768 كيلوهرتز، و (ب) لعبة أطفال منخفضة التكلفة تومض فيها لمبات LED دون الحاجة إلى توقيت دقيق؟)

- Answer:
    - (a) LP (Low Power) mode (FOSC1:FOSC0 = 00), because the crystal frequency (32.768 kHz) is well below 200 kHz and maximizing battery life is critical.
        - (b) RC (Resistor-Capacitor) mode (FOSC1:FOSC0 = 11), because it minimizes component cost and exact timing accuracy is unnecessary.

(الحل: (أ) وضع LP (منخفض الطاقة) (00)، لأن تردد الكريستالة (32.768 كيلوهرتز) أقل بكثير من 200 كيلوهرتز وإطالة عمر البطارية أمر حيوي. (ب) وضع RC (مقاومة ومكثف) (11)، لأنه يقلل تكلفة المكونات لأدنى حد ودقة التوقيت الصارمة غير ضرورية.)

---

## 📄 الفصل الثالث - الصفحة الرابعة عشرة (Page 14)

### 1. نص السلايد الأصلي:

The 16F84A Oscillator Modes

(أربعة مخططات صندوقية توضح طريقة توصيل كل وضع من أوضاع المذبذب بأرجل الشريحة OSC1 و OSC2):

- 1. RC mode (أعلى اليسار):
    - مقاومة خارجية (5 - 100K) موصولة بـ +5V ومكثف (20 pF مثلاً) موصول بالأرضي GND، ونقطة المنتصف متصلة بـ OSC1 Pin.
    - مخرج OSC2 Pin يُخرج إشارة ساعة مقسومة على 4 (Fosc/4) لاستخدامها لمزامنة دوائر خارجية أخرى!
- 2. LP, XT, HS mode (أعلى اليمين):
    - بلورة الكوارتز (Quartz crystal) موصولة بين OSC1 Pin و OSC2 Pin، مع مكثفين صغيرين (20 - 30 pF) من كل طرف إلى الأرضي GND.
- 3. INTOSC mode (أسفل اليسار - موجود في عائلة PIC16 الأحدث مثل 16F88):
    - المذبذب الداخلي (INT. OSC.) يغذي الـ CPU مباشرة، وتتحرر OSC1 Pin لتعمل كمدخل/مخرج عادي (I/O)، بينما تتحرر OSC2 Pin لتعمل إما كـ I/O أو كمخرج Fosc/4.
- 4. EC mode - External Clock (أسفل اليمين):
    - مصدر نبضات خارجي جاهز (External Oscillator: DC-20MHz) يدخل إلى Pin OSC1 فقط، وتتحرر Pin OSC2 لتعمل كطرف إدخال/إخراج عادي (I/O)!

(نقاط إضافية مهمة من ملف د. محمد مطر ود. مروان راضي في صفحتهم الثالثة عشرة):

- In LP, XT or HS modes, a crystal or ceramic resonator is connected to the OSC1/CLKIN and OSC2/CLKOUT pins to establish oscillation.
- When in XT, LP, or HS modes, the device can have an external clock source to drive the OSC1/CLKIN pin.
- RC oscillator is used for timing insensitive applications.

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| $F_{osc}/4$ (Instruction Clock) | إف أوسك أوفر فور | تردد الساعة مقسوماً على 4 (تردد تنفيذ التعليمات الفعلي؛ يُخرج على رجل OSC2 في وضع RC) |
| Load Capacitors (20-30 pF) | لود كاباسيتورز | مكثفات التحميل (مكثفان صغيران بالبيكوفاراد يُوصلان مع الكريستالة لمساعدتها على بدء الاهتزاز واستقرار التردد) |
| EC Mode (External Clock) | إكستيرنال كلوك مود | وضع الساعة الخارجية (استقبال موجة مربعة جاهزة من دائرة أخرى عبر رجل OSC1) |
| INTOSC Mode | إنتيرنال أوسيليتور مود | وضع المذبذب الداخلي (الاعتماد على المذبذب المدمج داخل الشريحة دون قطع خارجية) |
| Timing-Insensitive Applications | تايمينغ إنسينسيتيف أبليكيشنز | تطبيقات غير حساسة للتوقيت (مشاريع لا تتطلب دقة زمنية عالية، فيناسبها مذبذب RC) |

### 3. شرح الدكتور + التأسيس المفقود:

- شرح الدكتور (دمج كلام الكتاب مع ملاحظات د. مطر ود. راضي):
    - يوضح هذا السلايد طريقة التوصيل الفيزيائية لكل وضع على أرجل الشريحة:
        1. في وضع RC: نوصل مقاومة (5kΩ إلى 100kΩ) ومكثفاً (> 20pF) برجل OSC1 فقط. المعلومة المهمة هنا: رجل OSC2 لا تبقى فارغة؛ بل تخرج عليها إشارة مربعة بتردد يساوي ربع تردد الساعة ($F_{osc}/4$) (وهو نفس تردد دورة التعليمة Instruction Cycle)! ويمكنكِ استخدام هذه الإشارة لتشغيل شريحة ثانية متزامنة مع الأولى!
        2. في أوضاع الكريستال (LP, XT, HS): نصل بلورة الكوارتز بين الرجلين OSC1 و OSC2، ونصل مكثفين صغيرين جداً (20pF - 30pF) من كل رجل إلى الأرضي (GND) لضمان بدء اهتزاز البلورة بسرعة وثبات.
        3. في وضع الساعة الخارجية (EC mode): إذا كان لديكِ في الدائرة معالج آخر يولد نبضات ساعة بالفعل، يمكنكِ أخذ سلك منه وتوصيله بـ OSC1 فقط لتوفير ثمن كريستالة ثانية!
        4. وضع INTOSC: هو وضع خاص بالإصدارات الأحدث من العائلة المتوسطة (مثل 16F87/88 التي رأيناها في الفصل الثاني)، حيث يتوفر مذبذب داخلي يحرر أرجل الكريستالة للاستخدام كمداخل ومخارج عامة (I/O).

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (أين يجب وضع الكريستالة والمكثفين فيزيائياً على اللوحة؟ - PCB Layout Physics):

في مختبرات تصميم الدوائر المطبوعة في MIT (6.002 / 6.08)، يعلمون الطلاب قاعدة ذهبية:

- يجب وضع الكريستالة والمكثفين (20–30 pF) ملاصقين تماماً لأرجل OSC1 و OSC2 (بمسافة لا تتجاوز بضعة مليمترات)!
    - لماذا؟ لأن الأسلاك الطويلة على اللوحة تمتلك سعة طفيلية (Stray Capacitance) تضاف إلى الـ 20 pF فتغير تردد الكريستالة، كما أن الإشارة السريعة (20 MHz) على الأسلاك الطويلة تتحول إلى هوائي بث كهرومغناطيسي (EMI Radiator) يشوش على باقي الحساسات في اللوحة!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك حدود المقاومة والمكثف في وضع RC (مهم جداً لمنع توقف المعالج!):

انظري إلى القيم المكتوبة في رسم RC mode: المقاومة 5 - 100K والمكثف 20 pF (الحد الأدنى).

- تحذير من الـ Datasheet: إذا وضعتِ مقاومة أصغر من 3 kΩ, يصبح تيار الشحن عالياً جداً فيتوقف المذبذب عن العمل! وإذا وضعتِ مقاومة أكبر من 100 kΩ, يصبح تيار الشحن ضعيفاً جداً لدرجة أن تيار التسريب العادي للرجل (±1 µA) يمنع المكثف من الشحن تماماً! لذا يجب الالتزام دائماً بالنطاق بين 5 kΩ و 100 kΩ!
    2. تريك الأمن السيبراني (Clock Synchronization & Side-Channel Probing on OSC2 - Oxford):

في وضع RC، تقوم رجل OSC2 بإخراج إشارة $F_{osc}/4$ باستمرار للخارج. في مختبرات أمن الهاردوير، يُعتبر هذا الخط مكسباً كبيراً للمهاجم؛ لأنه يعطي المهاجم ساعة مزامنة دقيقة (Trigger Signal) تخبره باللحظة الدقيقة التي تبدأ وتنتهي فيها كل تعليمة برمجية داخل المعالج، مما يسهل عليه تنفيذ هجمات Side-Channel Power Analysis أو حقن الأعطال بدقة متناهية!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: In RC oscillator mode, how are the external components connected to OSC1, and what signal appears on the OSC2 pin?

(في وضع مذبذب RC، كيف يتم توصيل المكونات الخارجية برجل OSC1، وما هي الإشارة التي تظهر على رجل OSC2؟)

- Answer: An external resistor (typically 5 kΩ to 100 kΩ) is connected between VDD and OSC1, and a capacitor (at least 20 pF) is connected between OSC1 and GND. On the OSC2 pin, the microcontroller outputs a clock signal with a frequency equal to one-fourth of the oscillator frequency ($F_{osc}/4$), which matches the internal instruction cycle rate and can be used to synchronize external circuits.

(الحل: تُوصل مقاومة خارجية (عادةً بين 5 kΩ و 100 kΩ) بين VDD و OSC1، ويُوصل مكثف (لا يقل عن 20 pF) بين OSC1 والأرضي GND. وعلى رجل OSC2، يُخرج المتحكم الدقيق إشارة ساعة بتردد يساوي ربع تردد المذبذب ($F_{osc}/4$)، وهو ما يطابق معدل دورة التعليمة الداخلية ويمكن استخدامه لمزامنة الدوائر الخارجية.)

- Q2: Why are two small capacitors (20–30 pF) connected between each side of the quartz crystal and ground (GND) in LP, XT, and HS modes?

(لماذا يتم توصيل مكثفين صغيرين (20–30 pF) بين كل طرف من طرفي بلورة الكوارتز والأرضي (GND) في أوضاع LP و XT و HS؟)

- Answer: These load capacitors (20–30 pF) provide the proper capacitive loading and phase shift required to help the quartz crystal start oscillating reliably upon power-up and maintain a stable resonant frequency.

(الحل: توفر مكثفات التحميل هذه (20–30 pF) التحميل السعوي وإزاحة الطور المناسبين لمساعدة بلورة الكوارتز على بدء التذبذب بموثوقية عند تشغيل الطاقة والحفاظ على تردد رنين مستقر.)

---

## 📄 الفصل الثالث - الصفحة الخامسة عشرة (Page 15)

### 1. نص السلايد الأصلي:

The 16F84A Oscillator Modes

(مخطط توزيع أرجل 16F84A مع دائرة حمراء حول الرجلين 15 و 16: The Oscillator Pins، وثلاث دوائر تفصيلية من ورقة البيانات الرسمية Datasheet):

- a) Crystal or Ceramic, HS, XT, or LP:
    - بلورة XTAL ومكثفان C1, C2 موصولان برجل OSC1 و OSC2.
    - بداخل PIC16FXX: بوابة عاكسة (Inverter) يتم التحكم فيها بإشارة SLEEP (تتوقف عن التذبذب أثناء النوم لتوفير الطاقة!)، مع مقاومة تغذية راجعة داخلية RF ومقاومة اختيارية RS لحماية البلورة، وبوابة Schmitt Trigger تنقل النبضات النظيفة To Internal Logic.
- b) Resistor-Capacitor:
    - مقاومة خارجية REXT ومكثف خارجي CEXT موصولان برجل OSC1؛ وبداخل الشريحة بوابة Schmitt Trigger وترانزستور تفريغ MOSFET يولد Internal Clock، بينما تُخرج رجل OSC2/CLKOUT إشارة FOSC/4.
- c) Externally Supplied Clock:
    - إشارة ساعة خارجية جاهزة (Clock from Ext. System) تمر عبر بوابة عاكسة إلى OSC1، وتُترك رجل OSC2 مفتوحة (Open) (غير موصولة بشيء!).

(نقاط إضافية مهمة من ملف د. محمد مطر ود. مروان راضي في صفحتهم الرابعة عشرة):

- This slide shows different ways of supplying a clock waveform to the 16F84A.
- The 16F84A has two oscillator pins, OSC1/CLKIN (pin 16) and OSC2/CLKOUT (pin 15).
- By the RC oscillator, the approximate oscillation frequency can be selected by consulting graphical information given in the Electrical Characteristics section of the data sheet.
- An external clock source can simply be connected to the OSC1/CLKIN pin.

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Clock Waveform | كلوك ويف فورم | شكل موجة الساعة (الإشارة الكهربائية المربعة الدورية التي تغذي المعالج) |
| Feedback Resistor (RF) | فيدباك ريزيستور | مقاومة التغذية الراجعة (مقاومة داخلية مدمجة تجعل البوابة العاكسة تعمل كمضخم خطي لبدء اهتزاز الكريستالة) |
| Externally Supplied Clock | إكستيرنالي سابلايد كلوك | ساعة مزودة من الخارج (إدخال موجة مربعة جاهزة من مصدر خارجي إلى OSC1 وترك OSC2 مفتوحة) |
| Graphical Information | غرافيكال إنفورميشن | المعلومات البيانية / المنحنيات (الرسوم البيانية في الـ Datasheet التي تحدد التردد التقريبي لكل قيمة مقاومة ومكثف) |

### 3. شرح الدكتور + التأسيس المفقود:

- شرح الدكتور (دمج كلام الكتاب مع ملاحظات د. مطر ود. راضي):
    - يوضح هذا السلايد التفاصيل الإلكترونية الدقيقة من داخل الـ Datasheet لكل طريقة توصيل على الرجلين Pin 16 (OSC1/CLKIN) و Pin 15 (OSC2/CLKOUT):
        1. في الدائرة (a) (الكريستالة): انظري إلى خط SLEEP الداخل إلى البوابة العاكسة (Inverter) داخل الشريحة! عندما ينفذ المعالج تعليمة SLEEP، يقوم هذا الخط بإيقاف البوابة العاكسة فوراً فتتوقف الكريستالة عن الاهتزاز، وهذا ما يخفض استهلاك الطاقة إلى بضعة مايكرو أمبيرات!
        2. في الدائرة (b) (RC): بما أن تردد الـ RC لا يُحسب بمعادلة بسيطة واحدة بسبب اختلاف خصائص الشرائح، فإن شركة Microchip تضع في قسم Electrical Characteristics داخل الـ Datasheet رسومات بيانية (Graphs) تقاطعين فيها قيمة المقاومة REXT مع المكثف CEXT لتعرفي التردد التقريبي الناتج!
        3. في الدائرة (c) (ساعة خارجية جاهزة): نصل السلك القادم من مولد النبضات الخارجي برجل OSC1 (Pin 16) فقط، ونترك رجل OSC2 (Pin 15) مفتوحة تماماً (Open) دون توصيلها بأي شيء!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (كيف تعمل بوابة Inverter كمضخم لبدء اهتزاز الكريستالة؟):

في مساقات الإلكترونيات في MIT (6.002), يسألون الطلاب: "البوابة العاكسة (Inverter) بوابة رقمية تعطي 0 أو 1، فكيف تجعل بلورة الكوارتز تهتز بموجة جيبية مستمرة؟"

- الإجابة هي المقاومة الداخلية RF المرسومة بخط متقطع في الدائرة (a)! تقوم مقاومة التغذية الراجعة RF بوضع البوابة العاكسة في منتصف منطقة الانتقال التماثلية (Linear Amplification Region)؛ فتلتقط البوابة أدنى ضوضاء حرارية مجهرية في الدائرة وتضخمها وتمررها عبر الكريستالة (التي تعمل كمرشح تردد دقيق جداً Band-pass Filter)، وخلال 1024 دورة (OST) تتحول الضوضاء الصغيرة إلى نبضة ساعة نقية ومستقرة!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك توصيل رجل OSC2 في الدائرة (c) (Externally Supplied Clock):
        - فخ امتحاني شائع: عندما نغذي الشريحة بساعة خارجية جاهزة على OSC1 (الدائرة c)، هل نوصل رجل OSC2 بالأرضي (GND)؟
        - الجواب: ممنوع منعاً باتاً! انظري للكلمة المكتوبة أمام OSC2 في الدائرة (c): Open (مفتوحة / غير موصولة)! لأن OSC2 تخرج إشارة عكس OSC1؛ ولو وصلتِها بالأرضي (GND) أو الموجب (VDD) فستحدثين قصراً كهربائياً (Short Circuit) يحرق مخرج الساعة!
    2. تريك الأمن السيبراني (External Clock Injection Attacks - Oxford & Harvard):

في مختبرات أمن الهاردوير، عندما يستخدم جهاز ما وضع الساعة الخارجية (c) أو وضع RC (b)، تصبح رجل OSC1 (Pin 16) نقطة تحكم مباشرة في نبض المعالج؛ فإذا قام المهاجم بقطع سلك الساعة الأصلي وحقن إشارة ساعة مخصصة من جهاز خارجي (FPGA أو Clock Glitcher)، يستطيع إبطاء المعالج إلى 10 هرتز مثلاً (Single-Stepping) لمراقبة استهلاك الطاقة في كل تعليمة برمجية على حدة واستخراج مفاتيح التشفير بسهولة تامة!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: In the Crystal/Ceramic oscillator circuit (a) on Page 15, what is the role of the SLEEP signal connected to the internal inverter gate?

(في دائرة مذبذب الكريستال/السيراميك (a) في الصفحة 15، ما هو دور إشارة SLEEP المتصلة ببوابة العاكس الداخلية؟)

- Answer: When the microcontroller executes the SLEEP instruction, the SLEEP control signal disables the internal inverter driver, halting the crystal oscillations completely. This drastically reduces dynamic power consumption while the device is in standby/sleep mode.

(الحل: عندما ينفذ المتحكم الدقيق تعليمة SLEEP، تقوم إشارة التحكم SLEEP بتعطيل مشغّل العاكس الداخلي، مما يوقف تذبذبات الكريستالة تماماً. وهذا يقلل بشكل كبير من استهلاك الطاقة الديناميكي أثناء وجود الجهاز في وضع الاستعداد/النوم.)

- Q2: When driving the PIC 16F84A with an Externally Supplied Clock source as shown in circuit (c) on Page 15, how should Pin 16 (OSC1) and Pin 15 (OSC2) be connected?

(عند تغذية متحكم PIC 16F84A بمصدر ساعة خارجي كما هو موضح في الدائرة (c) في الصفحة 15، كيف يجب توصيل الرجل 16 (OSC1) والرجل 15 (OSC2)؟)

- Answer: The external clock signal is connected directly to OSC1/CLKIN (Pin 16), while OSC2/CLKOUT (Pin 15) must be left unconnected (Open) (never tied to ground or supply voltage, as it actively drives an inverted clock signal).

(الحل: تُوصل إشارة الساعة الخارجية مباشرة برجل OSC1/CLKIN (رجل 16)، بينما يجب ترك رجل OSC2/CLKOUT (رجل 15) غير موصولة (Open) (ولا تُربط أبداً بالأرضي أو جهد التغذية، لأنها تُخرج إشارة ساعة معكوسة نشطة).)

---

## 📄 الفصل الثالث - الصفحة السادسة عشرة (Page 16)

### 1. نص السلايد الأصلي:

The 16F84A Power Supply

- The power supply connections are easily seen on the pin connection diagram.
- It is easy to get these mixed up – don’t!

(مخطط أرجل 16F84A مع دائرتين حمراوين حول Pin 5: VSS Ground و Pin 14: VDD Supply voltage)

(جدول الخصائص الكهربائية من ورقة البيانات الرسمية Datasheet — جهد التغذية VDD وتيار التغذية IDD):

- VDD (Supply Voltage):
    - 16LF84A: 2.0V إلى 5.5V (أوضاع XT, RC, LP).
    - 16F84A: 4.0V إلى 5.5V (أوضاع XT, RC, LP).
    - 16F84A (وضع HS السريع): 4.5V إلى 5.5V.
- IDD (Supply Current — التيار المسحوب في الحالات المختلفة):
    - 16LF84A عند 2.0 MHz, VDD = 5.5V: نموذجي 1 mA (أقصى حد 4 mA).
    - 16F84A عند 4.0 MHz, VDD = 5.5V: نموذجي 1.8 mA (أقصى حد 4.5 mA).
    - 16F84A أثناء برمجة الـ Flash: نموذجي 3 mA (أقصى حد 10 mA).
    - 16F84A-20 عند 20 MHz (HS mode), VDD = 5.5V: نموذجي 10 mA (أقصى حد 20 mA).
    - 16LF84A في وضع LP عند 32 kHz, VDD = 2.0V: نموذجي 15 µA (أقصى حد 45 µA).

(نقاط إضافية وحسابات عمر البطارية من ملف د. محمد مطر ود. مروان راضي في صفحتهم الخامسة عشرة):

- The essential operating conditions of the 16F84A are shown in the table above.
- A supply voltage of between 4.0 and 5.5 V is required, unless the HS oscillator mode is used (between 4.5 and 5.5V).
- Note that the supply current depends on oscillator frequency.
- Suppose you powered the 16F84A with three AA cells, each with a nominal capacity of 800 mAh:
    - Running at 1.8 mA would give a battery life of 444 hours, or 18.5 days.
    - Running at 10 mA would give 80 hours, or 3.3 days.
    - Running at 15 µA consumption would lead to 53,333 hours, or 2,222 days (over six years).
- An important opportunity for conserving power is through the ‘Sleep’ mode.

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Mixed up | ميكسد أب | يخلط / يعكس بينهما (تحذير من عكس توصيل الموجب VDD والسالب VSS لأن ذلك يحرق الشريحة فوراً) |
| Supply Current ($I_{DD}$) | سابلاي كارنت | تيار التغذية (التيار الذي يسحبه المتحكم نفسه لتشغيل دوائره الداخلية) |
| Nominal Capacity (mAh) | نومينال كاباسيتي | السعة الاسمية للبطارية (تقاس بالملي أمبير-ساعة؛ أي مقدار التيار الذي تعطيه البطارية لمدة ساعة واحدة) |
| RAM Data Retention Voltage ($V_{DR}$) | رام داتا ريتينشن فولتج | جهد الاحتفاظ ببيانات الرام (أدنى جهد يبقي البيانات في الـ RAM سليمة أثناء وضع النوم، وهو 1.5V) |

### 3. شرح الدكتور + التأسيس المفقود:

- شرح الدكتور (دمج كلام الكتاب مع حسابات د. مطر ود. راضي):
    - تحذير خطير: لا تخلطي أبداً بين الرجل رقم 14 (VDD = الموجب) والرجل رقم 5 (VSS = السالب/الأرضي)؛ لأن عكس القطبية يدمر الشريحة خلال أجزاء من الثانية!
    - كيف نحسب عمر البطارية بالأرقام؟ (مسألة امتحانية هامة جداً من ملف د. مطر!):
        - لنفرض أن لدينا 3 بطاريات AA موصولة على التوالي (كل بطارية تعطي 1.5V وسعتها 800 mAh؛ عند توصيلها على التوالي يصبح الجهد الكلي 3 × 1.5V = 4.5V وهو مناسب جداً لـ 16F84A، وتبقى السعة الكلية 800 mAh).
        - معادلة حساب عمر البطارية بالساعات:

$$
\text{Battery\ Life\ (Hours)}=\frac{\text{Battery\ Capacity\ (mAh)}}{\text{Current\ Consumption\ (mA)}}
$$

- تطبيق الحالات الثلاث من السلايد:
    1. عند سرعة 4 MHz (XT mode، التيار = 1.8 mA):

$$
\frac{800\text{\ mAh}}{1.8\text{\ mA}}\approx \mathbf{444}\text{\ hours}\div 24=\mathbf{18.5}\text{\ days}
$$

2. عند سرعة 20 MHz (HS mode، التيار = 10 mA):

$$
\frac{800\text{\ mAh}}{10\text{\ mA}}=\mathbf{80}\text{\ hours}\div 24=\mathbf{3.3}\text{\ days}
$$

(لاحظي كيف هبط عمر البطارية من 18.5 يوماً إلى 3 أيام فقط لمجرد زيادة السرعة إلى 20 MHz!)

3. عند سرعة 32 kHz (LP mode، التيار = 15 µA = 0.015 mA):

$$
\frac{800\text{\ mAh}}{0.015\text{\ mA}}=\mathbf{53,333}\text{\ hours}\div 24=\mathbf{2,222}\text{\ days}\approx \mathbf{6.1}\text{\ years}
$$

(أكثر من 6 سنوات متواصلة على نفس البطاريات الثلاث!)

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (مفهوم Decoupling Capacitor بجانب أرجل التغذية):

في مختبرات الإلكترونيات في MIT (6.002) و Stanford (CS107E)، يضيفون قاعدة ذهبية إلى رسمة VDD و VSS في الصفحة 16:

- يجب دائماً وضع مكثف سيراميكي صغير بقيمة 0.1 µF (100 nF) ملاصقاً تماماً للرجلين 14 (VDD) و 5 (VSS)!
    - السبب الفيزيائي: مع كل نبضة ساعة (Clock Edge)، تفتح وتغلق آلاف البوابات المنطقية داخل المعالج في نفس النانوثانية، فتسحب نبضة تيار مفاجئة وسريعة جداً! الأسلاك الطويلة القادمة من البطارية لها محاثة (Inductance) تمنع مرور التيار السريع لحظياً، فيعمل مكثف الـ 0.1 µF كـ "خزان طاقة محلي فوري" يمنع هبوط الجهد اللحظي (Voltage Droop) ويحمي المعالج من إعادة التشغيل العشوائية!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك توصيل البطاريات على التوالي (Series) مقابل التوازي (Parallel) في المسألة:
        - انتبهي جيداً عند حل مسائل الامتحان: عندما نوصل 3 بطاريات (1.5V, 800 mAh) على التوالي (Series)، فإن الجهد يُجمع (4.5V) بينما السعة بالـ mAh تبقى ثابتة (800 mAh)! (أما لو وُصلت على التوازي، فالسعة تُجمع والجهد يبقى ثابتاً). في هذه المسألة وُصلت على التوالي لرفع الجهد إلى 4.5V ليتوافق مع شرط 16F84A (4.0V – 5.5V)!
    2. تريك السطر الثاني في جدول الـ Datasheet (D002: VDR = 1.5V):

انظري إلى السطر الثاني في الجدول المرفق بالسلايد: RAM Data Retention Voltage = 1.5V. هذا يعني أنه أثناء وضع النوم (SLEEP)، حتى لو هبط جهد البطارية الضعيفة إلى 1.5V (أقل من جهد التشغيل 2.0V)، تظل بياناتك المتغيرة في ذاكرة الـ RAM محفوظة ولم تُمسح!

3. تريك الأمن السيبراني (Battery Exhaustion / Sleep Deprivation Attacks - Oxford & Harvard):

في أمن أجهزة إنترنت الأشياء (IoT) التي يُفترض أن تعيش 6 سنوات على بطارية صغيرة (مثل حساسات الحرائق أو أجهزة التتبع)، يشن المهاجمون هجوماً يُسمى Sleep Deprivation / Vampire Attack:

- يرسل المهاجم إشارات مقاطعة وهمية متكررة (مثلاً عبر الرجل RB0/INT أو إشارات لاسلكية) تمنع المايكروكنترولر من الدخول في وضع النوم (SLEEP) أو وضع الطاقة المنخفضة (15 µA) وتبقيه في الوضع النشط (10 mA)؛ مما يستنزف البطارية التي كان يفترض أن تدوم 6 سنوات في أقل من 3 أيام ويُخرج نظام الحماية عن الخدمة!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: What is the required supply voltage (VDD) range for a standard PIC 16F84A, and why does it change when using the HS (High Speed) oscillator mode?

(ما هو نطاق جهد التغذية (VDD) المطلوب لمتحكم PIC 16F84A القياسي، ولماذا يتغير عند استخدام وضع المذبذب عالي السرعة HS؟)

- Answer: For standard oscillator modes (XT, RC, LP), the PIC 16F84A requires a supply voltage between 4.0V and 5.5V. When using the HS (High Speed) mode (up to 20 MHz), the minimum required voltage increases to 4.5V–5.5V because higher supply voltage is needed for the internal CMOS transistors to switch fast enough to keep up with high-frequency clock pulses.

(الحل: بالنسبة لأوضاع المذبذب القياسية (XT و RC و LP)، يتطلب متحكم PIC 16F84A جهد تغذية يتراوح بين 4.0V و 5.5V. وعند استخدام وضع السرعة العالية HS (حتى 20 ميجاهرتز)، يرتفع الحد الأدنى للجهد المطلوب إلى 4.5V–5.5V لأن هناك حاجة لجهد تغذية أعلى لكي تتمكن ترانزستورات CMOS الداخلية من التبديل بسرعة كافية لمواكبة نبضات الساعة عالية التردد.)

- Q2: A microcontroller circuit is powered by a battery pack with a capacity of 1200 mAh. Calculate the expected battery life (in hours and days) if the circuit draws an average current of: (a) 1.5 mA, and (b) 20 µA.

(تُغذّى دائرة متحكم دقيق ببطارية سعتها 1200 mAh. احسب عمر البطارية المتوقع (بالساعات والأيام) إذا سحبت الدائرة تياراً متوسطاً قدره: (أ) 1.5 mA، و (ب) 20 µA.)

- Answer:
    - (a) At 1.5 mA:

$$
\text{Battery\ Life}=\frac{1200\text{\ mAh}}{1.5\text{\ mA}}=\mathbf{800}\text{\ hours}\div 24=\mathbf{33.3}\text{\ days}
$$

- (b) At 20 µA (0.02 mA):

$$
\text{Battery\ Life}=\frac{1200\text{\ mAh}}{0.02\text{\ mA}}=\mathbf{60,000}\text{\ hours}\div 24=\mathbf{2,500}\text{\ days}\ (\approx \mathbf{6.85}\text{\ years})
$$

(الحل: (أ) عند 1.5 ملي أمبير: عمر البطارية = 1200 / 1.5 = 800 ساعة (أو 33.3 يوماً). (ب) عند 20 مايكرو أمبير (0.02 ملي أمبير): عمر البطارية = 1200 / 0.02 = 60,000 ساعة (أو 2,500 يوم، أي ما يقارب 6.85 سنوات).)

---

## 📄 الفصل الثالث - الصفحة السابعة عشرة (Page 17)

### 1. نص السلايد الأصلي:

Analog and Digital Ground

(مخططان يوضحان أهمية فصل الأرضي التماثلي Analog Ground عن الأرضي الرقمي Digital Ground في الأنظمة المدمجة المختلطة):

- المخطط الكهربائي (يسار):
    - محول الإشارة التماثلية إلى رقمية (ADC) متصل بخط تغذية تماثلي VA وأرضي تماثلي مرمز له بمثلث وحرف A (Analog Ground) مع مكثف ترشيح 0.1 µF.
    - بوابة العزل (BUFFER LATCH) المتصلة بناقل البيانات الصاخب (TO NOISY DATA BUS) متصلة بخط تغذية رقمي VD2 وأرضي رقمي مرمز له بمثلث وحرف D (Digital Ground) مع مكثف ترشيح 0.1 µF.
- تخطيط اللوحة المطبوعة PCB Layout (يمين):
    - يوضح فصل مساحات التغذية والأرضي على اللوحة: VDDA و VSSA (أرضي تماثلي معزول VSSA Plane) في جهة، و VDDD و VSSD (أرضي رقمي VSSD Plane) في الجهة الأخرى، مع مكثفات تنعيم (C1, C2, C6, C8...) موزعة حول الشريحة.

(الصفحة 18 تحتوي فقط على عبارة: End of Chapter 3)

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Analog Ground (VSSA / AGND) | أنالوغ غراوند | الأرضي التماثلي (مرجع الجهد الصفر النظيف والهادئ المخصص للحساسات ومحول ADC) |
| Digital Ground (VSSD / DGND) | ديجيتال غراوند | الأرضي الرقمي (مرجع الجهد الصفر المخصص للبوابات الرقمية والمعالج والتيارات السريعة المتقطعة) |
| Noisy Data Bus | نويزي داتا باس | ناقل البيانات الصاخب / المليء بالتشويش (الخطوط الرقمية التي تتبدل بسرعة وتولد ضوضاء كهربائية عالية) |
| Ground Plane | غراوند بلين | طبقة / مسطح الأرضي (مساحة نحاسية واسعة على لوحة الدائرة المطبوعة PCB لتقليل المقاومة والتشويش) |
| Buffer Latch | بافر لاتش | عازل التثبيت (بوابة رقمية تفصل مخرج محول الـ ADC الحساس عن ضوضاء ناقل البيانات) |

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور:
    - هذه الصفحة في ملف الكتاب هي إضافة هندسية متقدمة وضعها الدكتور لربط التصميم الإلكتروني العملي (تصميم اللوحات PCBs) بمبادئ الأنظمة المدمجة!
    - ما هي المشكلة التي تحلها هذه الصفحة؟
        - في الأنظمة المدمجة التي تحتوي على حساسات تماثلية ومحول ADC (مثل PIC 16F88 أو 16F877A أو روبوت Derbot)، لدينا نوعان من الدوائر على نفس اللوحة:
            1. دوائر رقمية (Digital): المعالج وناقل البيانات (Noisy Data Bus)؛ وهي تعمل بنبضات سريعة جداً وتولد ضوضاء كهربائية ("صراخ كهربائي") على خط الأرضي (VSSD).
            2. دوائر تماثلية (Analog): الحساسات ومحول الـ ADC؛ وهي تقيس إشارات دقيقة جداً (أحياناً بالملي فولت!).
        - الكارثة لو دمجنا الأرضي معاً: إذا عاد التيار الرقمي الصاخب في نفس سلك الأرضي الخاص بالحساس، فسيسبب تذبذباً في خط الصفر (Ground Bounce)، مما يجعل محول الـ ADC يقرأ قيماً مشوهة وخاطئة تماماً!
        - الحل الهندسي (Ground Separation): نفصل مسطح الأرضي التماثلي (VSSA) عن مسطح الأرضي الرقمي (VSSD) على اللوحة المطبوعة (PCB)، ونضع مكثفات ترشيح (0.1 µF) عند كل مدخل تغذية لامتصاص الضوضاء!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (أين يلتقي الأرضي التماثلي مع الأرضي الرقمي في النهاية؟ - Star Grounding):

في مساقات تصميم الدوائر المختلطة في MIT (6.002 / 6.08) و Stanford (EE272)، يكشفون سراً هندسياً يقع فيه الكثير من المبتدئين:

- هل يظل AGND (VSSA) و DGND (VSSD) مفصولين إلى الأبد؟ لا! إذا لم يتصلا في أي نقطة، فلن يكون هناك مرجع جهد مشترك بينهما وقد يتراكم فرق جهد يحرق الشريحة!
    - القاعدة الذهبية (Single-Point Star Ground): نفصل مسارات الأرضي التماثلي (VSSA) عن مسارات الأرضي الرقمي (VSSD) على كامل اللوحة، ثم نربطهما معاً في نقطة واحدة فقط (Single Point) مباشرة أسفل شريحة الـ ADC أو عند طرف سالب البطارية! بهذا نضمن ألا تمر تيارات المعالج الصاخبة عبر مسار الحساسات التماثلية!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك فهم رمزي المثلثين في الرسم الأيسر (A و D):

انظري إلى المثلثات في أسفل الرسم الأيسر:

- المثلثات المكتوب بجانبها A تعني Analog Ground (VSSA) (تغذي مدخلات الحساس ومحول ADC).
    - المثلثات المكتوب بجانبها D تعني Digital Ground (VSSD) (تغذي بوابة العزل BUFFER LATCH المتصلة بـ TO NOISY DATA BUS).
    2. تريك الأمن السيبراني (Mixed-Signal Crosstalk & Side-Channel Leakage - Oxford & Harvard):

في مختبرات أمن الهاردوير المتقدمة، اكتشف الباحثون ثغرة مذهلة تُسمى Mixed-Signal Side-Channel Leakage:

- عندما تشترك الدوائر الرقمية والتماثلية في نفس قطعة السيليكون أو نفس مسطح الأرضي دون عزل جيد (VSSA vs VSSD)، فإن الضوضاء الناتجة عن عمليات التشفير الرقمية داخل المعالج تتسرب عبر الأرضي إلى محول الـ ADC، ومن ثم يمكن استخراج مفتاح التشفير عن بُعد عن طريق قراءة قياسات الـ ADC العادية أو مراقبة الإشارات اللاسلكية الصادرة من الشريحة!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: Why is it important to separate Analog Ground (VSSA) from Digital Ground (VSSD) in mixed-signal embedded systems containing an ADC?

(لماذا من المهم فصل "الأرضي التماثلي (VSSA)" عن "الأرضي الرقمي (VSSD)" في الأنظمة المدمجة ذات الإشارات المختلطة التي تحتوي على محول ADC؟)

- Answer: High-speed switching in digital circuits (such as the CPU and Noisy Data Bus) injects sharp current spikes and electrical noise into the digital ground plane. Separating the clean Analog Ground (VSSA) from the noisy Digital Ground (VSSD) prevents digital switching noise from corrupting sensitive low-voltage analog sensor signals, ensuring accurate ADC conversions.

(الحل: يولد التبديل عالي السرعة في الدوائر الرقمية (مثل المعالج وناقل البيانات الصاخب) نبضات تيار حادة وضوضاء كهربائية في مسطح الأرضي الرقمي. ويمنع فصل الأرضي التماثلي النظيف (VSSA) عن الأرضي الرقمي الصاخب (VSSD) تسرب ضوضاء التبديل الرقمية وإفسادها لإشارات الحساسات التماثلية الحساسة منخفضة الجهد، مما يضمن دقة تحويلات محول ADC.)

- Q2: What is the function of the 0.1 µF decoupling capacitors and the BUFFER LATCH shown in the schematic on Page 17?

(ما هي وظيفة مكثفات التنعيم 0.1 µF وعازل التثبيت BUFFER LATCH الموضحين في المخطط الكهربائي في الصفحة 17؟)

- Answer:
    - 0.1 µF Capacitors: Act as local decoupling/bypass filters that shunt high-frequency power supply noise directly to ground, keeping the analog ($V_{A}$) and digital ($V_{D1}, V_{D2}$) supply rails clean and stable.
        - BUFFER LATCH: Isolates the sensitive ADC digital outputs from the capacitive loading and electrical noise of the shared Noisy Data Bus, holding the converted digital result steady until the CPU reads it.

(الحل: مكثفات 0.1 µF: تعمل كمرشحات فصل وتنعيم محلية تفرغ ضوضاء مصدر التغذية عالية التردد مباشرة إلى الأرضي، مما يحافظ على نظافة واستقرار خطوط التغذية التماثلية والرقمية. عازل التثبيت BUFFER LATCH: يعزل المخرجات الرقمية الحساسة لمحول ADC عن التحميل السعوي والضوضاء الكهربائية لناقل البيانات المشترك الصاخب، ويحافظ على ثبات النتيجة الرقمية المحولة حتى يقرأها المعالج.)
