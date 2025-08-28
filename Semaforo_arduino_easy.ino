
/// Super TOOLS LP
/// https://www.youtube.com/watch?v=CIL8iKiQqSI&t=106s

/// conexión de los leds
int led_verde = 8;
int led_amarillo = 9;
int led_rojo = 10;

void setup() {
  /// modo en la que van a trabajar esos pines, en este caso salida digital
  pinMode(led_verde, OUTPUT);
  pinMode(led_amarillo, OUTPUT);
  pinMode(led_rojo, OUTPUT);

}

void loop() {
  /// toda la logica del circuito

  digitalWrite(led_verde, HIGH);  /// encendemos el led verde
  delay(10000);                   /// esperamos 10 segundos
  digitalWrite(led_verde, LOW);   /// apagamos el led verde

  digitalWrite(led_amarillo, HIGH);  /// encendemos el led amarillo
  delay(2000);                       /// esperamos 2 segundos
  digitalWrite(led_amarillo, LOW);   /// apagamos el led amarillo

  digitalWrite(led_rojo, HIGH);  /// encendemos el led rojo
  delay(10000);                  /// esperamos 10 segundos
  digitalWrite(led_rojo, LOW);   /// apagamos el led rojo
}
