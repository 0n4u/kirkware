/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd126480
 * RVA: 0x526480
 * Ghidra symbol: FUN_1e5dd126480
 * Signature: undefined FUN_1e5dd126480(void)
 */

undefined8 FUN_1e5dd126480(longlong param_1,uint param_2)

{
  undefined4 uVar1;
  bool bVar2;
  
  if (1 < param_2) {
    return 0xffffff8c;
  }
  *(undefined8 *)(param_1 + 0x40) = 0;
  bVar2 = param_2 != 0;
  uVar1 = 0x6a09e667;
  if (bVar2) {
    uVar1 = 0xc1059ed8;
  }
  *(undefined4 *)(param_1 + 0x48) = uVar1;
  uVar1 = 0xbb67ae85;
  if (bVar2) {
    uVar1 = 0x367cd507;
  }
  *(undefined4 *)(param_1 + 0x4c) = uVar1;
  uVar1 = 0x3c6ef372;
  if (bVar2) {
    uVar1 = 0x3070dd17;
  }
  *(undefined4 *)(param_1 + 0x50) = uVar1;
  uVar1 = 0xa54ff53a;
  if (bVar2) {
    uVar1 = 0xf70e5939;
  }
  *(undefined4 *)(param_1 + 0x54) = uVar1;
  uVar1 = 0x510e527f;
  if (bVar2) {
    uVar1 = 0xffc00b31;
  }
  *(undefined4 *)(param_1 + 0x58) = uVar1;
  uVar1 = 0x9b05688c;
  if (bVar2) {
    uVar1 = 0x68581511;
  }
  *(undefined4 *)(param_1 + 0x5c) = uVar1;
  uVar1 = 0x1f83d9ab;
  if (bVar2) {
    uVar1 = 0x64f98fa7;
  }
  *(undefined4 *)(param_1 + 0x60) = uVar1;
  uVar1 = 0x5be0cd19;
  if (bVar2) {
    uVar1 = 0xbefa4fa4;
  }
  *(undefined4 *)(param_1 + 100) = uVar1;
  *(uint *)(param_1 + 0x68) = param_2;
  return 0;
}

