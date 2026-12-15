/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0e510
 * RVA: 0x10E510
 * Ghidra symbol: FUN_1e5dcd0e510
 * Signature: undefined FUN_1e5dcd0e510(void)
 */

undefined8 * FUN_1e5dcd0e510(LPCRITICAL_SECTION param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 local_28;
  undefined8 uStack_20;
  LPCRITICAL_SECTION local_18;
  undefined1 local_10;
  
  local_28 = 0;
  uStack_20 = 0;
  FUN_1e5dcd10d30(&local_28,0);
  local_18 = param_1;
  EnterCriticalSection(param_1);
  lVar2 = uStack_20;
  lVar1 = local_28;
  local_10 = 1;
  for (puVar5 = *(undefined8 **)&param_1[1].LockCount; puVar5 != (undefined8 *)0x0;
      puVar5 = (undefined8 *)puVar5[4]) {
    if ((((puVar5[2] != 0) && (lVar2 != 0)) && (puVar5[2] == lVar2)) ||
       (((puVar5[1] != 0 && (lVar1 != 0)) &&
        (iVar3 = FUN_1e5dd0bddfc(puVar5[1] + 8,lVar1 + 8), iVar3 == 0)))) goto LAB_1e5dcd0e667;
  }
  LeaveCriticalSection(param_1);
  local_10 = 0;
  puVar4 = (undefined8 *)FUN_1e5dcd10d60(param_2);
  *(undefined4 *)(puVar4 + 1) = (undefined4)local_28;
  *(undefined4 *)((longlong)puVar4 + 0xc) = local_28._4_4_;
  *(undefined4 *)(puVar4 + 2) = (undefined4)uStack_20;
  *(undefined4 *)((longlong)puVar4 + 0x14) = uStack_20._4_4_;
  EnterCriticalSection(param_1);
  puVar5 = *(undefined8 **)&param_1[1].LockCount;
  while( true ) {
    if (puVar5 == (undefined8 *)0x0) {
      puVar4[4] = *(undefined8 *)&param_1[1].LockCount;
      *(undefined8 **)&param_1[1].LockCount = puVar4;
      LeaveCriticalSection(param_1);
      return puVar4;
    }
    if ((((puVar5[2] != 0) && (lVar2 != 0)) && (puVar5[2] == lVar2)) ||
       (((puVar5[1] != 0 && (lVar1 != 0)) &&
        (iVar3 = FUN_1e5dd0bddfc(puVar5[1] + 8,lVar1 + 8), iVar3 == 0)))) break;
    puVar5 = (undefined8 *)puVar5[4];
  }
  (**(code **)*puVar4)(puVar4,1);
LAB_1e5dcd0e667:
  LeaveCriticalSection(param_1);
  return puVar5;
}

