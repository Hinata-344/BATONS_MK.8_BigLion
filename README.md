# BATONS MK.8 — BigLion

中に別のロボットを格納できる、ライオン型の大型キャタピラロボット。

<img src="images/main.jpg" width="420" alt="MK.8">

- 資料の日付: 2022-11-29
- 作者: 三好陽向 (Hinata Miyoshi)

## 概要

- 前面と後面が開閉する
- 内部にロボットを格納できる
- モーター4個+キャタピラ
- `ComeOn` キーで約7秒前進(次に押すと逆方向)

## ハードウェア

| 項目 | 内容 |
|---|---|
| 電源 | 単3電池×4 |
| 赤外線受信 | D12 |
| モーター制御 | D8〜D11 |

## プログラム

- [`firmware/BigLion/BigLion.ino`](firmware/BigLion/BigLion.ino) — リモコン操作プログラム

使用ライブラリ: IRremote

> IRremote は `decode(&results)` を使う旧API(2.x系の書き方)。新しい版ではそのままコンパイルできない。

Pagesで保管していたコードを `.ino` に書き出したもの。再ビルドは未確認。

## ギャラリー

<img src="images/01.jpg" width="420">
<img src="images/02.jpg" width="420">
<img src="images/03.jpg" width="420">
<img src="images/04.jpg" width="420">
<img src="images/05.jpg" width="420">
<img src="images/06.jpg" width="420">
<img src="images/07.jpg" width="420">

## BATONSシリーズ

[MK.1](https://github.com/Hinata-344/BATONS_MK.1_FOS) / [MK.2](https://github.com/Hinata-344/BATONS_MK.2) / [MK.3](https://github.com/Hinata-344/BATONS_MK.3_MAICR) / [MK.4](https://github.com/Hinata-344/BATONS_MK.4_QWPR) / [MK.5](https://github.com/Hinata-344/BATONS_MK.5_Tricycle) / [MK.6](https://github.com/Hinata-344/BATONS_MK.6_QuickBlast) / [MK.7](https://github.com/Hinata-344/BATONS_MK.7_RhinoBike) / **MK.8** / [MK.9](https://github.com/Hinata-344/BATONS_MK.9_TankGun) / [MK.10](https://github.com/Hinata-344/BATONS_MK.10_WildRush) / [MK.11](https://github.com/Hinata-344/BATONS_MK.11_Diablo) / [MK.12](https://github.com/Hinata-344/BATONS_MK.12_Advance) / [MK.13](https://github.com/Hinata-344/BATONS_MK.13_TinyCompanion) / [MK.14](https://github.com/Hinata-344/BATONS_MK.14_Tony2) / [MK.15](https://github.com/Hinata-344/BATONS_MK.15_RollingShell) / [MK.16](https://github.com/Hinata-344/BATONS_MK.16_SparkleChaser) / [MK.17](https://github.com/Hinata-344/BATONS_MK.17_Beak) / [MK.18](https://github.com/Hinata-344/BATONS_MK.18_Gobbler) / [MK.19](https://github.com/Hinata-344/BATONS_MK.19)
