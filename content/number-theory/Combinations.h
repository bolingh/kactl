/**
 * Description: Precompute factorials and modular inverse of factorials.
 */
#pragma once
#include "ModPow.h"
const int MAXN = 2000005, MOD = 1000000007;
int fac[MAXN], inv[MAXN];

void initC(int n = MAXN - 1) {
  fac[0] = 1;
  for (int i = 1; i <= n; i++)
    fac[i] = fac[i - 1] * i % MOD;
  inv[n] = modPow(fac[n], MOD - 2);
  for (int i = n; i > 0; i--)
    inv[i - 1] = inv[i] * i % MOD;
}

int C(int n, int r) {
  if (r < 0 || r > n)  return 0;
  return fac[n] * inv[r] % MOD * inv[n - r] % MOD;
}
