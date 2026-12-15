/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd05120
 * RVA: 0x105120
 * Ghidra symbol: FUN_1e5dcd05120
 * Signature: undefined FUN_1e5dcd05120(void)
 */

undefined8 * FUN_1e5dcd05120(LPCRITICAL_SECTION param_1)

{
  PRTL_CRITICAL_SECTION_DEBUG p_Var1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 local_38;
  undefined8 uStack_30;
  LPCRITICAL_SECTION local_28;
  undefined1 local_20;
  
  local_38 = 0;
  uStack_30 = 0;
  FUN_1e5dcd08f70(&local_38,0);
  p_Var1 = param_1[1].DebugInfo;
  local_28 = param_1;
  EnterCriticalSection(param_1);
  lVar3 = uStack_30;
  lVar2 = local_38;
  local_20 = 1;
  for (puVar7 = *(undefined8 **)&param_1[1].LockCount; puVar7 != (undefined8 *)0x0;
      puVar7 = (undefined8 *)puVar7[4]) {
    if ((((puVar7[2] != 0) && (lVar3 != 0)) && (puVar7[2] == lVar3)) ||
       (((puVar7[1] != 0 && (lVar2 != 0)) &&
        (iVar4 = FUN_1e5dd0bddfc(puVar7[1] + 8,lVar2 + 8), iVar4 == 0)))) goto LAB_1e5dcd05278;
  }
  LeaveCriticalSection(param_1);
  local_20 = 0;
  uVar5 = FUN_1e5dd09bee4(0xb0);
  puVar6 = (undefined8 *)FUN_1e5dccd6e30(uVar5,p_Var1);
  *(undefined4 *)(puVar6 + 1) = (undefined4)local_38;
  *(undefined4 *)((longlong)puVar6 + 0xc) = local_38._4_4_;
  *(undefined4 *)(puVar6 + 2) = (undefined4)uStack_30;
  *(undefined4 *)((longlong)puVar6 + 0x14) = uStack_30._4_4_;
  EnterCriticalSection(param_1);
  puVar7 = *(undefined8 **)&param_1[1].LockCount;
  while( true ) {
    if (puVar7 == (undefined8 *)0x0) {
      puVar6[4] = *(undefined8 *)&param_1[1].LockCount;
      *(undefined8 **)&param_1[1].LockCount = puVar6;
      LeaveCriticalSection(param_1);
      return puVar6;
    }
    if ((((puVar7[2] != 0) && (lVar3 != 0)) && (puVar7[2] == lVar3)) ||
       (((puVar7[1] != 0 && (lVar2 != 0)) &&
        (iVar4 = FUN_1e5dd0bddfc(puVar7[1] + 8,lVar2 + 8), iVar4 == 0)))) break;
    puVar7 = (undefined8 *)puVar7[4];
  }
  (**(code **)*puVar6)(puVar6,1);
LAB_1e5dcd05278:
  LeaveCriticalSection(param_1);
  return puVar7;
}

