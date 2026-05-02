# Lojistik Yönetim Sistemi (Graf & Hash Hibrit Yapı)

Bu proje, veri yapıları ve algoritmalar dersi kapsamında geliştirilmiş; şehirler arası lojistik ağının **Graf** yapısıyla, paket bilgilerinin ise **Hash Tablosu** ile yönetildiği hibrit bir sistemdir.

## 🚀 Proje Özellikleri

Proje, öğrenci numarasına göre kişiselleştirilmiş teknik kurallara uygun olarak geliştirilmiştir:
- **Hash Fonksiyonu:** Tip B (Karmaşık Çarpanlı Yöntem)
- **Çakışma (Collision) Yönetimi:** Açık Adresleme (Open Addressing / Linear Probing)
- **Graf Gezinme Algoritması:** BFS (Breadth-First Search - Genişlik Öncelikli Arama)

## 📁 Dosya Yapısı

- `main.c`: Programın ana döngüsü, test verileri ve menü yönetimi.
- `logistics.h`: `struct` tanımlamaları ve fonksiyon prototipleri.
- `hash_graph_logic.c`: Hash tablosu işlemleri, BFS algoritması ve bellek raporlama fonksiyonları.
- `CMakeLists.txt`: CLion / CMake derleme yapılandırması.