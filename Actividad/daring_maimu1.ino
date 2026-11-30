
#define NOTE_C4 262
#define NOTE_D4 294
#define NOTE_E4 330
#define NOTE_F4 349
#define NOTE_G4 392
#define NOTE_A4 440
#define NOTE_B4 494
#define NOTE_C5 523
#define NOTE_D5 587
#define NOTE_E5 659

const int tempo = 110;          
const int pinBuzzer = 8;        
const int pausaSegundos = 3;    


const int notas[]   = { NOTE_E4, NOTE_G4, NOTE_C5, NOTE_B4, NOTE_A4, NOTE_G4, NOTE_A4, NOTE_G4, NOTE_F4, NOTE_E4, NOTE_D4, NOTE_E4, NOTE_G4, NOTE_C5, NOTE_D5, NOTE_E5, NOTE_D5, NOTE_C5, NOTE_B4, NOTE_C5, NOTE_F4, NOTE_A4, NOTE_C5, NOTE_A4, NOTE_F4, NOTE_G4, NOTE_E4, NOTE_G4, NOTE_B4, NOTE_G4, NOTE_E4, NOTE_F4, NOTE_D4, NOTE_E4, NOTE_F4, NOTE_G4, NOTE_C4, 0 };
const int figuras[] = { 16,      16,      8,       16,      16,      8,       16,      16,      16,      16,      4,       16,      16,      8,       16,      16,      8,       8,       8,       4,       16,      16,      8,       16,      16,      8,       16,      16,      8,       16,      16,      8,       8,       8,       8,       8,       4,       -4 };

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