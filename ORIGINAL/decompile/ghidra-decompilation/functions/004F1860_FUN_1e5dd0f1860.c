/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f1860
 * RVA: 0x4F1860
 * Ghidra symbol: FUN_1e5dd0f1860
 * Signature: undefined FUN_1e5dd0f1860(void)
 */

longlong FUN_1e5dd0f1860(longlong param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_1e5dd09bee4(0x58);
  if (puVar1 == (undefined8 *)0x0) {
    puVar1 = (undefined8 *)0x0;
  }
  else {
    puVar1[8] = &DAT_1e5dd2007f8;
    puVar1[10] = &PTR_FUN_1e5dd200588;
    FUN_1e5dd0f0bd0(puVar1,param_1 + -0x50);
    *puVar1 = &PTR_FUN_1e5dd2007b8;
    puVar1[5] = &PTR_FUN_1e5dd2007c8;
    *(undefined ***)((longlong)*(int *)(puVar1[8] + 4) + 0x40 + (longlong)puVar1) =
         &PTR_LAB_1e5dd2007e0;
    *(int *)((longlong)*(int *)(puVar1[8] + 4) + 0x3c + (longlong)puVar1) =
         *(int *)(puVar1[8] + 4) + -0x10;
    FUN_1e5dce448a0(puVar1,param_1 + -0x50);
  }
  if (puVar1 == (undefined8 *)0x0) {
    return 0;
  }
  return (longlong)*(int *)(puVar1[8] + 4) + 0x40 + (longlong)puVar1;
}

