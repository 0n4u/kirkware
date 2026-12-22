/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd087ec0
 * RVA: 0x487EC0
 * Ghidra symbol: FUN_1e5dd087ec0
 * Signature: undefined FUN_1e5dd087ec0(void)
 */

undefined8 FUN_1e5dd087ec0(undefined8 *param_1,undefined8 param_2,longlong param_3,uint param_4)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  if ((code *)param_1[2] != FUN_1e5dd087ec0) {
    FUN_1e5dd087a70();
  }
  param_1[2] = FUN_1e5dd087ec0;
  if ((param_4 & 0xffffffc0) == 0) {
    puVar2 = (undefined8 *)*param_1;
    if (puVar2 == (undefined8 *)0x0) {
      puVar2 = (undefined8 *)FUN_1e5dd087470(0x60,param_2);
      if (puVar2 == (undefined8 *)0x0) {
        return 5;
      }
      *param_1 = puVar2;
      param_1[3] = FUN_1e5dd087d30;
      param_1[4] = FUN_1e5dd087e80;
      param_1[6] = &LAB_1e5dd087eb0;
      param_1[7] = FUN_1e5dd087fc0;
      *puVar2 = 0;
      puVar2[1] = 0xffffffffffffffff;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2[4] = 0;
      puVar2[5] = 0;
      puVar2[6] = 0;
      puVar2[7] = 0;
      puVar2[8] = 0;
      puVar2[9] = 0;
    }
    *(uint *)(puVar2 + 0xb) = param_4;
    *(undefined4 *)((longlong)puVar2 + 0x5c) = 0;
    if (param_3 == 0) {
      param_3 = 1;
    }
    puVar2[10] = param_3;
    uVar1 = 0;
  }
  else {
    uVar1 = 8;
  }
  return uVar1;
}

