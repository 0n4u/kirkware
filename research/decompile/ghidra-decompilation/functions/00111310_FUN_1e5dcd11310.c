/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd11310
 * RVA: 0x111310
 * Ghidra symbol: FUN_1e5dcd11310
 * Signature: undefined FUN_1e5dcd11310(void)
 */

undefined8 * FUN_1e5dcd11310(LPCRITICAL_SECTION param_1)

{
  PRTL_CRITICAL_SECTION_DEBUG p_Var1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 local_28;
  undefined8 uStack_20;
  LPCRITICAL_SECTION local_18;
  undefined1 local_10;
  
  local_28 = 0;
  uStack_20 = 0;
  FUN_1e5dcd13f20(&local_28,0);
  p_Var1 = param_1[1].DebugInfo;
  local_18 = param_1;
  EnterCriticalSection(param_1);
  lVar3 = uStack_20;
  lVar2 = local_28;
  local_10 = 1;
  for (puVar6 = *(undefined8 **)&param_1[1].LockCount; puVar6 != (undefined8 *)0x0;
      puVar6 = (undefined8 *)puVar6[4]) {
    if ((((puVar6[2] != 0) && (lVar3 != 0)) && (puVar6[2] == lVar3)) ||
       (((puVar6[1] != 0 && (lVar2 != 0)) &&
        (iVar4 = FUN_1e5dd0bddfc(puVar6[1] + 8,lVar2 + 8), iVar4 == 0)))) goto LAB_1e5dcd11467;
  }
  LeaveCriticalSection(param_1);
  local_10 = 0;
  puVar5 = (undefined8 *)FUN_1e5dcd13f50(p_Var1);
  *(undefined4 *)(puVar5 + 1) = (undefined4)local_28;
  *(undefined4 *)((longlong)puVar5 + 0xc) = local_28._4_4_;
  *(undefined4 *)(puVar5 + 2) = (undefined4)uStack_20;
  *(undefined4 *)((longlong)puVar5 + 0x14) = uStack_20._4_4_;
  EnterCriticalSection(param_1);
  puVar6 = *(undefined8 **)&param_1[1].LockCount;
  while( true ) {
    if (puVar6 == (undefined8 *)0x0) {
      puVar5[4] = *(undefined8 *)&param_1[1].LockCount;
      *(undefined8 **)&param_1[1].LockCount = puVar5;
      LeaveCriticalSection(param_1);
      return puVar5;
    }
    if ((((puVar6[2] != 0) && (lVar3 != 0)) && (puVar6[2] == lVar3)) ||
       (((puVar6[1] != 0 && (lVar2 != 0)) &&
        (iVar4 = FUN_1e5dd0bddfc(puVar6[1] + 8,lVar2 + 8), iVar4 == 0)))) break;
    puVar6 = (undefined8 *)puVar6[4];
  }
  (**(code **)*puVar5)(puVar5,1);
LAB_1e5dcd11467:
  LeaveCriticalSection(param_1);
  return puVar6;
}

