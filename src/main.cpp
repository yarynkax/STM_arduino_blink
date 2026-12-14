// Перша програма
#include <Arduino.h>

// PA9 (TX на BlackPill) → RX на USB-TTL
// PA10 (RX на BlackPill) → TX на USB-TTL
// GND (на BlackPill) → GND на USB-TTL

#define LED_PIN PC13

void setup()
{
  pinMode(LED_PIN, OUTPUT_OPEN_DRAIN);
  Serial.begin(115200);
  Serial.setRx(PA10);
  Serial.setTx(PA9);
  delay(1000);
}

void loop()
{
  digitalWrite(LED_PIN, LOW);
  Serial.println("LED ON");
  delay(500);

  digitalWrite(LED_PIN, HIGH);
  Serial.println("LED OFF");
  delay(500);
}

// Друга програма
// #include <Arduino.h>

// // Native USB:PA11 - D"-"; PA12 - D"+";

// #define LED_PIN PC13

// void setup()
// {
//   pinMode(LED_PIN, OUTPUT_OPEN_DRAIN); // Налаштовуємо пін PC13 як вихід
//   Serial.begin(115200);                // Ініціалізуємо віртуальний COM-порт
//   delay(1000);
// }

// void loop()
// {
//   digitalWrite(LED_PIN, LOW); // LED_PIN ON
//   Serial.println("LED ON");
//   delay(500); // Очікуємо 0,5 секунди

//   digitalWrite(LED_PIN, HIGH); // LED_PIN OFF
//   Serial.println("LED OFF");
//   delay(500); // Очікуємо 0,5 секунди
// }

// Третя програма
// #include <Arduino.h>

// // Native USB: PA11 - D"-"; PA12 - D"+";

// #define LED_PIN PC13
// #define BUTTON_PIN PA0

// bool lastButtonState = HIGH; // Попередній стан кнопки
// bool buttonState = HIGH;     // Поточний стан кнопки

// void setup()
// {
//   pinMode(LED_PIN, OUTPUT_OPEN_DRAIN);
//   digitalWrite(LED_PIN, HIGH); // Одразу вимикаємо світлодіод при старті

//   pinMode(BUTTON_PIN, INPUT_PULLUP); // Вмикаємо внутрішню підтяжку до 3.3В (важливо для кнопки KEY на PA0)

//   Serial.begin(115200);
//   delay(1000);
// }

// void loop()
// {
//   buttonState = digitalRead(BUTTON_PIN);

//   // Момент натискання кнопки (перехід з HIGH в LOW)
//   if (lastButtonState == HIGH && buttonState == LOW)
//   {
//     digitalWrite(LED_PIN, LOW); // Вмикаємо світлодіод
//     Serial.println("LED ON");
//   }
//   // Момент відпускання кнопки (перехід з LOW в HIGH)
//   else if (lastButtonState == LOW && buttonState == HIGH)
//   {
//     digitalWrite(LED_PIN, HIGH); // Вимикаємо світлодіод
//     Serial.println("LED OFF");
//   }

//   lastButtonState = buttonState; // Зберігаємо поточний стан для наступного циклу
//   delay(50);                     // Невелика затримка від брязкоту контактів (50 мс замість 500 мс)
// }


// #include <Arduino.h>

// // Native USB: PA11 - D"-"; PA12 - D"+";

// #define analogPin PA0 // (PA0..PA7, PB0, PB1)
// #define VREF 3.3
// #define ADC_RESOLUTION 4095.0

// void setup()
// {
//   Serial.begin(115200);
//   analogReadResolution(12); // АЦП 12 бит (0..4095)
// }

// void loop()
// {
//   int rawValue = analogRead(analogPin);
//   //  rawValue -> V
//   float voltage = rawValue * (VREF / ADC_RESOLUTION);

//   Serial.print("ADC: ");
//   Serial.print(rawValue);
//   Serial.print(" | Voltage: ");
//   Serial.print(voltage, 3);
//   Serial.println(" V");

//   delay(200);
// }