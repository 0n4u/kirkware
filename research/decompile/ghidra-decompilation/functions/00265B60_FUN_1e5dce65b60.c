/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce65b60
 * RVA: 0x265B60
 * Ghidra symbol: FUN_1e5dce65b60
 * Signature: undefined FUN_1e5dce65b60(void)
 */

undefined8 *
FUN_1e5dce65b60(longlong param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  puVar2 = *(undefined8 **)(param_1 + 8);
  if (puVar2 == *(undefined8 **)(param_1 + 0x10)) {
    uVar3 = FUN_1e5dce67830(param_1,param_3,param_4);
    *param_2 = uVar3;
    return param_2;
  }
  uVar3 = *param_4;
  if (param_3 == puVar2) {
    *puVar2 = uVar3;
    *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(param_4 + 1);
    *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 0xc;
    *param_2 = param_3;
    return param_2;
  }
  uVar1 = *(undefined4 *)(param_4 + 1);
  *puVar2 = *(undefined8 *)((longlong)puVar2 + -0xc);
  *(undefined4 *)(puVar2 + 1) = *(undefined4 *)((longlong)puVar2 + -4);
  *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 0xc;
  FUN_1e5dd16b4d0((longlong)puVar2 - (((longlong)puVar2 + -0xc) - (longlong)param_3),param_3);
  *param_3 = uVar3;
  *(undefined4 *)(param_3 + 1) = uVar1;
  *param_2 = param_3;
  return param_2;
}

