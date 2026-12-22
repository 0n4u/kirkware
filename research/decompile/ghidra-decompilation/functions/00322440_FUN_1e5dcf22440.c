/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf22440
 * RVA: 0x322440
 * Ghidra symbol: FUN_1e5dcf22440
 * Signature: undefined FUN_1e5dcf22440(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_1e5dcf22440(undefined8 param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  longlong *plVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  uVar2 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
  plVar3 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,uVar2);
  if (plVar3 != (longlong *)0x0) {
    cVar1 = (**(code **)(*plVar3 + 0x418))(plVar3);
    if (cVar1 != '\0') {
      lVar4 = FUN_1e5dcc06cb0(plVar3,"m_nTickBase");
      if (lVar4 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(lVar4 + (longlong)plVar3);
      }
      iVar6 = iVar5 + 1;
      iVar7 = *(int *)(DAT_1e5dd3ea7e0 + 0x580) - _DAT_1e5dd76aa50;
      iVar9 = (int)(0.029999999329447746 / *(double *)(DAT_1e5dd3ea8b8 + 0x28) + 0.5);
      iVar8 = iVar7 + iVar9 + iVar6;
      if ((iVar8 + 1 < iVar5 + 2) || (iVar5 + 2 < (iVar7 - iVar9) + 1 + iVar6)) {
        iVar6 = iVar8;
      }
      return iVar6 + param_2;
    }
  }
  return 0;
}

