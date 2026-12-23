# Kilohinta (Arduino / PlatformIO)

Unit-price helper for scales and price displays, by
[Kahvi Tarjous](https://kahvitarjous.com/kahvin-kilohinta/).

Coffee offers come in different pack sizes (450 g, 500 g, 1 kg), so the
honest comparison is the price per kilo (EUR/kg).

```cpp
#include <Kilohinta.h>
double eurPerKg = kilohinta::pricePerKilo(6.00, 500.0);  // 12.00
```

Live Finnish coffee offers and a free calculator:
https://kahvitarjous.com/kahvin-kilohinta/

MIT licensed.
