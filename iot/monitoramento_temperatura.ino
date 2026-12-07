const int sensor = A0;

const int ledVerde = 8;
const int ledAmarelo = 9;
const int ledVermelho = 10;

void setup() {
    pinMode(ledVerde, OUTPUT);
    pinMode(ledAmarelo, OUTPUT);
    pinMode(ledVermelho, OUTPUT);

    Serial.begin(9600);
}

void loop() {
    int leitura = analogRead(sensor);

    float tensao = leitura * (5.0 / 1023.0);
    float temperatura = (tensao - 0.5) * 100.0;

    digitalWrite(ledVerde, LOW);
    digitalWrite(ledAmarelo, LOW);
    digitalWrite(ledVermelho, LOW);

    if (temperatura < 25) {
        digitalWrite(ledVerde, HIGH);
        Serial.println("Temperatura normal");
    }
    else if (temperatura < 30) {
        digitalWrite(ledAmarelo, HIGH);
        Serial.println("ATENCAO: temperatura elevada");
    }
    else {
        digitalWrite(ledVermelho, HIGH);
        Serial.println("ALERTA: temperatura critica");
    }

    Serial.print("Temperatura: ");
    Serial.print(temperatura);
    Serial.println(" C");

    delay(1000);
}
