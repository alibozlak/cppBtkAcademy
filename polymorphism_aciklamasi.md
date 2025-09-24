# C++'ta Polimorfizm ve Nesne Dilimlenmesi (Object Slicing)

`polymorphism.cpp` dosyanızda polimorfizmin ilk başta neden çalışmadığını ve nasıl düzeltildiğini bu dokümanda bulabilirsiniz.

## Sorun: Parametrenin Değer Olarak Aktarılması (Pass-by-Value)

Orijinal kodunuzdaki temel sorun, polimorfik davranışı sergilemesi beklenen fonksiyonun, parametresini *değer olarak* almasıydı. Bu durum, C++'ta **"object slicing" (nesne dilimlenmesi)** olarak bilinen bir probleme yol açar.

```cpp
// SORUNLU KOD
void bark(Animal animal){ // Parametre değer olarak (kopya) alınıyor
    animal.bark();
}
```

`bark(dog);` çağrısı yapıldığında olanlar şunlardır:

1.  `dog` nesnesi (`Dog` türünde), `bark` fonksiyonuna kopyalanır.
2.  Ancak fonksiyonun parametresi `Animal` türünde olduğu için, `dog` nesnesinin sadece `Animal` kısmını içeren bir kopya oluşturulur. `Dog` sınıfına özgü olan her şey (bu örnekte `override` edilmiş `bark` metodu bilgisi) "dilimlenir" ve kaybolur.
3.  Fonksiyonun içinde elinizde olan `animal` nesnesi artık bir `Dog` değil, saf bir `Animal` nesnesidir.
4.  Bu nedenle `animal.bark()` çağrıldığında, `Animal` sınıfının orijinal `bark` metodu çalışır.

## Çözüm: Referans veya Pointer Kullanımı

Dinamik polimorfizmin (çalışma zamanı polimorfizmi) C++'ta çalışabilmesi için taban sınıf (base class) türünde **referanslar (`&`)** veya **pointer'lar (`*`)** kullanmanız gerekir. Bu şekilde, nesnenin kendisi kopyalanmaz, sadece ona bir referans veya adresi geçirilir ve nesnenin asıl türü (`Dog` olduğu) korunur.

```cpp
// DOĞRU KOD
void bark(Animal& animal){ // Parametre referans olarak alınıyor
    animal.bark();
}
```

Bu düzeltmeyle `bark(dog)` çağrıldığında:
1.  `dog` nesnesinin bir kopyası oluşturulmaz.
2.  Fonksiyon içindeki `animal` referansı, doğrudan `main` fonksiyonundaki orijinal `dog` nesnesini temsil eder.
3.  `animal.bark()` çağrısı yapıldığında, C++ çalışma zamanı sistemi (virtual table aracılığıyla) `animal` referansının aslında bir `Dog` nesnesini gösterdiğini bilir ve `Dog` sınıfının `override` edilmiş `bark` metodunu çalıştırır.

## Java ve C++ Arasındaki Fark

Bu durumun Java'da farklı çalışmasının sebebi, iki dilin nesneleri yönetme felsefesidir:

-   **Java:** Tüm nesneler varsayılan olarak **referans** ile yönetilir. Bir nesneyi metoda parametre olarak geçtiğinizde, aslında nesnenin kendisini değil, onu işaret eden referansı kopyalarsınız. Bu yüzden Java'da "object slicing" diye bir sorunla karşılaşmazsınız ve polimorfizm doğal olarak çalışır.

-   **C++:** Programcıya tam kontrol verir. Bir nesneyi **değerle (kopya)**, **referansla** veya **pointerla (adres)** aktarabilirsiniz. Performans ve kontrol için bu esneklik sağlanmıştır. Bu nedenle, polimorfik davranış istediğinizde bunu derleyiciye referans veya pointer kullanarak açıkça belirtmeniz gerekir.

## Özet

Polimorfizmin C++'ta beklendiği gibi çalışması için kural basittir:

> Türemiş sınıf nesnelerini, taban sınıf türünde bir **referans** veya **pointer** aracılığıyla işleyin.