## nots
-selamlar zeynep buraya notlarımızı yazabiliriz, kampüste görüşmek üzere

-11 november: selamlar tekerardan Ayrık Matematikteki Big'O kavramına çalıştım bugün. (Information Theory). Sana kampüste anlatabilirim gelmeden göz atabilirsin istersen. Sorting Algoritmalara çalışıyordum, bi link ekliyorum buraya faydasını görürüz:

(LIFO - Last In, First Out) mantığı :

https://medium.com/@yildizozcan23/sıralama-algoritması-push-swap-363a99b9e65e

https://www.scribd.com/document/636999722/Untitled

hafiften kendi branchimda kemik kodları oluşturacağım.

------------

ben struct yapılarını oluşturdum + disorder func yazıcam.
beyza: algoritmalar araştırılıyor belirli algoritmalar seçeceğiz



--------------------------------------------------

izlence:

sanırım önce disorder hesaplayacağız:
Low disorder: if disorder < 0.2, your chosen method must run in O(n2) time.
Medium disorder: if 0.2 ≤ disorder < 0.5, your chosen method must run in
O(n√n) time.
High disorder: if disorder ≥ 0.5, your chosen method must run in O(n log n)
time


buradaki duruma göre algoritma işlemlerine başlatacağız. 

----------------------------------------------------
	• Struct: Farklı veri türlerini (örneğin string, int, float) tek bir çatı altında toplayarak bir nesneyi veya veriyi temsil eder (örneğin: bir Kullanıcı veya Nokta modeli).
	• Enum: Önceden belirlenmiş, sınırlı ve sabit bir değer kümesini temsil etmek için kullanılır (örneğin: haftanın günleri, yönler veya durum kodları: Kırmızı, Sarı, Yeşil).
-
	• Struct: İçinde birden fazla değişken (alan/property), metod veya fonksiyon barındırabilir.
	• Enum: Sadece isimlendirilmiş sabit değerler içerir (bazı modern dillerde enum'lara ek veriler de eklenebilse de özünde sabitlerden oluşur)

---------------------------------------------

simple min max algorithm
https://youtu.be/tDv7lrklaQE?si=A43-P3Pl5DMElZAz

buble sort da kullanılabilir? havuzda yapmıştık hızlı ve rahat yapılır.


chuck based algorithma (divide mantığı)
https://satyadeepmaheshwari.medium.com/sorting-large-datasets-with-limited-memory-the-chunked-merge-sort-approach-318275275c81

merge sort da kullanabilir zsanırım chuck baswed ile benzer?

radix sort algorithm
https://youtu.be/3MqelfrCJ_w?si=EGGgs7oJclcVZV7z


------

https://halisak.medium.com/s%C4%B1ralama-algoritmalar%C4%B1n%C4%B1n-kar%C5%9F%C4%B1la%C5%9Ft%C4%B1r%C4%B1lmas%C4%B1-dae2a88de6b

bunu inceleyelim, sortların verimliliği ile alakalı. ona göre seçimimizi yapalım

"uicksort çok hızlı bir algoritmadır ancak uygulanması nispeten karmaşıktır, bu nedenle küçük veri grupları için pratik olmayabilir. Kabarcık sıralama ise yavaş bir algoritmadır fakat uygulanması çok kolaydır."// gibi

<<<<<<< HEAD
https://www.toptal.com/developers/sorting-algorithms?source=post_page-----dae2a88de6b-----------------------------------------
=======
https://www.toptal.com/developers/sorting-algorithms?source=post_page-----dae2a88de6b-----------------------------------------




-------------------
pdfi bitirip not çıkardım
ilerleme sürecimiz buşekilde, kemik kodları oluşturabilmem için bunu yazmak zorundayım eksiklerim olabilir ekleme yapabilirsin

my pseudocode

## 1
giriş -> sessiz kapat

sayı kontrollü if harf varsa int sınırını aşıyorsa veya 
sayılar duplicated oluyorsa   -> error

if everything is okey ->

## 2
a ve b stacki oluşturmalı, girdileri a stackine aktarmalı index numaralarını kullanalım küçüknten büyüğe sıralama yapmalı max/min sorting mantığı ile bu sayede negatif
ve büyük sayılardan kurtulduk hocam

## 3

disorder ölçümü 
 oran = hata sayısı / toplam kıyaslama

 pdfte sözdekodu vermiş, find_disorder.c oluşturdum 

## 4

strateji konusuna geldik 

- oran < 0.2 (Az karışık)  -> Basit algoritmayı çalıştır.
- Eğer oran < 0.5 (Orta karışık) -> Orta algoritmayı çalıştır.
- Eğer oran >= 0.5 (Çok karışık) -> Karmaşık algoritmayı çalıştır.

bu sırada t_op komutlarını listelemeiyiz --bench için (bunu kullanmadık bu yüzden )

## 5
ekrana yazım
--bench yazıldıysa
t_op listesini say; düzensizlik yüzdesini, strateji adını ve
hangi hamleden kaç tane yapıldığını stderr yazılacak.
hamleler ekrana basılacak.

## 6 
temizleme işi freelemek


------

## 7

elimizde sadece 11 komut var bu yüzden 
Basit Algoritma On^2 'de için bile en küçüğü yani üste yakınsa "ra" yaparak, alta yakınsa "rra" yaparak onu en üste getirmeliyiz..

sonra da pb, bunu iterative bir şekilde tabii devam etmeli.


orta karışıkta paketlere bölerek divide mantığı

complexe daha bakmadım detaylı
>>>>>>> nursima

selamlar(nursima): nodlarda next nulla yaklaşıyor prev ise stack top kısmına bilgin olsun kafan karışırsa diye, bir de senin min max sorting funcionunda da stack kısmını revize etmemiz gerekiyor


----

selamlarr: sanırım sen stackte bottom kullandın ben hiç kullanmadım diye silecektim null yapmamak içiin her seferinde.sonradan farkettim kusura bakma umarım çalıştırırken sorun olmamıştır 

vee --bench vesaire bunları unuttuk veya ben unuttum bunları entegre etmeliyiz
ft split eklenecek "" /'' bunlarda da error veriyor çünkü.. unuttum eklemeyi.

-----


push_swap İçin Neden Gereklidir?

Kullanıcılar programınıza sayıları iki farklı şekilde gönderebilir:
1. Ayrı argümanlar halinde: ./push_swap 4 67 3
	• Bu durumda argv[1] = "4", argv[2] = "67", argv[3] = "3" olarak gelir. Zaten bölünmüştür.
2. Tek bir string (tırnak) içinde: ./push_swap "4 67 3"
	• Bu durumda tüm sayılar tek bir parametrede (argv[1] = "4 67 3") sıkışmış haldedir.


---

bu sırada t_op komutlarını listelemeiyiz --bench için (bunu kullanmadık bu yüzden)

bunu kullanmadığımız için -bench nasıl yapıcaz bunu çzömeye çalışıyorum. her bir fonksiyonun
için eklemeye yapabiliriz muhtemelen.


---

medium için chunk
complex için radix sortgin kullanıyoruz(counting sort eklenebilir)
en büyük sayıyı bulup basamak sayısı kadaar döngüye sokacağız. birler basamağından
başlayıp en büyük basamağa ggelene kadar karşılaştırıp sıralayacağız.
fazla mantıklı bir sıralama ve çok hızlı geldi bana.

(https://www.geeksforgeeks.org/dsa/radix-sort/)

--

bench için

ops[0] - > sa
.
.
ops[10] -> rrr

gibi yaptım, diğer türlüsü headera ekleyebilirdik define ile ama bu daha kafama oturdu


EVET HATALARLA BAŞLIYORUZ NEDEN KO GELDİ ANLAMAYA ÇALIŞIYORUM
*** (base) nursimadogan@nursima-MacBook-Pro push_swap % ARG="4 3 5"; ./push_swap $ARG | ./checker_Mac $ARG
KO
(base) nursimadogan@nursima-MacBook-Pro push_swap % ***

sebebp bulundu: MEDIUM KULLANMIŞ AMA MEDIUM functionumuz yok .. ben de diyorum neden hata veriyor.
şimdi OK oldu :D
----


PDF sayfa 15'teki kurala tekrar bakalım:"The strategy selection must work for all valid inputs. Any selector flag should work regardless of input size or disorder."   Yani kullanıcı --complex (Radix sort) veya --medium (Chunk sort) bayrağını verdiğinde, girdi boyutu 3 bile olsa zorunlu olarak o seçilen algoritmanın (complex_sort veya medium_sort) çalışması gerekiyor.


----

readme ekleyceğim bi kaç şey olabilir
norminette ayarlanacak
libft içindeki not kaldırılacak. 
libft klasörün nasıl tutabiliyoruz bu araştırılacak

