/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf7cc80
 * RVA: 0x37CC80
 * Ghidra symbol: FUN_1e5dcf7cc80
 * Signature: undefined FUN_1e5dcf7cc80(void)
 */

longlong FUN_1e5dcf7cc80(longlong param_1,longlong param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  longlong lVar2;
  
  lVar2 = 0;
  if (param_3 < 1) {
    if (param_3 < 0) {
      uVar1 = 6;
      goto LAB_1e5dcf7ccdd;
    }
  }
  else {
    lVar2 = (**(code **)(param_1 + 8))(param_1,param_3);
    uVar1 = 0x40;
    if (lVar2 == 0) goto LAB_1e5dcf7ccdd;
  }
  uVar1 = 0;
  if ((param_2 != 0) && (param_3 != 0)) {
    FUN_1e5dd16b4d0(lVar2,param_2,param_3);
  }
LAB_1e5dcf7ccdd:
  *param_4 = uVar1;
  return lVar2;
}

