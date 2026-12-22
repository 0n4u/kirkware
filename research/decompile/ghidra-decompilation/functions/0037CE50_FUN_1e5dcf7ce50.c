/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf7ce50
 * RVA: 0x37CE50
 * Ghidra symbol: FUN_1e5dcf7ce50
 * Signature: undefined FUN_1e5dcf7ce50(void)
 */

longlong FUN_1e5dcf7ce50(undefined8 param_1,int param_2,int param_3,int param_4,undefined8 param_5,
                        undefined4 *param_6)

{
  longlong lVar1;
  
  lVar1 = FUN_1e5dcf7cd80();
  if ((lVar1 != 0) && (param_3 < param_4)) {
    FUN_1e5dd16b110(param_2 * param_3 + lVar1,0,(longlong)((param_4 - param_3) * param_2));
  }
  *param_6 = 0;
  return lVar1;
}

