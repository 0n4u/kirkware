/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd142ac0
 * RVA: 0x542AC0
 * Ghidra symbol: FUN_1e5dd142ac0
 * Signature: undefined FUN_1e5dd142ac0(void)
 */

void FUN_1e5dd142ac0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar1 = param_1[0x19];
  if (*(char *)(*param_1 + 9) == '\x01') {
    lVar3 = lVar1 + 0xb;
    lVar2 = 3;
    lVar4 = lVar1 + 0xd;
  }
  else {
    lVar4 = lVar1 + 5;
    lVar2 = -8;
    lVar3 = lVar1 + 3;
  }
  param_1[0x1a] = lVar3;
  param_1[0x18] = lVar2 + lVar1;
  param_1[0x1b] = lVar3;
  param_1[0x1c] = lVar4;
  param_1[0x1d] = lVar4;
  return;
}

