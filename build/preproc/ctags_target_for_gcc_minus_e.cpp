# 1 "/home/fb/repos/motor-speed/motor-speed.ino"
const int HallPin = 2; // Pin connected to the Hall effect sensor
volatile unsigned long pulseCount = 0; // Variable to store the number of pulses
int cycleDelay = 100;

void setup()
{
    Serial.begin(9600);
 pinMode(HallPin, 0x0);
    attachInterrupt(((HallPin) == 2 ? 0 : ((HallPin) == 3 ? 1 : -1)), []() {
        pulseCount++;
    }, 3);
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
