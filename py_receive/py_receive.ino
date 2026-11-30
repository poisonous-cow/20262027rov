#include <ArduinoJson.h>

void setup() {
  Serial.begin(115200);
  Serial.setTimeout(5);

  pinMode(LED_BUILTIN, OUTPUT);
}

void loop() {
  if (Serial.available() > 0) {
    String data = Serial.readString();
    StaticJsonDocument<512> jsonBuffer;

    // deserialize
    DeserializationError error = deserializeJson(jsonBuffer, data);

    if (error) return;

    // values
    int a_button = jsonBuffer["a_button"];

    if (a_button == 1) {
      digitalWrite(LED_BUILTIN, HIGH);
    } else {
      digitalWrite(LED_BUILTIN, LOW);
    }

    Serial.println(a_button);
  }
}


