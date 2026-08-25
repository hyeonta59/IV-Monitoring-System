# Real-Time IV Fluid Status Monitoring System

## Overview
환자의 수액 잔여 양과 예상 소요 시간을 실시간으로 측정하고 원격으로 모니터링할 수 있는 스마트 의료 지원 시스템입니다. 
현장 의료진과 보호자에게 수액 상태를 직관적으로 제공하여 안전사고를 예방하고 업무 효율을 높이도록 설계되었습니다.

## Key Features
- HX711 무게 센서를 활용한 실시간 수액 무게 감지 및 타이머 기반 잔여 시간 자동 계산
- I2C 제어 방식의 16x2 LCD 디스플레이를 통한 현장 데이터 시각화
- 블루투스(HC-06) SPP 통신을 활용한 아두이노-안드로이드 간 무선 데이터 전송
- 앱인벤터를 활용한 다중 호실 모니터링 및 잔여량에 따른 앱 아이콘 시각적 변화 구현
- 링거 폴대 거치형 바구니 구조의 3D 외형(Rhino 8) 설계

## Tech Stack
- Hardware: Arduino Uno R3, IIC LCD 16x2 Display, HC-06 Bluetooth, HX711 Weight Sensor
- Software: Arduino IDE, MIT App Inventor, Rhino 8 (3D Modeling)
- Communication: Bluetooth Serial Communication

## My Contribution
- 하드웨어 회로 설계 및 아두이노 펌웨어(타이머 및 센서 연동 로직) 개발 총괄
- 안드로이드 어플리케이션(앱인벤터) UI/UX 디자인 및 블루투스 통신 연동 구현
- 링거 거치형 제품 외형 3D 모델링 및 규격(M4, M3) 오차 보정 리디자인 총괄

## Motivation
기존 병원 환경에서 수액 교체 시기를 놓치거나 잔여량을 수동으로 확인해야 하는 번거로움을 줄이고자 하였습니다. 
하드웨어 센서와 모바일 앱을 융합하여 환자와 의료진 모두에게 편리하고 안전한 실시간 모니터링 환경을 구축하고자 본 프로젝트를 기획하였습니다.

## Expected Impact
- 임상 현장에서 수액 투여 오류 및 안전사고 예방
- 의료진의 수동 확인 부담을 줄여 병원 업무 효율성 증대
- 소형 하드웨어와 모바일 앱을 결합한 스마트 헬스케어 솔루션으로의 확장 가능성 제시
