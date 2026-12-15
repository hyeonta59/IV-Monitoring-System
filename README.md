# 🩺 IV Monitoring System

## 📌 Overview

<img width="738" height="312" alt="image" src="[https://github.com/user-attachments/assets/788ca450-2ce8-4182-94e8-8a8d19a78e92](https://github.com/user-attachments/assets/788ca450-2ce8-4182-94e8-8a8d19a78e92)" />

수액 무게 측정 센서를 활용하여 환자의 수액 잔여량과 예상 교체 시점을 확인할 수 있는 실시간 수액 모니터링 시스템입니다. 무게 센서로 측정한 데이터를 기반으로 잔여 시간을 계산하고, LCD 디스플레이와 블루투스 통신을 통해 하드웨어 및 모바일 애플리케이션에서 수액 상태를 확인할 수 있도록 구현했습니다.

또한 의료 현장의 사용 환경을 고려하여 간호사 인터뷰를 통해 요구사항을 파악하고, 수액 폴대에 장착할 수 있는 전용 외형을 설계했습니다.

- **개발 기간:** 2024.03 – 2024.06
- **플랫폼:** Arduino, Android
- **담당 역할:** LCD·블루투스 연동, MIT App Inventor 앱 UI·기능 구현, Rhino 8 3D 외형 모델링
- **주요 기능:** 수액 무게 측정 및 잔여 시간 계산, 16×2 LCD 카운트다운 출력, HC-06 블루투스 데이터 전송, 무게 구간별 앱 상태·아이콘 표시

---

## 🛠️ Tech Stack

| 구분 | 기술 |
| --- | --- |
| **Hardware** | Arduino Uno R3, HX711, I2C LCD 16×2, HC-06 |
| **Firmware** | Arduino C++ |
| **Mobile Application** | MIT App Inventor |
| **Communication** | Bluetooth Serial, SoftwareSerial |
| **3D Modeling** | Rhino 8 |

---

## 💡 Contribution

하드웨어 센서·디스플레이·블루투스 연동부터 모바일 앱 UI와 폴대 장착용 3D 외형 설계까지 구현에 참여했습니다.

- **LCD Display & Bluetooth Module:** I2C LCD 16×2 연결 및 잔여 시간 출력 구현, HC-06 블루투스 모듈 연결 및 아두이노 데이터 전송 구현
- **Mobile Application:** MIT App Inventor 기반 UI 설계 및 구현, 수액 무게에 따른 상태 표시 및 아이콘 변경 기능 구현, 아두이노 수신 데이터 기반 수액 정보 표시
- **3D Modeling:** Rhino 8 기반 수액 폴대 장착용 바구니 형태 외형 모델링 및 부품 장착·간섭을 고려한 설계 수정

---

## 🔄 Pipeline & Flow

### 1. System Flow

1. HX711 무게 센서를 통한 수액 무게 측정
2. 일정 시간 간격으로 무게 변화량 확인
3. 무게 감소량을 기반으로 예상 잔여 시간 계산
4. LCD 디스플레이에 잔여 시간 출력
5. HC-06 블루투스 통신으로 측정 데이터 전송
6. 모바일 애플리케이션에서 수액 상태 및 잔여 시간 확인

<img width="1642" height="965" alt="image" src="[https://github.com/user-attachments/assets/0f155760-21cb-459a-8418-e46f7177de8b](https://github.com/user-attachments/assets/0f155760-21cb-459a-8418-e46f7177de8b)" />

![System Flowchart](images/flowchart.png)

### 2. Weight Measurement & Remaining Time Calculation

HX711을 통해 수액의 현재 무게를 측정하고, 일정 시간 간격으로 측정한 무게의 차이를 이용해 예상 잔여 시간을 계산하도록 구현했습니다. 계산된 예상 시간은 카운트다운 방식으로 관리하며, 현재 무게와 예상 잔여 시간 데이터를 LCD 및 모바일 애플리케이션에 전달합니다.

---

## 🏗️ System Configuration

아두이노에서 무게 센서 데이터를 수집하고, 측정값을 바탕으로 수액 잔여 시간을 계산합니다. 계산된 데이터는 LCD에 출력하고 HC-06 블루투스 통신을 통해 모바일 애플리케이션으로 전달합니다.

![System Architecture](images/system_architecture.png)

- **Sensor & Control:** `Arduino Uno R3` 및 `HX711` 무게 센서 기반 수액 무게 측정·잔여 시간 계산
- **Display & Communication:** `I2C LCD 16×2` 잔여 시간 출력 및 `HC-06` 블루투스(`SoftwareSerial`, Baud Rate `9600`) 데이터 송신
- **Mobile Client:** `MIT App Inventor` 기반 Android 앱에서 수신 데이터 확인 및 상태·아이콘 시각화
- **Hardware Enclosure:** `Rhino 8` 기반 수액 폴대 장착형 바구니 외형 설계

---

## 🔌 Hardware & Pin Configuration

| 구성 요소 | 역할 / 사양 | 연결 핀 / 설정 |
| --- | --- | --- |
| **Arduino Uno R3** | 센서 데이터 수집 및 시스템 제어 | 메인 컨트롤러 |
| **HX711 Weight Sensor** | 수액 무게 측정 | DOUT: Digital Pin 3, CLK: Digital Pin 2 |
| **I2C LCD 16×2** | 예상 잔여 시간 표시 | SDA: A4, SCL: A5 |
| **HC-06 Bluetooth** | 아두이노 ↔ 모바일 앱 데이터 통신 | SoftwareSerial, Baud Rate: 9600 |

---

## 📱 Mobile Application & Hardware Design

### 1. Mobile Application & Weight-Based UI

MIT App Inventor를 활용하여 블루투스로 수신한 수액 무게와 예상 잔여 시간을 확인하고, 350ml 수액팩 기준 무게 구간에 따라 상태 및 아이콘이 바뀌도록 구성했습니다.

- **주요 기능:** 블루투스 아두이노 데이터 수신, 수액 무게 및 예상 잔여 시간 표시, 무게 구간별 아이콘 변경, 호실별 수액 정보 확인을 고려한 화면 구성

| Weight Range | UI Status |
| --- | --- |
| 175g – 350g | 수액 잔량이 많은 상태 |
| 1g – 175g | 수액 잔량이 적은 상태 |
| 1g 이하 | 수액이 거의 소진된 상태 |

![Application UI](images/app_ui.png)

### 2. Hardware & 3D Enclosure

I2C 방식 16×2 LCD로 시·분·초 카운트다운을 표시하고, 실제 동작하는 아두이노 하드웨어 구성과 Rhino 8로 모델링한 수액 폴대 장착형 바구니 외형 도안을 결합해 설계했습니다.

![Arduino Hardware](images/arduino_hardware.png)

![3D Model](images/iv_holder.png)

---

## 📋 Requirement Analysis & Expected Impact

실제 의료 현장의 사용 환경을 반영하기 위해 간호사 인터뷰를 진행하고, 수액 잔량 확인 및 교체 시점 파악 관련 요구사항을 수렴해 디스플레이와 모바일 모니터링 설계에 반영했습니다.

- **수액 잔여량 및 교체 시점 확인 지원**
- **디스플레이와 모바일 앱을 통한 수액 상태 확인**
- **의료진의 반복적인 수액 상태 확인 업무 부담 완화 지원**

---

## 📂 Structure

~~~text
IV-Monitoring-System/
├── images/
│   ├── system_architecture.png
│   ├── flowchart.png
│   ├── arduino_hardware.png
│   ├── app_ui.png
│   └── iv_holder.png
├── arduino_code.ino
├── app_ui.aia
├── iv_basket.3dm
└── README.md
