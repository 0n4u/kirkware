/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe9840
 * RVA: 0x3E9840
 * Ghidra symbol: FUN_1e5dcfe9840
 * Signature: undefined FUN_1e5dcfe9840(void)
 */

undefined8 FUN_1e5dcfe9840(undefined8 param_1,undefined1 *param_2,ulonglong param_3)

{
  undefined8 uVar1;
  ulonglong uVar2;
  uint local_res18 [2];
  
  uVar1 = 0x2b;
  while( true ) {
    if (param_3 == 0) {
      return uVar1;
    }
    uVar2 = 4;
    if (param_3 < 4) {
      uVar2 = param_3;
    }
    uVar1 = FUN_1e5dcfed150(param_1,local_res18,4);
    if ((int)uVar1 != 0) break;
    if (uVar2 != 0) {
      param_3 = param_3 - uVar2;
      do {
        *param_2 = (char)local_res18[0];
        param_2 = param_2 + 1;
        local_res18[0] = local_res18[0] >> 8;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
  }
  return uVar1;
}

