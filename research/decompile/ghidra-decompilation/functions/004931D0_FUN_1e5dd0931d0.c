/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0931d0
 * RVA: 0x4931D0
 * Ghidra symbol: FUN_1e5dd0931d0
 * Signature: undefined FUN_1e5dd0931d0(void)
 */

undefined8
FUN_1e5dd0931d0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,longlong param_4,
               undefined8 param_5)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  
  puVar1 = (undefined4 *)*param_1;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_1e5dd087470(0xb8);
    if (puVar1 == (undefined4 *)0x0) {
      return 5;
    }
    *param_1 = puVar1;
    param_1[1] = FUN_1e5dd092ec0;
    param_1[4] = FUN_1e5dd0931a0;
    *(undefined8 *)(puVar1 + 2) = 0;
    *(undefined8 *)(puVar1 + 4) = 0;
    *(undefined8 *)(puVar1 + 6) = 0;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 10) = 0;
  }
  *puVar1 = 0;
  *(undefined1 *)(puVar1 + 0x10) = 1;
  if ((*(longlong *)(param_4 + 8) == 0) || (*(int *)(param_4 + 0x10) == 0)) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  *(undefined1 *)((longlong)puVar1 + 0x41) = uVar3;
  uVar2 = FUN_1e5dd090ca0(puVar1 + 2,param_2,param_4,param_5);
  return uVar2;
}

