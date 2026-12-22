/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd08b620
 * RVA: 0x48B620
 * Ghidra symbol: FUN_1e5dd08b620
 * Signature: undefined FUN_1e5dd08b620(void)
 */

undefined4 FUN_1e5dd08b620(undefined8 *param_1,undefined8 param_2,longlong param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if ((code *)param_1[2] != FUN_1e5dd08b620) {
    FUN_1e5dd087a70();
  }
  param_1[2] = FUN_1e5dd08b620;
  if (param_3 == 0) {
    uVar1 = 0xb;
  }
  else {
    puVar2 = (undefined4 *)*param_1;
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)FUN_1e5dd087470(0x150,param_2);
      *param_1 = puVar2;
      if (puVar2 == (undefined4 *)0x0) {
        return 5;
      }
      param_1[3] = FUN_1e5dd08b3c0;
      param_1[4] = FUN_1e5dd08b610;
    }
    FUN_1e5dd08adc0(puVar2 + 4,param_3);
    uVar1 = 0;
    *(longlong *)(puVar2 + 2) = param_3;
    *puVar2 = 0;
    *(undefined8 *)(puVar2 + 0x50) = 0;
    puVar2[0x52] = 0;
  }
  return uVar1;
}

