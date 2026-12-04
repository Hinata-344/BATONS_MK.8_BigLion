/*

81DBC936↓   0らいのバイク
81DB0EF1↓　　1シップ
81DBD926↓   2未定

*/
#include <IRremote.h>          // ライブラリのインクルード
const int receiverPin = 12;    // 赤外線受信モジュール接続ピンをD2に
IRrecv receiver(receiverPin);  // IR受信オブジェクトの生成(使用ピンを指定)
decode_results results;        // 受信情報の格納先(メーカー名/受信したデータ&ビット数など)

const int IN1 = 8;
const int IN2 = 9;
const int IN3 = 10;
const int IN4 = 11;
int signal = 0;
bool come = true;
void setup() {

  Serial.begin(115200);
  receiver.enableIRIn();  // 赤外線(IR)受信モジュールを有効に

  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);

  pinMode(13, OUTPUT);

  delay(500);
  Serial.println("リモコンのキーを押して下さい！");
}

void (*resetFunc)(void) = 0;  //リセットするメソッド

void loop() {
  if (receiver.decode(&results)) {  // 赤外線受信モジュールからデータを受信したかの確認
    if (results.value == 0x81DBC936) {
      Serial.print("signalEvery");
      signal = 0;
    } else if (results.value == 0x81DB0EF1) {
      Serial.print("signalThis");
      signal = 1;
    } else if (results.value == 0x81DB0EF1) {
      Serial.print("signal???");
      signal = 2;
    }
    if (signal == 1) {
      if (results.value == 0x81DB40BF) {
        Serial.println("go");
        digitalWrite(IN1, HIGH);
        digitalWrite(IN2, LOW);
        digitalWrite(IN3, HIGH);
        digitalWrite(IN4, LOW);
      } else if (results.value == 0x81DB10EF) {
        Serial.println("back");
        digitalWrite(IN1, LOW);
        digitalWrite(IN2, HIGH);
        digitalWrite(IN3, LOW);
        digitalWrite(IN4, HIGH);
      } else if (results.value == 0x81DB609F) {
        Serial.println("right");
        digitalWrite(IN1, HIGH);
        digitalWrite(IN2, LOW);
        digitalWrite(IN3, LOW);
        digitalWrite(IN4, HIGH);
      } else if (results.value == 0x81DB20DF) {
        Serial.println("left");
        digitalWrite(IN1, LOW);
        digitalWrite(IN2, HIGH);
        digitalWrite(IN3, HIGH);
        digitalWrite(IN4, LOW);
      } else if (results.value == 0x81DBA05F) {
        Serial.println("stop");
        digitalWrite(IN1, LOW);
        digitalWrite(IN2, LOW);
        digitalWrite(IN3, LOW);
        digitalWrite(IN4, LOW);
      } else if (results.value == 0x81DBCE31) {
        Serial.println("ComeOn");
        if (come) {
        digitalWrite(IN1, HIGH);
        digitalWrite(IN2, LOW);
        digitalWrite(IN3, HIGH);
        digitalWrite(IN4, LOW);
        delay(7000);
        digitalWrite(IN1, LOW);
        digitalWrite(IN2, LOW);
        digitalWrite(IN3, LOW);
        digitalWrite(IN4, LOW);
        } else {
        digitalWrite(IN1, LOW);
        digitalWrite(IN2, HIGH);
        digitalWrite(IN3, LOW);
        digitalWrite(IN4, HIGH);
        delay(7000);
        digitalWrite(IN1, LOW);
        digitalWrite(IN2, LOW);
        digitalWrite(IN3, LOW);
        digitalWrite(IN4, LOW);
        }
        come = !come;
      }
    }
    if (results.value == 0x81DB30CF) {
        Serial.println("reset");  //ONkey
        resetFunc();
      }
    //else Serial.println("未割り当てのキー");   // 未割り当てのキーが押された時
    Serial.print("IRコード: ");
    Serial.print(results.value, HEX);  // 16進数で受信値を出力
    Serial.print(",  ビット: ");
    Serial.println(results.bits);  // ビット数(受信値長)を出力
    Serial.println("");
    receiver.resume();
    digitalWrite(13, HIGH);
    delay(50);
    digitalWrite(13, LOW);
  }
  delay(500);
  //Serial.print(receiver.decode(&results));
}
