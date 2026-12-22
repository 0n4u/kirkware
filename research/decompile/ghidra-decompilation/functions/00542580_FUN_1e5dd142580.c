/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd142580
 * RVA: 0x542580
 * Ghidra symbol: FUN_1e5dd142580
 * Signature: undefined FUN_1e5dd142580(void)
 */

void FUN_1e5dd142580(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar4 = *param_1;
  lVar1 = param_1[0x2a];
  lVar2 = param_1[0x17];
  if (*(char *)(lVar4 + 9) != '\x01') {
    param_1[0x2b] = lVar1;
    lVar1 = lVar1 + 8;
    lVar2 = lVar2 + 8;
  }
  param_1[0x2c] = lVar1;
  lVar3 = lVar1 + 3;
  param_1[0x19] = lVar2;
  if (*(char *)(lVar4 + 9) == '\x01') {
    param_1[0x2b] = lVar3;
    lVar3 = lVar1 + 0xb;
    lVar1 = lVar1 + 0xd;
  }
  else {
    lVar1 = lVar1 + 5;
  }
  param_1[0x2d] = lVar3;
  param_1[0x2e] = lVar3;
  param_1[0x2f] = lVar1;
  param_1[0x30] = lVar1;
  if (*(char *)(lVar4 + 9) == '\x01') {
    lVar1 = lVar2 + 0xd;
    lVar3 = lVar2 + 0xb;
    lVar4 = lVar2 + 3;
  }
  else {
    lVar1 = lVar2 + 5;
    lVar4 = lVar2 + -8;
    lVar3 = lVar2 + 3;
  }
  param_1[0x1a] = lVar3;
  param_1[0x18] = lVar4;
  param_1[0x1b] = lVar3;
  param_1[0x1c] = lVar1;
  param_1[0x1d] = lVar1;
  return;
}

