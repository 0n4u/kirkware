/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe1160
 * RVA: 0x3E1160
 * Ghidra symbol: FUN_1e5dcfe1160
 * Signature: undefined FUN_1e5dcfe1160(void)
 */

byte FUN_1e5dcfe1160(longlong param_1,ulonglong param_2,int param_3)

{
  int iVar1;
  longlong lVar2;
  
  if (((param_3 == 0) && (param_2 == 0)) && (*(longlong *)(param_1 + 0x40) == 0)) {
    return 0;
  }
  lVar2 = *(longlong *)(param_1 + 0x40);
  if (lVar2 == 0) {
    lVar2 = FUN_1e5dcfe7e80(*(undefined8 *)(param_1 + 0x18),&DAT_1e5dd266818);
    *(longlong *)(param_1 + 0x40) = lVar2;
    if (lVar2 == 0) {
      return 1;
    }
  }
  iVar1 = FUN_1e5dd0ccf50(lVar2,param_2 & 0xffffffff,param_3);
  return -(iVar1 != 0) & 2;
}

