/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0369f0
 * RVA: 0x4369F0
 * Ghidra symbol: FUN_1e5dd0369f0
 * Signature: undefined FUN_1e5dd0369f0(void)
 */

undefined8 * FUN_1e5dd0369f0(undefined4 *param_1,longlong param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (param_2 == 0) {
    *param_3 = 0;
    return (undefined8 *)0x0;
  }
  local_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  puVar3 = (undefined8 *)FUN_1e5dd036870(&local_28);
  local_18 = *param_1;
  uStack_14 = param_1[1];
  uStack_10 = param_1[2];
  uStack_c = param_1[3];
  local_28 = *(undefined4 *)(puVar3 + 4);
  uStack_24 = *(undefined4 *)((longlong)puVar3 + 0x24);
  uStack_20 = *(undefined4 *)(puVar3 + 5);
  uStack_1c = *(undefined4 *)((longlong)puVar3 + 0x2c);
  lVar4 = FUN_1e5dd010c40(&local_18,&local_28);
  if (lVar4 < 0) {
    *param_3 = 0;
    return puVar3;
  }
  puVar1 = (undefined8 *)puVar3[2];
  if (puVar1 != puVar3) {
    uVar2 = puVar3[5];
    puVar1[4] = puVar3[4];
    puVar1[5] = uVar2;
    puVar1[1] = puVar3[1];
    *puVar1 = *puVar3;
    puVar1[3] = puVar3[3];
    *(undefined8 **)(puVar3[3] + 0x10) = puVar1;
    *param_3 = puVar3;
    return puVar1;
  }
  puVar1 = (undefined8 *)puVar3[1];
  *param_3 = puVar3;
  return puVar1;
}

