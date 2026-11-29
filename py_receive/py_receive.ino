#include <ArduinoJson.h>

void setup() {
  Serial.begin(9600);
  Serial.setTimeout(1);
}

void loop() {
  if (Serial.available() > 0) {
    String data = Serial.readString();

    //char& inputs = jsonBuffer.parseObject(data);
    //if (!inputs.success()) Serial.println("parseObject() failed");

    //Serial.println("JSON print: ");
    //float left_x = inputs["left_x"];
    //Serial.println(left_x);

    Serial.println(data);
  }
}


