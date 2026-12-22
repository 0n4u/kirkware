/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd032b40
 * RVA: 0x432B40
 * Ghidra symbol: FUN_1e5dd032b40
 * Signature: undefined FUN_1e5dd032b40(void)
 */

undefined8 FUN_1e5dd032b40(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  bool bVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  code *pcVar8;
  longlong lVar9;
  
  lVar1 = *(longlong *)(param_1 + 0x1370);
  bVar3 = true;
  plVar2 = *(longlong **)(lVar1 + 0x30);
  lVar7 = *plVar2;
  lVar5 = FUN_1e5dcc0eab0(param_2 + 0x14);
  lVar9 = 0;
  *param_2 = *(longlong *)(lVar7 + 0x28) + lVar5;
  lVar6 = *(longlong *)(lVar7 + 0x38) + lVar5;
  if (*(longlong *)(lVar7 + 0x38) == 0) {
    lVar6 = lVar9;
  }
  param_2[10] = lVar6;
  lVar6 = lVar5 + *(longlong *)(lVar7 + 0x48);
  if (*(longlong *)(lVar7 + 0x48) == 0) {
    lVar6 = lVar9;
  }
  param_2[8] = lVar6;
  lVar6 = *(longlong *)(lVar7 + 0x50) + lVar5;
  if (*(longlong *)(lVar7 + 0x50) == 0) {
    lVar6 = lVar9;
  }
  param_2[0xb] = lVar6;
  param_2[7] = *(longlong *)(lVar7 + 0x40) + lVar5;
  lVar6 = *(longlong *)(lVar7 + 0x30) + lVar5;
  if (*(longlong *)(lVar7 + 0x30) == 0) {
    lVar6 = lVar9;
  }
  param_2[9] = lVar6;
  pcVar8 = *(code **)(param_1 + 0x9a0);
  if (pcVar8 == (code *)0x0) {
    pcVar8 = FUN_1e5dd0423d0;
  }
  FUN_1e5dcffa720(param_1,1);
  iVar4 = (*pcVar8)(*(undefined8 *)(param_1 + 0x9a8),*(undefined8 *)(lVar1 + 8),*param_2);
  if (iVar4 == 0) {
    if (((int)param_2[1] == 2) && (param_2[0xb] != 0)) {
      lVar7 = FUN_1e5dd0bde40(param_2[0xb],&DAT_1e5dd261dc4);
      bVar3 = true;
      if (lVar7 != 0) {
        bVar3 = false;
      }
    }
    FUN_1e5dcffa720(param_1,0);
    if (bVar3) {
      FUN_1e5dcffdb20(lVar1 + 0x10,param_2,param_2 + 0x10);
      goto LAB_1e5dd032c76;
    }
  }
  else {
    FUN_1e5dcffa720(param_1,0);
  }
  FUN_1e5dd0423a0(param_2);
LAB_1e5dd032c76:
  *(undefined8 *)(*plVar2 + 0x10) = 0;
  return 0;
}

