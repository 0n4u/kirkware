/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd142b20
 * RVA: 0x542B20
 * Ghidra symbol: FUN_1e5dd142b20
 * Signature: undefined FUN_1e5dd142b20(void)
 */

void FUN_1e5dd142b20(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = param_1[0x2c];
  lVar1 = lVar2 + 3;
  if (*(char *)(*param_1 + 9) == '\x01') {
    param_1[0x2b] = lVar1;
    lVar2 = lVar2 + 0xb;
    param_1[0x2d] = lVar2;
    param_1[0x2e] = lVar2;
    if (param_2 != 0) {
      lVar2 = lVar2 + (ulonglong)*(byte *)(param_2 + 0x141);
      param_1[0x2e] = lVar2;
    }
    lVar2 = lVar2 + 2;
  }
  else {
    param_1[0x2e] = lVar1;
    lVar2 = lVar2 + 5;
    param_1[0x2d] = lVar1;
  }
  param_1[0x2f] = lVar2;
  param_1[0x30] = lVar2;
  if (param_2 != 0) {
    param_1[0x30] = (*(longlong *)(param_2 + 8) - *(longlong *)(param_2 + 0x10)) + lVar2;
  }
  return;
}

