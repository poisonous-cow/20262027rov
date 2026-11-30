#include <ArduinoJson.h>

void setup() {
  Serial.begin(9600);
  Serial.setTimeout(100);

  pinMode(13, OUTPUT);
}

void loop() {
  if (Serial.available() > 0) {
    String data = Serial.readStringUntil('\n');
    StaticJsonDocument<512> jsonBuffer;

    // deserialize
    DeserializationError error = deserializeJson(jsonBuffer, data);

    if (error) return;

    // values
    int a_button = jsonBuffer["a_button"];

    if (a_button == 1) {
      digitalWrite(13, HIGH);
    } else {
      digitalWrite(13, LOW);
    }

    Serial.println(a_button);
  }
}


