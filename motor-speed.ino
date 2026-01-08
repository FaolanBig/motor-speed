const int HallPin = 2; // Pin connected to the Hall effect sensor
volatile unsigned long pulseCount = 0; // Variable to store the number of pulses
int cycleDelay = 100;

void setup()
{
    Serial.begin(9600);
	pinMode(HallPin, INPUT);
    attachInterrupt(digitalPinToInterrupt(HallPin), []() {
        pulseCount++;
    }, RISING);
}

void loop()
{
	int motorSpeed;
    motorSpeed = pulseCount * (60000 / cycleDelay);
    Serial.print("Motor Speed (RPM): ");
    Serial.println(motorSpeed);
    pulseCount = 0;
    delay(cycleDelay);
}
