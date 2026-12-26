# Chapter 6: Counters and Timers

---

## 📄 الفصل السادس (Chapter 6) - المحطة الأولى: بناء العدادات الرقمية (Digital Counters)

### 1. محتوى المحاضرة الأساسي (من التفريغ الصوتي):

- لماذا ندرس العدّادات (Counters) أولاً؟ لأن المؤقت (Timer) في أي متحكم دقيق هو في جوهره عداد رقمي (Digital Counter) يعدّ نبضات ذات تردد ثابت ومنتظم!
- آلية عمل قلاب J-K Flip-Flop في وضع التبديل (Toggle Mode):
    - يبدأ الدكتور بمراجعة جدول الحقيقة لقلاب J-K عند وصول نبضة الساعة:
        - J = 0, K = 0 → No Change (لا تغيير).
        - J = 1, K = 0 → Set (Q = 1).
        - J = 0, K = 1 → Reset (Q = 0).
        - J = 1, K = 1 → Toggle (عكس الحالة: 0 يصبح 1، و 1 يصبح 0) — وهذا هو الوضع الذي نربط عليه جميع القلابات لبناء العداد!
- كيف يُبنى عداد 8-bit (مثل Timer0 في PIC 16F84A)؟
    - نربط 8 قلابات J-K متتالية (bit 0 إلى bit 7) على وضع Toggle (J = K = 1).
    - تدخل نبضات العدّ الخارجية (Clock Input) إلى القلاب الأول فقط (bit 0)، ويُؤخذ مخرج كل قلاب كمدخل ساعة (Clock) للقلاب الذي يليه (Ripple / Asynchronous Counter)، مع قدح الحافة الهابطة (Falling Edge).
    - قدرات العداد:
        - يعدّ تصاعدياً من 0 (00000000) إلى 255 (11111111) (إجمالي 256 عدّة = 2⁸).
        - يمكن تصفيره في أي لحظة عبر خط مشترك (Clear)، أو تحميله مسبقاً (Preload) بقيمة ابتدائية ليبدأ العدّ منها، أو ربطه على التوالي (Cascade) مع عداد آخر لمضاعفة سعة العدّ عند حدوث الفيضان (Overflow).

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Toggle Mode (J=1, K=1) | توغل مود | وضع التبديل (عكس حالة المخرج Q بين 0 و 1 مع كل نبضة ساعة هابطة) |
| Falling Edge | فولينغ إيدج | الحافة الهابطة (لحظة انتقال إشارة الساعة من المستوى المرتفع 1 إلى المنخفض 0، وهي التي تحفز الانتقال للقلاب التالي) |
| Preload | بريلـود | التحميل المسبق (كتابة رقم ابتدائي داخل مسجل العداد ليبدأ العدّ منه بدلاً من البدء من الصفر) |
| Cascade | كاسكيد | التوصيل المتتالي / التعاقبي (ربط مخرج فيضان عداد بمدخل عداد آخر لتوسيع نطاق العدّ من 8 بت إلى 16 بت) |
| Overflow (Roll-over) | أوفر فلو | الفيضان / الالتفاف (امتلاء العداد عند أقصى قيمة 255 وعودته إلى 0 مع إطلاق إشارة تنبيه Flag) |

### 3. شرح الدكتور + التأسيس المفقود:

- شرح الدكتور (من التفريغ الصوتي):
    - أوضح الدكتور كيف يتغير العدّ الثنائي خطوة بخطوة مع كل نبضة (Clock Pulse):
        - البداية (Clear): 0000 0000 = 0.
        - النبضة 1: القلاب الأول (bit 0) يبدل حالته من 0 إلى 1 (حافة صاعدة فلا يحفز القلاب الثاني)، فيصبح الناتج 0000 0001 = 1.
        - النبضة 2: القلاب الأول ينتقل من 1 إلى 0 (حافة هابطة Falling Edge!)؛ هذه الحافة الهابطة تعمل كنبضة ساعة للقلاب الثاني (bit 1) فتقلبه من 0 إلى 1، فيصبح الناتج 0000 0010 = 2!
        - النبضة 3: يصبح الناتج 0000 0011 = 3.
        - يستمر العدّ هكذا حتى يصل إلى 1111 1111 = 255؛ وعند النبضة رقم 256، تنقلب جميع البتات الثمانية من 1 إلى 0 دفعة واحدة (0000 0000) ويصدر مخرج البت السابع (bit 7) حافة هابطة تُسمى إشارة الفيضان (Overflow)!
- تأسيس مفقود (كيف يقسم كل قلاب التردد على 2؟):
    - انظري إلى موجة الخرج للقلاب الأول (bit 0): تكتمل دورتها بعد نبضتين من الدخل (أي ترددها = نصف تردد الدخل F / 2).
    - والقلاب الثاني (bit 1): تردده = ربع تردد الدخل (F / 4).
    - والقلاب الثامن (bit 7): تردده = تردد الدخل مقسوماً على $2^8 = \mathbf{256}$!
    - هذا يفسر لكِ لماذا يعمل العداد الثنائي في نفس الوقت كـ مقسم تردد (Frequency Divider)!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (مشكلة التأخير التموجي - Ripple Carry Propagation Delay):

في مساقات التصميم الرقمي في MIT (6.004) و Stanford (CS107E)، يشرحون سبب تسمية هذا العداد بـ Ripple Counter (العداد المتموج):

- عند الانتقال من 255 (1111 1111) إلى 0 (0000 0000)، لا تتغير البتات الثمانية في نفس النانوثانية؛ بل ينقلب bit 0 أولاً، ثم ينتظر بضع نانوثوانٍ لينقلب bit 1، ثم bit 2... مثل تأثير الدومينو!
    - لذلك وضع مهندسو Microchip بوابة مزامنة (Synchronization Gate التي سنراها في مخطط Timer0 في المحطة الثالثة) لضمان أن المعالج لا يقرأ قيمة TMR0 أثناء لحظة انقلاب البتات المتموجة!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك حساب سعة العدّ للعدادات المختلفة (قاعدة $2^N - 1$):
        - عداد 8-bit (مثل Timer0 في 16F84A): يعدّ من 0 إلى $2^8 - 1 = \mathbf{255}$ (إجمالي 256 عدّة).
        - عداد 16-bit (مثل Timer1 في 16F877A أو عدادين 8-bit موصولين Cascade): يعدّ من 0 إلى $2^{16} - 1 = \mathbf{65,535}$ (إجمالي 65,536 عدّة).
        - عداد 32-bit: يعدّ من 0 إلى $2^{32} - 1 = \mathbf{4,294,967,295}$ (أكثر من 4 مليارات عدّة!).
    2. تريك الأمن السيبراني (Timer Overflow Timing Attacks & Preload Tampering - Oxford & Harvard):

في أمن الأنظمة المدمجة، يعتمد المبرمجون على فيضان المؤقت (Timer Overflow) لقياس الزمن الفاصل بين الأحداث الأمنية (مثل اكتشاف هجمات حجب الخدمة أو قياس زمن استجابة البطاقة الذكية). إذا تمكن مهاجم من إرسال نبضات تشويش سريعة على رجل العدّ الخارجي (RA4/T0CKI)، فإنه يُسرّع امتلاء العداد (Artificial Overflow) ويخدع النظام ليظن أن المهلة الزمنية قد انتهت!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: How are J-K Flip-Flops configured to build an 8-bit binary ripple counter, and on which clock edge do subsequent stages trigger?

(كيف يتم تهيئة قلابات J-K لبناء عداد ثنائي تموجي من 8 بتات، وعلى أي حافة ساعة يتم تحفيز المراحل المتتالية؟)

- Answer: All eight J-K flip-flops are configured in Toggle Mode by tying both J = 1 and K = 1. The external clock drives the first flip-flop (bit 0), and the Q output of each stage feeds the clock input of the next stage. In an up-counter, each stage triggers on the falling edge (1 → 0 transition) of the preceding stage's output.

(الحل: تُهيأ قلابات J-K الثمانية جميعها في وضع التبديل (Toggle Mode) عن طريق ربط J = 1 و K = 1. وتغذي الساعة الخارجية القلاب الأول (bit 0)، بينما يغذي مخرج Q لكل مرحلة مدخل الساعة للمرحلة التي تليها. وفي العداد التصاعدي، يتم تحفيز كل مرحلة عند الحافة الهابطة (الانتقال من 1 إلى 0) لمخرج المرحلة السابقة.)

- Q2: What is the maximum decimal count value before overflow for: (a) an 8-bit counter, and (b) a 16-bit counter? How many total clock pulses does it take to cause an overflow from 0 in each?

(ما هي أقصى قيمة عدّ عشرية قبل الفيضان لكل من: (أ) عداد 8 بتات، و (ب) عداد 16 بت؟ وكم عدد نبضات الساعة الإجمالية اللازمة لإحداث فيضان بدءاً من 0 في كل منهما؟)

- Answer:
    - (a) 8-bit Counter: Maximum count value = 2⁸ - 1 = 255. Total pulses from 0 to trigger overflow = 256 pulses.
        - (b) 16-bit Counter: Maximum count value = 2¹⁶ - 1 = 65,535. Total pulses from 0 to trigger overflow = 65,536 pulses.

(الحل: (أ) عداد 8 بتات: أقصى قيمة عدّ = $2^8 - 1 = \mathbf{255}$، وإجمالي النبضات لإحداث فيضان من الصفر = 256 نبضة. (ب) عداد 16 بت: أقصى قيمة عدّ = $2^{16} - 1 = \mathbf{65,535}$، وإجمالي النبضات لإحداث فيضان من الصفر = 65,536 نبضة.)

---

## 📄 الفصل السادس (Chapter 6) - المحطة الثانية: تحويل العداد إلى مؤقت ومقسم التردد المسبق (Timers & Prescaler)

### 1. محتوى المحاضرة الأساسي (من التفريغ الصوتي):

- كيف يتحول العداد (Counter) إلى مؤقت (Timer)؟
    - العداد العادي يعدّ أحداثاً خارجية عشوائية (مثل مرور سيارات أو ضغط أزرار).
    - إذا ربطنا مدخل العداد بمصدر نبضات ذي تردد ثابت ودقيق ومنتظم (مثل ساعة النظام الداخلية $F_{osc}/4$)، يصبح كل نبضة تمثل وحدة زمنية ثابتة $T_C = \frac{1}{f}$؛ وبذلك يصبح الزمن الكلي المنقضي (Elapsed Time) يساوي عدد النبضات مضروباً في زمن النبضة الواحدة:

$$
T=N\times T_{C}
$$

- مثال الدكتور بالأرقام: إذا كان تردد العدّ 1 MHz ($10^6\text{ Hz}$)، فإن زمن النبضة الواحدة $T_C = \frac{1}{10^6} = \mathbf{1\,\mu\text{s}}$.
    - عداد 8-bit يصل قبل الفيضان إلى 255 µs.
        - عداد 16-bit يصل قبل الفيضان إلى 65,535 µs (~65.5 ms).
        - عداد 32-bit يصل إلى 4,294,967,295 µs (~71.5 دقيقة / ساعات).
- مشكلة المؤقت ذي الـ 8 بتات والحل عبر الـ Prescaler:
    - في PIC 16F84A، المؤقت Timer0 حجمه 8 بتات فقط (يفيض بعد 256 µs فقط عند 1 MHz!). كيف نقيس أزمنة أطول (عدة أجزاء من الثانية أو ثوانٍ)؟
    - الحل الأول: Prescaler (مقسم التردد المسبق): دائرة عدّ إلكترونية تُوضع قبل المؤقت لتقسيم التردد على معامل N (مثل 2, 4, 8, 16, 32, 64, 128, 256)، مما يضاعف الزمن المقاس بمقدار N مرة!
    - المعادلات الثلاث لحساب الزمن المنقضي (Elapsed Time):
        1. بدون Prescaler وبدون فيضان (من القيمة الابتدائية A إلى القيمة النهائية B):

$$
\text{Elapsed\ Time}=(B-A)\times T_{C}
$$

2. مع وجود Prescaler بمعامل قسمة N (بدون فيضان):

$$
\text{Elapsed\ Time}=N\times (B-A)\times T_{C}
$$

3. مع وجود Prescaler (N) + تكرار الفيضان (Overflow) عدد C من المرات:

$$
\text{Elapsed\ Time}=N\times \big[(B-A)+(256\times C)\big]\times T_{C}
$$

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| Prescaler | بري سكيلر | مقسم التردد المسبق (عداد رقمي يُوضع قبل المؤقت لتقليل تردد النبضات الداخلة إليه وبالتالي زيادة المدى الزمني للمؤقت) |
| Elapsed Time | إيلابسد تايم | الزمن المنقضي (المدة الزمنية الفعلية التي مرت بين حدث البداية A وحدث النهاية B) |
| Frequency Division | فريكوينسي ديفيجن | تقسيم التردد (توليد نبضة خرج واحدة مقابل كل N من نبضات الدخل) |
| Time Resolution | تايم ريزوليوشن | دقة القياس الزمنية (أصغر وحدة زمنية يستطيع المؤقت تمييزها، وتساوي $N \times T_C$) |

### 3. شرح الدكتور + التأسيس المفقود:

- شرح الدكتور (من التفريغ الصوتي):
    - أوضح الدكتور فكرة الـ Prescaler بمثال بسيط: إذا كانت الساعة تعطينا نبضة كل 1 µs (تردد 1 MHz) وضبطنا الـ Prescaler على N = 4، فإنه يعدّ 1, 2, 3, 4 نبضات ثم يرسل نبضة واحدة فقط إلى مسجل المؤقت TMR0!
    - النتيجة: أصبح مسجل TMR0 يزيد بمقدار 1 كل 4 µs بدلاً من كل 1 µs! وبذلك تضاعف أقصى زمن يستطيع عدّه من 256 µs إلى $4 \times 256 = \mathbf{1024\,\mu\text{s}}$ (~1 ms).
    - وإذا ضبطنا Prescaler على أقصى قيمة له في PIC 16F84A وهي N = 256, فإن كل عدّة في TMR0 تأخذ 256 µs, ويستغرق فيضان المؤقت الكامل $256 \times 256\,\mu\text{s} = \mathbf{65,536\,\mu\text{s}} \approx \mathbf{65.5\text{ ms}}$!
    - وماذا لو أردنا قياس ثانية كاملة (1 second)؟ نستخدم المعادلة الثالثة: نعدّ عدد مرات فيضان المؤقت (C) باستخدام متغير في الـ RAM (أو عبر المقاطعة Timer0 Interrupt)؛ فكل فيضان يضيف 256 عدّة مضروبة في N!

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (المقايضة بين المدى الزمني ودقة القياس - Range vs. Resolution Trade-off):

في مساقات الأنظمة المدمجة في MIT (6.08) و Stanford (CS107E)، يشرحون القاعدة الذهبية لاستخدام الـ Prescaler:

- زيادة معامل القسمة N توسع المدى الزمني (Range)، لكنها تقلل دقة القياس (Resolution)!
    - مثال: عند N = 1 ($T_C = 1\,\mu\text{s}$)، يستطيع المؤقت التمييز بين 10 µs و 11 µs بدقة مايكروثانية واحدة. أما عند N = 256، فإن المؤقت لا يزيد إلا كل 256 µs، فلا يستطيع التمييز بين 10 µs و 200 µs! لذلك يختار المهندس أصغر قيمة ممكنة لـ N تكفي لتغطية الزمن المطلوب!
- تريكات (Tricks) عميقة من هذه الجامعات (مهمة جداً للمسائل الحسابية في الامتحان):
    1. تريك التحميل المسبق (Preloading TMR0) للحصول على زمن دائري دقيق (مثلاً 50 ms بالضبط!):
        - لنفرض أن تردد الكريستالة 4 MHz (أي $T_C = 1\,\mu\text{s}$)، وضبطنا Prescaler = 256، ونريد أن يفيض المؤقت بعد 50 ms (50,000 µs) بالضبط!
        - كم عدّة نحتاج؟ $\frac{50,000\,\mu\text{s}}{256\,\mu\text{s}} = 195.31 \approx \mathbf{195\text{ عدّة}}$.
        - بما أن المؤقت يفيض عند 256، نقوم بتحميله مسبقاً (Preload) بالقيمة: 256 - 195 = 61! فيعدّ من 61 إلى 256 (195 عدّة) ويفيض بعد 50 ms تماماً!
    2. تريك الأمن السيبراني (Side-Channel Timing Attacks via High-Resolution Timers - Oxford & Harvard):

في أمن الأنظمة المدمجة، يوضح الباحثون أن ضبط الـ Prescaler على 1:1 (N = 1) يحول المؤقت إلى ساعة إيقاف فائقة الدقة (1 µs أو أقل)؛ وإذا تمكن مهاجم من قراءة مسجل TMR0 أثناء تنفيذ خوارزمية تشفير، فإنه يستطيع قياس زمن العمليات السرية بدقة متناهية واستنتاج مفاتيح التشفير!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: What is a Prescaler, why is it needed with an 8-bit timer like Timer0, and what engineering trade-off does increasing the prescaler ratio N introduce?

(ما هو مقسم التردد المسبق (Prescaler)، ولماذا نحتاجه مع مؤقت من 8 بتات مثل Timer0، وما هي المقايضة الهندسية التي تنتج عن زيادة معامل القسمة N؟)

- Answer: A Prescaler is a hardware frequency divider placed before a timer that divides the incoming clock frequency by a selectable factor N (so the timer increments only once every N clock cycles). It is needed because an 8-bit timer overflows very quickly (256 ticks), so dividing the clock by N multiplies the maximum measurable time span by N. The trade-off is between range and resolution: increasing N extends the maximum measurable time range, but reduces timing resolution (the smallest time interval the timer can distinguish becomes N times coarser).

(الحل: مقسم التردد المسبق (Prescaler) هو مقسم تردد عتادي يُوضع قبل المؤقت ليقسم تردد الساعة الداخل بمعامل قابل للاختيار N (بحيث يزيد المؤقت مرة واحدة فقط كل N من دورات الساعة). ونحتاجه لأن المؤقت ذا الـ 8 بتات يفيض بسرعة كبيرة (256 عدّة)، لذا فإن قسمة الساعة على N تضاعف أقصى مدى زمني قابل للقياس بمقدار N. وتكمن المقايضة بين المدى والدقة: فزيادة N توسع المدى الزمني الأقصى، لكنها تقلل دقة القياس الزمنية بمقدار N مرة.)

- Q2: (Calculation Question) A PIC 16F84A operates with an internal instruction clock of 1 MHz ($T_C = 1\,\mu\text{s}$). If Timer0 starts at initial value A = 56, uses a Prescaler ratio of N = 64, overflows C = 3 times, and stops at final value B = 156, calculate the total elapsed time in milliseconds (ms).

(سؤال حسابي: يعمل متحكم PIC 16F84A بساعة تعليمات داخلية ترددها 1 MHz ($T_C = 1\,\mu\text{s}$). إذا بدأ Timer0 من القيمة الابتدائية A = 56، واستخدم معامل Prescaler قدره N = 64، وفاض C = 3 مرات، وتوقف عند القيمة النهائية B = 156، احسب الزمن الكلي المنقضي بالملي ثانية (ms).)

- Answer:

Using the elapsed time formula:

$$
\text{Elapsed\ Time}=N\times \big[(B-A)+(256\times C)\big]\times T_{C}
$$

$$
\text{Elapsed\ Time}=64\times \big[(156-56)+(256\times 3)\big]\times 1\,\mu \text{s}
$$

$$
\text{Elapsed\ Time}=64\times \big[100+768\big]\times 1\,\mu \text{s}=64\times 868\,\mu \text{s}=\mathbf{55,552}\,\mathbf{\mu }\text{s}=\mathbf{55.552}\text{\ ms}
$$

(الحل: بتطبيق معادلة الزمن المنقضي: الزمن = 64 × [(156 - 56) + (256 × 3)] × 1 µs = 64 × [100 + 768] = 64 × 868 = 55,552 µs = 55.552 ms.)

---

## 📄 الفصل السادس (Chapter 6) - المحطة الثالثة: معمارية Timer0 ومسجل التحكم OPTION_REG

### 1. محتوى المحاضرة الأساسي (من التفريغ الصوتي):

- المخطط الصندوقي الداخلي لمؤقت Timer0 (TMR0 - عنوان 01h في Bank 0):
    1. اختيار مصدر الساعة (T0CS - Timer0 Clock Source Select bit):
        - ناخب (MUX) يختار بين مصدرين للنبضات:
            - T0CS = 0 (وضع المؤقت Timer Mode): يأخذ النبضات من ساعة التعليمات الداخلية ($F_{osc}/4$).
            - T0CS = 1 (وضع العداد Counter Mode): يأخذ النبضات الخارجية من الرجل RA4/T0CKI (Pin 3) (مع اختيار الحافة via T0SE: 0 للحافة الصاعدة Rising Edge، و 1 للحافة الهابطة Falling Edge).
    2. توجيه مقسم التردد المسبق (PSA - Prescaler Assignment bit):
        - مقسم التردد (8-bit Prescaler) في PIC 16F84A مشترك (Shared) بين وحدة Timer0 ووحدة Watchdog Timer (WDT) (لا يمكن استخدامه لهما معاً في نفس الوقت!).
        - PSA = 0: يُخصص الـ Prescaler لوحدة Timer0.
        - PSA = 1: يُخصص الـ Prescaler لوحدة WDT (وبالتالي يعمل Timer0 بنسبة 1:1 مباشرة بدون قسمة).
    3. اختيار نسبة القسمة (PS2:PS0 - Prescaler Rate Select bits):
        - 3 بتات تحدد معامل القسمة N من جدول مكون من 8 خيارات (000 إلى 111):
            - مع Timer0 (PSA = 0): يبدأ من 1:2 (000) ويصل إلى 1:256 (111) (قوى العدد 2: 2, 4, 8, 16, 32, 64, 128, 256).
            - مع WDT (PSA = 1): يبدأ من 1:1 (000) ويصل إلى 1:128 (111) (1, 2, 4, 8, 16, 32, 64, 128).
    4. المزامنة وإشارة الفيضان (Sync & T0IF):
        - تمر النبضات عبر دائرة مزامنة (Sync with Internal Clock) ثم تغذي مسجل TMR0 (8-bit). وعندما يفيض من FFh (255) إلى 00h (0)، يرفع علم المقاطعة T0IF (Timer0 Interrupt Flag).
- خريطة بتات مسجل OPTION_REG (عنوان 81h في Bank 1):

| bit 7 | bit 6 | bit 5 | bit 4 | bit 3 | bit 2 | bit 1 | bit 0 |
| --- | --- | --- | --- | --- | --- | --- | --- |
| $\overline{\text{RBPU}}$ | INTEDG | T0CS | T0SE | PSA | PS2 | PS1 | PS0 |

### 2. المصطلحات التقنية الجديدة (Vocabulary):

| المصطلح بالإنجليزي | طريقة النطق بالعربي | الترجمة والمعنى التقني |
| --- | --- | --- |
| OPTION_REG | أوبشن ريجيستر | مسجل الخيارات (مسجل في البنك 1 عنوانه 81h للتحكم في Timer0، ومقاومات سحب PORTB، وحافة المقاطعة الخارجية) |
| T0CS (Timer0 Clock Source) | تي زيرو كلوك سورس | بت اختيار مصدر ساعة Timer0 (0 = داخلي Fosc/4 كمؤقت، 1 = خارجي من رجل RA4/T0CKI كعداد) |
| T0SE (Timer0 Source Edge) | تي زيرو سورس إيدج | بت اختيار حافة نبضة Timer0 الخارجية (0 = الحافة الصاعدة Rising، 1 = الحافة الهابطة Falling) |
| PSA (Prescaler Assignment) | بي إس إيه | بت تخصيص مقسم التردد (0 = مخصص لـ Timer0، 1 = مخصص لـ Watchdog Timer) |
| PS2:PS0 (Prescaler Rate Select) | بي إس تو تو زيرو | بتات اختيار نسبة قسمة Prescaler (3 بتات تختار من 1:2 إلى 1:256 لـ Timer0) |
| $\overline{\text{RBPU}}$ (PORTB Pull-up Enable) | آر بي بي يو بار | بت تفعيل مقاومات السحب للأعلى الداخلية في PORTB (0 = مفعلة، 1 = معطلة) |
| INTEDG (Interrupt Edge Select) | إنتربت إيدج | بت اختيار حافة المقاطعة الخارجية RB0/INT (1 = حافة صاعدة، 0 = حافة هابطة) |

### 3. شرح الدكتور + التأسيس المفقود:

- شرح الدكتور (من التفريغ الصوتي):
    - نبه الدكتور إلى ضرورة حفظ ترتيب البتات من bit 0 إلى bit 7 في مسجل OPTION_REG؛ لأن أسئلة الامتحانات تركز على كتابة البايت المناسب لضبط Timer0!
    - لخص الدكتور وظائف البتات الثمانية في OPTION_REG بوضوح:
        - bit 7 ($\overline{\text{RBPU}}$): تفعيل (0) أو تعطيل (1) مقاومات السحب للأعلى الداخلية لأرجل PORTB.
        - bit 6 (INTEDG): اختيار حافة المقاطعة الخارجية على RB0/INT (1 = صاعدة، 0 = هابطة).
        - bit 5 (T0CS): اختيار وضع العمل: 0 = مؤقت داخلي (Timer)، 1 = عداد خارجي (Counter على RA4).
        - bit 4 (T0SE): اختيار حافة العدّ الخارجي على RA4: 0 = صاعدة (Low-to-High)، 1 = هابطة (High-to-Low).
        - bit 3 (PSA): توجيه مقسم التردد: 0 = إلى Timer0، 1 = إلى Watchdog Timer.
        - bits 2–0 (PS2:PS0): اختيار معامل القسمة N (مثلاً 000 تعطي 1:2 لـ Timer0 و 1:1 لـ WDT، بينما 111 تعطي 1:256 لـ Timer0 و 1:128 لـ WDT).

### 4. شرح الجامعات النخبوية (MIT, Stanford, Oxford, Harvard) والتريكات:

- منظور MIT و Stanford (لماذا يتأخر Timer0 دورتين عند الكتابة في TMR0؟ - 2-Cycle Synchronization Penalty):

في مساقات الأنظمة المدمجة في Stanford (CS107E) و MIT (6.004)، يشرحون صندوق المزامنة (Sync) الموجود قبل مسجل TMR0:

- عندما يكتب المبرمج قيمة ابتدائية في مسجل TMR0 (مثل movwf TMR0)، فإن دائرة المزامنة توقف عدّ Timer0 لمدة دورتي تعليمة (2 Instruction Cycles) ريثما تتزامن القيمة الجديدة مع الساعة الداخلية! لذا يضيف المهندسون المحترفون +2 إلى قيمة التحميل المسبق (Preload) إذا أرادوا دقة نانوثانية!
- تريكات (Tricks) عميقة من هذه الجامعات:
    1. تريك الفارق في نسب Prescaler بين Timer0 و WDT (سؤال امتحان كلاسيكي!):
        - لنفس القيمة الثنائية في PS2:PS0 (مثلاً 010 = 2 بالعشري):
            - إذا كان PSA = 0 (Timer0): المعادلة هي $2^{(\text{PS}+1)} = 2^3 = \mathbf{8}$ (1:8).
            - إذا كان PSA = 1 (WDT): المعادلة هي $2^{\text{PS}} = 2^2 = \mathbf{4}$ (1:4).
        - دائماً نسبة Timer0 هي ضعف نسبة WDT!
    2. تريك الأمن السيبراني (Shared Prescaler Resource Conflict & Watchdog Neutralization - Oxford & Harvard):

في أمن الأنظمة المدمجة، يمثل مشاركة الـ Prescaler بين Timer0 و WDT نقطة حساسة؛ فإذا قام كود معين بتغيير البت PSA من 1 إلى 0 لاستخدام Prescaler مع Timer0، فإن مهلة مؤقت المراقبة (WDT Timeout) تنكمش فجأة بمقدار 128 مرة (من 2.3 ثانية إلى 18 ملي ثانية فقط!)؛ مما قد يؤدي إلى إعادة تشغيل متكررة (Reset Loop / DoS) إذا لم يكن البرنامج مصمماً لتصفير الـ WDT بهذه السرعة!

### 5. الأسئلة والحلول (Questions & Answers):

- Q1: In the OPTION_REG register (81h), what binary value must be written to configure Timer0 as an internal timer (Fosc/4) with a Prescaler ratio of 1:32, while keeping PORTB pull-ups disabled (1) and INTEDG on the rising edge (1)?

(في مسجل OPTION_REG (81h)، ما هي القيمة الثنائية التي يجب كتابتها لتهيئة Timer0 كمؤقت داخلي (Fosc/4) مع معامل قسمة Prescaler يساوي 1:32، مع إبقاء مقاومات سحب PORTB معطلة (1) وحافة المقاطعة INTEDG صاعدة (1)؟)

- Answer:

Let's determine each bit from bit 7 down to bit 0:

- bit 7 ($\overline{\text{RBPU}}$): 1 (pull-ups disabled)
    - bit 6 (INTEDG): 1 (rising edge)
        - bit 5 (T0CS): 0 (internal instruction clock Fosc/4, Timer mode)
        - bit 4 (T0SE): 0 (don't care in internal timer mode, set to 0)
        - bit 3 (PSA): 0 (assign Prescaler to Timer0)
        - bits 2–0 (PS2:PS0): For Timer0, 000=1:2, 001=1:4, 010=1:8, 011=1:16, 100 = 1:32.
        - Therefore, the 8-bit binary value is B'11000100' (0xC4 in hexadecimal).

(الحل: نحدد كل بت من bit 7 إلى bit 0: بت 7 = 1 (تعطيل السحب)، بت 6 = 1 (حافة صاعدة)، بت 5 = 0 (مؤقت داخلي)، بت 4 = 0، بت 3 = 0 (تخصيص Prescaler لـ Timer0)، والبتات 2–0 = 100 (لنسبة 1:32). إذن القيمة الثنائية هي B'11000100' أو 0xC4 بالست عشري.)

- Q2: Why can the Prescaler in the PIC 16F84A NOT be used by both Timer0 and the Watchdog Timer (WDT) simultaneously, and what happens to Timer0's division ratio if PSA is set to 1?

(لماذا لا يمكن استخدام Prescaler في متحكم PIC 16F84A بواسطة كل من Timer0 و Watchdog Timer (WDT) في نفس الوقت، وماذا يحدث لنسبة قسمة Timer0 إذا تم ضبط البت PSA على 1؟)

- Answer: Because the PIC 16F84A has only one shared 8-bit Prescaler hardware block routed through multiplexers controlled by the PSA bit in OPTION_REG. When PSA = 1, the Prescaler is assigned exclusively to the Watchdog Timer, which means Timer0 bypasses the Prescaler completely and operates at a direct 1:1 ratio (incrementing on every single clock pulse).

(الحل: لأن متحكم PIC 16F84A يمتلك كتلة عتادية واحدة مشتركة فقط لمقسم التردد (Prescaler) يتم توجيهها عبر ناخبات يتحكم فيها البت PSA في مسجل OPTION_REG. وعندما يكون PSA = 1، يُخصص مقسم التردد حصرياً لمؤقت المراقبة WDT، مما يعني أن Timer0 يتجاوز مقسم التردد تماماً ويعمل بنسبة مباشرة 1:1 (يزيد مع كل نبضة ساعة واحدة).)
