// Taza&Casa - Monitoramento da temperatura da sala de servidores

// Definicao dos pinos
const int sensor = A0;
const int ledVerde = 8;
const int ledAmarelo = 9;
const int ledVermelho = 10;

void setup() {
  // Configuracao dos LEDs como saidas
  pinMode(ledVerde, OUTPUT);
  pinMode(ledAmarelo, OUTPUT);
  pinMode(ledVermelho, OUTPUT);

  // Inicializacao do Monitor Serial
  Serial.begin(9600);
}

void loop() {
  // Leitura do sensor TMP36
  int leitura = analogRead(sensor);

  // Conversao da leitura em tensao e temperatura
  float tensao = leitura * (5.0 / 1023.0);
  float temperatura = (tensao - 0.5) * 100.0;

  // Desliga os LEDs antes de verificar a temperatura
  digitalWrite(ledVerde, LOW);
  digitalWrite(ledAmarelo, LOW);
  digitalWrite(ledVermelho, LOW);

  // Temperatura normal: abaixo de 28 graus
  if (temperatura < 28) {
    digitalWrite(ledVerde, HIGH);
    Serial.println("Temperatura normal");
  }

  // Atencao: de 28 ate menos de 32 graus
  else if (temperatura < 32) {
    digitalWrite(ledAmarelo, HIGH);
    Serial.println("ATENCAO: temperatura elevada");
  }

  // Temperatura critica: 32 graus ou mais
  else {
    digitalWrite(ledVermelho, HIGH);
    Serial.println("ALERTA: temperatura critica");
  }

  // Exibe a temperatura no Monitor Serial
  Serial.print("Temperatura: ");
  Serial.print(temperatura);
  Serial.println(" C");

  // Aguarda um segundo para realizar nova leitura
  delay(1000);
}
