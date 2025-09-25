# Hayat Oyunu

## Genel Bakış
"Hayat Oyunu" (Game of Life), 1970 yılında İngiliz matematikçi John Horton Conway tarafından geliştirilen bir hücresel otomatadır. Basitliğine rağmen, Hayat Oyunu Turing tamdır ve evrensel bir makineyi veya herhangi bir Turing makinesini simüle edebilir.

Oyun, iki boyutlu bir hücre ızgarasında oynanır ve her hücre "canlı" veya "ölü" olabilir. Izgaranın durumu, komşu hücrelerin durumlarına dayalı olarak belirli kurallara göre zaman içinde evrilir.

## Kurallar
1. **Yetersiz Nüfus**: İki canlı komşudan daha azına sahip bir canlı hücre ölür.
2. **Hayatta Kalma**: İki veya üç canlı komşuya sahip bir canlı hücre hayatta kalır.
3. **Aşırı Nüfus**: Üçten fazla canlı komşuya sahip bir canlı hücre ölür.
4. **Üreme**: Tam olarak üç canlı komşuya sahip bir ölü hücre, canlı bir hücre haline gelir.

Bu kurallar, ızgaradaki her hücreye aynı anda uygulanır ve bir sonraki nesil oluşturulur.

## Algoritma
Hayat Oyunu'nun uygulanması genellikle şu adımları içerir:

1. **Başlatma**:
   - Izgara boyutunu tanımlayın.
   - Izgarayı, canlı ve ölü hücrelerin başlangıç konfigürasyonu ile başlatın.

2. **Simülasyon Döngüsü**:
   - Izgaradaki her hücre için canlı komşuların sayısını sayın.
   - Hücrenin bir sonraki nesildeki durumunu belirlemek için Hayat Oyunu kurallarını uygulayın.
   - Izgarayı yeni nesli yansıtacak şekilde güncelleyin.

3. **Görselleştirme**:
   - Sistemin evrimini görselleştirmek için her nesilden sonra ızgarayı görüntüleyin.

## Uygulama
Bu depo, Hayat Oyunu'nun C dilinde bir uygulamasını içermektedir. Kod, `life/Game-of-Life/life.c` dosyasında bulunmaktadır. Uygulama, ızgaranın evrimini simüle etmek için temel programlama yapılarından yararlanarak verimli ve anlaşılır bir şekilde tasarlanmıştır.

## Nasıl Çalıştırılır
1. `life/Game-of-Life/` dizinine gidin.
2. `life.c` dosyasını bir C derleyicisi kullanarak derleyin, örneğin:
   ```bash
   gcc -o life life.c
   ```
3. Derlenmiş programı çalıştırın:
   ```bash
   ./life
   ```

## Uygulamalar
Hayat Oyunu sadece matematiksel bir merak konusu değildir; aşağıdaki alanlarda uygulamaları vardır:
- **Bilgisayar Bilimi**: Hücresel otomatlar ve Turing tamlığı gibi kavramları göstermek.
- **Biyoloji**: Popülasyon dinamiklerini ve ekosistemleri modellemek.
- **Sanat**: Görsel olarak çekici desenler ve animasyonlar oluşturmak.

## Katkıda Bulunma
Bu projeye algoritmayı geliştirerek, yeni özellikler ekleyerek veya kodu optimize ederek katkıda bulunabilirsiniz. Depoyu forklayın, değişikliklerinizi yapın ve bir pull request gönderin.

## Lisans
Bu proje açık kaynaklıdır ve MIT Lisansı altında sunulmaktadır.

![Game Of Life Örneği](https://github.com/Ahmethsnl/Game-of-Life/blob/main/life.png)
