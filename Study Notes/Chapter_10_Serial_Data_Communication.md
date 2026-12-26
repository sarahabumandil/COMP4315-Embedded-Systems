# Chapter 10: Serial Data Communication

---

## 📄 فصل الاتصال التسلسلي (Serial Communication) - المحطة الأولى: مفاهيم الاتصال التسلسلي والتزامن

### 1. محتوى المحاضرة الأساسي (من التفريغ الصوتي):

- لماذا ننتقل هنا إلى متحكم PIC 16F873A؟
    - لأن شريحة PIC 16F84A السابقة لا تحتوي على وحدات اتصال تسلسلي عتادية مدمجة (Hardware Serial Ports)؛ بينما شريحة PIC 16F873A (من نفس العائلة المتوسطة Mid-Range، ذات 28 رجلاً) تحتوي على وحدة MSSP (لدعم SPI و I2C) ووحدة USART (لدعم UART).
- الفرق بين نوع الاتصال (Communication Type) وبروتوكول الاتصال (Communication Protocol):
    - نوع الاتصال (Physical Layer / Type): هو الوسط وطريقة نقل البتات فيزيائياً (مثل الاتصال المتوازي Parallel مقابل التسلسلي Serial، أو السلكي Ethernet مقابل اللاسلكي Wi-Fi).
    - بروتوكول الاتصال (Protocol): هو القواعد ونظام تأطير البيانات (Framing) الذي ينظم الحوار عبر هذا الوسط (مثل SPI, I2C, UART عبر خطوط الاتصال التسلسلي).
- مقارنة جوهرية: النقل المتوازي (Parallel) مقابل النقل التسلسلي (Serial):
    - النقل المتوازي (Parallel): يرسل 8 بتات (مثلاً الرقم 198 = 11000110) معاً في نبضة واحدة (1 Clock Pulse) عبر 8 أسلاك (إضافة لأسلاك العناوين A0–A12 والتحكم RD/WR/CS).
        - ميزته: سريع جداً.
        - عيوبه: يستهلك عدداً كبيراً من الأرجل والأسلاك (مما يزيد حجم اللوحة وتكلفتها)، وعند السرعات العالية تتولد مجالات كهرومغناطيسية متداخلة بين الأسلاك المتجاورة (Crosstalk / Attenuation) تشوه الإشارة!
    - النقل التسلسلي (Serial): يرسل البتات واحداً تلو الآخر (Bit-by-bit) عبر سلك بيانات واحد (فيحتاج 8 نبضات لإرسال بايت واحد).
        - ميزته: عدد قليل جداً من الأسلاك (1 إلى 4 أسلاك)، حجم شريحة أصغر (8 أرجل مثلاً)، وموثوقية عالية في المسافات الطويلة.
        - عيبه: أبطأ من المتوازي لنفس تردد الساعة.
- التصنيف الأساسي للاتصال التسلسلي: المتزامن (Synchronous) مقابل غير المتزامن (Asynchronous):
    1. الاتصال المتزامن (Synchronous Serial — مثل SPI و I2C):
        - يوجد خط ساعة مشترك (Common Clock Line) يربط المرسل (Master) بالمستقبل (Slave)؛ فكل نبضة ساعة تحدد اللحظة الدقيقة لقراءة كل بت، لذا فبنيته بسيطة ولا يحتاج لبتات بداية ونهاية إضافية.
    2. الاتصال غير المتزامن (Asynchronous Serial — مثل UART / RS-232):
        - لا يوجد خط ساعة مشترك (No Clock Line)؛ يعتمد كل طرف على مذبذب الساعة المحلي الخاص به! ولكي يفهم المستقبل متى يبدأ البايت ومتى ينتهي، يجب الاتفاق مسبقاً على سرعة النقل (Baud Rate) وإضافة بتات تأطير (Start Bit و Stop Bit) حول كل بايت!

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Crosstalk / Attenuation | كروس توك / أتينويشن | التداخل الكهرومغناطيسي / التوهين (تشوه الإشارات في الأسلاك المتوازية المتجاورة عند السرعات العالية) |
| Synchronous Communication | سينكروناس كوميونيكيشن | الاتصال المتزامن (نقل البيانات بالاعتماد على إشارة ساعة Clock مشتركة بين المرسل والمستقبل) |
| Asynchronous Communication | إيسينكروناس كوميونيكيشن | الاتصال غير المتزامن (نقل البيانات بدون سلك ساعة مشترك، بالاعتماد على التوقيت المتفق عليه Baud Rate وبتات البداية والنهاية) |
| Framing | فريمينغ | التأطير (تغليف البايت المرسل ببتات تحكم مثل Start Bit و Stop Bit لتمييز حدوده في الاتصال غير المتزامن) |

### 3. شرح الدكتور + التأسيس المفقود:

- شرح الدكتور (من التفريغ الصوتي):
    - أجاب الدكتور على سؤال طالب ذكي: "ماذا لو أرسلنا 8 بتات عبر 4 أسلاك (4 بتات في كل نبضة)؟" فأوضح الدكتور أن هذا يمثل حالة التوازن الهندسي (Optimization)، وأن جميع البروتوكولات التي تستخدم عدداً أقل من عرض الكلمة (1 إلى 4 أسلاك) تندرج عملياً تحت عائلة الاتصال التسلسلي (Serial) لتقليل التعقيد وحجم اللوحة.
    - كما أشار الدكتور إلى أن منفذ USB الحديث ومنافذ RS-232 في الراوترات وأجهزة الشبكات كلها تعتمد على الاتصال التسلسلي، وأن الاتصال السلكي التسلسلي يظل أكثر أماناً ضد التشويش اللاسلكي (RF Jamming) من الشبكات اللاسلكية (Wi-Fi/Bluetooth).

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (كيف يبني الهاردوير منفذ الإرسال التسلسلي من الداخل؟ - Shift Register):

في مساقات التصميم الرقمي في MIT (6.004) و Stanford (CS107E)، يشرحون المكون الأساسي لكل وحدات الاتصال التسلسلي الذي ذكره الدكتور: مسجل الإزاحة (8-bit Shift Register) المبني من 8 قلابات D Flip-Flop موصولة على التوالي:

- يقوم المعالج بتحميل البايت الكامل (8 bits) دفعة واحدة إلى Shift Register (Parallel Load)، ثم مع كل نبضة ساعة (Clock Pulse) يُزاح البت الموجود في الطرف ليخرج على سلك البيانات (Serial Out)، بينما يدخل بت جديد من الطرف الآخر (Serial In) في نفس اللحظة!
- تريك الأمن السيبراني (Physical Bus Sniffing & Clock Glitching on Serial Lines - Oxford & Harvard):
    - في الاتصال المتزامن (Synchronous): وجود سلك الساعة (Clock) المكشوف يجعل من السهل جداً على المهاجم ربط محلل منطقي (Logic Analyzer) وقراءة كل بت بدقة تامة دون الحاجة لمعرفة سرعة الاتصال (Baud Rate) مسبقاً، لأن سلك الساعة يخبر المهاجم متى يقرأ!
    - في الاتصال غير المتزامن (Asynchronous): إذا انحرف تردد ساعة أحد الطرفين (بسبب حرارة عالية أو هجوم حقن أعطال على الكريستالة) بنسبة تزيد عن ±3% إلى ±5%، يفقد المستقبل التزامن في منتصف البايت ويقرأ بيانات مشوهة (Framing Error)!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: Compare Parallel and Serial data communication in terms of transmission speed, number of wires required, and susceptibility to electromagnetic crosstalk at high frequencies.

(قارن بين نقل البيانات "المتوازي (Parallel)" و"التسلسلي (Serial)" من حيث سرعة النقل، وعدد الأسلاك المطلوبة، وقابلية التأثر بالتداخل الكهرومغناطيسي عند الترددات العالية.)

- Answer:
    - Transmission Speed: Parallel transfers multiple bits (e.g., 8 bits) simultaneously in a single clock pulse (faster per clock), whereas Serial transfers 1 bit per clock pulse (requiring 8 pulses for 1 byte).
        - Number of Wires: Parallel requires many wires (8+ data lines plus address/control lines), increasing PCB size and pin count; Serial requires only 1 to 4 wires.
        - Crosstalk/Attenuation: Parallel suffers from electromagnetic interference (crosstalk) and clock skew between adjacent wires at high speeds, whereas Serial is much cleaner and more reliable over longer distances.

(الحل: سرعة النقل: ينقل المتوازي بتات متعددة (8 بت) في نبضة واحدة، بينما ينقل التسلسلي بتاً واحداً لكل نبضة. عدد الأسلاك: يتطلب المتوازي أسلاكاً كثيرة تزيد حجم اللوحة، بينما يتطلب التسلسلي 1 إلى 4 أسلاك فقط. التداخل الكهرومغناطيسي: يعاني المتوازي من التداخل بين الأسلاك المتجاورة عند السرعات العالية، بينما يكون التسلسلي أنقى وأكثر موثوقية للمسافات الأطول.)

- Q2: What is the key difference between Synchronous and Asynchronous serial communication, and why does Asynchronous communication require extra framing bits (Start and Stop bits)?

(ما هو الفرق الرئيسي بين الاتصال التسلسلي "المتزامن (Synchronous)" و"غير المتزامن (Asynchronous)"، ولماذا يتطلب الاتصال غير المتزامن بتات تأطير إضافية (Start و Stop)؟)

- Answer: Synchronous communication shares a common Clock line between transmitter and receiver to synchronize every bit transfer. Asynchronous communication has no shared clock line; both devices rely on independent local clocks set to an agreed Baud Rate. Because their clocks are not physically synchronized, extra Start and Stop framing bits must wrap each data byte so the receiver knows precisely when a byte begins and ends.

(الحل: يشترك الاتصال المتزامن في خط ساعة (Clock) بين المرسل والمستقبل لمزامنة نقل كل بت. أما الاتصال غير المتزامن فلا يحتوي على خط ساعة مشترك، ويعتمد الجهازين على ساعات محلية مستقلة مضبوطة على سرعة متفق عليها (Baud Rate). ونظراً لعدم تزامن الساعات فيزيائياً، يجب تغليف كل بايت ببتات تأطير (Start و Stop) ليعرف المستقبل بدقة متى يبدأ البايت ومتى ينتهي.)

---

## 📄 فصل الاتصال التسلسلي (Serial Communication) - المحطة الثانية: بروتوكول SPI وأنماط الاتجاه

### 1. محتوى المحاضرة الأساسي (من التفريغ الصوتي):

- أنماط اتجاه تدفق البيانات في أنظمة الاتصالات (Communication Duplex Modes):
    1. أحادي الاتجاه (Simplex): البيانات تسير في اتجاه واحد فقط من المرسل إلى المستقبل دائماً (مثل البث التلفزيوني أو القمر الاصطناعي).
    2. ثنائي الاتجاه بالتناوب (Half-Duplex): البيانات تسير في كلا الاتجاهين، ولكن ليس في نفس الوقت؛ يجب أن ينتهي الأول من الكلام ليبدأ الثاني (مثل أجهزة اللاسلكي اليدوية Walkie-Talkie / المخاشير).
    3. ثنائي الاتجاه المتزامن (Full-Duplex): البيانات تُرسل وتُستقبل في كلا الاتجاهين في نفس اللحظة تماماً (مثل المكالمة الهاتفية، وبروتوكول SPI!).
- بروتوكول SPI (Serial Peripheral Interface — من تطوير شركة Motorola):
    - هو بروتوكول اتصال تسلسلي متزامن (Synchronous) و ثنائي الاتجاه في نفس اللحظة (Full-Duplex) يعمل بنظام السيد والتابع (Master-Slave).
    - الأسلاك الأربعة الأساسية في SPI:
        1. SCLK (Serial Clock): سلك الساعة؛ يولده الـ Master دائماً لتنظيم سرعة نقل البتات.
        2. MOSI (Master Out, Slave In): خط إخراج البيانات من الـ Master وإدخالها إلى الـ Slave.
        3. MISO (Master In, Slave Out): خط إخراج البيانات من الـ Slave وإدخالها إلى الـ Master.
        4. SS / CS (Slave Select / Chip Select — نشط عند الصفر Active-Low): سلك اختيار الشريحة؛ يضع الـ Master عليه جهداً منخفضاً (0 / LOW) لتفعيل التابع الذي يريد التحدث معه، ويرفعه إلى 1 (HIGH) لتنويم باقي التوابع!
    - كيف يتم اختيار تابع واحد من بين عدة توابع (Multiple Slaves)؟
        - يحتاج الـ Master إلى سلك SS مستقل لكل Slave! (فإذا كان لديكِ 3 حساسات SPI، ستحتاجين 3 أسلاك SS1, SS2, SS3 بالإضافة للخطوط الثلاثة المشتركة SCLK, MOSI, MISO = 6 أسلاك).
        - عندما يرسل الـ Master البيانات، تصل للجميع؛ لكن التابع الوحيد الذي عليه SS = 0 هو الذي يستجيب، بينما البقية (SS = 1) في وضع السكون ولا يرون البيانات!

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Simplex / Half-Duplex / Full-Duplex | سيمبلكس / هاف دوبلكس / فول دوبلكس | أحادي الاتجاه / ثنائي بالتناوب / ثنائي متزامن في نفس اللحظة |
| SPI (Serial Peripheral Interface) | إس بي آي | واجهة الطرفيات التسلسلية (بروتوكول سريع جداً ذو 4 أسلاك يعمل بنظام Master-Slave) |
| MOSI (Master Out, Slave In) | موسي | خط البيانات الخارج من السيد والداخل إلى التابع |
| MISO (Master In, Slave Out) | ميسو | خط البيانات الداخل إلى السيد والخارج من التابع |
| Slave Select (SS / CS) | سليف سيليكت / تشيب سيليكت | اختيار التابع (خط نشط عند الصفر 0 يحدد الشريحة المستهدفة بالحوار ويفصل البقية) |

### 3. شرح الدكتور + التأسيس المفقود:

- شرح الدكتور (من التفريغ الصوتي):
    - أثار الدكتور نقاشاً رائعاً في المحاضرة حول تصنيف بروتوكول SPI: هل هو Half-Duplex أم Full-Duplex؟ وأجاب الطلاب والدكتور بأنه Full-Duplex!
    - لماذا؟ لأن له سلكي بيانات منفصلين تماماً (MOSI للإرسال و MISO للاستقبال)؛ فمع كل نبضة ساعة من SCLK، يخرج بت من Master عبر MOSI وفي نفس اللحظة يدخل بت من Slave عبر MISO (تبادل حلقي بين مسجلي الإزاحة Shift Registers في الطرفين)!
    - عيبه الرئيسي (Scaling Limitation): كلما أضفتِ شريحة Slave جديدة، تحتاجين سلك SS إضافي من أرجل الـ Master؛ لذا فهو ممتاز للسرعات العالية (مثل بطاقات الذاكرة SD Cards والشاشات الملونة) مع عدد محدود من الأجهزة، لكنه يستهلك أرجلاً كثيرة إذا كثر عدد الأجهزة.

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (لماذا يتفوق SPI في السرعة على I2C و UART؟ - Push-Pull Drivers):

في مساقات الأنظمة المدمجة في MIT (6.08) و Stanford (CS107E)، يفسرون السرعة الفائقة لبروتوكول SPI (التي تصل إلى 10–50 MHz مقابل 100–400 kHz في I2C):

- تعمل خطوط SPI بمخارج Push-Pull (CMOS نشطة) تدفع التيار بقوة للأعلى (5V) وللأسفل (0V) دون الحاجة لمقاومات سحب بطيئة، ولا توجد في SPI بتات عنونة (Addressing) أو بتات تأكيد (ACK) تبطئ الإرسال؛ بمجرد سحب خط SS للصفر تتدفق البيانات فوراً!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك القراءة الوهمية (Dummy Byte Write لقراءة بيانات من Slave):
        - بما أن الـ Master هو الوحيد الذي يولد نبضات الساعة SCLK، فإذا أراد الـ Master قراءة بايت من الحساس (Slave) دون أن يرسل له أمراً جديداً، يجب عليه إرسال بايت وهمي (Dummy Byte مثل 0x00 أو 0xFF) عبر MOSI لكي يولد 8 نبضات ساعة على SCLK تدفع الحساس لإخراج بياناته عبر MISO!
    2. تريك الأمن السيبراني (Hardware Sniffing & SPI Flash Dumping - Oxford & Harvard):
        - في هندسة أمن الهاردوير (Hardware Reverse Engineering)، تُعد شرائح ذاكرة الفلاش الخارجية الموصولة ببروتوكول SPI (في الراوترات والكاميرات وأجهزة إنترنت الأشياء) الهدف الأول للمهاجمين!
        - لأن بروتوكول SPI لا يحتوي على أي تشفير أو مصادقة مدمجة، يمكن للمهاجم تثبيت مشبك (SOIC8 Test Clip) على أرجل شريحة ذاكرة SPI وسحب كامل نظام التشغيل وكلمات المرور خلال ثوانٍ! لذا يجب تشفير البيانات الحساسة قبل تخزينها في ذاكرة SPI الخارجية.

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: Define Simplex, Half-Duplex, and Full-Duplex communication, and explain why the SPI protocol is classified as Full-Duplex.

(عرّف كلاً من الاتصال أحادي الاتجاه Simplex، وثنائي الاتجاه بالتناوب Half-Duplex، وثنائي الاتجاه المتزامن Full-Duplex، واشرح لماذا يُصنف بروتوكول SPI كـ Full-Duplex.)

- Answer:
    - Simplex: Unidirectional data flow in one fixed direction only (e.g., satellite TV broadcast).
        - Half-Duplex: Bidirectional data flow in both directions, but only one direction at a time (e.g., walkie-talkies).
        - Full-Duplex: Simultaneous bidirectional data flow in both directions at the exact same time (e.g., telephone call).
        - Why SPI is Full-Duplex: Because SPI uses two completely separate unidirectional data lines—MOSI (Master-to-Slave) and MISO (Slave-to-Master)—allowing the Master to transmit a bit on MOSI while simultaneously receiving a bit on MISO on every single SCLK pulse.

(الحل: Simplex: تدفق بيانات أحادي في اتجاه ثابت واحد فقط. Half-Duplex: تدفق ثنائي الاتجاه، ولكن في اتجاه واحد فقط في كل مرة. Full-Duplex: تدفق ثنائي متزامن في كلا الاتجاهين في نفس اللحظة تماماً. لماذا SPI هو Full-Duplex: لأنه يستخدم خطي بيانات منفصلين تماماً—MOSI (من السيد للتابع) و MISO (من التابع للسيد)—مما يسمح بإرسال بت واستقبال بت آخر في نفس اللحظة مع كل نبضة ساعة SCLK.)

- Q2: List the four standard signals of an SPI bus and describe the function of each, including how a Master selects a specific Slave when multiple Slaves are connected.

(اذكر الإشارات الأربع القياسية لناقل SPI وصف وظيفة كل منها، بما في ذلك كيف يختار السيد تابعاً محدداً عند توصيل عدة توابع.)

- Answer:
    1. SCLK (Serial Clock): Clock signal generated exclusively by the Master to synchronize bit transfers.
        2. MOSI (Master Out, Slave In): Carries serial data transmitted from the Master to the Slave.
        3. MISO (Master In, Slave Out): Carries serial data transmitted from the Slave back to the Master.
        4. SS / CS (Slave Select / Chip Select): Active-low control line driven by the Master. When multiple Slaves share the bus (SCLK, MOSI, MISO), the Master has a separate SS line for each Slave; it pulls the target Slave's SS line LOW (0) to activate it while keeping all other Slaves' SS lines HIGH (1) so they ignore the bus.

(الحل: 1. SCLK: إشارة الساعة التي يولدها السيد لمزامنة نقل البتات. 2. MOSI: يحمل البيانات من السيد إلى التابع. 3. MISO: يحمل البيانات من التابع إلى السيد. 4. SS / CS: خط اختيار نشط عند الصفر (0)؛ وعند توصيل عدة توابع، يمتلك السيد خط SS مستقلاً لكل تابع، فيخفض خط التابع المستهدف إلى 0 لتفعيله بينما يبقي خطوط البقية مرتفعة 1 لتتجاهل الناقل.)
