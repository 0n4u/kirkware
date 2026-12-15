/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce44610
 * RVA: 0x244610
 * Ghidra symbol: FUN_1e5dce44610
 * Signature: undefined FUN_1e5dce44610(void)
 */

int FUN_1e5dce44610(undefined8 *param_1,int param_2)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined1 local_28 [16];
  
  iVar7 = 0;
  puVar6 = *(undefined8 **)(DAT_1e5dd76b7c0 + 0x2b8);
  if (param_1 == (undefined8 *)0x0) {
    puVar1 = *(undefined8 **)(DAT_1e5dd76b7c0 + 0x2c0);
    for (; puVar6 != puVar1; puVar6 = puVar6 + 1) {
      lVar3 = (**(code **)(*(longlong *)*puVar6 + 0x68))();
      iVar5 = iVar7 + 1;
      if (lVar3 == 0) {
        iVar5 = iVar7;
      }
      iVar7 = iVar5;
    }
  }
  else {
    puVar1 = *(undefined8 **)(DAT_1e5dd76b7c0 + 0x2c0);
    while ((puVar6 != puVar1 && (0 < param_2))) {
      plVar2 = (longlong *)*puVar6;
      lVar3 = (**(code **)(*plVar2 + 0x68))(plVar2);
      if (lVar3 != 0) {
        puVar4 = (undefined8 *)(**(code **)(*plVar2 + 8))(plVar2,local_28);
        iVar7 = iVar7 + 1;
        *param_1 = *puVar4;
        param_1 = param_1 + 1;
        param_2 = param_2 + -1;
      }
      puVar6 = puVar6 + 1;
    }
  }
  return iVar7;
}

