int pinLampu = 5; //pin dengan tanda ~ yang menghasilkan tekanan 0 hingga 255 PWM (Pulse Width Modulation)
int pinPotentio = A0; //pin analog
int nilaiPotentio = 0;
int kecerahan = 0;

void setup() {
  // put your setup code here, to run once:
  pinMode(pinLampu, OUTPUT); //setup pin lampu
  //pin analog tidak memerlukan setup pinMode()
}

void loop() {
  // put your main code here, to run repeatedly:
  //nilai putaran potentio (0-1023)
  nilaiPotentio = analogRead(pinPotentio); //membaca nilai analog dari pinPotentio

  //mengonversi angka 0 - 1023 menjadi 0 - 255 agar pas untuk lampu
  kecerahan = map(nilaiPotentio, 0, 1023, 0, 255);

  //mengatur kecerahan lampu
  analogWrite(pinLampu, kecerahan);
}
