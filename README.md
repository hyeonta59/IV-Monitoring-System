# IV-Monitoring-System

> 아두이노와 앱인벤터를 활용한 실시간 수액 상태 및 잔여 시간 모니터링 시스템

## 프로젝트 개요
- 개발 기간: 2024년 4월 9일 ~ 24년 6월 17일 
- 역할 (PM): 하드웨어 회로 설계, 아두이노 펌웨어 개발, 앱인벤터 UI/UX 디자인 및 연동, 3D 외형(라이노) 설계 총괄
- 개발 목적: 수액의 잔여 양과 예상 소요 시간을 실시간으로 측정하여 의료 환경의 안전성과 편의성 향상

## 사용 기술 및 부품 (Tech Stack & Parts)
- Hardware: Arduino Uno R3, IIC LCD 16x2 Display, HC-06 Bluetooth Module, HX711 Weight Sensor
- Software: Arduino IDE, MIT App Inventor, Rhino 8 (3D Modeling)
- Communication: Bluetooth SPP Serial Communication

## 주요 기능 및 구현 내용
1. 무게 센서 및 아두이노 하드웨어
   - HX711 무게 센서를 통해 수액의 무게 변화를 실시간 감지
   - 무게 변화량과 타이머 로직을 기반으로 남은 투여 시간 계산 알고리즘 구현
2. LCD 디스플레이 모듈
   - 측정된 잔여 시간과 시스템 상태를 현장에서 실시간 시각화
3. 블루투스 및 앱인벤터 연동
   - HC-06 블루투스 모듈을 활용한 아두이노-스마트폰 무선 통신 구축
   - 안드로이드 앱을 통해 다중 호실 수액 상태 모니터링 및 잔여량에 따른 아이콘 변화 구현
4. 3D 외형 디자인 (Rhino 8)
   - 링거 폴대 거치형 바구니 구조 설계
   - 볼트 및 너트 규격(M4, M3) 오차를 고려한 리디자인을 통해 조립 안정성 확보
