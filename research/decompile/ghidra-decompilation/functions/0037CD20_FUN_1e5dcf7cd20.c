/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf7cd20
 * RVA: 0x37CD20
 * Ghidra symbol: FUN_1e5dcf7cd20
 * Signature: undefined FUN_1e5dcf7cd20(void)
 */

longlong FUN_1e5dcf7cd20(longlong param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (0 < param_2) {
    lVar2 = (**(code **)(param_1 + 8))();
    uVar1 = 0x40;
    if (lVar2 != 0) {
      uVar1 = uVar3;
    }
    *param_3 = uVar1;
    return lVar2;
  }
  if (param_2 < 0) {
    uVar3 = 6;
  }
  *param_3 = uVar3;
  return 0;
}

