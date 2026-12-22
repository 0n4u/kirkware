/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd089430
 * RVA: 0x489430
 * Ghidra symbol: FUN_1e5dd089430
 * Signature: undefined FUN_1e5dd089430(void)
 */

undefined8
FUN_1e5dd089430(undefined8 *param_1,undefined8 param_2,longlong param_3,undefined1 param_4)

{
  undefined8 *puVar1;
  
  if ((code *)param_1[2] != FUN_1e5dd089430) {
    FUN_1e5dd087a70();
  }
  puVar1 = (undefined8 *)*param_1;
  param_1[2] = FUN_1e5dd089430;
  if (puVar1 == (undefined8 *)0x0) {
    puVar1 = (undefined8 *)FUN_1e5dd087470(0xe8,param_2);
    if (puVar1 == (undefined8 *)0x0) {
      return 5;
    }
    *param_1 = puVar1;
    param_1[3] = FUN_1e5dd089150;
    param_1[4] = FUN_1e5dd087e80;
    param_1[7] = &LAB_1e5dd089400;
    *puVar1 = 0;
    puVar1[1] = 0xffffffffffffffff;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
  }
  *(undefined4 *)(puVar1 + 10) = 0;
  *(undefined1 *)((longlong)puVar1 + 0x54) = param_4;
  puVar1[0xb] = 0;
  if (param_3 == 0) {
    param_3 = 1;
  }
  *(undefined4 *)(puVar1 + 0xf) = 0;
  puVar1[0xd] = param_3;
  puVar1[0x10] = 0;
  *(undefined4 *)(puVar1 + 0x11) = 0;
  puVar1[0xc] = 0;
  puVar1[0xe] = 0x8000;
  return 0;
}

