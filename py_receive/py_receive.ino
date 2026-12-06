#include <ArduinoJson.h>

const int LIN_A = 8;
const int LIN_B = 9;

void extend() {
  digitalWrite(LIN_A, HIGH);
  digitalWrite(LIN_B, LOW);
}

void retract() {
  digitalWrite(LIN_A, LOW);
  digitalWrite(LIN_B, HIGH);
}

void stop() {
  digitalWrite(LIN_A, LOW);
  digitalWrite(LIN_B, LOW);
}

void setup() {
  pinMode(LED_BUILTIN, OUTPUT);
  pinMode(LIN_A, OUTPUT);
  pinMode(LIN_B, OUTPUT);

  Serial.begin(115200);
  Serial.setTimeout(5);
}

void loop() {
  if (Serial.available() > 0) {ll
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

    // linear actuator
    if (x_button == 1) {
      extend();
    } else if (y_button == 1) {
      retract();
    } else {
      stop();
    }

    Serial.println(a_button);
  }
}


