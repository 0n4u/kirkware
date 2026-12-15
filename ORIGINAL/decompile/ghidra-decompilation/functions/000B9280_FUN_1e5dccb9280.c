/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccb9280
 * RVA: 0xB9280
 * Ghidra symbol: FUN_1e5dccb9280
 * Signature: undefined FUN_1e5dccb9280(void)
 */

undefined8 FUN_1e5dccb9280(undefined8 param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  longlong *plVar5;
  longlong *plVar6;
  undefined8 uVar7;
  double dVar8;
  
  dVar8 = (double)(*DAT_1e5dd3ea108)(param_1,1);
  iVar2 = (int)dVar8;
  plVar5 = (longlong *)FUN_1e5dcc933e0(DAT_1e5dd3ea8a8);
  if (plVar5 != (longlong *)0x0) {
    if ((iVar2 < 0) || (iVar3 = (**(code **)(*plVar5 + 0x10))(plVar5), iVar3 <= iVar2)) {
      (*DAT_1e5dd3ea218)(param_1,"steam.award_achievement: invalid achievement ID");
    }
    else {
      plVar6 = (longlong *)(**(code **)*plVar5)(plVar5,iVar2);
      if (plVar6 == (longlong *)0x0) {
        (*DAT_1e5dd3ea218)(param_1,"steam.award_achievement: failed to retrieve achievement");
      }
      else {
        (**(code **)*DAT_1e5dd76bd00)(DAT_1e5dd76bd00);
        pcVar1 = *(code **)(*DAT_1e5dd76bd00 + 0x40);
        uVar7 = (**(code **)(*plVar6 + 8))(plVar6);
        (*pcVar1)(DAT_1e5dd76bd00,uVar7);
        (**(code **)(*DAT_1e5dd76bd00 + 0x50))(DAT_1e5dd76bd00);
        (**(code **)*DAT_1e5dd76bd00)(DAT_1e5dd76bd00);
        pcVar1 = *(code **)(*plVar5 + 0x20);
        uVar4 = (**(code **)*plVar6)(plVar6);
        (*pcVar1)(plVar5,uVar4);
        (**(code **)(*DAT_1e5dd76bd00 + 0x50))(DAT_1e5dd76bd00);
        (**(code **)*DAT_1e5dd76bd00)(DAT_1e5dd76bd00);
      }
    }
  }
  return 0;
}

