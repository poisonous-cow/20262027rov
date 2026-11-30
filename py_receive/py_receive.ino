#include <ArduinoJson.h>

void setup() {
  Serial.begin(115200);
  Serial.setTimeout(5);

  pinMode(LED_BUILTIN, OUTPUT);
}

void loop() {
  if (Serial.available() > 0) {
    String data = Serial.readString();
    StaticJsonDocument<512> file;

    // deserialize
    DeserializationError error = deserializeJson(file, data);

    if (error) return;

    // values
    float left_x = file["left_x"];
    float left_y = file["left_y"];
    float right_x = file["right_x"];
    float right_y = file["right_y"];
    int a_button = file["a_button"];
    int b_button = file["b_button"];
    int x_button = file["x_button"];
    int y_button = file["y_button"];
    int left_button = file["left_button"];
    int right_button = file["right_button"];

    if (a_button == 1) {
      digitalWrite(LED_BUILTIN, HIGH);
    } else {
      digitalWrite(LED_BUILTIN, LOW);
    }

    Serial.println(a_button);
  }
}


