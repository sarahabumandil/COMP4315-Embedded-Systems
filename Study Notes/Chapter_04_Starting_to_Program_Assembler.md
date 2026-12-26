# Chapter 4: Starting to Program – an Introduction to Assembler

ملاحظة سريعة: التفريغ الصوتي المرفق كان لـ Chapter 3، ومعنا الآن ملفان لـ Chapter 4:

1. ملف سلايدات الكتاب الكاملة: عدد صفحاته 22 صفحة (21 صفحة علمية + صفحة النهاية End of Chapter 4).
2. ملف ملخص المحاضرة للدكتور محمد مطر ود. مروان راضي: عدد صفحاته 16 صفحة (يحتوي على نقاط شرح إضافية رائعة سنمدجها مع كل صفحة من ملف الكتاب!).

---

## 📄 الفصل الرابع - الصفحة الأولى (Page 1)

### 1. نص السلايد الأصلي:

Designing Embedded Systems with PIC Microcontrollers:

Principles and Applications

2nd Edition. Tim Wilmshurst

Chapter 4

Starting to Program – an Introduction to Assembler

The aims of this chapter are to introduce:

- The essentials of Assembler programming;
- Microchip MPLAB™ Integrated Development Environment;
- PIC 16 Series instruction set, and use of certain instructions;
- Program simulation, and the MPLAB simulator MPSIM™;
- Program download to a target system.

1

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Assembler | أسيمبلر | المجمّع (البرنامج الذي يترجم لغة التجميع Assembly إلى لغة الآلة الثنائية Machine Code) |
| MPLAB™ IDE | إم بي لاب آي دي إي | بيئة التطوير المتكاملة من شركة Microchip (البرنامج الرسمي لكتابة وترجمة ومحاكاة أكواد PIC) |
| Simulation / Simulator (MPSIM™) | سيميوليشن / سيميوليتور | المحاكاة / المحاكي (اختبار الكود افتراضياً على الكمبيوتر قبل حرقه على الشريحة الحقيقية) |
| Program Download | بروجرام داونلود | تحميل البرنامج (نقل الكود المترجم من الكمبيوتر إلى ذاكرة الفلاش في المتحكم الدقيق) |
| Target System | تارغيت سيستم | النظام المستهدف (اللوحة الإلكترونية الحقيقية التي تحتوي على المتحكم الدقيق المراد تشغيله) |

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور:
    - بعد أن أنهينا في الفصول الثلاثة الأولى فهم الهاردوير (بنية المعالج CPU، الذاكرة Memory، المنافذ Ports، الطاقة، والمذبذبات)، نبدأ في الفصل الرابع بالجانب البرمجي (Software): كيف نكتب برنامجاً بلغة التجميع (Assembly)، وكيف نترجمه ونختبره على الحاسوب، ثم نحرقه على شريحة PIC 16F84A الحقيقية!
- التأسيس المفقود (لماذا نبدأ بتعلم لغة التجميع Assembly وليس لغة C مباشرة؟):
    - في الأنظمة المدمجة الصغيرة ذات الذاكرة المحدودة جداً (مثل 1K برنامج و 68 بايت RAM في 16F84A)، تمنحكِ لغة Assembly سيطرة مطلقة على كل بت في المسجلات وعلى الزمن الدقيق لكل تعليمة (1 µs). كما أن فهم Assembly يجعلكِ تفهمين ما يحدث خلف الكواليس عندما تكتبين بلغة C لاحقاً!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (لماذا تُعد لغة Assembly مهارة أساسية لمهندسي الأمن السيبراني؟):

في مساقات الأمن السيبراني وأنظمة الحاسوب في Stanford (CS107E) و MIT (6.004)، يوضحون أن 80% من عمل تحليل البرمجيات الخبيثة (Malware Analysis) والهندسة العكسية للأنظمة المدمجة (Firmware Reverse Engineering) يتم بلغة Assembly!

- السبب: عندما تسحبين البرنامج من شريحة جهاز تجاري (.hex file)، فإنكِ لا تحصلين على كود C الأصلي؛ بل تحصلين على لغة الآلة التي يحولها برنامج الـ Disassembler إلى لغة Assembly! فمن لا يفهم Assembly يظل أعمى أمام تحليل الثغرات في الهاردوير.
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك التمييز بين Assembly و Assembler (سؤال امتحان كلاسيكي):
        - Assembly: هي اللغة البرمجية نفسها (الأوامر مثل MOVLW, ADDWF).
        - Assembler: هو البرنامج المترجم (مثل MPASM داخل MPLAB) الذي يأخذ ملف لغة التجميع (.asm) ويترجمه إلى لغة الآلة الثنائية (.hex).
    2. تريك الفارق بين Simulator و Emulator:
        - Simulator (مثل MPSIM في السلايد): محاكاة برمجية بحتة تعمل على معالج الكمبيوتر فقط دون الحاجة لأي قطعة هاردوير خارجية.
        - Emulator / In-Circuit Debugger (مثل PICkit): أداة مادية تتصل بالشريحة الحقيقية على اللوحة (Target System) وتتيح لكِ إيقاف الكود سطراً بسطر (Breakpoints) ومراقبة قيم المسجلات الحقيقية أثناء تشغيل الدائرة!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: List the five main objectives of Chapter 4 as presented on Page 1.

(اذكر الأهداف الخمسة الرئيسية للفصل الرابع كما وردت في الصفحة 1.)

- Answer:
    1. Introducing the essentials of Assembler programming.
        2. Introducing Microchip's MPLAB™ Integrated Development Environment (IDE).
        3. Exploring the PIC 16 Series instruction set and how specific instructions are used.
        4. Learning program simulation using the MPLAB simulator (MPSIM™).
        5. Understanding program download to a physical target system.

(الحل: 1. التعرف على أساسيات البرمجة بلغة المجمّع (Assembler). 2. التعرف على بيئة التطوير المتكاملة MPLAB™ من شركة Microchip. 3. استكشاف مجموعة تعليمات سلسلة PIC 16 واستخدام تعليمات محددة. 4. تعلم محاكاة البرامج باستخدام محاكي MPLAB المسمى MPSIM™. 5. فهم كيفية تحميل البرنامج إلى النظام المستهدف الفعلي.)

- Q2: Distinguish between Assembly and Assembler, and explain what a Target System is.

(ميّز بين Assembly و Assembler، واشرح ما هو "النظام المستهدف (Target System)".)

- Answer: Assembly is the low-level human-readable programming language using mnemonics (such as MOVLW or CLRF), whereas the Assembler is the software tool that translates Assembly source code into binary machine code. The Target System is the actual physical hardware circuit board containing the microcontroller onto which the compiled program is downloaded and executed.

(الحل: لغة التجميع (Assembly) هي لغة البرمجة منخفضة المستوى القابلة للقراءة البشرية والتي تستخدم الرموز المختصرة (مثل MOVLW أو CLRF)، بينما المجمّع (Assembler) هو الأداة البرمجية التي تترجم كود التجميع المصدري إلى شيفرة آلة ثنائية. أما النظام المستهدف (Target System) فهو لوحة الدائرة المادية الفعلية التي تحتوي على المتحكم الدقيق الذي يتم تحميل البرنامج المترجم إليه وتشغيله عليه.)

---

## 📄 الفصل الرابع - الصفحة الثانية (Page 2)

### 1. نص السلايد الأصلي:

Developing a simple project:

(مخطط انسيابي يوضح المراحل الخمس المتسلسلة والتكرارية لتطوير مشروع نظام مدمج):

1. Write source code ↓
2. Assemble/compile ↓
3. (Simulate) (مع سهم راجع إلى Write source code في حال وجود أخطاء منطقية) ↓
4. Download ↓
5. Test in hardware (مع سهم راجع إلى Write source code في حال فشل الاختبار العملي)

(نقاط إضافية مهمة من ملف د. محمد مطر ود. مروان راضي في صفحتهم الثانية):

- Embedded system design is made up of two main aspects, the hardware and the software.
- In the hardware portion we are going to do the following:
    - The PCB board design which includes our embedded chip and some LEDs, push-buttons...
    - Physical programming tools: emulators, programmers, debuggers (PICkit3).
- In the software portion, we need to know some software:
    - Writing Code: Assembly, C, others...
    - Software tools: assembler, compiler, simulator, emulator, debugger (MPLABX).

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Source Code | سورس كود | الكود المصدري (الملف النصي الذي يكتبه المبرمج بلغة Assembly أو C) |
| Assemble / Compile | أسيمبل / كومبايل | التجميع / الترجمة (تحويل الكود المصدري إلى لغة الآلة الثنائية؛ Assemble للـ Assembly، و Compile للـ C) |
| Simulate | سيميوليت | المحاكاة (تشغيل البرنامج افتراضياً على الكمبيوتر لفحص المنطق وتوقيت الإشارات قبل الهاردوير) |
| Debugger / Emulator | ديباغر / إيميوليتور | مصحح الأخطاء / المحاكي المادي (أدوات لتتبع تنفيذ الكود واكتشاف الأخطاء خطوة بخطوة) |
| PCB (Printed Circuit Board) | بي سي بي | لوحة الدائرة المطبوعة (اللوحة الإلكترونية التي تُركب وتُلحم عليها الشريحة والمكونات) |

### 3. شرح الدكتور + التأسيس المفقود:

- شرح الدكتور (دمج كلام الكتاب مع نقاط د. مطر ود. راضي):
    - تطوير أي مشروع نظام مدمج يسير في مسارين متوازيين (هاردوير وسوفتوير)، ويمر بـ 5 خطوات دورية موضحة في المخطط:
        1. كتابة الكود المصدري (Write source code): نكتب الأوامر داخل بيئة التطوير (مثل MPLAB أو MPLAB X) ونحفظ الملف بامتداد .asm (أو .c).
        2. الترجمة (Assemble/compile): يقوم البرنامج بفحص القواعد اللغوية (Syntax) وترجمة الكود إلى ملف ثنائي جاهز للحرق (.hex).
        3. المحاكاة (Simulate): لماذا وُضعت بين قوسين (Simulate)؟ لأنها خطوة اختيارية برمجياً لكنها ضرورية هندسياً! نختبر فيها الكود على الكمبيوتر ونرى قيم المسجلات (W, PORTB) تتغير أمامنا؛ فإذا اكتشفنا خطأً في الحساب أو التأخير الزمني، نعود فوراً للخطوة 1 (Write source code) ونصلحه قبل لمس الهاردوير!
        4. التحميل (Download): بعد نجاح المحاكاة، نصل جهاز المبرمجة (مثل PICkit 2 أو PICkit 3) بالكمبيوتر وبالشريحة، ونحرق ملف الـ .hex داخل ذاكرة الفلاش.
        5. الاختبار على الهاردوير الحقيقي (Test in hardware): نشغل الدائرة الفعلية بالبطارية ونراقب استجابة اللمبات والأزرار؛ وإذا ظهر خلل في العالم الحقيقي (مثلاً ارتداد زر أو تداخل إشارة)، نعود للخطوة 1 لتعديل الكود وتحسينه!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (لماذا نضع حلقتي رجوع Feedback Loops في مخطط التطوير؟):

في مساقات هندسة النظم في MIT (6.08)، يُسمى هذا المخطط The Iterative Embedded Development Cycle:

- الفرق بين تطوير برمجيات الويب وتطوير الأنظمة المدمجة: في برمجيات الكمبيوتر العادية، إذا نجح البرنامج على جهازك، فهو يعمل في كل مكان. أما في الأنظمة المدمجة، نجاح المحاكاة (Simulate) لا يضمن أبداً نجاح الهاردوير (Test in hardware)!
    - لماذا؟ لأن المحاكي يفترض عالماً مثالياً خالياً من الضوضاء (EMI)، وارتداد الأزرار (Switch Bounce)، وهبوط جهد البطاريات، وتأخير استقرار الكريستالات! لذلك وُجد سهم الرجوع الثاني من Test in hardware إلى Write source code.
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك التمييز الدقيق بين Assemble و Compile في المخطط:
        - نستخدم كلمة Assemble عندما نترجم كوداً مكتوباً بلغة Assembly (.asm).
        - ونستخدم كلمة Compile عندما نترجم كوداً مكتوباً بلغة عالية المستوى مثل C (.c).
    2. تريك الأمن السيبراني (Secure SDLC & Pre-Deployment Verification - Oxford & Harvard):

في هندسة أمن الأنظمة المدمجة، تُعد مرحلة Simulate فرصة ذهبية لإجراء اختبارات الحقن والتحقق الأمني (Security Fuzzing & Static Analysis) قبل حرق الكود على آلاف الشرائح التجارية! لأن تحديث الكود في نظام مدمج بعد بيعه في الأسواق (Field Firmware Update) مكلف جداً وقد يكون مستحيلاً إذا لم يدعم الجهاز التحديث عن بُعد (OTA).

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: List the five sequential steps of developing a simple embedded systems project as shown on Page 2, and explain why there are two feedback loops returning to the first step.

(اذكر الخطوات الخمس المتسلسلة لتطوير مشروع نظام مدمج بسيط كما هو موضح في الصفحة 2، واشرح سبب وجود حلقتي تغذية راجعة تعودان إلى الخطوة الأولى.)

- Answer: The five steps are:
    1. Write source code,
        2. Assemble/compile,
        3. (Simulate),
        4. Download, and
        5. Test in hardware.

The first feedback loop (from Simulate) allows the programmer to catch and fix logical or timing errors in software before touching physical hardware. The second feedback loop (from Test in hardware) is necessary because real-world physical issues—such as switch bounce, electrical noise, or incorrect resistor values—often appear only when running on actual hardware, requiring code adjustments.

(الحل: الخطوات الخمس هي: 1. كتابة الكود المصدري، 2. التجميع/الترجمة، 3. (المحاكاة)، 4. التحميل، و 5. الاختبار على الهاردوير. تسمح حلقة التغذية الراجعة الأولى (من المحاكاة) للمبرمج باكتشاف الأخطاء المنطقية أو الزمنية وإصلاحها في البرمجيات قبل لمس الهاردوير الفعلي. أما حلقة التغذية الراجعة الثانية (من الاختبار على الهاردوير) فهي ضرورية لأن المشكلات الفيزيائية الواقعية—مثل ارتداد المفاتيح، والضوضاء الكهربائية، أو قيم المقاومات غير الدقيقة—غالباً ما تظهر فقط عند التشغيل على الهاردوير الحقيقي، مما يتطلب تعديلات في الكود.)

- Q2: Distinguish between the hardware tools and software tools needed during embedded project development, giving examples from Page 2.

(ميّز بين أدوات الهاردوير وأدوات السوفتوير اللازمة أثناء تطوير مشروع نظام مدمج، مع إعطاء أمثلة من الصفحة 2.)

- Answer:
    - Hardware Tools: Include the target PCB board (with the microcontroller, LEDs, switches) and physical programming/debugging interfaces such as PICkit 2 / PICkit 3 programmers and emulators.
        - Software Tools: Include the Integrated Development Environment (MPLAB / MPLAB X), text editors, assemblers/compilers, and software simulators/debuggers.

(الحل: أدوات الهاردوير: تشمل لوحة الدائرة المطبوعة المستهدفة (مع المتحكم الدقيق ولمبات LED والمفاتيح) وواجهات البرمجة والتصحيح المادية مثل مبرمجات PICkit 2 / PICkit 3 والمحاكيات المادية. أدوات السوفتوير: تشمل بيئة التطوير المتكاملة (MPLAB / MPLAB X)، ومحررات النصوص، والمجمّعات/المترجمات، وبرامج المحاكاة وتصحيح الأخطاء.)

---

## 📄 الفصل الرابع - الصفحة الثالثة (Page 3)

### 1. نص السلايد الأصلي:

The Assembler Option

(رسم توضيحي يربط بين المبرمج، الحاسوب الشخصي، والمتحكم الدقيق عبر سحابات فكرية):

- المبرمج (يسار): I am writing in the Assembler language

movlw 2a

movwf portb

....

- الحاسوب الشخصي (وسط): I am running a program called a Cross Assembler

movlw 2a    = 11 0000 0010 1010

movwf portb = 00 0000 1000 0110

....

- المتحكم الدقيق (يمين): I load the machine code which the computer sends me into the microcontroller program memory

(نقاط إضافية مهمة من ملف د. محمد مطر ود. مروان راضي في صفحتيهما الثالثة والرابعة):

- Three ways of bridging the gap between human and computer:
    1. Machine code: The human learns machine code (11010010...) — used in the very early days.
    2. High-level language (HLL): e.g., C or Python; a compiler or interpreter converts it to machine code.
    3. Assembler (Compromise position): Every instruction is given a mnemonic (like movlw).
- Advantages of Assembler: Allows working directly with computer resources, leading to compact, efficient code that executes quickly.
- Disadvantages of Assembler: Rather slow to write, error-prone, and does not always produce well-structured programs.
- Why is it called a Cross-Assembler? Because one computer (e.g., an Intel/AMD PC) is assembling code intended to run on a different processor architecture (e.g., a PIC microcontroller), not for itself.

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Mnemonic | نيمونيك (حرف M صامت) | رمز تذكيري مختصر (كلمة قصيرة تمثل تعليمة برمجية بلغة الآلة، مثل movlw التي تعني انقل القيمة الحرفية إلى مسجل W) |
| Machine Code | ماشين كود | لغة الآلة (الأصفار والآحاد الثنائية التي يفهمها الهاردوير وينفذها مباشرة) |
| Cross-Assembler | كروس أسيمبلر | المجمّع العابر للمنصات (برنامج يعمل على معالج حاسوب كـ Intel ليولد شيفرة آلة لمعالج مختلف كـ PIC) |
| High-Level Language (HLL) | هاي ليفل لانغويج | لغة برمجة عالية المستوى (لغات قريبة من لغة الإنسان مثل C و Java و Python) |
| Error-Prone | إيرور برون | عرضة للأخطاء (كتابة الأكواد بلغة التجميع تتطلب دقة شديدة لأن خطأً بسيطاً قد يفسد البرنامج) |

### 3. شرح الدكتور + التأسيس المفقود:

- شرح الدكتور (دمج كلام الكتاب مع نقاط د. مطر ود. راضي):
    - الإنسان يفهم الكلمات، والمعالج لا يفهم إلا الأصفار والآحاد (Machine Code). كيف نسد هذه الفجوة؟ هناك 3 طرق:
        1. لغة الآلة (Machine Code): أن يكتب الإنسان الأصفار والآحاد بنفسه (مستحيلة عملياً اليوم).
        2. اللغات عالية المستوى (HLL مثل C): نكتب بلغة قريبة من الإنجليزية، ويقوم الـ Compiler بترجمتها (مريحة وسريعة في الكتابة، لكنها قد تولد كوداً أكبر حجماً).
        3. لغة التجميع (Assembler): هي الحل الوسط (Compromise)! نستبدل كل سلسلة أصفار وآحاد بكلمة إنجليزية مختصرة تُسمى Mnemonic (مثل movlw 2a).
    - لماذا نسمي البرنامج الذي على اللابتوب Cross-Assembler؟
        - لأن اللابتوب الذي تكتبين عليه الكود يعمل بمعالج Intel أو AMD (معمارية x86)، بينما أنتِ تترجمين الكود لكي يعمل على معالج آخر مختلف تماماً في المعمارية وهو شريحة PIC (معمارية RISC 14-bit)! أي أن الترجمة "تعبر" من معمارية إلى أخرى!
- تأسيس مفقود (فك شيفرة الأرقام الثنائية الـ 14 في سحابة الحاسوب!):
    - انظري إلى السطر الأول في سحابة الحاسوب: movlw 2a = 11 0000 0010 1010 (14 بت بالضبط!):
        - أول 6 بتات من اليسار (11 0000) هي كود العملية (Opcode لأمر MOVLW).
        - آخر 8 بتات من اليمين (0010 1010) هي الرقم الست عشري 2a (0010 = 2، و 1010 = A = 10)!
    - انظري إلى السطر الثاني: movwf portb = 00 0000 1000 0110 (14 بت بالضبط!):
        - أول 7 بتات من اليسار (00 0000 1) هي كود العملية (Opcode لأمر MOVWF).
        - آخر 7 بتات من اليمين (000 0110) هي الرقم الست عشري 06h, وهو عنوان مسجل PORTB في خريطة الذاكرة!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (المقايضة بين Assembly و C - Control vs. Productivity):

في مساقات الأنظمة المدمجة في Stanford (CS107E) و MIT (6.08), يوضحون متى نختار Assembly ومتى نختار C:

- Assembly: تعطيكِ تحكماً حتمياً بالزمن (Cycle-Accurate Timing) وأصغر حجم كود ممكن (Zero Overhead)؛ لذا تُستخدم في كتابة أجزاء الإقلاع (Bootloaders)، وبرامج تشغيل المقاطعات فائقة السرعة (ISRs)، وخوارزميات التشفير الحساسة للوقت.
    - C: أسرع بـ 10 مرات في التطوير، أسهل في الصيانة (Maintainable)، وقابلة للنقل بين معالجات مختلفة (Portable)؛ لذا تُستخدم لبناء منطق التطبيقات الكبيرة.
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك العلاقة المباشرة (One-to-One Mapping) في Assembler:

في لغة C، سطر واحد مثل x = y + z; قد يترجمه الـ Compiler إلى 5 أو 10 تعليمات بلغة الآلة. أما في Assembler، فكل سطر برمجي (1 Mnemonic) يقابله كلمة تعليمة واحدة فقط (1 Machine Instruction) في ذاكرة البرنامج! (مثلاً: سطران في سحابة المبرمج = كلمتان بحجم 14 بت في سحابة الحاسوب).

2. تريك الأمن السيبراني (Supply-Chain Attacks on Cross-Assemblers / Compilers - Oxford & Harvard):

في أمن البرمجيات والأنظمة المدمجة، يُعد Cross-Assembler نقطة حرجة في سلسلة التوريد (Software Supply Chain):

- إذا تمكن مهاجم من اختراق بيئة التطوير (MPLAB) أو زرع باب خلفي (Backdoor) داخل برنامج الـ Cross-Assembler نفسه (هجوم Reflections on Trusting Trust الشهير لـ Ken Thompson)، فإن الـ Cross-Assembler سيحقن شيفرة خبيثة داخل ملف الـ .hex الناتج دون أن يظهر أي أثر لذلك في كود الـ Assembly الذي يقرأه المبرمج!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: Why is the assembler software running on a PC to develop code for a PIC microcontroller called a Cross-Assembler?

(لماذا يُسمى برنامج المجمّع الذي يعمل على الحاسوب الشخصي لتطوير كود لمتحكم PIC دقيق باسم Cross-Assembler (المجمّع العابر)؟)

- Answer: It is called a Cross-Assembler because it runs on a host computer with one processor architecture (such as an Intel/AMD x86 PC) while assembling and generating binary machine code intended to execute on a completely different target processor architecture (such as a Microchip PIC microcontroller).

(الحل: يُسمى مجمّعاً عابراً (Cross-Assembler) لأنه يعمل على حاسوب مضيف ذي معمارية معالج معينة (مثل حاسوب شخصي بمعالج Intel/AMD x86) بينما يقوم بتجميع وتوليد شيفرة آلة ثنائية مخصصة للتنفيذ على معمارية معالج مستهدف مختلفة تماماً (مثل متحكم Microchip PIC الدقيق).)

- Q2: State the main advantage and main disadvantages of programming embedded systems in Assembler compared to using a High-Level Language (HLL) like C.

(اذكر الميزة الرئيسية والعيوب الرئيسية لبرمجة الأنظمة المدمجة بلغة التجميع Assembler مقارنة باستخدام لغة عالية المستوى HLL مثل C.)

- Answer:
    - Main Advantage: It gives the programmer direct, cycle-accurate control over hardware registers and memory, producing highly compact, efficient code that executes very quickly.
        - Main Disadvantages: It is slow to write, difficult to maintain, highly error-prone, and often produces less structured, non-portable programs.

(الحل: الميزة الرئيسية: تمنح المبرمج تحكماً مباشراً ودقيقاً بالدورات الزمنية في مسجلات الهاردوير والذاكرة، مما ينتج كوداً مضغوطاً وفعالاً للغاية ينفذ بسرعة كبيرة. العيوب الرئيسية: بطيئة في الكتابة، وصعبة الصيانة، وعرضة للأخطاء بشكل كبير، وغالباً ما تنتج برامج أقل تنظيماً وغير قابلة للنقل بين معالجات مختلفة.)

---

## 📄 الفصل الرابع - الصفحة الخامسة (Page 5)

### 1. نص السلايد الأصلي:

The PIC 16 Series ALU

- f (a 7-bit number)

for file (i.e. memory location in RAM);

- b (a single bit) (ملاحظة: التصحيح العلمي الدقيق كما في ملخص د. مطر وصفحة 21 هو a 3-bit number لتمثيل رقم البت من 0 إلى 7)

for bit, to be found within a file also specified;

- d (a single bit)

for destination, as described above;

- k (an 8-bit number if data), or (11-bit if address)

for literal

(نقاط إضافية مهمة من ملف د. محمد مطر ود. مروان راضي في صفحتهم السادسة):

- There are four such operand codes:
    - f for file (i.e. memory location in RAM), a 7-bit number
    - b for bit, to be found within a file also specified, a 3-bit number
    - d for destination, as described above, a single bit, 0 for W reg. and 1 for file reg.
    - k for literal, an 8-bit number if data or 11-bit if address.

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Operand Codes | أوبيراند كودز | رموز المعاملات (الحروف المختصرة f, b, d, k المستخدمة في جداول التعليمات لوصف مدخلات الأمر) |
| File Register (f) | فايل ريجيستر | مسجل الملف (عنوان خلية في ذاكرة البيانات RAM يتكون من 7 بتات) |
| Bit Address (b) | بت أدريس | عنوان البت (رقم يتكون من 3 بتات يحدد أي بت من البتات الثمانية 0 إلى 7 داخل المسجل) |
| Literal (k) | ليتيرال | قيمة حرفية / ثابتة (رقم ثابت مضمن داخل التعليمة نفسها؛ إما 8 بت للبيانات أو 11 بت لعنوان قفز) |

### 3. شرح الدكتور + التأسيس المفقود:

- شرح الدكتور (دمج كلام الكتاب مع تصحيح د. مطر ود. راضي):
    - عندما تفتحين جدول تعليمات PIC (كما في الصفحة 6 القادمة)، ستجدين بجانب كل أمر حروفاً مثل ADDWF f, d أو BSF f, b أو MOVLW k. هذه الحروف الأربعة هي مفاتيح قراءة أي تعليمة برمجية:
        1. f (File - عرض 7 بتات): يمثل عنوان المسجل في الـ RAM (سواء كان SFR مثل PORTB عنوان 06h، أو GPR مثل 20h). وبما أن عرضه 7 بتات، فهو يغطي عناوين البنك الواحد (00h إلى 7Fh = 128 موقعاً).
        2. b (Bit - عرض 3 بتات): يحدد رقم البت المطلوب تعديله أو فحصه داخل المسجل f. وبما أن كل مسجل يحتوي على 8 بتات (مرقمة من 0 إلى 7)، فإننا نحتاج 3 بتات ثنائية لتمثيل الأرقام الثمانية (000 = بت 0، حتى 111 = بت 7)! (وهنا ننتبه لتصحيح د. مطر: في سلايد الكتاب مكتوب سهواً a single bit، والصحيح هو a 3-bit number!).
        3. d (Destination - بت واحد 1-bit): يحدد وجهة حفظ النتيجة: 0 يحفظها في مسجل W، و 1 يحفظها في المسجل f.
        4. k (Literal - عرض 8 بت أو 11 بت): يمثل قيمة رقمية ثابتة مكتوبة مباشرة في الكود، وله حجمان حسب نوع الأمر:
            - 8 بت (8-bit): إذا كان يمثل بيانات (Data) (مثل MOVLW 0x55؛ لأن الـ ALU ومسجل W عرضهما 8 بت).
            - 11 بت (11-bit): إذا كان يمثل عنوان قفز في ذاكرة البرنامج (Program Address) في أمري القفز والاستدعاء GOTO k و CALL k فقط!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (كيف يجمع GOTO و CALL عنواناً من 13 بت رغم أن k هو 11 بت فقط؟):

في مساقات معمارية الحاسوب في Stanford (CS107E) و MIT (6.004)، يربطون هذا الرقم مباشرة بمخطط ذاكرة البرنامج من الفصل الثاني (صفحة 12):

- ذاكرة البرنامج في عائلة PIC16 تحتاج 13 بت لعنونة كامل مساحتها (8K = 8192 موقعاً)، لكن تعليمة GOTO k (التي طولها الإجمالي 14 بت) خصصت 3 بتات لكود العملية (101) وتبقى لها 11 بت فقط للعنوان k!
    - كيف يعالج المعالج النقص في البتّين المتبقيين (bit 11 و bit 12)؟ يأخذهما تلقائياً من مسجل خاص في الـ SFR اسمه PCLATH (Program Counter Latch High)! في PIC 16F84A (التي ذاكرتها 1K = 1024 موقعاً تحتاج 10 بتات فقط)، فإن الـ 11 بت الموجودة في k (2^11 = 2048) تكفي وزيادة للوصول إلى أي سطر في البرنامج دون عناء!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك الخطأ المطبعي في السلايد حول حجم b (مهم جداً للامتحان!):
        - في سلايد الكتاب (صفحة 5): مكتوب b (a single bit) — هذا خطأ مطبعي في الكتاب!
        - في ملف د. مطر (صفحة 6) وفي مخطط ترميز التعليمات (صفحة 21): b هو رقم من 3 بتات (3-bit number) لأنه يختار بتاً واحداً من بين 8 بتات (2^3 = 8).
    2. تريك الأمان السيبراني (Hardcoded Literals k in Firmware - Oxford & Harvard):

في تحليل أمن البرمجيات الثابتة (Firmware Reverse Engineering)، يبحث المهاجمون دائماً عن سلاسل التعليمات التي تستخدم المعامل الحرفي k (مثل MOVLW k متبوعة بـ XORWF أو SUBWF)؛ لأن المبرمجين غير المحترفين غالباً ما يكتبون كلمات المرور السرية أو مفاتيح فك القفل كقيم حرفية ثابتة (Hardcoded Literals k) داخل الكود، مما يسهل استخراجها بمجرد قراءة ملف الـ .hex!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: Define the four operand codes (f, b, d, k) used in the PIC 16 Series instruction set, and state the exact bit-width of each.

(عرّف رموز المعاملات الأربعة (f, b, d, k) المستخدمة في مجموعة تعليمات سلسلة PIC 16، واذكر العرض الدقيق بالبتات لكل منها.)

- Answer:
    1. f (File Register): Specifies a memory location in Data RAM (SFR or GPR). Bit-width: 7-bit number (addressing 128 locations per bank).
        2. b (Bit Address): Specifies a target bit (0 to 7) within an 8-bit file register f. Bit-width: 3-bit number ($2^3 = 8$ bits).
        3. d (Destination): Specifies where the ALU result is stored (0 = W register, 1 = file register f). Bit-width: 1-bit (single bit).
        4. k (Literal): Represents an immediate constant value embedded in the instruction. Bit-width: 8-bit number for data operations, or 11-bit number for program address jumps (GOTO and CALL).

(الحل: 1. f (مسجل الملف): يحدد موقعاً في ذاكرة البيانات RAM، وعرضه 7 بتات. 2. b (عنوان البت): يحدد البت المستهدف (0 إلى 7) داخل المسجل f، وعرضه 3 بتات. 3. d (الوجهة): يحدد مكان حفظ نتيجة الـ ALU (0 في مسجل W، و 1 في مسجل الملف f)، وعرضه 1 بت. 4. k (القيمة الحرفية): يمثل قيمة ثابتة مضمنة في التعليمة، وعرضه 8 بتات للبيانات أو 11 بت لعناوين القفز (GOTO و CALL).)

- Q2: Why does the literal operand k require 8 bits when representing data, whereas it requires 11 bits when representing an address?

(لماذا يتطلب المعامل الحرفي k حجم 8 بت عندما يمثل بيانات، بينما يتطلب 11 بت عندما يمثل عنواناً؟)

- Answer: When k represents data (e.g., MOVLW k), it operates within the 8-bit ALU and 8-bit W register, so it is 8 bits wide. When k represents a target program address in GOTO k or CALL k instructions, a larger address range is needed to jump across program memory, so the instruction allocates 11 bits (allowing direct jumps across $2^{11} = 2048$ program words).

(الحل: عندما يمثل k بيانات (مثل MOVLW k)، فإنه يعمل ضمن وحدة ALU ذات 8 بتات ومسجل W ذي 8 بتات، لذا يكون عرضه 8 بتات. أما عندما يمثل عنوان برنامج مستهدف في تعليمات GOTO k أو CALL k، فهناك حاجة لنطاق عنونة أوسع للقفز عبر ذاكرة البرنامج، لذا تخصص التعليمة 11 بت (مما يسمح بالقفز المباشر عبر $2^{11} = 2048$ كلمة برنامج).)

---

## 📄 الفصل الرابع - الصفحة السادسة (Page 6)

### 1. نص السلايد الأصلي:

The PIC 16 Series ALU

TABLE 7-2: PIC16CXXX INSTRUCTION SET — BYTE-ORIENTED FILE REGISTER OPERATIONS

(جدول يستعرض 18 تعليمة موجهة للبايت مقسمة إلى 6 أعمدة):

| Mnemonic, Operands | Description | Cycles | 14-Bit Opcode (MSb ... LSb) | Status Affected | Notes |
| --- | --- | --- | --- | --- | --- |
| ADDWF f, d | Add W and f | 1 | 00 0111 dfff ffff | C, DC, Z | 1,2 |
| ANDWF f, d | AND W with f | 1 | 00 0101 dfff ffff | Z | 1,2 |
| CLRF f | Clear f | 1 | 00 0001 1fff ffff | Z | 2 |
| CLRW — | Clear W | 1 | 00 0001 0xxx xxxx | Z | — |
| COMF f, d | Complement f | 1 | 00 1001 dfff ffff | Z | 1,2 |
| DECF f, d | Decrement f | 1 | 00 0011 dfff ffff | Z | 1,2 |
| DECFSZ f, d | Decrement f, Skip if 0 | 1(2) | 00 1011 dfff ffff | — | 1,2,3 |
| INCF f, d | Increment f | 1 | 00 1010 dfff ffff | Z | 1,2 |
| INCFSZ f, d | Increment f, Skip if 0 | 1(2) | 00 1111 dfff ffff | — | 1,2,3 |
| IORWF f, d | Inclusive OR W with f | 1 | 00 0100 dfff ffff | Z | 1,2 |
| MOVF f, d | Move f | 1 | 00 1000 dfff ffff | Z | 1,2 |
| MOVWF f | Move W to f | 1 | 00 0000 1fff ffff | — | — |
| NOP — | No Operation | 1 | 00 0000 0xx0 0000 | — | — |
| RLF f, d | Rotate Left f through Carry | 1 | 00 1101 dfff ffff | C | 1,2 |
| RRF f, d | Rotate Right f through Carry | 1 | 00 1100 dfff ffff | C | 1,2 |

| SUBWF f, d | Subtract W from f | 1 | 00 0010 dfff ffff | C, DC, Z | 1,2 |

| SWAPF f, d | Swap nibbles in f | 1 | 00 1110 dfff ffff | — | 1,2 |

| XORWF f, d | Exclusive OR W with f | 1 | 00 0110 dfff ffff | Z | 1,2 |

(نقاط إضافية مهمة من ملف د. محمد مطر ود. مروان راضي في صفحتهم السابعة):

- You can see that the table is divided into six columns, and each of the 18 instructions gets one line.
- The first column gives the actual mnemonic, together with the code specifying the type of operand it acts on.
- The second column summarises what the instruction does.
- The third column shows how many instruction cycles the instruction takes to execute. As a RISC processor, we expect this to be a single cycle.
- The fourth column gives the actual 14-bit opcode of each instruction.
- The fifth column shows which bits in the Status register are affected by each instruction.

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Byte-Oriented Operations | بايت أورينتيد أوبيريشنز | العمليات الموجهة للبايت (أوامر تتعامل مع مسجل كامل بحجم 8 بتات دفعة واحدة) |
| MSb / LSb | موست / ليست سيغنيفيكانت بت | البت الأكثر أهمية (الأعلى قيمة على اليسار bit 13) / البت الأقل أهمية (على اليمين bit 0) |
| Status Affected | ستاتوس أفيكتيد | الأعلام المتأثرة (بتات مسجل الحالة C, DC, Z التي تتغير قيمتها بناءً على نتيجة تنفيذ الأمر) |
| Skip if 0 (DECFSZ / INCFSZ) | سكيب إف زيرو | تخطَّ السطر التالي إذا أصبحت النتيجة صفراً (أمر ذكي لبناء الحلقات التكرارية Loops والعدّادات) |
| Nibble (SWAPF) | نيبل | نصف بايت (4 bits)؛ وأمر SWAPF يبدل مكان النصف الأيمن بالنصف الأيسر داخل المسجل |

### 3. شرح الدكتور + التأسيس المفقود:

- شرح الدكتور (من ملخص د. مطر ود. راضي):
    - هذا الجدول يعرض أول 18 تعليمة من أصل الـ 35 تعليمة الخاصة بعائلة PIC16، وتُسمى العمليات الموجهة للبايت (Byte-Oriented) لأنها تتعامل مع مسجلات كاملة (8-bit).
    - لاحظي العمود الثالث (Cycles): جميع التعليمات تأخذ دورة تعليمة واحدة (1 Cycle) كما هو متوقع في معمارية RISC، باستثناء تعليمتين مكتوب أمامهما 1(2):
        - DECFSZ f, d (أنقص f بمقدار 1، وتخطَّ السطر التالي إذا أصبح الناتج 0).
        - INCFSZ f, d (زد f بمقدار 1، وتخطَّ السطر التالي إذا أصبح الناتج 0).
        - لماذا 1(2)؟ لأن الناتج إذا لم يكن صفراً يمشي المعالج بشكل طبيعي (1 Cycle)؛ أما إذا أصبح الناتج صفراً، فيتخطى المعالج السطر التالي (Pipeline Flush) فيستغرق دورتين (2 Cycles)!
- تأسيس مفقود (ملاحظتان دقيقتان جداً في الجدول تجنبانك أخطاء فادحة في البرمجة):
    1. اتجاه الطرح في SUBWF f, d:
        - انظري للوصف في الجدول: Subtract W from f! أي f - W (وليس W - f!). انتبهي دائماً: المعالج يطرح W من f!
    2. لماذا MOVF f, d يؤثر على العلم Z بينما MOVWF f لا يؤثر على أي علم؟
        - عندما تنقلين قيمة من مسجل في الذاكرة (MOVF f, 0 أو حتى MOVF f, 1 أي نقل المسجل إلى نفسه!)، فإن البيانات تمر عبر الـ ALU فتقوم بفحص هل القيمة تساوي صفراً وتضبط العلم Z! هذه خدعة شهيرة يستخدمها المبرمجون لفحص هل مسجل ما يساوي صفراً دون تغيير قيمته (MOVF count, F ثم فحص Z)! أما MOVWF f (نقل W إلى f) فلا يمر عبر دائرة فحص الصفر ولا يغير Z.

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (التشابه المعماري المذهل بين CLRF و CLRW في العمود الرابع!):

في مساقات معمارية الحاسوب في MIT (6.004)، يطلبون من الطلاب النظر بتركيز إلى العمود الرابع (14-Bit Opcode) للسطرين الثالث والرابع:

- CLRF f: الكود الثنائي هو 00 0001 1fff ffff (لاحظي البت السابع 1).
    - CLRW: الكود الثنائي هو 00 0001 0xxx xxxx (لاحظي البت السابع 0، و x تعني Don't Care).
    - السر الهندسي: داخل وحدة فك التشفير (Decoder)، CLRF و CLRW هما نفس التعليمة تماماً في الهاردوير! فقط البت السابع (الذي يمثل بت الوجهة d) يحدد هل سنضع الصفر في المسجل f (d = 1) أم في مسجل W (d = 0)!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك أمر NOP (00 0000 0xx0 0000) وفائدته في التوقيت والأمن السيبراني:
        - أمر NOP (No Operation) لا يفعل شيئاً سوى استهلاك دورة تعليمة واحدة (1 Cycle = 1 µs عند 4MHz) دون تغيير أي مسجل أو علم!
        - يُستخدم لصناعة تأخيرات زمنية فائقة الدقة (Exact Microsecond Delays).
        - تريك السيبراني (Oxford & Harvard): في مختبرات أمن الهاردوير، يُستخدم NOP (أو ما يُسمى NOP Sled) أحياناً في الحماية لتوحيد زمن تنفيذ المسارات الشرطية (Constant-Time Execution)، بينما يستغله المهاجمون أحياناً في هجمات Instruction Skipping لتحويل تعليمات التحقق الأمني إلى NOP!
    2. تريك الفارق بين RLF / RRF هنا وبين التدوير البسيط في الفصل الأول:
        - في الفصل الأول رأينا تدوير 8 بتات. هنا في PIC16، أمر RLF (Rotate Left f through Carry) وأمر RRF (Rotate Right f through Carry) يقومان بتدوير المسجل عبر 9 بتات (البتات الـ 8 للمسجل + علم الحمل C في مسجل STATUS!).

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: Looking at Table 7-2 on Page 6, why do DECFSZ and INCFSZ show 1(2) in the Cycles column while all other instructions show 1?

(بالنظر إلى الجدول 7-2 في الصفحة 6، لماذا يُظهر الأمران DECFSZ و INCFSZ القيمة 1(2) في عمود الدورات (Cycles) بينما تُظهر جميع التعليمات الأخرى القيمة 1؟)

- Answer: Normally, DECFSZ (Decrement f, Skip if 0) and INCFSZ (Increment f, Skip if 0) execute in 1 instruction cycle if the resulting value is not zero. However, if the result equals zero, the processor must skip the next sequential instruction—forcing a pipeline flush and fetching the following instruction, which requires 2 instruction cycles.

(الحل: في الحالة الطبيعية، يُنفذ كل من DECFSZ و INCFSZ في دورة تعليمة واحدة إذا كانت القيمة الناتجة لا تساوي صفراً. ومع ذلك، إذا كانت النتيجة تساوي صفراً، يجب على المعالج تخطي التعليمة التسلسلية التالية—مما يفرض إفراغ خط الأنابيب (Pipeline Flush) وجلب التعليمة التي تليها، وهو ما يتطلب دورتي تعليمة.)

- Q2: Explain what the instruction SUBWF 20h, 0 does, where its result is stored, and which Status register flags are affected.

(اشرح ما تفعله التعليمة SUBWF 20h, 0، وأين تُخزن نتيجتها، وما هي أعلام مسجل الحالة Status التي تتأثر بها.)

- Answer: SUBWF stands for "Subtract W from f". It subtracts the value in the W register from the contents of memory location 20h ([20h] - W). Because the destination bit d = 0, the result is stored in the W register (leaving location 20h unchanged). According to Table 7-2, all three arithmetic condition flags—C, DC, and Z—are affected.

(الحل: يرمز الأمر SUBWF إلى "اطرح W من f". يقوم بطرح القيمة الموجودة في مسجل W من محتويات موقع الذاكرة 20h ([20h] - W). ونظراً لأن بت الوجهة d = 0، تُخزن النتيجة في مسجل W (مع بقاء موقع 20h دون تغيير). ووفقاً للجدول 7-2، تتأثر جميع أعلام الحالة الحسابية الثلاثة—C و DC و Z.)

---

## 📄 الفصل الرابع - الصفحة السابعة (Page 7)

### 1. نص السلايد الأصلي:

Status Register

(مخطط بتات مسجل الحالة من bit7 إلى bit0 وتفصيل البتات الثلاثة السفلية Z, DC, C):

| bit 7 | bit 6 | bit 5 | bit 4 | bit 3 | bit 2 | bit 1 | bit 0 |
| --- | --- | --- | --- | --- | --- | --- | --- |
| IRP (R/W-0) | RP1 (R/W-0) | RP0 (R/W-0) | $\overline{\text{TO}}$ (R-1) | $\overline{\text{PD}}$ (R-1) | Z (R/W-x) | DC (R/W-x) | C (R/W-x) |

- bit 2: Z: Zero bit
    - 1 = The result of an arithmetic or logic operation is zero
    - 0 = The result of an arithmetic or logic operation is not zero
- bit 1: DC: Digit carry/$\overline{\text{borrow}}$ bit (for ADDWF and ADDLW instructions) (For $\overline{\text{borrow}}$ the polarity is reversed)
    - 1 = A carry-out from the 4th low order bit of the result occurred
    - 0 = No carry-out from the 4th low order bit of the result
- bit 0: C: Carry/$\overline{\text{borrow}}$ bit (for ADDWF and ADDLW instructions)
    - 1 = A carry-out from the most significant bit of the result occurred
    - 0 = No carry-out from the most significant bit of the result occurred
    - Note: For $\overline{\text{borrow}}$ the polarity is reversed. A subtraction is executed by adding the two’s complement of the second operand. For rotate (RRF, RLF) instructions, this bit is loaded with either the high or low order bit of the source register.

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Carry / $\overline{\text{Borrow}}$ (C) | كاري / بورو بار | علم الحمل / الاستلاف المعكوس (يصبح 1 عند وجود باقي حمل في الجمع، أو 0 عند حدوث استلاف في الطرح) |
| Digit Carry (DC) | ديجيت كاري | علم الحمل الرباعي (يصبح 1 إذا انتقل باقي جمع من الخانة الرابعة bit 3 إلى الخانة الخامسة bit 4) |
| Polarity is Reversed | بولاريتي إز ريفيرسد | القطبية معكوسة (في عملية الطرح، 0 تعني حدث استلاف ونتيجة سالبة، و 1 تعني لم يحدث استلاف) |
| Two’s Complement | تووز كومبليمنت | المتمم الثنائي (الطريقة الرياضية التي ينفذ بها المعالج عملية الطرح عن طريق تحويلها إلى جمع) |
| 4th Low Order Bit | فورث لو أوردر بت | البت الرابع من اليمين (bit 3)، وهو الحد الفاصل بين النصف السفلي (Lower Nibble) والنصف العلوي (Upper Nibble) |

### 3. شرح الدكتور + التأسيس المفقود:

- شرح الدكتور (دمج كلام الكتاب مع ملخص د. مطر ود. راضي):
    - في الفصل الثاني ركزنا على البت الخامس (RP0) لاختيار البنك؛ أما في الفصل الرابع (البرمجة)، فنركز على البتات الثلاثة الأولى (bit 0, bit 1, bit 2) لأنها تُسمى أعلام الحالة (Condition Code Flags) وهي التي تتيح للبرنامج اتخاذ القرارات:
        1. بت الصفر Z (bit 2):
            - إذا نفذتِ عملية حسابية أو منطقية وكان ناتجها 00000000، يصبح Z = 1!
            - وإذا كان الناتج أي رقم غير الصفر، يصبح Z = 0.
        2. بت الحمل الرباعي DC (bit 1):
            - يراقب الانتقال بين أول 4 بتات (bit 0–3) وآخر 4 بتات (bit 4–7). إذا جمعنا رقمين وخرج باقي حمل من bit 3 إلى bit 4، يصبح DC = 1 (مفيد جداً في حسابات الأرقام العشرية المشفرة ثنائياً BCD).
        3. بت الحمل/الاستلاف C (bit 0):
            - في الجمع (ADDWF, ADDLW): إذا جمعتِ رقمين وكان الناتج أكبر من 255 (أكبر من سعة 8 بتات، أي خرج باقي من bit 7)، يصبح C = 1!
            - في الطرح (SUBWF, SUBLW) — انتبهي للقاعدة المعكوسة (Borrow): المعالج ينفذ الطرح f - W باستخدام المتمم الثنائي (f + Two's Complement of W)، ولذلك تكون قطبية الاستلاف معكوسة (لاحظي الخط فوق كلمة $\overline{\text{borrow}}$):
                - إذا كان f >= W (طرح سليم بدون استلاف، النتيجة موجبة أو صفر): يكون C = 1!
                - إذا كان f < W (حدث استلاف من خارج البايت، أي النتيجة سالبة!): يكون C = 0!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (كيف نبرمج جمل المقارنة if (x > y) و if (x < y) في PIC؟):

في مساقات معمارية الحاسوب في Stanford (CS107E) و MIT (6.004), يوضحون أن معمارية PIC البسيطة لا تملك تعليمة مقارنة (CMP) ولا تملك قفزاً مشروطاً جاهزاً مثل Jump if Greater!

- كيف يبني المبرمج المحترف المقارنات إذن؟ باستخدام تعليمة الطرح SUBWF وفحص علمي C و Z في مسجل STATUS!
    - جدول الحسم الذهبي للمقارنة عند طرح f - W (SUBWF f, W):
        1. إذا كان Z = 1 (وبالطبع C = 1) $\implies$ f == W (متساويان تماماً).
        2. إذا كان C = 1 و Z = 0 $\implies$ f > W (f أكبر من W).
        3. إذا كان C = 0 (وبالطبع Z = 0) $\implies$ f < W (f أصغر من W لأن حدث استلاف!).
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك الرمز R/W-x فوق بتات Z, DC, C في الجدول:

لاحظي في أعلى الجدول مكتوب R/W-x فوق Z و DC و C. حرف x معناه غير معروف (Unknown / Don't Care) عند تشغيل الشريحة لأول مرة (Power-On Reset)؛ لذا لا يجوز فحص هذه الأعلام قبل تنفيذ عملية حسابية أو منطقية تضبط قيمتها!

2. تريك الأمن السيبراني (Integer Overflow & Underflow Vulnerabilities - Oxford & Harvard):

في أمن الأنظمة المدمجة، إهمال المبرمج لفحص بت الحمل C (Carry Flag) بعد عمليات الجمع أو الطرح يسبب أخطر الثغرات المالية والأمنية (Integer Overflow / Wrap-around):

- مثال: تخيلي عداد رصيد في بطاقة ذكية سعته 8 بتات (0 إلى 255)، ويحتوي حالياً على 250 نقطة. إذا أضاف المهاجم 10 نقاط (250 + 10 = 260)، فإن النتيجة ستتجاوز 255 فيصبح البايت 4 فقط ويصبح العلم C = 1! وإذا لم يفحص الكود البت C، فسينقلب الرصيد أو يتجاوز حد المحاولات المسموحة (255 محاولة خاطئة تعود إلى 0!) فيحصل المهاجم على محاولات لا نهائية لكسر كلمة المرور!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: In the PIC 16F84A Status Register, explain the exact behavior of the Carry/$\overline{\text{borrow}}$ bit (C) during an addition instruction versus a subtraction instruction.

(في مسجل الحالة Status لمتحكم PIC 16F84A، اشرح السلوك الدقيق لبت الحمل/الاستلاف (C) أثناء تعليمة الجمع مقارنة بتعليمة الطرح.)

- Answer:
    - During Addition (ADDWF, ADDLW): C = 1 if a carry-out occurs from the most significant bit (bit 7, meaning the sum exceeded 255); C = 0 if no carry-out occurred.
        - During Subtraction (SUBWF, SUBLW — reversed borrow polarity): Subtraction is performed by adding the two's complement of the second operand (f - W). Therefore, C = 1 means no borrow occurred (f >= W, positive or zero result), while C = 0 means a borrow occurred (f < W, negative result).

(الحل: أثناء الجمع (ADDWF, ADDLW): يكون C = 1 إذا حدث باقي حمل من البت الأكثر أهمية (bit 7، أي أن المجموع تجاوز 255)؛ ويكون C = 0 إذا لم يحدث حمل. أثناء الطرح (SUBWF, SUBLW — قطبية استلاف معكوسة): يُنفذ الطرح بإضافة المتمم الثنائي للمعامل الثاني (f - W). لذلك، يعني C = 1 عدم حدوث استلاف (f >= W، نتيجة موجبة أو صفر)، بينما يعني C = 0 حدوث استلاف (f < W، نتيجة سالبة).)

- Q2: Suppose W = 0x15 (21 in decimal) and file register 20h also holds 0x15 (21 in decimal). After executing SUBWF 20h, W, what will be the resulting values of W, the Z flag, and the C flag?

(افترض أن W = 0x15 (21 بالعشري) وأن مسجل الملف 20h يحتوي أيضاً على 0x15 (21 بالعشري). بعد تنفيذ التعليمة SUBWF 20h, W، ما هي القيم الناتجة لكل من W وعلم الصفر Z وعلم الحمل C؟)

- Answer: Since 21 - 21 = 0, the result stored in W is 0x00 (0). Because the result is zero, the Zero flag Z becomes 1. Because no borrow was required (21 >= 21), the Carry/$\overline{\text{borrow}}$ flag C becomes 1.

(الحل: بما أن 21 - 21 = 0، فإن النتيجة المخزنة في W هي 0x00 (0). ونظراً لأن النتيجة صفر، يصبح علم الصفر Z = 1. ونظراً لعدم الحاجة إلى استلاف (21 >= 21)، يصبح علم الحمل/الاستلاف C = 1.)

---

## 📄 الفصل الرابع - الصفحة الثامنة (Page 8)

### 1. نص السلايد الأصلي:

Some Example Instructions

- clrw:

Clears the value in the W register to zero.

Because the result is zero, the Status register Z bit is affected

- clrf f:

Clears the value of a memory location

Again, the result is zero, so Status register Z bit is affected.

- addwf f, d:

Adds the contents of the W register to the contents of a memory location f.

Because of the different values of the result can take, three condition code bits, Z, C, and DC can all be affected.

8

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| clrw (Clear W) | كلير دبليو | تصفير مسجل العمل W (جعل قيمته تساوي 00h، ويؤثر دائماً على علم الصفر Z فيجعله 1) |
| clrf f (Clear f) | كلير إف | تصفير مسجل في الذاكرة f (جعل محتوى العنوان f يساوي 00h، ويجعل علم الصفر Z = 1) |
| addwf f, d (Add W and f) | آد دبليو إف | جمع محتوى مسجل W مع محتوى مسجل الذاكرة f، وحفظ النتيجة في الوجهة المحددة بـ d |
| Condition Code Bits | كونديشن كود بتس | بتات رموز الحالة / الشروط (الأعلام الثلاثة Z, C, DC في مسجل STATUS التي تعكس نتيجة العملية) |

### 3. شرح الدكتور + التأسيس المفقود:

- شرح الدكتور (دمج كلام الكتاب مع نقاط د. مطر ود. راضي):
    - يبدأ هذا السلايد بشرح عملي لأهم 3 تعليمات أساسية في لغة Assembly لمتحكمات PIC، وكيف تؤثر كل تعليمة على مسجلات البيانات وعلى مسجل الحالة (STATUS):
        1. clrw (بدون أي معاملات): تمسح محتوى مسجل العمل W وتجعله صفراً (0x00). وبما أن النتيجة دائماً صفر، فإنها تجعل البت Z = 1 في مسجل STATUS دائماً، ولا تغير C أو DC.
        2. clrf f (تأخذ معامل واحد هو عنوان المسجل f): تمسح محتوى المسجل f في الذاكرة وتجعله صفراً (0x00)، وتجعل البت Z = 1 في مسجل STATUS. (ملاحظة: لا تأخذ بت الوجهة d لأن الوجهة معروفة سلفاً وهي المسجل f نفسه!).
        3. addwf f, d (تأخذ معاملين: العنوان f والوجهة d): تجمع قيمة W مع قيمة المسجل f (W + f)، وتخزن الناتج إما في W (إذا كان d = 0 أو d = W) أو في f (إذا كان d = 1 أو d = F). وبما أن نتيجة الجمع قد تكون صفراً أو أكبر من 255 أو تحمل من الخانة الرابعة، فإنها قد تغير الأعلام الثلاثة معاً (Z, C, DC).

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (لماذا يفضل المهندسون clrf و clrw على كتابة movlw 0؟):

في مساقات الأنظمة المدمجة في Stanford (CS107E), يوضحون أن تصفير مسجل باستخدام clrf PORTB ينجز المهمة في تعليمة واحدة (1 Word, 1 Cycle)، بينما كتابة movlw 0 ثم movwf PORTB تستهلك تعليمتين (2 Words, 2 Cycles) وتمسح القيمة القديمة التي كانت في مسجل W!

- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك الفخ الشهير: تصفير مسجل TRISB باستخدام clrf TRISB:

في بداية البرامج (للتهيئة Initialization)، عندما يريد المبرمج جعل جميع أرجل PORTB مخرجات (00000000)، ينتقل أولاً إلى Bank 1 (bsf STATUS, RP0) ثم يكتب clrf TRISB! هذا أمر نظيف وسريع جداً ويضمن تصفير البتات الثمانية دفعة واحدة.

2. تريك الأمن السيبراني (Sensitive Data Zeroization with clrf & clrw - Oxford & Harvard):

في أمن البرمجيات والأنظمة المدمجة، بعد انتهاء المعالج من استخدام مفتاح تشفير مؤقت أو رقم سري مخزن في مسجل W أو في RAM (20h)، يجب على المبرمج الأمني مسحه فوراً باستخدام clrw و clrf 20h (Memory Zeroization) حتى لا تبقى آثار البيانات السرية في الذاكرة ويستغلها مهاجم عبر استغلال ثغرات قراءة الذاكرة لاحقاً!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: Why does clrf f require only one operand (f), whereas addwf f, d requires two operands (f and d)?

(لماذا يتطلب الأمر clrf f معاملاً واحداً فقط (f)، بينما يتطلب الأمر addwf f, d معاملين (f و d)؟)

- Answer: Because clrf f has a fixed destination—it always writes 0x00 directly into the specified memory location f, so no destination bit d is needed. In contrast, addwf f, d computes W + f and gives the programmer the choice of storing the result either in W (d = 0) or back into f (d = 1), requiring the d operand.

(الحل: لأن الأمر clrf f له وجهة ثابتة—فهو يكتب دائماً 0x00 مباشرة في موقع الذاكرة المحدد f، لذا لا حاجة لبت الوجهة d. في المقابل، يحسب الأمر addwf f, d مجموع W + f ويمنح المبرمج خيار حفظ النتيجة إما في W (d = 0) أو إعادتها إلى f (d = 1)، مما يتطلب معامل الوجهة d.)

- Q2: Suppose W = 0xF0 (240 in decimal) and file register 25h contains 0x10 (16 in decimal). After executing addwf 25h, 1, what are the new contents of W, register 25h, and the Z and C flags?

(افترض أن W = 0xF0 (240 بالعشري) وأن مسجل الملف 25h يحتوي على 0x10 (16 بالعشري). بعد تنفيذ التعليمة addwf 25h, 1، ما هي المحتويات الجديدة لكل من W، والمسجل 25h، وعلمي Z و C؟)

- Answer:
    - Since 240 + 16 = 256 (1 0000 0000 in binary), the 8-bit result overflows to 0x00 (0), and because d = 1, this 0x00 is stored in register 25h.
        - W remains unchanged at 0xF0.
        - Because the 8-bit result is zero, the Zero flag Z = 1.
        - Because the sum exceeded 255 (producing a carry-out from bit 7), the Carry flag C = 1.

(الحل: بما أن 240 + 16 = 256 (1 0000 0000 بالثنائي)، فإن النتيجة ذات الـ 8 بتات تفيض لتصبح 0x00 (0)، ونظراً لأن d = 1، تُخزن هذه القيمة 0x00 في المسجل 25h. يبقى W دون تغيير عند 0xF0. ولأن النتيجة ذات الـ 8 بتات هي صفر، يصبح علم الصفر Z = 1. ولأن المجموع تجاوز 255 (مما أنتج باقي حمل من البت 7)، يصبح علم الحمل C = 1.)

---

## 📄 الفصل الرابع - الصفحة التاسعة (Page 9)

### 1. نص السلايد الأصلي:

Some Example Instructions

- addlw k:

Adds a literal, i.e. an 8-bit number (data) written into the program and represented by k, to the value held in the W register.

The Z, C, and DC bits can be affected by the instruction.

- bcf f,b:

Bit Clear f, clears a single bit in a memory location.

b will take a value from 0 to 7, to identify any one of the 8 bits in a memory location. Status register is not affected.

- goto k:

Jump to another point in the program, with address k (11 bits).

The value for k is optional. (ملاحظة: في السلايد مكتوبة سهواً optional، والصحيح أن قيمة العنوان k إلزامية required ليحدد المعالج أين يقفز، وعادة نكتب اسماً رمزياً Label بدلاً من الرقم). No Status bits are affected.

9

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| addlw k (Add Literal to W) | آد ليتيرال تو دبليو | جمع قيمة ثابتة k مع محتوى مسجل العمل W وحفظ الناتج في W |
| bcf f, b (Bit Clear f) | بيت كلير إف | تصفير بت محدد b (من 0 إلى 7) داخل مسجل الذاكرة f دون تغيير باقي البتات |
| bsf f, b (Bit Set f) | بيت سيت إف | ضبط بت محدد b ليصبح 1 داخل مسجل الذاكرة f (مقابل لأمر bcf) |
| goto k | غو تو كيه | قفز غير مشروط إلى عنوان محدد k (11 بت) في ذاكرة البرنامج |

### 3. شرح الدكتور + التأسيس المفقود:

- شرح الدكتور (دمج كلام الكتاب مع نقاط د. مطر ود. راضي):
    - نستكمل هنا 3 تعليمات جديدة تنتمي لعائلات مختلفة في مجموعة تعليمات PIC:
        1. addlw k (من عائلة العمليات الحرفية Literal Operations):
            - تأخذ رقماً ثابتاً k (بحجم 8 بتات، أي من 0 إلى 255) وتجمعه مع القيمة الموجودة في مسجل W.
            - أين تُحفظ النتيجة؟ دائماً في مسجل W (لا يوجد بت وجهة d هنا!). وتؤثر على الأعلام الثلاثة Z, C, DC.
        2. bcf f, b (من عائلة العمليات الموجهة للبت Bit-Oriented Operations):
            - اختصار Bit Clear f؛ وظيفتها الذهاب إلى المسجل f وتصفير بت واحد فقط (0 إلى 7) دون المساس بالبتات السبعة الأخرى!
            - مثال عملي: bcf PORTB, 3 تطفئ اللمبة الموصولة بالرجل RB3 فقط وتترك باقي لمبات PORTB كما هي!
            - ملاحظة مهمة: لا تؤثر على أي علم في مسجل STATUS (حتى لو أصبح المسجل كله صفراً بعد تصفير هذا البت!).
        3. goto k (من عائلة عمليات التحكم بالمسار Control Operations):
            - تأمر عداد البرنامج (Program Counter) بالقفز فوراً إلى العنوان k (11 بت) في ذاكرة البرنامج، وتستغرق دورتي تعليمة (2 Cycles) بسبب تفريغ خط الأنابيب (Pipeline Flush).
            - عادةً لا يكتب المبرمج الرقم الصعب للعنوان k، بل يكتب اسماً رمزياً (Label مثل goto Loop) ويقوم برنامج الـ Assembler بحساب الرقم k تلقائياً!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (كيف ينفذ الهاردوير أمر bcf f, b في دورة واحدة؟ - Read-Modify-Write):

في مساقات الأنظمة المدمجة في Stanford (CS107E) و MIT (6.004)، يكشفون الآلية الداخلية لأمري bcf و bsf:

- الـ ALU في PIC تتعامل مع 8 بتات كاملة ولا تملك سلكاً لتعديل بت واحد في الذاكرة مباشرة!
    - لذا يقوم الهاردوير في دورة واحدة (1 Cycle) بعملية قراءة-تعديل-كتابة (Read-Modify-Write): يقرأ البايت الكامل من المسجل f، ثم يمرره على قناع منطقي (Bit Mask) يصفر البت b فقط، ثم يعيد كتابة البايت كاملاً في f!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك الفخ الامتحاني: هل bcf يغير علم الصفر Z؟
    - سؤال خادع: إذا كان مسجل 20h يحتوي على القيمة 00000001 (أي البت 0 فقط هو 1)، ونفذنا bcf 20h, 0، سيصبح محتوى المسجل 00000000 (صفراً!). فهل يصبح علم الصفر Z = 1؟
    - الجواب القاطع: لا! كما ينص السلايد صراحة: Status register is not affected. أوامر البتات (bcf و bsf) لا تعدل مسجل الحالة أبداً!
    2. تريك الاستخدام الأشهر لأمر bcf في كل برامج PIC:
    - تذكري أن bsf STATUS, 5 (أو bsf STATUS, RP0) ينقلنا إلى Bank 1. كيف نعود إلى Bank 0؟ نستخدم أمر هذا السلايد: bcf STATUS, 5 (أو bcf STATUS, RP0)!
    3. تريك الأمن السيبراني (Control-Flow Hijacking via goto k - Oxford & Harvard):
    - في أمن البرمجيات الثابتة، أمر goto k هو الهدف الأول للمهاجمين عند محاولة كسر حماية الكود؛ فإذا تمكن المهاجم من تعديل بتات العنوان k في ذاكرة الفلاش (أو عبر خطأ في مسجل PCLATH)، يمكنه توجيه المعالج للقفز مباشرة إلى دالة فتح القفل دون المرور بكود التحقق من كلمة المرور!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: Explain what the instruction bcf PORTB, 4 does, what valid range of values the operand b can take, and whether it affects the Z flag in the Status register.

(اشرح ما تفعله التعليمة bcf PORTB, 4، وما هو النطاق الصالح للقيم التي يمكن أن يأخذها المعامل b، وما إذا كانت تؤثر على علم الصفر Z في مسجل الحالة.)

- Answer: The instruction bcf PORTB, 4 (Bit Clear f) clears bit 4 of the PORTB register to 0 without changing the state of any other bits in PORTB. The bit operand b can take any integer value from 0 to 7 (corresponding to the 8 bits of a byte). This instruction does not affect the Z flag or any other bits in the Status register.

(الحل: تقوم التعليمة bcf PORTB, 4 (تصفير بت في المسجل) بتصفير البت رقم 4 من مسجل PORTB إلى 0 دون تغيير حالة أي بتات أخرى في PORTB. ويمكن أن يأخذ معامل البت b أي قيمة صحيحة من 0 إلى 7 (المقابلة للبتات الثمانية للبايت). وهذه التعليمة لا تؤثر على علم الصفر Z أو أي بتات أخرى في مسجل الحالة.)

- Q2: Compare addlw k and addwf f, d in terms of where the second operand comes from, where the result is stored, and how many instruction cycles each takes.

(قارن بين addlw k و addwf f, d من حيث مصدر المعامل الثاني، ومكان تخزين النتيجة، وعدد دورات التعليمة التي يستغرقها كل منهما.)

- Answer:
    - Source of 2nd Operand: addlw k adds an 8-bit literal constant k embedded in the instruction, whereas addwf f, d adds the contents of memory register f.
        - Destination of Result: addlw k always stores the result in the W register, whereas addwf f, d stores the result in W if d = 0 or back into register f if d = 1.
        - Execution Cycles: Both are single-word RISC instructions that execute in 1 instruction cycle.

(الحل: مصدر المعامل الثاني: يجمع addlw k ثابتاً حرفياً من 8 بتات k مضمناً في التعليمة، بينما يجمع addwf f, d محتويات مسجل الذاكرة f. وجهة النتيجة: يخزن addlw k النتيجة دائماً في مسجل W، بينما يخزن addwf f, d النتيجة في W إذا كان d = 0 أو يعيدها إلى المسجل f إذا كان d = 1. دورات التنفيذ: كلاهما تعليمات RISC من كلمة واحدة تُنفذ في دورة تعليمة واحدة.)

---

## 📄 الفصل الرابع - الصفحة العاشرة (Page 10)

### 1. نص السلايد الأصلي:

SWAPF f, d

(كود بلغة C++ يوضح كيف يتم تبديل نصفي البايت Nibbles برمجياً في اللغات عالية المستوى مقارنة بتعليمة SWAPF الواحدة في PIC):

cpp

// C++ program to swap two

// nibbles in a byte

\#include \<bits/stdc++.h>

using namespace std;

int swapNibbles(int x)

{

return ( (x & 0x0F) << 4 | (x & 0xF0) >> 4 );

}

// Driver code

int main()

{

int x = 100;

cout << swapNibbles(x);

return 0;

}

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| SWAPF f, d (Swap Nibbles in f) | سواب إف | تبديل الأنصاف في المسجل f (عكس مكان النصف العلوي Upper Nibble مع النصف السفلي Lower Nibble) |
| Nibble | نيبل | نصف بايت (4 bits)؛ البايت الواحد يتكون من Upper Nibble (البتات 7..4) و Lower Nibble (البتات 3..0) |
| Bitwise Masking (0x0F, 0xF0) | بيت وايز ماسكينغ | التقنيع المنطقي للبتات (استخدام بوابة AND لعزل 4 بتات وتصفير الأربعة الأخرى) |
| Bitwise Shift (<< 4, >> 4) | بيت وايز شيفت | إزاحة البتات 4 خانات لليسار (<< 4) أو 4 خانات لليمين (>> 4) |

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور:
    - هذه الصفحة في ملف الكتاب أضافها الدكتور كـ مثال عملي مذهل لإثبات قوة لغة Assembly في المتحكمات الدقيقة (PIC) عندما تتعامل مع البتات مباشرة!
    - ماذا يفعل أمر SWAPF f, d؟
        - يأخذ البايت الموجود في المسجل f (المكون من 8 بتات) ويبدل مكان أول 4 بتات (bit 3..0) مع آخر 4 بتات (bit 7..4) في دورة تعليمة واحدة (1 Cycle = 1 µs)!
        - تتبع المثال الرقمي الموجود في الكود (x = 100):
            - الرقم العشري 100 بالنظام الثنائي (8 بت) هو: 0110 0100 (وبالنظام الست عشري: 0x64).
            - النصف العلوي (Upper Nibble) = 0110 (6).
            - النصف السفلي (Lower Nibble) = 0100 (4).
            - عند تنفيذ SWAPF x, 1, يتبادل النصفان مكانهما ليصبح الرقم: 0100 0110 (بالست عشري: 0x46، وبالعشري: 64 + 4 + 2 = 70)!
    - انظري إلى التعقيد المقابل في كود C++ في السلايد:
        - لكي ننفذ نفس العملية في C++، اضطررنا لكتابة 5 عمليات متداخلة: ( (x & 0x0F) << 4 | (x & 0xF0) >> 4 ) (عمليتا AND + عمليتا إزاحة 4 مرات + عملية OR)! بينما في PIC أنجزناها بأمر واحد: SWAPF f, d!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (لماذا صممت Microchip تعليمة SWAPF في الهاردوير؟):

في مساقات معمارية الحاسوب في Stanford (CS107E) و MIT (6.004), يشرحون الفائدتين العمليتين لتعليمة SWAPF:

1. التعامل مع الأرقام العشرية (Packed BCD - Binary Coded Decimal): في الساعات والعدادات الرقمية، يُخزن رقمان عشريان في بايت واحد (مثلاً الرقم 25 يُخزن كـ 0010 0101 = 0x25). لعرض الرقمين على شاشتي 7-Segment أو إرسالهما لشاشة LCD التي تعمل بنظام 4-bit mode (ترسل 4 بتات في كل مرة)، نحتاج لتبديل النصفين بسرعة فائقة باستخدام SWAPF!
    2. السر العظيم في استعادة السياق أثناء المقاطعات (Interrupt Context Saving - أهم تريك في PIC!):
        - تذكري من جدول التعليمات (صفحة 6) أن SWAPF لا تؤثر على أي علم في مسجل STATUS (Status Affected: None)، بينما تعليمة MOVF العادية تغير علم الصفر Z!
        - ماذا يحدث عند دخول المعالج في مقاطعة (Interrupt)؟ أول خطوة يجب أن يفعلها المبرمج هي حفظ قيمتي مسجل W ومسجل STATUS في الذاكرة دون تغيير علم Z الأصلي! لو استخدمتِ MOVF STATUS, W فسوف تُفسد قيمة Z قبل حفظها!
        - الحل العبقري المعتمد في كل كتب Microchip: نستخدم SWAPF STATUS, W لحفظ STATUS مقلوباً دون المساس بأي علم، وعند الخروج من المقاطعة نستخدم SWAPF STATUS_TEMP, W ثم MOVWF STATUS فيعود المسجل كما كان تماماً دون أن تتأثر أي راية!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك تتبع خطوات تعبير C++ خطوة بخطوة (لحل أسئلة الامتحان):

إذا أعطاكِ الدكتور الرقم x = 100 (0110 0100):

- x & 0x0F: يعزل النصف الأيمن 0000 0100.
    - << 4: يزيحه 4 خطوات لليسار فيصبح 0100 0000.
        - x & 0xF0: يعزل النصف الأيسر 0110 0000.
        - >> 4: يزيحه 4 خطوات لليمين فيصبح 0000 0110.
        - | (OR): يدمج النصفين معاً ليصبح الناتج 0100 0110 = 70!
    2. تريك الأمن السيبراني (Lightweight Cryptographic Diffusion via SWAPF - Oxford):

في تصميم خوارزميات التشفير خفيفة الوزن (Lightweight Block Ciphers) الخاصة بالمتحكمات الدقيقة محدودة الموارد، تُستخدم تعليمة SWAPF كـ طبقة خلط سريعة (Bit Permutation / Diffusion Layer) لخلط بتات المفتاح والبيانات في دورة واحدة فقط دون استهلاك طاقة أو ذاكرة إضافية!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: What does the PIC instruction SWAPF f, d do, how many instruction cycles does it take, and does it affect any flags in the STATUS register?

(ماذا تفعل تعليمة PIC المسماة SWAPF f, d، وكم دورة تعليمة تستغرق، وهل تؤثر على أي أعلام في مسجل الحالة STATUS؟)

- Answer: The instruction SWAPF f, d exchanges (swaps) the upper 4-bit nibble (bits 7–4) with the lower 4-bit nibble (bits 3–0) of file register f, storing the result in W (if d = 0) or back in f (if d = 1). It executes in 1 instruction cycle and does not affect any flags (C, DC, or Z) in the STATUS register.

(الحل: تقوم تعليمة SWAPF f, d بتبديل النصف العلوي ذي الـ 4 بتات (bits 7–4) مع النصف السفلي ذي الـ 4 بتات (bits 3–0) لمسجل الملف f، وتخزن النتيجة في W (إذا كان d = 0) أو تعيدها إلى f (إذا كان d = 1). وتُنفذ في دورة تعليمة واحدة ولا تؤثر على أي أعلام (C أو DC أو Z) في مسجل الحالة STATUS.)

- Q2: Trace the C++ code on Page 10 (swapNibbles(100)) and show the binary, hexadecimal, and decimal output produced after swapping the nibbles of x = 100.

(تتبع كود C++ في الصفحة 10 (swapNibbles(100)) وأظهر الناتج بالثنائي والست عشري والعشري بعد تبديل أنصاف البايت للرقم x = 100.)

- Answer:
    - Original value x = 100 in binary is 0110 0100 (0x64 in hex).
        - Swapping the upper nibble (0110) and lower nibble (0100) produces 0100 0110 in binary.
        - In hexadecimal, 0100 0110 = 0x46.
        - In decimal, 0100 0110 = $64 + 4 + 2 =$ 70 (which is printed by cout).

(الحل: القيمة الأصلية x = 100 بالثنائي هي 0110 0100 (0x64 بالست عشري). تبديل النصف العلوي (0110) والنصف السفلي (0100) ينتج 0100 0110 بالثنائي، وهو ما يساوي 0x46 بالست عشري، ويساوي 70 بالعشري (وهو الرقم الذي يطبعه البرنامج).)

---

## 📄 الفصل الرابع - الصفحة الحادية عشرة (Page 11)

### 1. نص السلايد الأصلي:

Assembler Directives

- These look like Assembler mnemonics, but are instructions to the (Cross-) Assembler program itself.
- They differ from one Assembler to the other.

| Assembler Directive | Summary of Action |
| --- | --- |
| list | implement a listing option\* |
| #include | include additional source file |
| org | set program origin |
| equ | define an assembly constant; this allows us to assign a value to a label |
| end | end program block |

(نقاط إضافية مهمة من ملف د. محمد مطر ود. مروان راضي في صفحتهم العاشرة):

- There is some information that we want to pass to the assembler in order to aid the processing of the assembler program and make it more powerful and flexible.
- A way is needed of passing information and instructions to the Assembler, which it recognises as being for its attention only.
- These instructions are called Assembler directives:
    - They differ from one Assembler to the other.
    - They are used for very diverse applications, for example defining the target processor or specifying where the program must be placed in memory.
    - These are written in the code and appear almost like mnemonics from the instruction set.
    - They are NOT instructions; they are just information that is passed to the assembler.

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Assembler Directives | أسيمبلر دايريكتيفز | توجيهات المجمّع (أوامر موجهة لبرنامج المجمّع على الحاسوب لتنظيم الترجمة، ولا تتحول إلى شيفرة آلة داخل الشريحة) |
| Listing Option (list) | ليستينغ أوبشن | خيار القائمة / التهيئة (يحدد نوع المعالج المستهدف مثل list p=16f84a وتنسيق ملف التقرير .lst) |
| Origin (org) | أوريجين | نقطة البداية / الأصل (يحدد العنوان الدقيق في ذاكرة البرنامج الذي ستُوضع فيه التعليمات التالية، مثل org 0x00) |
| Equate (equ) | إيكويت | مساواة / تعريف ثابت (يربط اسماً برقم عنوان أو ثابت لتسهيل قراءة الكود، مثل PORTB equ 0x06) |

### 3. شرح الدكتور + التأسيس المفقود:

- شرح الدكتور (دمج كلام الكتاب مع نقاط د. مطر ود. راضي):
    - الفرق الجوهري الذي يجب أن تحفظيه للامتحان:
        - التعليمات البرمجية (Instructions مثل ADDWF, MOVLW): هي أوامر تُترجم إلى أصفار وآحاد، وتُحرق في ذاكرة المايكروكنترولر، وينفذها المعالج أثناء التشغيل.
        - توجيهات المجمّع (Assembler Directives مثل org, equ, end): ليست تعليمات للمعالج! هي رسائل وملاحظات موجهة حصراً لبرنامج المجمّع (MPASM على الحاسوب) أثناء الترجمة لتخبره كيف ينظم الكود وأين يضعه، ولا تحتل أي مساحة في ذاكرة الشريحة!
    - شرح التوجيهات الخمسة في الجدول:
        1. list: يُكتب في أعلى الملف لتحديد نوع الشريحة ونظام الأرقام الافتراضي، مثل: list p=16f84a, r=hex.
        2. #include: يدرج ملفاً خارجياً جاهزاً (مثل #include \<p16f84a.inc>) يحتوي على تعريفات جاهزة لجميع مسجلات PIC 16F84A وعناوينها بدل أن تكتبيها يدوياً!
        3. org (Origin): يخبر المجمّع بالعنوان الذي سيبدأ عنده وضع الكود في ذاكرة البرنامج (مثلاً org 0x00 عند متجه البداية، و org 0x04 عند متجه المقاطعة).
        4. equ (Equate): يعرّف اسماً رمزياً (Label) ليمثل رقماً أو عنواناً (مثلاً counter equ 0x20؛ أي كلما كتبتُ كلمة counter في الكود، استبدلها تلقائياً بالعنوان 0x20).
        5. end: يخبر المجمّع أن ملف الكود قد انتهى هنا وتوقف عن القراءة (وهو إلزامي في نهاية كل ملف .asm).

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (لماذا تختلف Directives من مترجم لآخر بينما تبقى Instructions ثابتة؟):

في مساقات المترجمات والأنظمة المدمجة في Stanford (CS107E) و MIT (6.004), يشرحون هذا الفرق بوضوح:

- التعليمات (Mnemonics): مرتبطة بالهاردوير (السيليكون) الخاص بشركة Microchip؛ فتعليمة MOVLW ثابتة في كل برامج العالم الخاصة بـ PIC.
    - التوجيهات (Directives): مرتبطة ببرنامج الـ Assembler نفسه؛ فمجمّع Microchip (MPASM) يستخدم equ و org، بينما مجمّع GNU (GAS) لـ ARM يستخدم .equ و .org!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك الفخ الشهير: نسيان توجيه end في آخر سطر في الكود!
        - إذا نسيتِ كتابة كلمة end في آخر سطر في ملف .asm، فسيرفض برنامج MPLAB ترجمة الملف ويعطيكِ خطأً شهيراً: Error: Missing END directive! (انتبهي: end تخبر المترجم على اللابتوب أن يتوقف عن القراءة، ولا توقف المعالج نفسه؛ لأن المعالج يحتاج لحلقة goto ليدور ولا يخرج لمنطقة الذاكرة الفارغة!).
    2. تريك الفارق بين equ وتخصيص ذاكرة فعلي:
        - عندما تكتبين temp equ 0x20، فإن المجمّع لا يحجز الذاكرة أو يصفرها؛ هو فقط يقوم بعملية "بحث واستبدال" (Find & Replace) نصية قبل الترجمة، فيضع 0x20 مكان كلمة temp!
    3. تريك الأمن السيبراني (Malicious #include & Header Tampering - Oxford & Harvard):
        - في أمن سلسلة التوريد البرمجية (Supply Chain Security), يُعد توجيه #include نقطة حساسة؛ لأن المبرمج يدرج ملفات جاهزة (p16f84a.inc أو مكتبات خارجية). إذا تمكن مهاجم من تعديل ملف الترويسة المدرج (Header File) وتغيير عنوان مسجل مثل PORTB أو تعطيل بت الحماية __CONFIG بداخله، فسيُترجم البرنامج مع إعدادات خبيثة دون أن يظهر أي تغيير في ملف الكود الرئيسي للمبرمج!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: What is the fundamental difference between an Assembler Instruction (mnemonic) and an Assembler Directive?

(ما هو الفرق الجوهري بين "تعليمة المجمّع" (Mnemonic) و"توجيه المجمّع" (Assembler Directive)؟)

- Answer: Assembler Instructions (such as ADDWF or CLRF) are translated directly into binary machine code opcodes that are stored in the microcontroller's program memory and executed by the CPU at runtime. Assembler Directives (such as org, equ, or end) are not executed by the microcontroller; they are control commands directed solely to the Cross-Assembler software on the host PC to guide how the source file is organized and assembled.

(الحل: تعليمات المجمّع (مثل ADDWF أو CLRF) تُترجم مباشرة إلى شيفرات آلة ثنائية تُخزن في ذاكرة برنامج المتحكم الدقيق وتُنفذ بواسطة المعالج أثناء التشغيل. أما توجيهات المجمّع (مثل org أو equ أو end) فلا ينفذها المتحكم الدقيق؛ بل هي أوامر تحكم موجهة حصراً لبرنامج المجمّع على الحاسوب المضيف لتوجيه كيفية تنظيم الملف المصدري وتجميعه.)

- Q2: Explain the exact action performed by each of the following Assembler Directives: org, equ, #include, and end.

(اشرح الإجراء الدقيق الذي يقوم به كل من توجيهات المجمّع التالية: org و equ و #include و end.)

- Answer:
    - org (Origin): Sets the starting address in program memory where the subsequent machine code instructions will be placed (e.g., org 0x00).
        - equ (Equate): Defines a symbolic constant by assigning a numeric value or memory address to a human-readable label (e.g., LED_PORT equ 0x06).
        - #include: Inserts the contents of an external header or source file (such as p16f84a.inc) into the current program during assembly.
        - end: Marks the physical end of the source code file so the assembler stops reading further lines.

(الحل: org (الأصل): يحدد عنوان البداية في ذاكرة البرنامج حيث ستُوضع تعليمات شيفرة الآلة التالية. equ (المساواة): يعرّف ثابتاً رمزياً عن طريق إسناد قيمة رقمية أو عنوان ذاكرة إلى اسم مقروء. #include (التضمين): يدرج محتويات ملف ترويسة أو مصدر خارجي في البرنامج الحالي أثناء التجميع. end (النهاية): يحدد النهاية الفيزيائية لملف الكود المصدري لكي يتوقف المجمّع عن قراءة أي سطور إضافية.)

---

## 📄 الفصل الرابع - الصفحة الثانية عشرة (Page 12)

### 1. نص السلايد الأصلي:

Representing Numbers

| Radix | Example Representation |
| --- | --- |
| Decimal | D'255' |
| Hexadecimal | H'8d'    or    0x8d |
| Octal | O'574' |
| Binary | B'01011100' |
| ASCII | 'G'    or    A'G' |

(نقاط إضافية مهمة من ملف د. محمد مطر ود. مروان راضي في صفحتهم الحادية عشرة):

- It is helpful for the Assembler program to be able to recognise and respond to different number bases.
- MPASM does this first by allowing a default to be set.
- Any number that the programmer wants to represent in an alternative radix must be prefixed.
- Note that a hexadecimal number must not start with an alphabetic character, otherwise it might be interpreted as a label.
- Therefore, any hexadecimal number starting with a, b, c, d, e or f must be preceded with a zero.

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Radix | ريديكس | الأساس العددي (نظام العد المستخدم: عشري 10، ست عشري 16، ثماني 8، ثنائي 2) |
| Prefixed | بريفيكسد | مسبوق ببادئة (وضع حرف تعريفي قبل الرقم مثل B' للثنائي أو 0x للست عشري ليُميّزه المجمّع) |
| ASCII | آسكي | الشيفرة الأمريكية القياسية لتبادل المعلومات (تمثيل الحروف والرموز كأرقام ثنائية؛ مثلاً حرف 'G' يساوي 0x47 أو 71) |
| Preceded with a zero | بريسيديد ويذ أ زيرو | مسبوق بصفر (كتابة 0 قبل الرقم الست عشري الذي يبدأ بحرف مثل 0FFh بدلاً من FFh لتجنب التباسه مع أسماء المتغيرات Labels) |

### 3. شرح الدكتور + التأسيس المفقود:

- شرح الدكتور (دمج كلام الكتاب مع نقاط د. مطر ود. راضي):
    - في برمجة الأنظمة المدمجة، نحتاج للتعبير عن الأرقام بأكثر من نظام حسب الغرض:
        1. النظام الثنائي (Binary - B'...'): ممتاز عند ضبط أرجل المنافذ (TRISB) لأنكِ ترين كل بت بوضوح (B'00011000').
        2. النظام الست عشري (Hexadecimal - H'...' أو 0x...): ممتاز عند كتابة عناوين الذاكرة (0x06, 0x85).
        3. النظام العشري (Decimal - D'...'): ممتاز عند تحديد عدد مرات التكرار في حلقة (D'100').
        4. رموز النصوص (ASCII - 'G' أو A'G'): ممتاز عند إرسال حروف أو كلمات إلى شاشة LCD أو منفذ UART.
    - القاعدة الذهبية في MPASM (التي شدد عليها د. مطر):
        - هناك نظام افتراضي (Default Radix) يُحدد في بداية البرنامج (غالباً يكون Hexadecimal في MPASM!).
        - إذا كتبتِ رقماً ست عشرياً يبدأ بحرف من الحروف الستة (A, B, C, D, E, F) بدون بادئة 0x (مثلاً كتبتِ movlw FFh أو movlw A5), فإن المجمّع سيظن أن FFh أو A5 هو اسم متغير أو عنوان قفز (Label) ويعطيكِ رسالة خطأ (Symbol not previously defined)!
        - الحل الإلزامي: ضعي دائماً 0 قبل أي رقم ست عشري يبدأ بحرف، فتكتبينه 0FFh أو 0xFF!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (فخ النظام الافتراضي Default Radix Trap في MPASM):

في مختبرات الأنظمة المدمجة في Stanford (CS107E), يحذرون الطلاب من أخطر فخ صامت في مجمّع Microchip (MPASM):

- إذا لم تكتبي في أعلى الكود list r=dec (أي اجعل الافتراضي عشرياً)، فإن MPASM يعتبر أي رقم بدون بادئة رقماً ست عشرياً (Hexadecimal)!
    - ماذا يحدث لو كتبتِ movlw 10 وأنتِ تظنين أنكِ تضعين الرقم العشري 10؟ سيترجمه MPASM على أنه 0x10 (أي 16 بالعشري) دون أي رسالة خطأ! لذلك يوصي مهندسو MIT بقاعدة صارمة: "لا تكتب أبداً رقماً عارياً بدون بادئة؛ اكتب دائماً D'10' للعشري أو 0x10 للست عشري!"
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك تحويل الحروف في ASCII بأوامر ALU البسيطة:

في جدول ASCII، الفارق الرقمي بين أي حرف كبير (Uppercase مثل 'A' = 65 = 0x41) والحرف الصغير المقابل له (Lowercase مثل 'a' = 97 = 0x61) هو دائماً البت رقم 5 (0x20 = 32)!

- لذا لتحويل أي حرف كبير إلى صغير في PIC، ننفذ تعليمة واحدة فقط: iorlw B'00100000' (OR مع 0x20)!
    2. تريك الأمن السيبراني (Radix Confusion & Buffer/Counter Overflows - Oxford & Harvard):

في مراجعة أمن الأكواد منخفضة المستوى (Low-Level Code Auditing)، تسبب أخطاء الخلط بين النظام العشري والست عشري (10 مقابل 0x10) ثغرات حقيقية في حساب أحجام المخازن المؤقتة (Buffer Sizes) أو حدود حلقات التحقق، حيث يخصص المبرمج 10 بايتات (0x10 = 16) بينما يتحقق من 10 عشري، أو العكس، مما يؤدي لتجاوز حدود الذاكرة (Memory Corruption)!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: Why must a hexadecimal number starting with letters A through F (such as FFh or 8d written as d8h) be preceded by a zero (0FFh or 0x8d) in MPASM Assembly language?

(لماذا يجب أن يُسبق الرقم الست عشري الذي يبدأ بالحروف من A إلى F بصفر (0FFh أو 0x8d) في لغة التجميع MPASM؟)

- Answer: Because in Assembly language, valid labels and variable names start with alphabetic characters. If a hexadecimal number begins with a letter (A–F) without a leading 0 (or 0x prefix), the Assembler will misinterpret it as a symbolic label or variable name rather than a numeric constant, causing an assembly error.

(الحل: لأنه في لغة التجميع تبدأ أسماء العناوين والمتغيرات الصالحة بحروف أبجدية. فإذا بدأ الرقم الست عشري بحرف (A–F) دون صفر سابق (أو بادئة 0x)، فسيفسره المجمّع بالخطأ على أنه اسم عنوان رمزي أو متغير بدلاً من كونه ثابتاً رقمياً، مما يسبب خطأً في التجميع.)

- Q2: Write the MPASM Assembly representation for each of the following values using the prefixes shown on Page 12:

(اكتب التمثيل الصحيح في لغة MPASM لكل من القيم التالية باستخدام البادئات الموضحة في الصفحة 12:)

1. The decimal number 150
    2. The binary byte 11001010
    3. The hexadecimal byte E4
    4. The ASCII character M
    - Answer:
        1. Decimal 150: D'150'
        2. Binary 11001010: B'11001010'
        3. Hexadecimal E4: H'E4' or 0xE4 (or 0E4h)
        4. ASCII character M: 'M' or A'M'

(الحل: 1. العشري: D'150'، 2. الثنائي: B'11001010'، 3. الست عشري: H'E4' أو 0xE4، 4. رمز ASCII: 'M' أو A'M'.)

---

## 📄 الفصل الرابع - الصفحة الثالثة عشرة (Page 13)

### 1. نص السلايد الأصلي:

Assembler File Structure (Simple Form)

(مخطط يوضح مدخلات ومخرجات برنامج المجمّع Assembler داخل بيئة التطوير MPLAB):

- المدخل (Input): Source File (.asm) ← (Written by you, as a text file, in Assembler format)
- المعالج البرمجي: Assembler ← (For us, this will be MPLAB)
- المخرجات الثلاثة (Files that the Assembler (e.g., MPLAB) generates):
    1. Executable File (.hex) (الملف التنفيذي القابل للحرق في الشريحة)
    2. List File (.lst) (ملف القائمة/التقرير المفصل)
    3. Error File (.err) (ملف الأخطاء والتحذيرات)

(نقاط إضافية مهمة من ملف د. محمد مطر ود. مروان راضي في صفحتهم الثانية عشرة):

- The slide presents the flow steps of creating code via assembler.
- First, we have the text editing step which can be done inside the MPLAB or other note editors.
- In the source file, we are writing our code instructions line by line, and the file is with .asm file.
- The second step is to assemble the code with the assembler (can be MPLAB) which will create out .hex file.
- There are other two files which can be generated via MPLAB, the List file and the Error file.
- The list file gives us something that is readable, which is the same basic code lines with much more information.
- The error file will tell us what are the errors if founded.

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Source File (.asm) | سورس فايل | الملف المصدري (ملف نصي يكتبه المبرمج بلغة التجميع Assembly) |
| Executable File (.hex) | إكسكيوتابل فايل | الملف التنفيذي (ملف بصيغة Intel HEX يحتوي على شيفرة الآلة الجاهزة للتحميل في ذاكرة الفلاش) |
| List File (.lst) | ليست فايل | ملف القائمة (ملف نصي يجمع كودك الأصلي جنباً إلى جنب مع عناوين الذاكرة وشيفرة الآلة لكل سطر) |
| Error File (.err) | إيرور فايل | ملف الأخطاء (ملف يسجل جميع الأخطاء النحوية والتحذيرات التي اكتشفها المجمّع أثناء الترجمة) |

### 3. شرح الدكتور + التأسيس المفقود:

- شرح الدكتور (من ملخص د. مطر ود. راضي):
    - عندما تكتبين برنامجاً بلغة التجميع داخل MPLAB (أو حتى في مفكرة نصية Notepad) وتحفظينه بامتداد .asm، ثم تضغطين على زر الترجمة (Assemble / Build)، يقوم برنامج المجمّع (MPASM) بتوليد 3 ملفات أساسية في مجلد مشروعك:
        1. ملف .hex (Executable File): هذا هو أهم ملف للإنتاج؛ لأنه الملف الذي نرسله لجهاز المبرمجة (PICkit) ليتم حرقه في ذاكرة Flash الخاصة بشريحة PIC 16F84A. (إذا وُجدت أخطاء جسيمة في الكود، فلن يتم توليد ملف .hex!).
        2. ملف .lst (List File): هذا هو أفضل صديق للمبرمج أثناء الفحص؛ فهو يعرض لكِ في كل سطر: رقم العنوان في الذاكرة (0000, 0001...) + الكود المترجم بالست عشري (302A, 0086...) + سطركِ البرمجي الأصلي وتعليقاتكِ!
        3. ملف .err (Error File): إذا أخطأتِ في كتابة اسم تعليمة أو نسيتِ تعريف متغير، يكتب المجمّع وصف الخطأ ورقم السطر داخل هذا الملف. وإذا كان الكود سليماً 100%، يكون حجم ملف .err صفر بايت (فارغاً تماماً)!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (ماذا يوجد داخل ملف .hex فعلياً؟ - Intel HEX Format):

في مساقات الأنظمة المدمجة في Stanford (CS107E) و MIT (6.004), يفتحون ملف .hex ليروا كيف يُنظّم:

- ملف .hex هو ملف نصي قياسي يُسمى Intel HEX؛ كل سطر فيه يبدأ بنقطتين رأسيتين (:) ويحتوي على: عدد البايتات في السطر + عنوان البداية في ذاكرة الفلاش + البيانات المترجمة + بايت التحقق من السلامة (Checksum) في نهاية السطر لضمان عدم تلف أي بت أثناء نقل الملف عبر كابل الـ USB إلى المبرمجة!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك استخدام ملف .lst لحساب حجم الكود بدقة:

في المشاريع ذات الذاكرة الضيقة (1024 كلمة في 16F84A)، يفتح المهندسون نهاية ملف .lst ليجدوا تقريراً إحصائياً جاهزاً يخبرهم بعدد كلمات ذاكرة البرنامج المستخدمة (Program Memory Words Used) وعدد الكلمات المتبقية، بالإضافة إلى جدول بجميع الأسماء الرمزية (Symbol Table) وعناوينها!

2. تريك الأمن السيبراني (Information Leakage in .lst & .hex Files - Oxford & Harvard):

في أمن البرمجيات، يُعد نشر ملف .lst عن طريق الخطأ على الإنترنت أو في تحديثات البرامج كارثة أمنية؛ لأن ملف .lst يحتفظ بكل تعليقات المبرمج (Comments) وأسماء المتغيرات والدوال السرية جنباً إلى جنب مع شيفرة الآلة، مما يجعل الهندسة العكسية (Reverse Engineering) وفهم آلية عمل النظام أسهل بعشرات المرات للمهاجم مقارنة بملف .hex وحده!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: Identify the input file required by the PIC Assembler (MPLAB) and describe the purpose of the three output files it generates.

(حدد ملف الإدخال المطلوب بواسطة مجمّع PIC (MPLAB) وصف الغرض من الملفات الثلاثة التي يولدها.)

- Answer:
    - Input File: Source File (.asm) — the plain text file written by the programmer containing Assembly mnemonics, directives, and comments.
        - Generated Output Files:
            1. Executable File (.hex): Contains the binary machine code (in Intel HEX format) ready to be downloaded/flashed into the microcontroller's program memory.
            2. List File (.lst): A detailed human-readable report showing each original source code line alongside its assigned program memory address and assembled machine code.
            3. Error File (.err): Logs all syntax errors, assembly errors, and warning messages encountered during the assembly process (empty if zero errors occurred).

(الحل: ملف الإدخال: الملف المصدري (.asm) — الملف النصي الذي يكتبه المبرمج ويحتوي على تعليمات التجميع والتوجيهات والتعليقات. ملفات الإخراج المولدة: 1. الملف التنفيذي (.hex): يحتوي على شيفرة الآلة الثنائية الجاهزة للتحميل/الحرق في ذاكرة برنامج المتحكم الدقيق. 2. ملف القائمة (.lst): تقرير مفصل مقروء يعرض كل سطر كود أصلي جنباً إلى جنب مع عنوانه في ذاكرة البرنامج وشيفرة الآلة المترجمة. 3. ملف الأخطاء (.err): يسجل جميع الأخطاء النحوية وأخطاء التجميع ورسائل التحذير التي تمت مواجهتها أثناء عملية التجميع.)

---

## 📄 الفصل الرابع - الصفحة الرابعة عشرة (Page 14)

### 1. نص السلايد الأصلي:

A First Program

```asm
;******************************************************************
;
;Very first program
;This program repeatedly adds a number to the Working Register.
;TJW 1.11.08                                      Tested 1.11.08
;******************************************************************
;
; use the org directive to force program start at reset vector
        org     00
;program starts here
        clrw                    ;clear W register
Loop    addlw   08              ;add the number 8 to W register
        goto    loop
        end                     ;show end of program with "end" directive
```

(نقاط إضافية مهمة من ملف د. محمد مطر ود. مروان راضي في صفحتيهما 9 و 13):

- هيكلية السطر الواحد في لغة Assembly (4 أعمدة من اليسار لليمين):
    1. Label (العنوان الرمزي): اختياري، ويجب أن يبدأ في أقصى يسار السطر (العمود الأول)، ويبدأ بحرف أو _ ولا يبدأ برقم.
    2. Instruction Mnemonic (التعليمة): تُوضع في أي مكان إلا أقصى اليسار (تُترك مسافة بيضاء أو Tab قبلها حتى لا يظنها المجمّع Label!).
    3. Operand (المعامل): يجب أن يطابق الصيغة المحددة في جدول التعليمات.
    4. Comment (التعليق): اختياري، ويجب أن يبدأ دائماً بفاصلة منقوطة (;)؛ يتجاهله المجمّع تماماً ولا يدخل في ذاكرة الشريحة.
- تتبع الكود في السلايد سطراً بسطر:
    - أول 8 أسطر تبدأ بـ ; فهي تعليقات توثيقية فقط لا تدخل ذاكرة الشريحة.
    - org 00: توجيه للمجمّع ليضع أول تعليمة فعلية عند العنوان 0000h (متجه إعادة التشغيل Reset Vector).
    - clrw: توضع في العنوان 0000h؛ وظيفتها تصفير مسجل W (W = 0).
    - Loop: اسم رمزي (Label) لا ينفذ شيئاً، بل يأخذ قيمة العنوان التالي له وهو 0001h.
    - addlw 08: توضع في العنوان 0001h؛ تضيف الرقم 8 إلى مسجل W (W = W + 8).
    - goto loop: توضع في العنوان 0002h؛ تقفز عائدة إلى العنوان 0001h (Loop) فتتشكل حلقة تكرار لا نهائية (0 → 8 → 16 → 24...).
    - end: توجيه يخبر المجمّع بنهاية الملف.

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Label | ليبول | عنوان رمزي / علامة مرجعية (اسم يُكتب في أقصى اليسار لتمييز سطر معين والقفز إليه لاحقاً) |
| Tab Over / Indentation | تاب أوفر / إندينتيشن | إزاحة للداخل (ترك مسافة بيضاء قبل كتابة التعليمة لتمييزها عن الـ Label) |
| Semicolon (;) | سيمي كولون | الفاصلة المنقوطة (الرمز الإلزامي لبدء أي تعليق في لغة التجميع الخاصة بـ PIC) |
| Infinite Loop | إنفينيت لوب | حلقة تكرار لا نهائية (حلقة تدور باستمرار عبر goto لمنع المعالج من الخروج إلى الذاكرة الفارغة) |

### 3. شرح الدكتور + التأسيس المفقود:

- شرح الدكتور (دمج كلام الكتاب مع نقاط د. مطر ود. راضي):
    - لماذا نصرّ على ترك مسافة (Tab) قبل التعليمة ووضع الـ Label في أقصى اليسار؟
        - مجمّع MPASM يعتمد على الموقع الأفقي للكلمة للتفريق بين الأسماء والأوامر!
        - أي كلمة تبدأ من الحرف الأول في السطر (العمود 1) يعتبرها المجمّع Label فوراً! فلو كتبتِ clrw في أقصى اليسار دون مسافة قبلها، سيعطيكِ المجمّع تحذيراً (Warning: Found opcode in column 1) لأنه ظنها Label!
    - لماذا نضع goto loop في نهاية البرنامج؟
        - في الحواسيب العادية (مثل Windows)، عندما ينتهي البرنامج يعود لنظام التشغيل. أما في المايكروكنترولر فلا يوجد نظام تشغيل (No OS)!
        - لو لم نضع حلقة goto loop في النهاية، فسيستمر عداد البرنامج (Program Counter) في الزيادة (0003h, 0004h...) وينفذ محتويات الذاكرة الفارغة (3FFFh والتي تعني ADDLW 0xFF) حتى يصل لنهاية الذاكرة ويلف ويعيد تشغيل نفسه بشكل عشوائي!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (كيف يتصرف هذا البرنامج عندما يتجاوز المجموع 255؟):

في مساقات الأنظمة المدمجة في Stanford (CS107E)، يطلبون من الطلاب تتبع هذا البرنامج البسيط عبر 35 دورة:

- يبدأ W = 0.
    - يزيد بمقدار 8 في كل لفة: 0 → 8 → 16 → 24 → ... → 248.
    - في اللفة رقم 32: 248 + 8 = 256! وبما أن مسجل W يتسع لـ 8 بتات فقط (0 إلى 255)، يلتف الرقم ويعود إلى W = 0 ويصبح علم الحمل C = 1 وعلم الصفر Z = 1، ثم يكمل 0 → 8 → 16 إلى ما لا نهاية!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك حساسية حالة الأحرف (Case Sensitivity في Loop مقابل loop):

انظري إلى السطر 12 والسطر 13 في السلايد: في السطر 12 كُتبت Loop بحرف L كبير، وفي السطر 13 كُتبت goto loop بحرف l صغير!

- هل سيعمل الكود أم سيعطي خطأ؟ في MPASM، الخيار الافتراضي هو عدم حساسية حالة الأحرف (Case-Insensitive)، لذا سيعمل الكود بنجاح! لكن إذا فعّل المبرمج خيار Case Sensitivity في إعدادات MPLAB، فسيعطي خطأً؛ لذا يفضل المحترفون توحيد حالة الأحرف دائماً!
    2. تريك حساب الزمن الكلي للدورة الواحدة (Loop Execution Time):
        - تعليمة addlw 08 تأخذ 1 Cycle.
        - تعليمة goto loop (بما أنها قفزة) تأخذ 2 Cycles.
        - إذن كل دورة كاملة في هذا البرنامج تستغرق 3 Instruction Cycles (3 µs عند تردد كريستالة 4 MHz).
    3. تريك الأمن السيبراني (Missing Trap Loop / Runaway PC Vulnerability - Oxford):

في أمن البرمجيات الثابتة (Firmware Security), يُعد ترك نهاية البرنامج مفتوحة دون حلقة احتجاز (Infinite Trap Loop مثل goto $) ثغرة خطيرة تُسمى Runaway Program Counter؛ حيث يمكن للمهاجم استغلالها لجعل المعالج يقفز إلى مناطق غير مبرمجة في الذاكرة قد تُحقن فيها بيانات أو تعليمات غير مقصودة!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: List the four standard fields (columns) of a line of PIC Assembly code from left to right, and state the formatting rule for each.

(اذكر الحقول (الأعمدة) الأربعة القياسية لسطر كود التجميع في PIC من اليسار إلى اليمين، وبيّن قاعدة التنسيق الخاصة بكل منها.)

- Answer:
    1. Label (Optional): Must start in the left-most column (Column 1), beginning with an alphabetic character or underscore (never a digit).
        2. Instruction Mnemonic: Placed anywhere except Column 1 (must be preceded by at least one space or tab).
        3. Operand(s): Placed after the mnemonic, matching the exact format required by the instruction.
        4. Comment (Optional): Must always begin with a semicolon (;) and is completely ignored by the Assembler.

(الحل: 1. العنوان الرمزي (اختياري): يجب أن يبدأ في العمود الأول أقصى اليسار، بحرف أبجدي أو شرطة سفلية (وليس برقم أبداً). 2. التعليمة المختصرة: تُوضع في أي مكان باستثناء العمود الأول (يجب أن تُسبق بمسافة واحدة أو Tab على الأقل). 3. المعاملات: تُوضع بعد التعليمة وتطابق الصيغة المطلوبة. 4. التعليق (اختياري): يجب أن يبدأ دائماً بفاصلة منقوطة (;) ويتجاهله المجمّع تماماً.)

- Q2: Trace the program on Page 14 and state: (a) how many program memory words it occupies, (b) the exact memory address assigned to the label Loop, and (c) what happens to W after 32 iterations of the loop.

(تتبع البرنامج في الصفحة 14 واذكر: (أ) كم كلمة ذاكرة برنامج يشغلها، (ب) عنوان الذاكرة الدقيق المخصص للعلامة Loop، و (ج) ماذا يحدث لمسجل W بعد 32 دورة من الحلقة.)

- Answer:
    - (a) Memory Size: It occupies 3 program memory words (clrw at 0000h, addlw 08 at 0001h, and goto loop at 0002h). Directives (org, end) and comments take zero memory.
        - (b) Address of Loop: 0001h (the address of the addlw 08 instruction).
        - (c) Value of W after 32 iterations: After 32 additions of 8, 32 × 8 = 256, which overflows the 8-bit W register and wraps back around to 0x00 (0), setting both the C and Z flags to 1.

(الحل: (أ) حجم الذاكرة: يشغل 3 كلمات في ذاكرة البرنامج (clrw عند 0000h، و addlw 08 عند 0001h، و goto loop عند 0002h)، بينما لا تأخذ التوجيهات والتعليقات أي مساحة. (ب) عنوان Loop: هو 0001h. (ج) قيمة W بعد 32 دورة: بعد 32 عملية جمع للرقم 8، يصبح المجموع 256، مما يفيض عن سعة مسجل W ذي الـ 8 بتات ويلتف عائداً إلى 0x00 (0)، مع ضبط علمي C و Z إلى 1.)

---

## 📄 الفصل الرابع - الصفحة الخامسة عشرة (Page 15)

### 1. نص السلايد الأصلي:

Introducing MPLAB

(لقطة شاشة كاملة لواجهة بيئة التطوير MPLAB IDE v8.10 أثناء تشغيل محاكي البرمجيات MPSIM على مشروع data_move.asm):

- النوافذ الأربع الظاهرة داخل بيئة MPLAB:
    1. نافذة المشروع (data_move.mcw - أعلى اليسار): تحتوي على Source Files (data_move.asm), Header Files, Object Files, Library Files, Linker Script.
    2. نافذة المحفزات (Stimulus - وسط اليسار): لمحاكاة ضغط الأزرار الخارجية يدوياً أثناء المحاكاة (مثل RA3 Toggle و RA4 Toggle).
    3. نافذة المراقبة (Watch - أسفل اليسار): تعرض القيم اللحظية للمسجلات بالست عشري والثنائي (PCL, WREG, PORTA [05], TRISA [85], PORTB [06], TRISB [86]).

4. نافذة الكود المصدري (data_move.asm - اليمين):

```asm
;DATA MOVE
;This program moves push button switch values from Port A to the
;leds on Port B. Uses electronic pingpong hardware.
status  equ     03
porta   equ     05
trisa   equ     05
portb   equ     06
trisb   equ     06
        org     00
;Initialise
start   bsf     status,5        ;select memory bank 1
        movlw   B'00011000'
        movwf   trisa           ;port A according to above pattern
        movlw   00
        movwf   trisb           ;all port B bits output
        bcf     status,5        ;select bank 0
;The "main" program starts here
        movlw   00              ;clear all bits in ports A and B
        movwf   porta
        movwf   portb
loop    movf    porta,0         ;move port A to W register
        movwf   portb           ;move W register to port B
        goto    loop
        end
```

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| MPLAB IDE | إم بي لاب آي دي إي | بيئة التطوير المتكاملة الرسمية من Microchip لكتابة وترجمة ومحاكاة أكواد PIC |
| Stimulus Window | ستيمايولاس ويندو | نافذة المحفزات (أداة في المحاكي لمحاكاة تغيير حالة أرجل الدخل RA3, RA4 وكأن المستخدم يضغط زراً) |
| Watch Window | ووتش ويندو | نافذة المراقبة (جدول يعرض القيم الحية للمسجلات ومتغيرات الذاكرة أثناء تنفيذ الكود خطوة بخطوة) |
| Checksum (0x27d3) | تشيك سام | مجموع التحقق (بصمة رقمية فريدة للكود المترجم تضمن أن الملف المحروق في الشريحة مطابق تماماً للملف المترجم) |
| Toggle | توغل | تبديل الحالة (عكس حالة الرجل من 0 إلى 1 أو من 1 إلى 0 بضغطة زر في المحاكي) |

### 3. شرح الدكتور + التأسيس المفقود:

- شرح الدكتور (تتبع مشروع data_move.asm الموجود على اليمين بالكامل):
    - ما وظيفة هذا البرنامج؟ يقرأ حالة زرين موصولين على المنفذ PORTA (RA3 و RA4 في لوحة لعبة Ping-Pong) وينسخ حالتهما فوراً لإضاءة لمبات LED الموصولة على المنفذ PORTB!
    - تحليل البرنامج إلى 3 أقسام قياسية (وهو الهيكل الذهبي لأي برنامج PIC):
        1. القسم الأول: التعريفات (Definitions - الأسطر 12–16):
            - ربطنا الأسماء بعناوينها في الذاكرة عبر equ: status = 03، porta = 05، trisa = 05 (لاحظي أن كلاهما 05 لأن المجمّع يأخذ أول 7 بتات فقط، والبنك هو الذي يفرق بينهما!)، و portb = 06، trisb = 06.
        2. القسم الثاني: التهيئة (Initialise - الأسطر 18–25):
            - bsf status, 5: نرفع البت الخامس (RP0 = 1) للانتقال إلى Bank 1 لضبط اتجاه الأرجل.
            - movlw B'00011000' ثم movwf trisa: نضع 1 في البتّين 3 و 4 (RA3 و RA4 = مدخلات للأزرار!) ونضع 0 في البتات 0 و 1 و 2 (RA0, RA1, RA2 = مخرجات).
            - movlw 00 ثم movwf trisb: نضع أصفاراً في كامل TRISB لجعل أرجل PORTB الثمانية كلها مخرجات للمبات!
            - bcf status, 5: نصفّر البت الخامس (RP0 = 0) للعودة إلى Bank 0!
        3. القسم الثالث: البرنامج الرئيسي (Main Loop - الأسطر 28–34):
            - نصفّر PORTA و PORTB في البداية (movlw 00 ثم movwf porta و movwf portb).
            - داخل الحلقة loop:
                - movf porta, 0: نقرأ حالة أرجل PORTA ونضعها في مسجل W (لأن d = 0).
                - movwf portb: ننسخ القيمة من W إلى PORTB فتضيء اللمبات المقابلة!
                - goto loop: نكرر العملية آلاف المرات في الثانية!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (كيف تستخدم Watch و Stimulus لاكتشاف الأخطاء قبل الهاردوير؟):

في مختبرات الأنظمة المدمجة في Stanford (CS107E), يُطلقون على نافذتي Stimulus و Watch اسم "مختبر الأشعة السينية للكود":

- بوضع وضع التشغيل على Debugger -> Select Tool -> MPLAB SIM, يمكنكِ الضغط على زر Step Into (F7) لتنفيذ سطر واحد في كل مرة ومراقبة تغير الأرقام في نافذة Watch باللون الأحمر عند كل سطر! وإذا ضغطتِ على زر Toggle بجانب RA3 في نافذة Stimulus, سترين قيمة PORTA تتغير فوراً من 00000000 إلى 00001000، وفي السطر التالي تنتقل تلقائياً إلى PORTB!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك السطرين 13 و 14 (porta equ 05 و trisa equ 05):

لماذا كتب المبرمج 05 لـ trisa رغم أن عنوان TRISA الحقيقي في خريطة الذاكرة هو 85h؟

- لأن تعليمة movwf في معمارية 14-بت لا تتسع إلا لـ 7 بتات فقط للعنوان (00h إلى 7Fh)! ولو كتبتِ 85h فسوف يتجاهل المجمّع البت الثامن (80h) ويصدر تحذيراً (Register in operand not in bank 0). لذا نكتب 05 ونعتمد على bsf status, 5 لاختيار Bank 1!
    2. تريك الأمن السيبراني (Firmware Integrity Verification via Checksum - Oxford & Harvard):

انظري إلى المربع العلوي تحت شريط الأدوات في MPLAB: مكتوب Checksum: 0x27d3.

- هذا الرقم هو بصمة رياضية (CRC/Checksum) لكامل محتوى ذاكرة البرنامج. في أمن الأنظمة المدمجة الصناعية والطبية، يقوم المعالج عند كل إقلاع بحساب الـ Checksum الفعلي لذاكرة الفلاش ومقارنته بالقيمة المخزنة (0x27d3)؛ فإذا اختلف الرقم ولو ببت واحد، يكتشف المعالج فوراً أن البرنامج تعرض لتلف في الذاكرة أو تعديل خبيث (Firmware Tampering) فيوقف تشغيل الجهاز فوراً!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: In the MPLAB IDE screenshot on Page 15, explain the specific roles of the Stimulus window and the Watch window during program simulation.

(في لقطة شاشة MPLAB IDE في الصفحة 15، اشرح الأدوار المحددة لنافذة المحفزات (Stimulus) ونافذة المراقبة (Watch) أثناء محاكاة البرنامج.)

- Answer:
    - Stimulus Window: Allows the programmer to simulate external hardware events—such as toggling input pins (RA3, RA4) high or low—to mimic push-button presses or sensor signals during software simulation.
        - Watch Window: Displays the real-time contents (in Hexadecimal and Binary) of selected Special Function Registers (WREG, PORTA, TRISA, PORTB, TRISB) and RAM variables as the code is stepped through line by line.

(الحل: نافذة المحفزات (Stimulus): تسمح للمبرمج بمحاكاة أحداث الهاردوير الخارجية—مثل تبديل حالة أرجل الإدخال (RA3, RA4) بين مرتفع ومنخفض—لتقليد ضغطات الأزرار أو إشارات الحساسات أثناء المحاكاة البرمجية. نافذة المراقبة (Watch): تعرض المحتويات اللحظية (بالست عشري والثنائي) لمسجلات الوظائف الخاصة المختارة ومتغيرات الـ RAM أثناء تتبع الكود سطراً بسطر.)

- Q2: Look at lines 20–25 of data_move.asm on Page 15. Why does the program execute bsf status, 5 before writing to trisa and trisb, and why must it execute bcf status, 5 immediately afterward?

(انظر إلى الأسطر 20–25 من برنامج data_move.asm في الصفحة 15. لماذا ينفذ البرنامج bsf status, 5 قبل الكتابة في trisa و trisb، ولماذا يجب أن ينفذ bcf status, 5 بعد ذلك مباشرة؟)

- Answer: The direction registers TRISA and TRISB reside in Bank 1 of Data Memory, so setting bit 5 (RP0) of STATUS (bsf status, 5) switches the active memory bank to Bank 1 so they can be configured. Afterward, clearing bit 5 (bcf status, 5) switches back to Bank 0, where the data registers PORTA and PORTB reside, allowing the main loop to read and write port data properly.

(الحل: تقع مسجلات الاتجاه TRISA و TRISB في البنك 1 من ذاكرة البيانات، لذا فإن ضبط البت 5 (RP0) في مسجل STATUS (bsf status, 5) يحوّل بنك الذاكرة النشط إلى البنك 1 لكي يمكن تهيئتهما. وبعد ذلك، يؤدي تصفير البت 5 (bcf status, 5) إلى العودة إلى البنك 0، حيث يقع مسجلا البيانات PORTA و PORTB، مما يسمح للحلقة الرئيسية بقراءة وكتابة بيانات المنافذ بشكل صحيح.)

---

## 📄 الفصل الرابع - الصفحة السادسة عشرة (Page 16)

### 1. نص السلايد الأصلي:

A Larger Program – Using Data Memory and Moving Data

```asm
;******************************************************************
;Fibo_simple
;In a Fibonacci series each number is the sum of the two previous ones,
;e.g. 0,1,1,2,3,5,8,13,21....
;This program calculates Fibonacci numbers within an 8-bit range.
;Program intended for simulation only, hence no input/output.
;TJW 6.11.08                                      Tested by simulation 6.11.08
;******************************************************************
;these memory locations hold the Fibonacci series
Fib0    equ     20      ;lowest number
fib1    equ     21      ;middle number
fib2    equ     22      ;highest number
fibtemp equ     23      ;temporary location for newest number
        org     00
;preload initial values
        clrf    fib0            ;clear location fib0
        movlw   1               ;move value 1 to W register
        movwf   fib1            ;move W register to fib1
        movwf   fib2            ;move W register to fib2
;
forward movf    fib1,0          ;move the contents of fib1 to W register
        addwf   fib2,0          ;add W reg to fib2
        movwf   fibtemp         ;move new number formed to fibtemp
;now shuffle numbers held, discarding the oldest (ie fib0)
        movf    fib1,0          ;move fib1 to W register
        movwf   fib0            ;move W register to fib0
        movf    fib2,0          ;move fib2 to W register
        movwf   fib1            ;move W register to fib1
        movf    fibtemp,0       ;move fibtemp to W register
        movwf   fib2            ;move W register to fib2
        goto    forward
        end
```

(ملاحظة د. محمد مطر ود. مروان راضي المضافة في صفحتهم السادسة عشرة):

- Fibonacci series: $f_0 = 0, \quad f_1 = 1, \quad f_n = f_{n-1} + f_{n-2}$

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Fibonacci Series | فيبوناتشي سيريز | متسلسلة فيبوناتشي (سلسلة أرقام يكون فيها كل رقم هو مجموع الرقمين السابقين له: 0, 1, 1, 2, 3, 5, 8...) |
| Preload Initial Values | بريلـود إينيشيال فاليوز | التحميل المسبق للقيم الابتدائية (تهيئة المتغيرات في الـ RAM بقيم البداية قبل دخول الحلقة التكرارية) |
| Shuffle Numbers | شافل نامبرز | إزاحة / تدوير الأرقام (نقل قيم المتغيرات من خانة لأخرى لتحديث نافذة الحساب وحذف القيمة الأقدم) |
| Temporary Location (fibtemp) | تيمبوراري لوكيشن | موقع مؤقت في الذاكرة (متغير وسيط في الـ RAM لحفظ النتيجة الجديدة قبل إعادة ترتيب المتغيرات) |

### 3. شرح الدكتور + التأسيس المفقود:

- شرح الدكتور (دمج كلام الكتاب مع معادلة د. مطر ود. راضي):
    - يوضح هذا البرنامج كيف نستخدم مسجلات الأغراض العامة (GPRs في ذاكرة الـ RAM) لحجز متغيرات وإجراء عمليات حسابية متسلسلة دون استخدام منافذ إدخال أو إخراج (مصمم للمحاكاة في Watch Window).
    - لماذا حجزنا العناوين 20, 21, 22, 23؟ لأن مسجلات GPR في PIC 16F84A تبدأ من العنوان 0Ch (12 بالعشري) إلى 4Fh (79 بالعشري)، فالعناوين 20–23 تقع في قلب الذاكرة المتاحة للمبرمج!
    - تتبع منطق البرنامج خطوة بخطوة:
        1. التهيئة (Preload):
            - clrf fib0 ← يجعل fib0 = 0
            - movlw 1 ثم movwf fib1 و movwf fib2 ← يجعل fib1 = 1 و fib2 = 1.
            - إذن أصبحت لدينا أول 3 حدود في السلسلة: (0, 1, 1).
        2. الحساب (forward):
            - movf fib1, 0: ينقل fib1 (1) إلى W.
            - addwf fib2, 0: يجمع W (1) مع fib2 (1) ويضع الناتج (2) في W (لأن d = 0).
            - movwf fibtemp: يحفظ الرقم الجديد (2) في fibtemp.
        3. الإزاحة والتحديث (Shuffle - حذف الرقم الأقدم fib0 وإزاحة البقية لليسار):
            - ينسخ fib1 إلى fib0 (fib0 يصبح 1).
            - ينسخ fib2 إلى fib1 (fib1 يصبح 1).
            - ينسخ fibtemp إلى fib2 (fib2 يصبح 2).
            - الآن أصبحت الذاكرة تحمل (1, 1, 2)! وعندما يعود عبر goto forward في اللفة التالية سيحسب 1 + 2 = 3 ليصبح (1, 2, 3)، ثم 2 + 3 = 5... وهكذا!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (محدودية النطاق 8-bit Range ومتى ينهار البرنامج؟):

في مساقات الأنظمة المدمجة في Stanford (CS107E) و MIT (6.004), يسألون الطلاب: "في تعليقات الكود مكتوب: calculates Fibonacci numbers within an 8-bit range. في أي دورة تحديداً سيتجاوز الناتج سعة الـ 8 بتات (255) ويحدث Overflow؟"

- لنتتبع السلسلة معاً:
    - البداية: 0, 1, 1
        - لفة 1: 1 + 1 = 2
        - لفة 2: 1 + 2 = 3
        - لفة 3: 2 + 3 = 5
        - لفة 4: 3 + 5 = 8
        - لفة 5: 5 + 8 = 13
        - لفة 6: 8 + 13 = 21
        - لفة 7: 13 + 21 = 34
        - لفة 8: 21 + 34 = 55
        - لفة 9: 34 + 55 = 89
        - لفة 10: 55 + 89 = 144
        - لفة 11: 89 + 144 = 233 (آخر رقم فيبوناتشي صحيح ضمن 8 بتات!).
        - لفة 12 (الفيضان Overflow!): 144 + 233 = 377! وبما أن 377 > 255، يطرح المعالج 256 فيصبح الناتج الخاطئ 121 (377 - 256 = 121) ويصبح علم الحمل C = 1!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك الفخ البرمجي الشهير: أين اختفى البت d في movf fib1, 0؟
        - انتبهي للفرق بين movwf f (نقل من W إلى f - تأخذ معاملاً واحداً فقط) وبين movf f, d (نقل من f - تأخذ معاملين f و d)!
        - إذا كتب المبرمج movf fib1 ونسي , 0، فإن المجمّع يضع افتراضياً d = 1؛ فينقل fib1 إلى نفسه (fib1 → fib1) ولا يضعه في W أبداً! هذا من أشهر أخطاء مبتدئي PIC!
    2. تريك تحسين الكود (Code Optimization) لتقليل عدد السطور:
        - في قسم التهيئة (Preload)، لاحظي ذكاء المؤلف: كتب movlw 1 مرة واحدة فقط، ثم استخدم movwf fib1 وبعدها مباشرة movwf fib2؛ لأن أمر movwf ينسخ قيمة W ولا يمسحها!
    3. تريك الأمن السيبراني (Unchecked Arithmetic Overflow in Embedded Loops - Oxford):
        - في أمن الأنظمة المدمجة، ترك حلقة حسابية تدور إلى الأبد (goto forward) دون فحص علم الحمل C (btfsc STATUS, C) لإيقاف الحساب عند حدوث Overflow هو نمط كلاسيكي لثغرات Integer Overflow التي تؤدي إلى فساد البيانات (Silent Data Corruption) في أنظمة القياس والتحكم!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: Trace the execution of the Fibo_simple program on Page 16 through its first three iterations of the forward loop, showing the values stored in fib0, fib1, fib2, and fibtemp after each iteration.

(تتبع تنفيذ برنامج Fibo_simple في الصفحة 16 خلال أول ثلاث دورات من حلقة forward، موضحاً القيم المخزنة في fib0 و fib1 و fib2 و fibtemp بعد كل دورة.)

- Answer:
    - Initial state (before loop): fib0 = 0, fib1 = 1, fib2 = 1
        - After Iteration 1: fibtemp = 1 + 1 = 2 → shuffled to: fib0 = 1, fib1 = 1, fib2 = 2
        - After Iteration 2: fibtemp = 1 + 2 = 3 → shuffled to: fib0 = 1, fib1 = 2, fib2 = 3
        - After Iteration 3: fibtemp = 2 + 3 = 5 → shuffled to: fib0 = 2, fib1 = 3, fib2 = 5

(الحل: الحالة الابتدائية (قبل الحلقة): fib0 = 0, fib1 = 1, fib2 = 1. بعد الدورة 1: fibtemp = 2 ← بعد الترتيب: fib0 = 1, fib1 = 1, fib2 = 2. بعد الدورة 2: fibtemp = 3 ← بعد الترتيب: fib0 = 1, fib1 = 2, fib2 = 3. بعد الدورة 3: fibtemp = 5 ← بعد الترتيب: fib0 = 2, fib1 = 3, fib2 = 5.)

- Q2: Why is movf fib1, 0 written with a , 0 operand in this program, and what is the largest valid Fibonacci number this 8-bit program can calculate before an arithmetic overflow occurs?

(لماذا كُتب الأمر movf fib1, 0 مع المعامل , 0 في هذا البرنامج، وما هو أكبر رقم فيبوناتشي صحيح يمكن لهذا البرنامج ذي الـ 8 بتات حسابه قبل حدوث فيضان حسابي؟)

- Answer: The , 0 specifies the destination bit d = 0, directing the CPU to copy the contents of fib1 into the W register (if omitted, d defaults to 1, copying fib1 back onto itself). Because the PIC 16F84A uses 8-bit registers (maximum unsigned value = 255), the largest valid Fibonacci number it can compute before overflowing is 233 (on the 12th iteration, 144 + 233 = 377, which overflows 8 bits).

(الحل: يحدد المعامل , 0 بت الوجهة d = 0، مما يوجه المعالج لنسخ محتويات fib1 إلى مسجل W (إذا حُذف، يكون الافتراضي d = 1 فينسخ fib1 إلى نفسه). ونظراً لأن PIC 16F84A يستخدم مسجلات من 8 بتات (أقصى قيمة موجبة = 255)، فإن أكبر رقم فيبوناتشي صحيح يمكن حسابه قبل الفيضان هو 233 (في الدورة الثانية عشرة، 144 + 233 = 377 مما يفيض عن 8 بتات).)

---

## 📄 الفصل الرابع - الصفحة السابعة عشرة والصفحة الثامنة عشرة (Pages 17 & 18)

(ملاحظة: الصفحة 17 هي نسخة مكبرة وواضحة من كود فيبوناتشي Fibo_simple الذي شرحناه بالكامل في الصفحة 16).

### 1. نص السلايد الأصلي (Page 18):

Downloading to a Microcontroller

It is possible to program the memory of the microcontroller either by removing it, and placing it in a dedicated programmer such as the PICstart; or (if the right connections are made, and the microcontroller has the capability) by connecting an in-circuit programmer, such as the PICkit 2. Both PICstart, and PICkit 2, connect back to a PC running MPLAB.

(صورتان واقعيتان لأدوات البرمجة من شركة Microchip):

- على اليمين: مبرمجة PICSTART Plus (مبرمجة مكتبية تحتوي على مقبس ZIF Socket لتركيب الشريحة وبرمجتها خارج الدائرة، وتدعم شرائح من 8 أرجل حتى 40 رجلاً).
- في الأسفل: مبرمجة PICkit 2 السوداء الموصولة مباشرة بلوحة مشروع لعبة Ping-Pong عبر دبابيس البرمجة داخل الدائرة (ICSP).

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Dedicated Programmer (PICstart) | ديديكيتيد بروجرامر | مبرمجة مخصصة خارجية (جهاز تُنزع الشريحة من لوحتها وتُركب بداخله لحرق الكود عليها) |
| In-Circuit Programmer (PICkit 2) | إن سيركيت بروجرامر | مبرمجة داخل الدائرة (أداة صغيرة تتصل باللوحة عبر أسلاك ICSP لحرق الكود دون نزع الشريحة) |
| ZIF Socket Markings (8P, 18P, 28P, 40P) | زيف سوكيت ماركينغز | علامات التوجيه على المقبس (خطوط توضح مكان وضع الشريحة حسب عدد أرجلها في المبرمجة الخارجية) |

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور:
    - في نهاية رحلة التطوير (الخطوة الرابعة في مخطط الصفحة 2: Download)، نحتاج لنقل ملف الـ .hex من برنامج MPLAB على الكمبيوتر إلى ذاكرة Flash داخل شريحة PIC 16F84A.
    - لدينا طريقتان عمليتان موضحتان في الصور:
        1. البرمجة خارج الدائرة (Out-of-Circuit عبر PICSTART Plus): تنزعين الشريحة من لوحة التجارب، وتضعينها في مقبس ZIF Socket في جهاز PICSTART Plus (مع الانتباه لوضعها عند العلامة المناسبة لعدد أرجلها: 18P لشريحة 16F84A بحيث تكون الرجل 1 في الأعلى عند العلامة 1). بعد الحرق تعيدينها للوحة.
        2. البرمجة داخل الدائرة (ICSP عبر PICkit 2 أو PICkit 3): تظل الشريحة ملحومة في مكانها على اللوحة الإلكترونية (كما في الصورة السفلية للوحة لعبة Ping-Pong)، ونوصل مبرمجة PICkit 2 بصف من 5 أو 6 دبابيس (Header Pins) موجود على طرف اللوحة! هذه الطريقة أسرع وأكثر أماناً على أرجل الشريحة.

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (ماذا يحدث كهربائياً داخل الشريحة أثناء عملية الـ Download؟):

في مساقات الأنظمة المدمجة في Stanford (CS107E) و MIT (6.004)، يوضحون الفيزياء خلف حرق ذاكرة Flash:

- أثناء التشغيل العادي، تعمل الشريحة بجهد 5V.
    - لكي تقوم مبرمجة PICkit 2 أو PICSTART بحقن الإلكترونات داخل خلايا ذاكرة Flash و EEPROM وحفظ الكود، تحتاج الشريحة إلى جهد برمجة عالٍ (Programming Voltage - VPP) يتراوح بين 12V و 13.5V يُسلط على رجل MCLR/VPP (Pin 4)!
    - وهنا تظهر عبقرية الدائرة التي درسناها في الفصل الثاني (صفحة 19): وجود مقاومة بين VDD (5V) ورجل MCLR يمنع جهد البرمجة (13V) من التسرب إلى خط تغذية باقي مكونات اللوحة وحرقها!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك دبابيس التوصيل الخمسة لمبرمجة PICkit 2 (مهم جداً في المختبر):

عند تصميم أي لوحة إلكترونية (PCB) تدعم ICSP، يجب توصيل 5 أسلاك فقط من مبرمجة PICkit إلى شريحة PIC 16F84A:

1. Pin 1 (VPP / MCLR): جهد البرمجة العالي (~13V).
    2. Pin 2 (VDD): التغذية الموجبة (5V).
        3. Pin 3 (VSS / GND): الأرضي (0V).
        4. Pin 4 (ICSPDAT / PGD): خط البيانات الثنائية (يتصل برجل RB7 في 16F84A).
        5. Pin 5 (ICSPCLK / PGC): خط نبضات الساعة (يتصل برجل RB6 في 16F84A).
    2. تريك الأمن السيبراني (Debug Port / ICSP Interface Hardening - Oxford & Harvard):

في أمن الهاردوير الصناعي، تُعد دبابيس الـ ICSP البيضاء الظاهرة في طرف لوحة Ping-Pong في أسفل السلايد ثغرة فيزيائية (Debug Interface Exposure) إذا تُركت متاحة في المنتج النهائي!

- الحماية المزدوجة:
    1. تفعيل بتات CP (Code Protection) لمنع قراءة الكود عبر PICkit.
        2. في خطوط الإنتاج الضخمة، تقوم الشركات أحياناً بكسر أو إزالة دبابيس الـ ICSP من اللوحة أو حرق فيوزات واجهة البرمجة (JTAG/ICSP Fuse Blow) بعد الانتهاء من برمجة المنتج في المصنع لمنع أي شخص من إعادة برمجة الجهاز بكود خبيث!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: Compare the two methods of downloading compiled firmware (.hex file) into a PIC microcontroller as described on Page 18, naming the Microchip hardware tool used for each.

(قارن بين طريقتي تحميل البرنامج المترجم (ملف .hex) إلى متحكم PIC الدقيق كما هو موضح في الصفحة 18، مع تسمية أداة الهاردوير من Microchip المستخدمة لكل منهما.)

- Answer:
    1. Out-of-Circuit Programming (Dedicated Programmer — e.g., PICSTART Plus): Requires physically removing the microcontroller from the target circuit board and inserting it into the programmer's ZIF socket to flash the code, then placing it back into the board.
        2. In-Circuit Serial Programming (ICSP — e.g., PICkit 2): Programs the microcontroller directly while it remains soldered or mounted on the target PCB by connecting a compact programmer to dedicated ICSP header pins (VPP, VDD, VSS, PGD, PGC).

(الحل: 1. البرمجة خارج الدائرة (مبرمجة مخصصة — مثل PICSTART Plus): تتطلب نزع المتحكم الدقيق فيزيائياً من لوحة الدائرة المستهدفة وإدخاله في مقبس ZIF الخاص بالمبرمجة لحرق الكود، ثم إعادته إلى اللوحة. 2. البرمجة التسلسلية داخل الدائرة (ICSP — مثل PICkit 2): تبرمج المتحكم الدقيق مباشرة بينما يظل ملحماً أو مثبتاً على اللوحة المستهدفة عن طريق توصيل مبرمجة صغيرة بدبابيس برمجة مخصصة على اللوحة.)

- Q2: Which pins on the PIC 16F84A are used for data and clock signals during In-Circuit Serial Programming (ICSP) with a PICkit 2?

(ما هي الأرجل في متحكم PIC 16F84A التي تُستخدم لإشارات البيانات والساعة أثناء البرمجة التسلسلية داخل الدائرة (ICSP) باستخدام PICkit 2؟)

- Answer: RB7 (Pin 13) is used as the bidirectional serial programming data line (PGD/ICSPDAT), and RB6 (Pin 12) is used as the programming clock line (PGC/ICSPCLK), along with MCLR/VPP (Pin 4), VDD (Pin 14), and VSS (Pin 5).

(الحل: تُستخدم الرجل RB7 (رجل 13) كخط بيانات البرمجة التسلسلية (ICSPDAT)، وتُستخدم الرجل RB6 (رجل 12) كخط ساعة البرمجة (ICSPCLK)، إلى جانب MCLR/VPP (رجل 4) و VDD (رجل 14) و VSS (رجل 5).)

---

## 📄 الفصل الرابع - الصفحة التاسعة عشرة (Page 19)

### 1. نص السلايد الأصلي:

(لقطة شاشة لبرنامج التحميل البرمجي عبر منفذ USB: mikroElektronika USB HID Bootloader v1.0.0.0):

- العنوان الرئيسي: mikroBootloader
- الخطوات الأربع المرقمة داخل البرنامج:
    1. Wait for USB link (انتظار اتصال منفذ USB مع اللوحة).
    2. Connect with MCU — زر Connect (الربط مع المتحكم الدقيق).
    3. Choose HEX file — زر Browse for HEX (اختيار ملف الشيفرة التنفيذية .hex).
    4. Start bootloader — زر Begin uploading (بدء رفع البرنامج وحرقه في ذاكرة المتحكم).
- الشريط السفلي: Bootloading progress bar و History Window (تعرض حالة الاتصال: Attach USB HID device or reset if attached).

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Bootloader | بوت لودر | محمّل الإقلاع (برنامج صغير مخزن مسبقاً في ذاكرة المتحكم يتيح له برمجة نفسه عبر USB أو Serial دون مبرمجة خارجية) |
| USB HID (Human Interface Device) | يو إس بي إتش آي دي | بروتوكول أجهزة الواجهة البشرية (بروتوكول USB قياسي لا يحتاج لتعريفات خاصة على الويندوز، مثل الفأرة ولوحة المفاتيح) |
| Uploading / Flashing | أبلودينغ / فلاشينغ | رفع البرنامج / الحرق (نقل ملف .hex إلى ذاكرة البرنامج في المتحكم) |

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور:
    - هذه الصفحة في ملف الكتاب أضافها الدكتور ليوضح لكِ الطريقة الثالثة لبرمجة المتحكمات الدقيقة في المشاريع الحديثة (مثل لوحات التطوير الجاهزة من شركة mikroElektronika أو لوحات Arduino!):
    - بدلاً من شراء جهاز مبرمجة خارجي (PICkit 2 أو PICSTART) في كل مرة، نستخدم تقنية محمّل الإقلاع (Bootloader)!
- التأسيس المفقود (كيف يعمل الـ Bootloader من الداخل؟):
    1. البرمجة الأولى بالمصنع: يُحرق برنامج صغير جداً (Bootloader حجمه بضعة مئات من البايتات) في زاوية من ذاكرة الفلاش باستخدام مبرمجة عادية مرة واحدة فقط عند تصنيع اللوحة.
    2. التشغيل عند الضغط على Reset: في كل مرة توصلين اللوحة بالكمبيوتر عبر كابل USB عادي أو تضغطين زر Reset، يبدأ الـ Bootloader بالعمل لمدة 3 إلى 5 ثوانٍ وينتظر رسالة من برنامج mikroBootloader على الكمبيوتر:
        - إذا ضغطتِ زر Connect ثم Begin uploading خلال هذه الثواني، يقوم الـ Bootloader باستقبال ملف الـ .hex عبر كابل الـ USB ويكتبه بنفسه داخل بقية ذاكرة الفلاش (Self-Programming)!
        - أما إذا لم تضغطي شيئاً وانتهت الثواني الخمس، فيقفز الـ Bootloader تلقائياً إلى برنامجك الرئيسي لتشغيل الجهاز!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (هل تعمل تقنية Bootloader على شريحة PIC 16F84A؟ - فخ معماري!):

في مساقات الأنظمة المدمجة في Stanford (CS107E)، يوضحون شرطاً أساسياً في الهاردوير لكي يعمل الـ Bootloader:

- لكي يبرمج المعالج نفسه (Self-Write to Flash Memory)، يجب أن يمتلك قدرة داخلية على الكتابة في ذاكرة البرنامج (Flash) أثناء التشغيل (مثل عائلة PIC 16F877A أو PIC 18F4550 التي تدعم USB مباشرة وتظهر في mikroBootloader).
    - تريك معماري: شريحة PIC 16F84A القديمة لا تدعم الكتابة الذاتية في ذاكرة الفلاش أثناء التشغيل (تُكتب فقط بجهد البرمجة العالي 13V على VPP)؛ لذا لا يمكن وضع Bootloader عليها، بل نحتاج معها مبرمجة خارجية (PICkit 2)، بينما شرائح PIC16 المطورة و PIC18 تدعم الـ Bootloader بالكامل!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك اختيار بروتوكول USB HID في mikroBootloader:

لماذا صممت mikroElektronika هذا البرنامج ليستخدم بروتوكول USB HID تحديداً؟

- لأن أي نظام تشغيل (Windows, Linux, macOS) يحتوي مسبقاً على تعريفات HID مدمجة (لأن الفأرة ولوحة المفاتيح تستخدمه)، فلا يحتاج المستخدم لتثبيت أي Drivers معقدة على الحاسوب لتوصيل اللوحة وبرمجتها!
    2. تريك الأمن السيبراني (Secure Boot vs. Unauthenticated Bootloaders - Oxford & Harvard):

في أمن الأنظمة المدمجة، يُعد Bootloader أخطر نقطة أمنية في الجهاز بأكمله!

- لماذا؟ لأنه يعمل بأعلى صلاحيات في النظام (Root of Trust) ويتحكم في تحديث ذاكرة البرنامج!
    - إذا كان الـ Bootloader غير محمي بالتشفير والتوقيع الرقمي (Unauthenticated Bootloader)، فإن أي مهاجم يوصل كابل USB بالجهاز ويضغط زر Reset يستطيع رفع ملف .hex خبيث واستبدال نظام التشغيل الأصلي للجهاز بالكامل!
        - الحل الأمني النخبوي (Secure Bootloader): يقوم الـ Bootloader بالتحقق من التوقيع الرقمي المشفر (Cryptographic Signature مثل ECDSA) لملف الـ .hex قبل كتابته في الفلاش، ويرفض أي تحديث غير موقّع من الشركة المصنعة!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: What is a Bootloader in embedded systems, and what is its main practical advantage during firmware development and product updates?

(ما هو "محمّل الإقلاع (Bootloader)" في الأنظمة المدمجة، وما هي ميزته العملية الرئيسية أثناء تطوير البرمجيات وتحديث المنتجات؟)

- Answer: A Bootloader is a small resident firmware program pre-loaded into a protected section of the microcontroller's Flash memory that allows the chip to receive new application code (.hex file) over a standard communication interface (such as USB or UART) and write it into its own program memory. Its main advantage is eliminating the need for dedicated external hardware programmers (PICkit / PICSTART) to load or update firmware.

(الحل: محمّل الإقلاع (Bootloader) هو برنامج ثابت صغير مقيم ومُحمّل مسبقاً في قسم محمي من ذاكرة الفلاش للمتحكم الدقيق، يتيح للشريحة استقبال كود تطبيق جديد (ملف .hex) عبر واجهة اتصال قياسية (مثل USB أو UART) وكتابته في ذاكرة البرنامج الخاصة بها. وتتمثل ميزته الرئيسية في الاستغناء عن الحاجة إلى مبرمجات عتادية خارجية مخصصة لتحميل أو تحديث البرمجيات الثابتة.)

- Q2: List the four sequential steps shown in the mikroBootloader utility on Page 19 to upload a new program to a microcontroller.

(اذكر الخطوات الأربع المتسلسلة الموضحة في أداة mikroBootloader في الصفحة 19 لرفع برنامج جديد إلى المتحكم الدقيق.)

- Answer:
    1. Wait for USB link: Connect the target board to the PC via USB and reset the MCU to enter bootloader mode.
        2. Connect with MCU: Click the Connect button within the bootloader timeout window to establish communication.
        3. Choose HEX file: Click Browse for HEX to select the compiled executable .hex file.
        4. Start bootloader: Click Begin uploading to flash the .hex file into the microcontroller's program memory.

(الحل: 1. انتظار رابط USB: توصيل اللوحة المستهدفة بالحاسوب عبر USB وإعادة ضبط المتحكم للدخول في وضع محمّل الإقلاع. 2. الاتصال بالمتحكم: النقر على زر Connect ضمن المهلة الزمنية لمحمّل الإقلاع لإنشاء الاتصال. 3. اختيار ملف HEX: النقر على Browse for HEX لتحديد الملف التنفيذي المترجم .hex. 4. بدء محمّل الإقلاع: النقر على Begin uploading لحرق ملف .hex في ذاكرة برنامج المتحكم الدقيق.)

---

## 📄 الفصل الرابع - الصفحة العشرون (Page 20)

### 1. نص السلايد الأصلي:

(لقطة شاشة لواجهة برنامج البرمجة الرسمي من شركة Microchip: PICkit 2 Programmer):

- شريط الحالة العلوي: Midrange/Standard Configuration | Configuration: 3FFF 0003 | Checksum: 3002.
- الأزرار الخمسة الرئيسية للتحكم بالذاكرة:
    1. Read (قراءة محتويات ذاكرة الشريحة إلى الحاسوب).
    2. Write (كتابة/حرق ملف .hex من الحاسوب إلى ذاكرة الشريحة).
    3. Verify (التحقق من مطابقة البيانات المحروقة في الشريحة مع ملف .hex الأصلي).
    4. Erase (مسح كامل ذاكرة الفلاش والإيبروم وإعادتها للحالة الفارغة).
    5. Blank Check (فحص هل الشريحة فارغة تماماً وجاهزة للبرمجة أم لا).
- قسم التحكم بالتغذية (VDD PICkit 2): خيار On لتغذية اللوحة بـ 5.0V مباشرة من المبرمجة، وخيار /MCLR للتحكم بإعادة التشغيل.
- جدول ذاكرة البرنامج (Program Memory): مملوء بالقيمة 3FFF (في العناوين 000, 008, 010...).
- جدول ذاكرة البيانات الدائمة (EEPROM Data): مملوء بالقيمة FF.

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Verify | فيريفاي | التحقق / المطابقة (قراءة الذاكرة بعد الحرق للتأكد من عدم تلف أي بت أثناء النقل) |
| Erase | إيريس | مسح الذاكرة (إفراغ خلايا ذاكرة الفلاش و EEPROM كهربائياً وإعادة جميع بتاتها إلى 1) |
| Blank Check | بلانك تشيك | فحص الفراغ (التأكد من أن جميع مواقع الذاكرة فارغة قبل كتابة برنامج جديد) |
| Device ID (ID=3FE0) | ديفايس آي دي | معرّف الشريحة (رقم تعريفي محفور في السيليكون تقرأه المبرمجة للتعرف على نوع الشريحة تلقائياً) |

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور:
    - هذه هي الشاشة العملية التي ستتعاملين معها في المختبر عند توصيل مبرمجة PICkit 2 بالكمبيوتر لحرق ملف الـ .hex على الشريحة:
        1. تختارين File -> Import Hex لتحميل ملف .hex.
        2. تضغطين زر Write (أو Auto Import Hex + Write Device في الأسفل) لحرق الكود.
        3. يقوم البرنامج تلقائياً بمسح الشريحة (Erase)، ثم الكتابة (Write)، ثم التحقق (Verify)!
- التأسيس المفقود (لماذا تظهر ذاكرة البرنامج مملوءة بـ 3FFF وذاكرة EEPROM مملوءة بـ FF؟):
    - سر رقمي مهم جداً للامتحان: ذاكرة الفلاش وذاكرة EEPROM عندما تكون فارغة (ممسوحة Erased)، تكون جميع بتاتها تساوي 1 (وليس 0 كما يظن المبتدئون!).
    - احسبيها بالثنائي:
        - ذاكرة EEPROM: عرض الخلية الواحدة فيها 8 بتات. عندما تكون جميع البتات الثمانية تساوي 1 (1111 1111)، فما قيمتها بالست عشري؟ FF!
        - ذاكرة البرنامج (Program Memory) في عائلة Mid-Range: عرض الكلمة الواحدة فيها 14 بت! عندما تكون جميع البتات الـ 14 تساوي 1 (11 1111 1111 1111)، فما قيمتها بالست عشري؟
            - من اليمين: 1111 (F) | 1111 (F) | 1111 (F) | 11 (3) = 3FFF!
        - (تريك إضافي: في عائلة Baseline ذات الـ 12 بت مثل 12F508، تكون الذاكرة الفارغة مملوءة بـ 0FFF!)

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (لماذا تملأ ذاكرة الفلاش بالأصفار أم بالآحاد فيزيائياً؟):

في مساقات أشباه الموصلات في MIT (6.012), يشرحون الفيزياء خلف القيمتين 3FFF و FF:

- خلية الذاكرة في Flash و EEPROM هي ترانزستور ذو بوابة عائمة (Floating-Gate MOSFET). في الحالة الطبيعية الفارغة (بدون إلكترونات محبوسة في البوابة)، يمرر الترانزستور التيار فيُقرأ على أنه منطق 1!
    - وعندما نبرمج الكود (Write)، تقوم المبرمجة بضخ جهد 13V لحقن الإلكترونات في البوابة العائمة لتحويل البتات المطلوبة من 1 إلى 0! لذلك فإن عملية Erase تعني تفريغ الإلكترونات وإعادة كل شيء إلى 1 (3FFF / FF).
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك خاصية VDD PICkit 2 On لتغذية المشاريع الصغيرة بدون بطارية:

انظري إلى المربع المكتوب عليه VDD PICkit 2 -> On (5.0V) على يمين الصورة: مبرمجة PICkit 2 تستطيع تزويد لوحتك بجهد 5V مباشرة من منفذ USB الخاص بالكمبيوتر لتجربة المشروع دون الحاجة لتوصيل بطارية خارجية (بشرط ألا يسحب مشروعك تياراً أكثر من 30mA)!

2. تريك الأمن السيبراني (Firmware Extraction & Memory Forensics via Read Button - Oxford & Harvard):

انظري إلى الزر الأول على اليسار: Read.

- في التحقيق الجنائي الرقمي للأجهزة المدمجة (Embedded Digital Forensics), عندما يعثر المحققون على جهاز إلكتروني مشبوه، يوصلونه بمبرمجة PICkit 2 ويضغطون زر Read ثم Export Hex File لسحب كامل محتوى ذاكرة البرنامج (Program Memory) وذاكرة EEPROM Data (التي غالباً ما تترك غير محمية حتى عندما يحمي المطور ذاكرة البرنامج!) لاستخراج سجلات الأحداث وكلمات المرور المخزنة بداخلها!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: Why does an erased (blank) Program Memory in a Mid-Range PIC microcontroller display 3FFF, whereas an erased EEPROM Data memory displays FF?

(لماذا تعرض "ذاكرة البرنامج" الممسوحة (الفارغة) في متحكم PIC متوسط المدى القيمة 3FFF، بينما تعرض ذاكرة بيانات EEPROM الممسوحة القيمة FF؟)

- Answer: In Flash and EEPROM memory technologies, the erased (unprogrammed) state of every memory bit is Logic 1.
    - Because Mid-Range Program Memory uses 14-bit instruction words, 14 ones (11 1111 1111 1111 in binary) equal 3FFF in hexadecimal.
        - Because EEPROM Data memory uses 8-bit bytes, 8 ones (1111 1111 in binary) equal FF in hexadecimal.

(الحل: في تقنيات ذاكرة Flash و EEPROM، تكون الحالة الممسوحة (غير المبرمجة) لكل بت ذاكرة هي منطق 1. ونظراً لأن ذاكرة البرنامج في العائلة المتوسطة تستخدم كلمات تعليمات من 14 بت، فإن 14 واحداً (11 1111 1111 1111 بالثنائي) تساوي 3FFF بالست عشري. ونظراً لأن ذاكرة بيانات EEPROM تستخدم بايتات من 8 بت، فإن 8 آحاد (1111 1111 بالثنائي) تساوي FF بالست عشري.)

- Q2: Explain the functions of the Verify, Erase, and Blank Check buttons in the PICkit 2 Programmer software shown on Page 20.

(اشرح وظائف أزرار Verify و Erase و Blank Check في برنامج PICkit 2 Programmer الموضح في الصفحة 20.)

- Answer:
    - Verify: Reads back the machine code written into the microcontroller's memory and compares it bit-for-bit against the original .hex file to confirm programming accuracy.
        - Erase: Electrically clears the entire Program Memory (Flash), EEPROM, and Configuration Word back to their blank state (1s).
        - Blank Check: Scans the microcontroller's memory to verify whether all locations are completely erased (3FFF/FF) before attempting to write a new program.

(الحل: Verify (التحقق): يقرأ شيفرة الآلة المكتوبة في ذاكرة المتحكم الدقيق ويقارنها بتاً ببت مع ملف .hex الأصلي لتأكيد دقة البرمجة. Erase (المسح): يمسح كهربائياً كامل ذاكرة البرنامج (Flash) و EEPROM وكلمة التهيئة ويعيدها إلى حالتها الفارغة (1s). Blank Check (فحص الفراغ): يفحص ذاكرة المتحكم للتحقق مما إذا كانت جميع المواقع ممسوحة تماماً (3FFF/FF) قبل محاولة كتابة برنامج جديد.)

---

## 📄 الفصل الرابع - الصفحة الحادية والعشرون (Page 21)

### 1. نص السلايد الأصلي:

Instruction Formats of PIC Mid-Range Microcontrollers

(مخطط يوضح كيف تُقسّم الـ 14 بت (bit 13 إلى bit 0) في الأنواع الأربعة من تعليمات عائلة PIC متوسطة المدى):

- 1. Byte-oriented file register operations (العمليات الموجهة للبايت):
    - bits 13–8 (6 bits): OPCODE
    - bit 7 (1 bit): d (d = 0 for destination W, d = 1 for destination f)
    - bits 6–0 (7 bits): f (FILE #) (7-bit file register address)
- 2. Bit-oriented file register operations (العمليات الموجهة للبت):
    - bits 13–10 (4 bits): OPCODE
    - bits 9–7 (3 bits): b (BIT #) (3-bit bit address)
    - bits 6–0 (7 bits): f (FILE #) (7-bit file register address)
- 3. Literal and control operations — General (العمليات الحرفية والتحكم العامة):
    - bits 13–8 (6 bits): OPCODE
    - bits 7–0 (8 bits): k (literal) (8-bit immediate value)
- 4. Literal and control operations — CALL and GOTO instructions only (تعليمات الاستدعاء والقفز فقط):
    - bits 13–11 (3 bits): OPCODE
    - bits 10–0 (11 bits): k (literal) (11-bit immediate value)

21

(الصفحة 22 تحتوي فقط على عبارة: End of Chapter 4)

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Instruction Formats | إنستركشن فورماتس | صيغ / قوالب التعليمات (كيفية توزيع البتات الـ 14 بين كود العملية والمعاملات في كل فئة من الأوامر) |
| Bit-Oriented Operations | بت أورينتيد أوبيريشنز | العمليات الموجهة للبت (تعليمات تتعامل مع بت واحد محدد داخل المسجل مثل BSF, BCF, BTFSC, BTFSS) |
| Literal and Control Operations | ليتيرال آند كنترول أوبيريشنز | العمليات الحرفية والتحكم (تعليمات تتعامل مع أرقام ثابتة مثل MOVLW أو تتحكم في مسار البرنامج مثل GOTO و CALL) |
| Immediate Value | إيميديت فاليو | قيمة فورية / مباشرة (رقم ثابت مخزن مباشرة داخل كلمة التعليمة نفسها) |

### 3. شرح الدكتور + التأسيس المفقود:

- ربط بكلام الدكتور:
    - هذا السلايد هو المفتاح الذهبي لفهم كيف يترجم المجمّع (Cross-Assembler) كل أمر تكتبينه إلى 14 بت بالضبط (كما رأينا في سحابة الحاسوب في الصفحة 3)!
    - لاحظي أن مجموع البتات في كل صيغة من الصيغ الأربع يساوي دائماً 14 بت (bit 13 إلى bit 0):
        1. النوع الأول (Byte-Oriented مثل ADDWF f, d): 6 بتات للأمر (OPCODE) + 1 بت للوجهة (d) + 7 بتات لعنوان المسجل (f) = 14 بت.
        2. النوع الثاني (Bit-Oriented مثل BSF f, b): 4 بتات للأمر (OPCODE) + 3 بتات لرقم البت (b) + 7 بتات لعنوان المسجل (f) = 14 بت.
        3. النوع الثالث (General Literal مثل MOVLW k): 6 بتات للأمر (OPCODE) + 8 بتات للرقم الثابت (k) = 14 بت.
        4. النوع الرابع (CALL k و GOTO k فقط): 3 بتات للأمر (OPCODE) + 11 بت لعنوان القفز (k) = 14 بت.

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (كيف تبني مفكك شيفرة Disassembler بيديك؟ - Manual Encoding/Decoding):

في مساقات معمارية الحاسوب في MIT (6.004) و Stanford (CS107E), يُعطى الطلاب رقماً ثنائياً من 14 بت ويُطلب منهم فك شفرته يدوياً باستخدام هذا المخطط:

- مثال تطبيقي من الصفحة 3 (تأكدي بنفسك!):
    - في الصفحة 3 رأينا أن movwf portb تُرجمت إلى 00 0000 1000 0110:
        - bits 13–8 (00 0000): كود العملية (OPCODE).
            - bit 7 (1): لأن الوجهة هي المسجل f (PORTB).
            - bits 6–0 (000 0110): عنوان PORTB وهو 06h!
        - ورأينا أن movlw 2a تُرجمت إلى 11 0000 0010 1010:
            - bits 13–8 (11 0000): كود العملية (MOVLW).
            - bits 7–0 (0010 1010): القيمة الحرفية 0x2A!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك التمييز الفوري بين الصيغ الأربع من البتات العليا (bits 13–12):

في وحدة فك التشفير (Decoder) داخل PIC 16F84A:

- إذا بدأ الأمر بـ 00 (bits 13–12 = 00) ← فهو دائماً Byte-Oriented (مثل ADDWF, MOVWF, CLRF).
    - إذا بدأ الأمر بـ 01 (bits 13–12 = 01) ← فهو دائماً Bit-Oriented (0100 = BCF, 0101 = BSF, 0110 = BTFSC, 0111 = BTFSS).
        - إذا بدأ الأمر بـ 100 ← فهو CALL.
        - إذا بدأ الأمر بـ 101 ← فهو GOTO.
        - إذا بدأ الأمر بـ 11 (bits 13–12 = 11) ← فهو دائماً General Literal (مثل MOVLW, ADDLW, SUBLW).
    2. تريك الأمن السيبراني (Instruction-Level Fault Injection & Opcode Mutation - Oxford & Harvard):

في مختبرات أمن الهاردوير، يوضحون أن معرفة تخطيط البتات الـ 14 هذا يفسر خطورة هجمات Opcode Mutation:

- لاحظي أن الفرق بين BCF f, b (01 00bb bfff ffff - إطفاء البت) و BSF f, b (01 01bb bfff ffff - تشغيل البت) هو بت واحد فقط (bit 10)!
    - والفرق بين CALL k (10 0kkk kkkk kkkk - استدعاء مع حفظ عنوان العودة) و GOTO k (10 1kkk kkkk kkkk - قفز بلا عودة) هو بت واحد فقط (bit 11)!
        - فإذا نجح مهاجم في قلب بت واحد أثناء جلب التعليمة من الفلاش (Bus Probing / Laser Fault), يتحول مسار البرنامج تماماً!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: Compare the four instruction formats of PIC Mid-Range microcontrollers shown on Page 21 by listing the exact bit-widths allocated to the OPCODE and operands in each format.

(قارن بين صيغ التعليمات الأربع لمتحكمات PIC متوسطة المدى الموضحة في الصفحة 21 من خلال ذكر العرض الدقيق بالبتات المخصص لكود العملية OPCODE والمعاملات في كل صيغة.)

- Answer: All four formats use a total of 14 bits (bit 13 down to bit 0):
    1. Byte-Oriented File Register Operations: 6-bit OPCODE (bits 13–8) + 1-bit destination d (bit 7) + 7-bit file address f (bits 6–0).
        2. Bit-Oriented File Register Operations: 4-bit OPCODE (bits 13–10) + 3-bit bit address b (bits 9–7) + 7-bit file address f (bits 6–0).
        3. Literal and Control Operations (General): 6-bit OPCODE (bits 13–8) + 8-bit immediate literal k (bits 7–0).
        4. CALL and GOTO Instructions Only: 3-bit OPCODE (bits 13–11) + 11-bit immediate jump address k (bits 10–0).

(الحل: تستخدم جميع الصيغ الأربع إجمالي 14 بت (bit 13 إلى bit 0): 1. العمليات الموجهة للبايت: 6 بتات كود عملية + 1 بت وجهة d + 7 بتات عنوان مسجل f. 2. العمليات الموجهة للبت: 4 بتات كود عملية + 3 بتات عنوان بت b + 7 بتات عنوان مسجل f. 3. العمليات الحرفية العامة: 6 بتات كود عملية + 8 بتات قيمة ثابتة k. 4. تعليمات CALL و GOTO فقط: 3 بتات كود عملية + 11 بت عنوان قفز k.)

- Q2: A PIC Mid-Range instruction has the 14-bit binary machine code 01 0101 1000 0110. Identify which of the four instruction formats it belongs to, and extract the bit number (b) and file register address (f).

(تعليمة في متحكم PIC متوسط المدى لها شيفرة الآلة الثنائية ذات الـ 14 بت: 01 0101 1000 0110. حدد إلى أي من صيغ التعليمات الأربع تنتمي، واستخرج رقم البت (b) وعنوان مسجل الملف (f).)

- Answer:
    - Because it starts with 0101, it belongs to the Bit-Oriented File Register Operations format (BSF f, b).
        - OPCODE (bits 13–10): 0101 (BSF - Bit Set f).
        - b (bits 9–7): 011 in binary = Bit 3.
        - f (bits 6–0): 000 0110 in binary = 06h (PORTB).
        - Therefore, the instruction is BSF PORTB, 3 (sets bit 3 of PORTB to 1).

(الحل: نظراً لأنها تبدأ بـ 0101، فهي تنتمي إلى صيغة العمليات الموجهة للبت (BSF f, b). كود العملية: 0101 (BSF). رقم البت b (bits 9–7): 011 بالثنائي = البت 3. عنوان المسجل f (bits 6–0): 000 0110 بالثنائي = 06h (PORTB). إذن التعليمة هي BSF PORTB, 3.)
