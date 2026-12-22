/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc4e7c0
 * RVA: 0x4E7C0
 * Ghidra symbol: FUN_1e5dcc4e7c0
 * Signature: undefined FUN_1e5dcc4e7c0(void)
 */

undefined1 *
FUN_1e5dcc4e7c0(undefined1 *param_1,undefined1 *param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong *plVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined8 local_res8;
  longlong *local_res10;
  undefined8 *puVar10;
  longlong *plVar11;
  
  *param_1 = *param_2;
  *(undefined8 *)(param_1 + 8) = 0;
  switch(*param_1) {
  case 1:
    plVar5 = *(longlong **)(param_2 + 8);
    plVar7 = (longlong *)FUN_1e5dd09bee4(0x10);
    puVar10 = &local_res8;
    *plVar7 = 0;
    plVar7[1] = 0;
    plVar11 = plVar7;
    lVar3 = FUN_1e5dd09bee4(0x50);
    *(longlong *)lVar3 = lVar3;
    *(longlong *)(lVar3 + 8) = lVar3;
    *(longlong *)(lVar3 + 0x10) = lVar3;
    *(undefined2 *)(lVar3 + 0x18) = 0x101;
    *plVar7 = lVar3;
    uVar4 = FUN_1e5dcc50f50(plVar7,*(undefined8 *)(*plVar5 + 8),lVar3,param_4,puVar10,plVar11);
    *(undefined8 *)(*plVar7 + 8) = uVar4;
    plVar7[1] = plVar5[1];
    plVar5 = (longlong *)*plVar7;
    plVar11 = (longlong *)plVar5[1];
    if (*(char *)((longlong)plVar11 + 0x19) == '\0') {
      cVar1 = *(char *)(*plVar11 + 0x19);
      plVar2 = (longlong *)*plVar11;
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*plVar2 + 0x19);
        plVar11 = plVar2;
        plVar2 = (longlong *)*plVar2;
      }
      *plVar5 = (longlong)plVar11;
      lVar3 = *(longlong *)(*plVar7 + 8);
      lVar9 = *(longlong *)(lVar3 + 0x10);
      cVar1 = *(char *)(lVar9 + 0x19);
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*(longlong *)(lVar9 + 0x10) + 0x19);
        lVar3 = lVar9;
        lVar9 = *(longlong *)(lVar9 + 0x10);
      }
      *(longlong *)(*plVar7 + 0x10) = lVar3;
    }
    else {
      *plVar5 = (longlong)plVar5;
      *(longlong *)(*plVar7 + 0x10) = *plVar7;
    }
    goto LAB_1e5dcc4ea47;
  case 2:
    plVar7 = *(longlong **)(param_2 + 8);
    plVar5 = (longlong *)FUN_1e5dd09bee4(0x18);
    *plVar5 = 0;
    plVar5[1] = 0;
    plVar5[2] = 0;
    uVar8 = plVar7[1] - *plVar7 >> 4;
    if (uVar8 != 0) {
      if (0xfffffffffffffff < uVar8) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc21f50();
      }
      lVar6 = FUN_1e5dcc108e0(uVar8 * 0x10);
      *plVar5 = lVar6;
      plVar5[1] = lVar6;
      plVar5[2] = uVar8 * 0x10 + lVar6;
      lVar3 = plVar7[1];
      local_res10 = plVar5;
      for (lVar9 = *plVar7; lVar9 != lVar3; lVar9 = lVar9 + 0x10) {
        FUN_1e5dcc4e7c0(lVar6,lVar9);
        lVar6 = lVar6 + 0x10;
      }
      plVar5[1] = lVar6;
    }
    *(longlong **)(param_1 + 8) = plVar5;
    break;
  case 3:
    uVar4 = *(undefined8 *)(param_2 + 8);
    plVar7 = (longlong *)FUN_1e5dd09bee4(0x20);
    FUN_1e5dcc0f400(plVar7,uVar4);
    goto LAB_1e5dcc4ea47;
  case 4:
    local_res8 = CONCAT71(local_res8._1_7_,param_2[8]);
    *(undefined8 *)(param_1 + 8) = local_res8;
    break;
  case 5:
  case 6:
    *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
    break;
  case 7:
    *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
    break;
  case 8:
    lVar3 = *(longlong *)(param_2 + 8);
    plVar7 = (longlong *)FUN_1e5dd09bee4(0x28);
    FUN_1e5dcc50d90(plVar7,lVar3);
    plVar7[3] = *(longlong *)(lVar3 + 0x18);
    *(undefined1 *)(plVar7 + 4) = *(undefined1 *)(lVar3 + 0x20);
LAB_1e5dcc4ea47:
    *(longlong **)(param_1 + 8) = plVar7;
  }
  return param_1;
}

