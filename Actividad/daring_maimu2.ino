
#define NOTE_C3 131
#define NOTE_E3 165
#define NOTE_F3 175
#define NOTE_G3 196
#define NOTE_A3 220
#define NOTE_B3 247
#define NOTE_C4 262
#define NOTE_D4 294


const int tempo = 110;         
const int pinBuzzer = 8;        
const int pausaSegundos = 3;   


const int notas[]   = { NOTE_C3, NOTE_E3, NOTE_G3, NOTE_E3, NOTE_F3, NOTE_A3, NOTE_C4, NOTE_A3, NOTE_C3, NOTE_E3, NOTE_G3, NOTE_E3, NOTE_G3, NOTE_B3, NOTE_D4, NOTE_B3, NOTE_F3, NOTE_A3, NOTE_C4, NOTE_A3, NOTE_C3, NOTE_E3, NOTE_G3, NOTE_E3, NOTE_G3, NOTE_B3, NOTE_D4, NOTE_B3, NOTE_G3, NOTE_B3, NOTE_D4, NOTE_B3, NOTE_C3, NOTE_G3, 0 };
const int figuras[] = { 8,       8,       8,       8,       8,       8,       8,       8,       8,       8,       8,       8,       8,       8,       8,       8,       8,       8,       8,       8,       8,       8,       8,       8,       16,      16,      16,      16,      16,      16,      16,      16,      8,       8,       -4 };

void setup() {
  pinMode(pinBuzzer, OUTPUT);
}

void loop() {
  playMelody(notas, figuras, sizeof(notas) / sizeof(notas[0]));
  pauseBetweenLoops(pausaSegundos);   
}


void playNote(int note, int duration) {
  if (note == 0) {
    noTone(pinBuzzer);                           
  } else {
    tone(pinBuzzer, note, duration * 9 / 10);    
  }
  delay(duration);                               
}


void playMelody(const int notes[], const int figures[], int length) {
  int duracionRedonda = 60000L * 4 / tempo;      
  for (int i = 0; i < length; i++) {
    int figura = abs(figures[i]);                
    int duration = duracionRedonda * 2 / figura;
    playNote(notes[i], duration);
  }
}


void pauseBetweenLoops(int seconds) {
  noTone(pinBuzzer);
  delay(seconds * 1000L);
}