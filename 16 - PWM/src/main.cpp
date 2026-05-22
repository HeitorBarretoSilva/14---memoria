#include <Arduino.h>

const int PINO_LED = 5;
const int CANAL_PWM = 0;
const int FREQUENCIA = 5000;
const int RESOLUCAO = 8;

void setup() {
  Serial.begin(115200);

  ledcSetup(CANAL_PWM, FREQUENCIA, RESOLUCAO); //configura o canal e atrela ao pino
  ledcAttachPin(PINO_LED, CANAL_PWM); // 

}

void loop() {
  // vai de 0 a 255 e incrementa de 25 em 25
  for (int duty = 0; duty < 256; duty += 25)
  {
    ledcWrite(CANAL_PWM, duty); //atribui o valor do duty ao canal
    delay(500);
  }
  // FADE OUT
  for (int duty = 255; duty > 0; duty -= 25)
  {
    ledcWrite(CANAL_PWM, duty); //atribui o valor do duty ao canal
    delay(500);
  }

  ledcWrite(CANAL_PWM, 0);
  delay(1000);

}
