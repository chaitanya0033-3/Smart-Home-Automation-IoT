#define LIGHT_RELAY 26
#define FAN_RELAY 27

void setup() {
    Serial.begin(115200);

    pinMode(LIGHT_RELAY, OUTPUT);
    pinMode(FAN_RELAY, OUTPUT);

    // Initially turn OFF appliances
    digitalWrite(LIGHT_RELAY, HIGH);
    digitalWrite(FAN_RELAY, HIGH);

    Serial.println("Smart Home Automation Started");
}

void loop() {

    // Turn ON light
    digitalWrite(LIGHT_RELAY, LOW);
    Serial.println("Light ON");
    delay(3000);

    // Turn OFF light
    digitalWrite(LIGHT_RELAY, HIGH);
    Serial.println("Light OFF");
    delay(3000);

    // Turn ON fan
    digitalWrite(FAN_RELAY, LOW);
    Serial.println("Fan ON");
    delay(3000);

    // Turn OFF fan
    digitalWrite(FAN_RELAY, HIGH);
    Serial.println("Fan OFF");
    delay(3000);
}
