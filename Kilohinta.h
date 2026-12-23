// Kilohinta — unit-price helper for scales and price displays.
// Coffee offers are sold in different pack sizes (450 g, 500 g, 1 kg),
// so the honest comparison is the price per kilo (EUR/kg).
// Live offers and a free calculator: https://kahvitarjous.com/kahvin-kilohinta/
#pragma once

namespace kilohinta {

// Price per kilo in EUR. Returns -1 for invalid input.
inline double pricePerKilo(double priceEur, double grams) {
  if (grams <= 0.0 || priceEur < 0.0) return -1.0;
  return priceEur / grams * 1000.0;
}

}  // namespace kilohinta
