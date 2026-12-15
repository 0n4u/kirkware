/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc1f620
 * RVA: 0x1F620
 * Ghidra symbol: FUN_1e5dcc1f620
 * Signature: undefined FUN_1e5dcc1f620(void)
 */

undefined8 *
FUN_1e5dcc1f620(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               int param_5)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined1 local_18 [16];
  
  if ((-1 < param_5) && (999999999 < param_5)) {
    *param_1 = param_3;
    *(undefined4 *)(param_1 + 1) = 0x84;
    return param_1;
  }
  puVar2 = (undefined8 *)FUN_1e5dcc205d0(local_18);
  uVar1 = *puVar2;
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(puVar2 + 1);
  *param_1 = uVar1;
  return param_1;
}

