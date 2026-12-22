/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6a810
 * RVA: 0x26A810
 * Ghidra symbol: FUN_1e5dce6a810
 * Signature: undefined FUN_1e5dce6a810(void)
 */

void FUN_1e5dce6a810(longlong *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  undefined1 local_res8 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined1 local_18;
  
  puVar6 = (undefined8 *)param_1[1];
  puVar3 = (undefined8 *)*param_1;
  local_18 = 0;
  lVar4 = (longlong)puVar6 - (longlong)puVar3 >> 3;
  uVar5 = lVar4 * -0x5555555555555555;
  uVar1 = param_2 + 2;
  if (uVar5 < uVar1 || uVar5 - uVar1 == 0) {
    for (; puVar3 != puVar6; puVar3 = puVar3 + 3) {
      *puVar3 = param_4;
      puVar3[1] = param_4;
      *(undefined1 *)(puVar3 + 2) = 0;
    }
    if (uVar1 != uVar5) {
      local_28 = param_4;
      local_20 = param_4;
      FUN_1e5dce6c120(param_1,local_res8,param_1[1],param_2 + lVar4 * 0x5555555555555555 + 2,
                      &local_28);
    }
  }
  else {
    puVar2 = puVar3 + uVar1 * 3;
    if (puVar2 != puVar6) {
      param_1[1] = (longlong)puVar2;
      puVar6 = puVar2;
    }
    for (; puVar3 != puVar6; puVar3 = puVar3 + 3) {
      *puVar3 = param_4;
      puVar3[1] = param_4;
      *(undefined1 *)(puVar3 + 2) = 0;
    }
  }
  *(undefined8 *)(*param_1 + 0x18) = param_3;
  *(undefined4 *)(param_1 + 9) = 0;
  return;
}

