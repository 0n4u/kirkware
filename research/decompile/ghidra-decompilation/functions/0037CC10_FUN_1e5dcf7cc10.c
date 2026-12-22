/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf7cc10
 * RVA: 0x37CC10
 * Ghidra symbol: FUN_1e5dcf7cc10
 * Signature: undefined FUN_1e5dcf7cc10(void)
 */

longlong FUN_1e5dcf7cc10(longlong param_1,int param_2,undefined4 *param_3)

{
  longlong lVar1;
  undefined4 uVar2;
  
  lVar1 = 0;
  if (param_2 < 1) {
    uVar2 = 0;
    if (param_2 < 0) {
      uVar2 = 6;
    }
  }
  else {
    lVar1 = (**(code **)(param_1 + 8))(param_1,param_2);
    uVar2 = 0x40;
    if (lVar1 != 0) {
      FUN_1e5dd16b110(lVar1,0,(longlong)param_2);
      uVar2 = 0;
    }
  }
  *param_3 = uVar2;
  return lVar1;
}

