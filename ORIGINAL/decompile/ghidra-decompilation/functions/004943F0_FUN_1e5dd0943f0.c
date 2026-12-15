/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0943f0
 * RVA: 0x4943F0
 * Ghidra symbol: FUN_1e5dd0943f0
 * Signature: undefined FUN_1e5dd0943f0(void)
 */

undefined8 FUN_1e5dd0943f0(undefined8 *param_1,undefined8 param_2,longlong param_3)

{
  int *piVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  puVar2 = (undefined8 *)*param_1;
  if (puVar2 == (undefined8 *)0x0) {
    puVar2 = (undefined8 *)FUN_1e5dd087470(0x160);
    if (puVar2 == (undefined8 *)0x0) {
      return 5;
    }
    *param_1 = puVar2;
    param_1[4] = FUN_1e5dd087e80;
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
  piVar1 = *(int **)(param_3 + 0x10);
  if (((piVar1 == (int *)0x0) || (*piVar1 != 0)) || (0xff < piVar1[1] - 1U)) {
    uVar3 = 8;
  }
  else {
    puVar2[10] = (ulonglong)(uint)piVar1[1];
    *(undefined1 *)(puVar2 + 0xb) = 0;
    FUN_1e5dd16b110((longlong)puVar2 + 0x59,0,0x100);
    uVar3 = FUN_1e5dd087af0(puVar2,param_2,param_3 + 0x18);
  }
  return uVar3;
}

