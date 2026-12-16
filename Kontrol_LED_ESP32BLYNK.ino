
#define BLYNK_TEMPLATE_ID "TMPL6TC8eBFGP"
#define BLYNK_TEMPLATE_NAME "Kontrol LED ESP32"
#define BLYNK_AUTH_TOKEN "4IsV9F4H3bT_t8ImjRC-0LPNzbeXaAVS"

#define BLYNK_PRINT Serial

#include <WiFi.h>
#include <BlynkSimpleEsp32.h>

char ssid[] = "Zahra-cell";
char pass[] = "85880351";

#define LED_PIN 32

BLYNK_WRITE(V0)
{
  int statusLED = param.asInt();

  digitalWrite(LED_PIN, statusLED);

  Serial.println(statusLED == 1 ? "LED MENYALA" : "LED MATI");
}

void setup()
{
  Serial.begin(115200);

  pinMode(32, OUTPUT);
  digitalWrite(32, LOW);

  Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);
}

void loop()
{
  Blynk.run();
}
