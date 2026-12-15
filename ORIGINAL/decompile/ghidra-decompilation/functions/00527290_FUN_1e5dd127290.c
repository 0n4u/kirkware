/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd127290
 * RVA: 0x527290
 * Ghidra symbol: FUN_1e5dd127290
 * Signature: undefined FUN_1e5dd127290(void)
 */

undefined8 FUN_1e5dd127290(undefined8 *param_1,uint param_2)

{
  undefined8 uVar1;
  bool bVar2;
  
  if (1 < param_2) {
    return 0xffffff8b;
  }
  *param_1 = 0;
  bVar2 = param_2 != 0;
  param_1[1] = 0;
  uVar1 = 0x6a09e667f3bcc908;
  if (bVar2) {
    uVar1 = 0xcbbb9d5dc1059ed8;
  }
  param_1[2] = uVar1;
  uVar1 = 0xbb67ae8584caa73b;
  if (bVar2) {
    uVar1 = 0x629a292a367cd507;
  }
  param_1[3] = uVar1;
  uVar1 = 0x3c6ef372fe94f82b;
  if (bVar2) {
    uVar1 = 0x9159015a3070dd17;
  }
  param_1[4] = uVar1;
  uVar1 = 0xa54ff53a5f1d36f1;
  if (bVar2) {
    uVar1 = 0x152fecd8f70e5939;
  }
  param_1[5] = uVar1;
  uVar1 = 0x510e527fade682d1;
  if (bVar2) {
    uVar1 = 0x67332667ffc00b31;
  }
  param_1[6] = uVar1;
  uVar1 = 0x9b05688c2b3e6c1f;
  if (bVar2) {
    uVar1 = 0x8eb44a8768581511;
  }
  param_1[7] = uVar1;
  uVar1 = 0x1f83d9abfb41bd6b;
  if (bVar2) {
    uVar1 = 0xdb0c2e0d64f98fa7;
  }
  param_1[8] = uVar1;
  uVar1 = 0x5be0cd19137e2179;
  if (bVar2) {
    uVar1 = 0x47b5481dbefa4fa4;
  }
  param_1[9] = uVar1;
  *(uint *)(param_1 + 0x1a) = param_2;
  return 0;
}

