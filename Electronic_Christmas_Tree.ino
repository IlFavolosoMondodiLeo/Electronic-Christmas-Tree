const int led_5_1 = 23;
const int led_5_3 = 22;
const int led_5_5 = 21;
const int led_5_7 = 19;
const int led_5_9 = 18;

const int led_4_2 = 17;
const int led_4_4 = 16;
const int led_4_6 = 4;
const int led_4_8 = 13;

const int led_3_3 = 14;
const int led_3_5 = 27;
const int led_3_7 = 26;

const int led_2_4 = 25;
const int led_2_6 = 33;

const int led_1_5 = 32;

void setup() {
  pinMode(led_5_1, OUTPUT);
  pinMode(led_5_3, OUTPUT);
  pinMode(led_5_5, OUTPUT);
  pinMode(led_5_7, OUTPUT);
  pinMode(led_5_9, OUTPUT);

  pinMode(led_4_2, OUTPUT);
  pinMode(led_4_4, OUTPUT);
  pinMode(led_4_6, OUTPUT);
  pinMode(led_4_8, OUTPUT);

  pinMode(led_3_3, OUTPUT);
  pinMode(led_3_5, OUTPUT);
  pinMode(led_3_7, OUTPUT);

  pinMode(led_2_4, OUTPUT);
  pinMode(led_2_6, OUTPUT);

  pinMode(led_1_5, OUTPUT);

  all_low(0);

}

//  --------------------------------------------------
//  NAME:         blink
//  EXAMPLE:      blink(led_1_5, 250, 3);
//  DEPENDENCIES: 
//  --------------------------------------------------

void blink(int pin, int ms, int times) {
  for (int i = 0; i < times; i++) {
    digitalWrite(pin, HIGH);
    delay(ms);
    digitalWrite(pin, LOW);
    delay(ms);
  }
}

//  --------------------------------------------------
//  NAME:         blink_row
//  EXAMPLE:      blink_row(5, 250, 3);
//  DEPENDENCIES: 
//  --------------------------------------------------

void blink_row(int row, int ms, int times) {

  for (int i = 0; i < times; i++) {

    switch (row) {
      
      case 1:
        digitalWrite(led_1_5, HIGH);
        break;

      case 2:
        digitalWrite(led_2_4, HIGH);
        digitalWrite(led_2_6, HIGH);
        break;

      case 3:
        digitalWrite(led_3_3, HIGH);
        digitalWrite(led_3_5, HIGH);
        digitalWrite(led_3_7, HIGH);
        break;

      case 4:
        digitalWrite(led_4_2, HIGH);
        digitalWrite(led_4_4, HIGH);
        digitalWrite(led_4_6, HIGH);
        digitalWrite(led_4_8, HIGH);
        break;

      case 5:
        digitalWrite(led_5_1, HIGH);
        digitalWrite(led_5_3, HIGH);
        digitalWrite(led_5_5, HIGH);
        digitalWrite(led_5_7, HIGH);
        digitalWrite(led_5_9, HIGH);
        break;

      default:
        return;
        
    }

    delay(ms);

    switch (row) {
      
      case 1:
        digitalWrite(led_1_5, LOW);
        break;

      case 2:
        digitalWrite(led_2_4, LOW);
        digitalWrite(led_2_6, LOW);
        break;

      case 3:
        digitalWrite(led_3_3, LOW);
        digitalWrite(led_3_5, LOW);
        digitalWrite(led_3_7, LOW);
        break;

      case 4:
        digitalWrite(led_4_2, LOW);
        digitalWrite(led_4_4, LOW);
        digitalWrite(led_4_6, LOW);
        digitalWrite(led_4_8, LOW);
        break;

      case 5:
        digitalWrite(led_5_1, LOW);
        digitalWrite(led_5_3, LOW);
        digitalWrite(led_5_5, LOW);
        digitalWrite(led_5_7, LOW);
        digitalWrite(led_5_9, LOW);
        break;
        
    }

    delay(ms);
  }
}

//  --------------------------------------------------
//  NAME:         blink_column
//  EXAMPLE:      blink_column(5, 250, 3);
//  DEPENDENCIES: 
//  --------------------------------------------------

void blink_column(int column, int ms, int times) {

  for (int i = 0; i < times; i++) {

    switch (column) {
      
      case 1:
        digitalWrite(led_5_1, HIGH);
        break;

      case 2:
        digitalWrite(led_4_2, HIGH);
        break;

      case 3:
        digitalWrite(led_5_3, HIGH);
        digitalWrite(led_3_3, HIGH);
        break;

      case 4:
        digitalWrite(led_4_4, HIGH);
        digitalWrite(led_2_4, HIGH);
        break;

      case 5:
        digitalWrite(led_5_5, HIGH);
        digitalWrite(led_3_5, HIGH);
        digitalWrite(led_1_5, HIGH);
        break;

      case 6:
        digitalWrite(led_4_6, HIGH);
        digitalWrite(led_2_6, HIGH);
        break;

      case 7:
        digitalWrite(led_5_7, HIGH);
        digitalWrite(led_3_7, HIGH);
        break;

      case 8:
        digitalWrite(led_4_8, HIGH);
        break;

      case 9:
        digitalWrite(led_5_9, HIGH);
        break;

      default:
        return;
        
    }

    delay(ms);

    switch (column) {
      
      case 1:
        digitalWrite(led_5_1, LOW);
        break;

      case 2:
        digitalWrite(led_4_2, LOW);
        break;

      case 3:
        digitalWrite(led_5_3, LOW);
        digitalWrite(led_3_3, LOW);
        break;

      case 4:
        digitalWrite(led_4_4, LOW);
        digitalWrite(led_2_4, LOW);
        break;

      case 5:
        digitalWrite(led_5_5, LOW);
        digitalWrite(led_3_5, LOW);
        digitalWrite(led_1_5, LOW);
        break;

      case 6:
        digitalWrite(led_4_6, LOW);
        digitalWrite(led_2_6, LOW);
        break;

      case 7:
        digitalWrite(led_5_7, LOW);
        digitalWrite(led_3_7, LOW);
        break;

      case 8:
        digitalWrite(led_4_8, LOW);
        break;

      case 9:
        digitalWrite(led_5_9, LOW);
        break;
        
    }

    delay(ms);
  }
}

//  --------------------------------------------------
//  NAME:         test
//  EXAMPLE:      test(500);
//  DEPENDENCIES: blink()
//  --------------------------------------------------

void test(int ms) {
  
  blink(led_5_1, ms, 1);
  blink(led_5_3, ms, 1);
  blink(led_5_5, ms, 1);
  blink(led_5_7, ms, 1);
  blink(led_5_9, ms, 1);

  blink(led_4_2, ms, 1);
  blink(led_4_4, ms, 1);
  blink(led_4_6, ms, 1);
  blink(led_4_8, ms, 1);

  blink(led_3_3, ms, 1);
  blink(led_3_5, ms, 1);
  blink(led_3_7, ms, 1);

  blink(led_2_4, ms, 1);
  blink(led_2_6, ms, 1);

  blink(led_1_5, ms, 1);
  
}

//  --------------------------------------------------
//  NAME:         all_red
//  EXAMPLE:      all_red(500, 5);
//  DEPENDENCIES: 
//  --------------------------------------------------

void all_red(int ms, int times) {

  for (int i = 0; i < times; i++) {
    
    digitalWrite(led_5_3, HIGH);
    digitalWrite(led_5_7, HIGH);
    digitalWrite(led_4_2, HIGH);
    digitalWrite(led_4_8, HIGH);
    digitalWrite(led_3_5, HIGH);
    digitalWrite(led_2_4, HIGH);
    digitalWrite(led_2_6, HIGH);

    delay(ms);

    digitalWrite(led_5_3, LOW);
    digitalWrite(led_5_7, LOW);
    digitalWrite(led_4_2, LOW);
    digitalWrite(led_4_8, LOW);
    digitalWrite(led_3_5, LOW);
    digitalWrite(led_2_4, LOW);
    digitalWrite(led_2_6, LOW);

    delay(ms);
    
  }
  
}

//  --------------------------------------------------
//  NAME:         all_green
//  EXAMPLE:      all_green(500, 5);
//  DEPENDENCIES: 
//  --------------------------------------------------

void all_green(int ms, int times) {

  for (int i = 0; i < times; i++) {
    
    digitalWrite(led_5_1, HIGH);
    digitalWrite(led_5_5, HIGH);
    digitalWrite(led_5_9, HIGH);
    digitalWrite(led_4_4, HIGH);
    digitalWrite(led_4_6, HIGH);
    digitalWrite(led_3_3, HIGH);
    digitalWrite(led_3_7, HIGH);

    delay(ms);

    digitalWrite(led_5_1, LOW);
    digitalWrite(led_5_5, LOW);
    digitalWrite(led_5_9, LOW);
    digitalWrite(led_4_4, LOW);
    digitalWrite(led_4_6, LOW);
    digitalWrite(led_3_3, LOW);
    digitalWrite(led_3_7, LOW);

    delay(ms);
    
  }
  
}

//  --------------------------------------------------
//  NAME:         all_red_green
//  EXAMPLE:      all_red_green(500, 5);
//  DEPENDENCIES: 
//  --------------------------------------------------

void all_red_green(int ms, int times) {

  for (int i = 0; i < times; i++) {
    
    digitalWrite(led_5_1, HIGH);
    digitalWrite(led_5_3, HIGH);
    digitalWrite(led_5_5, HIGH);
    digitalWrite(led_5_7, HIGH);
    digitalWrite(led_5_9, HIGH);
    
    digitalWrite(led_4_2, HIGH);
    digitalWrite(led_4_4, HIGH);
    digitalWrite(led_4_6, HIGH);
    digitalWrite(led_4_8, HIGH);
    
    digitalWrite(led_3_3, HIGH);
    digitalWrite(led_3_5, HIGH);
    digitalWrite(led_3_7, HIGH);

    digitalWrite(led_2_4, HIGH);
    digitalWrite(led_2_6, HIGH);

    delay(ms);

    digitalWrite(led_5_1, LOW);
    digitalWrite(led_5_3, LOW);
    digitalWrite(led_5_5, LOW);
    digitalWrite(led_5_7, LOW);
    digitalWrite(led_5_9, LOW);
    
    digitalWrite(led_4_2, LOW);
    digitalWrite(led_4_4, LOW);
    digitalWrite(led_4_6, LOW);
    digitalWrite(led_4_8, LOW);
    
    digitalWrite(led_3_3, LOW);
    digitalWrite(led_3_5, LOW);
    digitalWrite(led_3_7, LOW);

    digitalWrite(led_2_4, LOW);
    digitalWrite(led_2_6, LOW);

    delay(ms);
    
  }
  
}

//  --------------------------------------------------
//  NAME:         star
//  EXAMPLE:      star(500, 5);
//  DEPENDENCIES: blink()
//  --------------------------------------------------

void star(int ms, int times) {
  
  blink(led_1_5, ms, times);
  
}

//  --------------------------------------------------
//  NAME:         all
//  EXAMPLE:      all(500, 5);
//  DEPENDENCIES: 
//  --------------------------------------------------

void all(int ms, int times) {

  for (int i = 0; i < times; i++) {
    
    digitalWrite(led_5_1, HIGH);
    digitalWrite(led_5_3, HIGH);
    digitalWrite(led_5_5, HIGH);
    digitalWrite(led_5_7, HIGH);
    digitalWrite(led_5_9, HIGH);

    digitalWrite(led_4_2, HIGH);
    digitalWrite(led_4_4, HIGH);
    digitalWrite(led_4_6, HIGH);
    digitalWrite(led_4_8, HIGH);

    digitalWrite(led_3_3, HIGH);
    digitalWrite(led_3_5, HIGH);
    digitalWrite(led_3_7, HIGH);

    digitalWrite(led_2_4, HIGH);
    digitalWrite(led_2_6, HIGH);

    digitalWrite(led_1_5, HIGH);

    delay(ms);

    digitalWrite(led_5_1, LOW);
    digitalWrite(led_5_3, LOW);
    digitalWrite(led_5_5, LOW);
    digitalWrite(led_5_7, LOW);
    digitalWrite(led_5_9, LOW);

    digitalWrite(led_4_2, LOW);
    digitalWrite(led_4_4, LOW);
    digitalWrite(led_4_6, LOW);
    digitalWrite(led_4_8, LOW);

    digitalWrite(led_3_3, LOW);
    digitalWrite(led_3_5, LOW);
    digitalWrite(led_3_7, LOW);

    digitalWrite(led_2_4, LOW);
    digitalWrite(led_2_6, LOW);

    digitalWrite(led_1_5, LOW);

    delay(ms);
    
  }
  
}

//  --------------------------------------------------
//  NAME:         all_low
//  EXAMPLE:      all_low(ms);
//  DEPENDENCIES: 
//  --------------------------------------------------

void all_low(int ms) {
  
  digitalWrite(led_1_5, LOW);
  
  digitalWrite(led_2_4, LOW);
  digitalWrite(led_2_6, LOW);
  
  digitalWrite(led_3_3, LOW);
  digitalWrite(led_3_5, LOW);
  digitalWrite(led_3_7, LOW);

  digitalWrite(led_4_2, LOW);
  digitalWrite(led_4_4, LOW);
  digitalWrite(led_4_6, LOW);
  digitalWrite(led_4_8, LOW);

  digitalWrite(led_5_1, LOW);
  digitalWrite(led_5_3, LOW);
  digitalWrite(led_5_5, LOW);
  digitalWrite(led_5_7, LOW);
  digitalWrite(led_5_9, LOW);

  delay(ms);
  
}

//  --------------------------------------------------
//  NAME:         up_to_down
//  EXAMPLE:      up_to_down(250, 1);
//  DEPENDENCIES: blink_row()
//  --------------------------------------------------

void up_to_down(int ms, int times) {
  
  blink_row(1, ms, times);
  blink_row(2, ms, times);
  blink_row(3, ms, times);
  blink_row(4, ms, times);
  blink_row(5, ms, times);
  
}

//  --------------------------------------------------
//  NAME:         down_to_up
//  EXAMPLE:      down_to_up(250, 1);
//  DEPENDENCIES: blink_row()
//  --------------------------------------------------

void down_to_up(int ms, int times) {
  
  blink_row(5, ms, times);
  blink_row(4, ms, times);
  blink_row(3, ms, times);
  blink_row(2, ms, times);
  blink_row(1, ms, times);
  
}

//  --------------------------------------------------
//  NAME:         cascade_up_to_down
//  EXAMPLE:      cascade_up_to_down(250, 1);
//  DEPENDENCIES: blink_row()
//  --------------------------------------------------

void cascade_up_to_down(int ms, int times) {
  
  blink_row(1, ms, times);
  blink_row(2, ms, times);
  blink_row(3, ms, times);
  blink_row(4, ms, times);
  blink_row(5, ms, times);
  blink_row(4, ms, times);
  blink_row(3, ms, times);
  blink_row(2, ms, times);
  
}

//  --------------------------------------------------
//  NAME:         cascade_down_to_up
//  EXAMPLE:      cascade_down_to_up(250, 1);
//  DEPENDENCIES: blink_row()
//  --------------------------------------------------

void cascade_down_to_up(int ms, int times) {
  
  blink_row(5, ms, times);
  blink_row(4, ms, times);
  blink_row(3, ms, times);
  blink_row(2, ms, times);
  blink_row(1, ms, times);
  blink_row(2, ms, times);
  blink_row(3, ms, times);
  blink_row(4, ms, times);
  
}

//  --------------------------------------------------
//  NAME:         drop
//  EXAMPLE:      drop(250, 1);
//  DEPENDENCIES: blink()
//                blink_row()
//  --------------------------------------------------

void drop(int ms, int times) {
  
  blink(led_1_5, ms, times);
  blink(led_3_5, ms, times);
  digitalWrite(led_5_5, HIGH);
  delay(ms*2);

  blink(led_1_5, ms, times);
  blink(led_3_5, ms, times);
  digitalWrite(led_5_3, HIGH);
  digitalWrite(led_5_7, HIGH);
  delay(ms*2);

  blink(led_1_5, ms, times);
  blink(led_3_5, ms, times);
  digitalWrite(led_5_1, HIGH);
  digitalWrite(led_5_9, HIGH);
  delay(ms*2);

  blink(led_1_5, ms, times);
  blink(led_3_5, ms, times);
  digitalWrite(led_4_4, HIGH);
  digitalWrite(led_4_6, HIGH);
  delay(ms*2);

  blink(led_1_5, ms, times);
  blink(led_3_5, ms, times);
  digitalWrite(led_4_2, HIGH);
  digitalWrite(led_4_8, HIGH);
  delay(ms*2);

  blink(led_1_5, ms, times);
  digitalWrite(led_3_5, HIGH);
  delay(ms*2);

  blink(led_1_5, ms, times);
  digitalWrite(led_3_3, HIGH);
  digitalWrite(led_3_7, HIGH);
  delay(ms*2);

  blink(led_1_5, ms, times);
  digitalWrite(led_2_4, HIGH);
  digitalWrite(led_2_6, HIGH);
  delay(ms*2);

  digitalWrite(led_1_5, HIGH);
  delay(ms*2);

  all_low(ms);
  delay(ms);

}

//  --------------------------------------------------
//  NAME:         spiral
//  EXAMPLE:      spiral(500, 5);
//  DEPENDENCIES: 
//  --------------------------------------------------

void spiral(int ms, int times) {

  for (int i = 0; i < times; i++) {
    
    digitalWrite(led_5_1, HIGH);
    delay(ms);
    digitalWrite(led_5_3, HIGH);
    delay(ms);
    digitalWrite(led_5_5, HIGH);
    delay(ms);
    digitalWrite(led_5_7, HIGH);
    delay(ms);
    digitalWrite(led_5_9, HIGH);
    delay(ms);

    delay(ms * 5);

    digitalWrite(led_4_2, HIGH);
    delay(ms);
    digitalWrite(led_4_4, HIGH);
    delay(ms);
    digitalWrite(led_4_6, HIGH);
    delay(ms);
    digitalWrite(led_4_8, HIGH);
    delay(ms);

    delay(ms * 4);

    digitalWrite(led_3_3, HIGH);
    delay(ms);
    digitalWrite(led_3_5, HIGH);
    delay(ms);
    digitalWrite(led_3_7, HIGH);
    delay(ms);

    delay(ms * 3);

    digitalWrite(led_2_4, HIGH);
    delay(ms);
    digitalWrite(led_2_6, HIGH);
    delay(ms);

    delay(ms * 2);

    digitalWrite(led_1_5, HIGH);
    delay(ms);

    digitalWrite(led_5_1, LOW);
    delay(ms);
    digitalWrite(led_5_3, LOW);
    delay(ms);
    digitalWrite(led_5_5, LOW);
    delay(ms);
    digitalWrite(led_5_7, LOW);
    delay(ms);
    digitalWrite(led_5_9, LOW);
    delay(ms);

    delay(ms * 5);

    digitalWrite(led_4_2, LOW);
    delay(ms);
    digitalWrite(led_4_4, LOW);
    delay(ms);
    digitalWrite(led_4_6, LOW);
    delay(ms);
    digitalWrite(led_4_8, LOW);
    delay(ms);

    delay(ms * 4);

    digitalWrite(led_3_3, LOW);
    delay(ms);
    digitalWrite(led_3_5, LOW);
    delay(ms);
    digitalWrite(led_3_7, LOW);
    delay(ms);

    delay(ms * 3);

    digitalWrite(led_2_4, LOW);
    delay(ms);
    digitalWrite(led_2_6, LOW);
    delay(ms);

    delay(ms * 2);

    digitalWrite(led_1_5, LOW);
    delay(ms);
    
  }
  
}

//  --------------------------------------------------
//  NAME:         tetris
//  EXAMPLE:      tetris(500, 5);
//  DEPENDENCIES: blink()
//  --------------------------------------------------

void tetris(int ms, int times) {
  
  blink(led_1_5, ms, 1);
  blink(led_2_6, ms, 1);
  blink(led_3_7, ms, 1);
  blink(led_4_8, ms, 1);
  digitalWrite(led_5_9, HIGH);
  delay(ms);

  blink(led_2_4, ms, 1);
  blink(led_3_5, ms, 1);
  blink(led_4_6, ms, 1);
  digitalWrite(led_5_7, HIGH);
  delay(ms);

  blink(led_3_3, ms, 1);
  blink(led_4_4, ms, 1);
  digitalWrite(led_5_5, HIGH);
  delay(ms);

  blink(led_4_2, ms, 1);
  digitalWrite(led_5_3, HIGH);
  delay(ms);

  digitalWrite(led_5_1, HIGH);
  delay(ms);



  blink(led_1_5, ms, 1);
  blink(led_2_6, ms, 1);
  blink(led_3_7, ms, 1);
  digitalWrite(led_4_8, HIGH);
  delay(ms);

  blink(led_2_4, ms, 1);
  blink(led_3_5, ms, 1);
  digitalWrite(led_4_6, HIGH);
  delay(ms);
    
  blink(led_3_3, ms, 1);
  digitalWrite(led_4_4, HIGH);
  delay(ms);

  digitalWrite(led_4_2, HIGH);
  delay(ms);

    
    
  blink(led_1_5, ms, 1);
  blink(led_2_6, ms, 1);
  digitalWrite(led_3_7, HIGH);
  delay(ms);
    
  blink(led_2_4, ms, 1);
  digitalWrite(led_3_5, HIGH);
  delay(ms);

  digitalWrite(led_3_3, HIGH);
  delay(ms);



  blink(led_1_5, ms, 1);
  digitalWrite(led_2_6, HIGH);
  delay(ms);

    
    
  digitalWrite(led_2_4, HIGH);
  delay(ms);


    
  digitalWrite(led_1_5, HIGH);
  delay(ms);
  
}

//  --------------------------------------------------
//  MERRY CHRISTMAS
//  --------------------------------------------------

void loop() {

  int ms = 300;
  
  all(ms, 5);

  for (int i = 0; i < 10; i++) {
    
    int ms = 150;
    
    all_green(ms, 1);
    delay(ms);
    all_red(ms, 1);
    delay(ms);

  }
  
  for (int i = 0; i < 10; i++) {
    up_to_down(50, 1);
  }

  for (int i = 0; i < 10; i++) {
    cascade_up_to_down(50, 1);
  }

}
