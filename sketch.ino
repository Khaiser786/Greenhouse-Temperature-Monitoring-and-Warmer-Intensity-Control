
/* GREENHOUSE TEMPERATURE MONITORING SYSTEM
   Board: Arduino Nano
   Temperature Input: Potentiometer
   LED Control: PWM
   Communication: UART
*/

#define TEMP_PIN A0
#define LED_PIN 9

int ledIntensity = 0;
int mode = 0;

// Function 1: Read simulated temperature
float getTemperatureC()
{
  int sensorValue = analogRead(TEMP_PIN);

  // Convert potentiometer reading into 15 to 40 Celsius
  float temperature = 15.0 + (sensorValue * 25.0 / 1023.0);

  return temperature;
}

// Function 2: Convert Celsius into Fahrenheit
float getTemperatureF()
{
  float celsius = getTemperatureC();

  float fahrenheit = (celsius * 9.0 / 5.0) + 32.0;

  return fahrenheit;
}

// Function 3: Control LED brightness
void setLED(int percentage)
{
  // Keep intensity between 0 and 100
  if (percentage > 100)
  {
    percentage = 100;
  }

  if (percentage < 0)
  {
    percentage = 0;
  }

  ledIntensity = percentage;

  // Convert percentage into PWM value
  int pwmValue = percentage * 255 / 100;

  analogWrite(LED_PIN, pwmValue);
}

// Function 4: Automatic temperature control
void automaticMode()
{
  float temperature = getTemperatureC();

  if (temperature < 25)
  {
    setLED(100);
  }
  else if (temperature <= 27)
  {
    setLED(50);
  }
  else
  {
    setLED(25);
  }

  Serial.print("Temperature: ");
  Serial.print(temperature);
  Serial.print(" C");

  Serial.print(" | LED Intensity: ");
  Serial.print(ledIntensity);
  Serial.println("%");
}

// Function 5: Display main menu
void mainMenu()
{
  Serial.println();
  Serial.println("===== GREENHOUSE MONITOR =====");
  Serial.println("1. Automatic Mode");
  Serial.println("2. Manual Mode");
  Serial.println("Enter your choice:");
}

// Function 6: Display manual menu
void manualMenu()
{
  Serial.println();
  Serial.println("===== MANUAL MODE =====");
  Serial.println("1. Temperature in Celsius");
  Serial.println("2. Temperature in Fahrenheit");
  Serial.println("3. Decrease LED Intensity");
  Serial.println("4. Increase LED Intensity");
  Serial.println("5. Return to Main Menu");
}

// Setup function
void setup()
{
  pinMode(LED_PIN, OUTPUT);

  Serial.begin(9600);

  setLED(0);

  Serial.println("Greenhouse Monitoring System Started");

  mainMenu();
}

// Main program
void loop()
{
  // AUTOMATIC MODE
  if (mode == 1)
  {
    automaticMode();

    // Check whether user wants to exit
    if (Serial.available() > 0)
    {
      char choice = Serial.read();

      if (choice == '0')
      {
        mode = 0;
        setLED(0);
        mainMenu();
      }
    }

    delay(1000);
  }

  // MANUAL MODE
  else if (mode == 2)
  {
    if (Serial.available() > 0)
    {
      char choice = Serial.read();

      switch (choice)
      {
        case '1':
          Serial.print("Temperature: ");
          Serial.print(getTemperatureC());
          Serial.println(" C");
          manualMenu();
          break;

        case '2':
          Serial.print("Temperature: ");
          Serial.print(getTemperatureF());
          Serial.println(" F");
          manualMenu();
          break;

        case '3':
          setLED(ledIntensity - 25);

          Serial.print("LED Intensity: ");
          Serial.print(ledIntensity);
          Serial.println("%");

          manualMenu();
          break;

        case '4':
          setLED(ledIntensity + 25);

          Serial.print("LED Intensity: ");
          Serial.print(ledIntensity);
          Serial.println("%");

          manualMenu();
          break;

        case '5':
          mode = 0;
          setLED(0);
          mainMenu();
          break;
      }
    }
  }

  // MAIN MENU
  else
  {
    if (Serial.available() > 0)
    {
      char choice = Serial.read();

      if (choice == '1')
      {
        mode = 1;
        Serial.println("Automatic Mode Selected");
      }

      else if (choice == '2')
      {
        mode = 2;
        Serial.println("Manual Mode Selected");
        manualMenu();
      }
    }
  }
}
