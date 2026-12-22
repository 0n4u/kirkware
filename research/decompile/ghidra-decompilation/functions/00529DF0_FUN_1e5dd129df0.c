/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd129df0
 * RVA: 0x529DF0
 * Ghidra symbol: FUN_1e5dd129df0
 * Signature: undefined FUN_1e5dd129df0(void)
 */

longlong FUN_1e5dd129df0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  
  lVar1 = *param_1;
  uVar3 = 0x40;
  lVar2 = (ulonglong)((int)lVar1 * 2 + 4U & 8) + lVar1;
  do {
    uVar3 = uVar3 >> 1;
    lVar2 = lVar2 * (2 - lVar1 * lVar2);
  } while (7 < uVar3);
  return -lVar2;
}

