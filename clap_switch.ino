// Pin Definitions
const int soundSensorPin = 2; // Digital output of sensor
const int ledPin = 13;        // LED output

// Variable to store the current state (ON or OFF)
bool ledState = false; 

void setup() {
  pinMode(soundSensorPin, INPUT);
  pinMode(ledPin, OUTPUT);
  digitalWrite(ledPin, LOW); // Start with LED OFF
}

void loop() {
  // Read the sensor (1 = Sound Detected, 0 = Quiet)
  int sensorReading = digitalRead(soundSensorPin);

  // If a clap is detected
  if (sensorReading == HIGH) {
    // Reverse the state
    ledState = !ledState;
    
    // Apply the new state to the LED
    digitalWrite(ledPin, ledState ? HIGH : LOW);
    
    // Critical: Delay to prevent multiple triggers from one clap
    delay(300); 
  }
}
