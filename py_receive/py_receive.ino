#include <ArduinoJson.h>

void setup() {
  Serial.begin(9600);
  Serial.setTimeout(100);

  pinMode(13, OUTPUT);
}

void loop() {
  if (Serial.available() > 0) {
    StaticJsonDocument<512> jsonBuffer;

    String data = Serial.readStringUntil('\n');

    // deserialize
    DeserializationError error = deserializeJson(jsonBuffer, data);

    if (error) return;

    // values
    int a_button = jsonBuffer["a_button"];

    if (a_button == 1) {
      digitalWrite(13, HIGH);Until('\n')
    } else {
      digitalWrite(13, LOW);
    }
    //char& inputs = jsonBuffer.parseObject(data);
    //if (!inputs.success()) Serial.println("parseObject() failed");

    //Serial.println("JSON print: ");
    //float left_x = inputs["left_x"];
    //Serial.println(left_x);

    //Serial.println(data);
  }
}


