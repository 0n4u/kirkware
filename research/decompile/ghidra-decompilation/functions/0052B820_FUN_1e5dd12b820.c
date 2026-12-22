/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12b820
 * RVA: 0x52B820
 * Ghidra symbol: FUN_1e5dd12b820
 * Signature: undefined FUN_1e5dd12b820(void)
 */

undefined8 FUN_1e5dd12b820(longlong *param_1,undefined8 param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  
  if ((1 < param_4) || (lVar1 = *param_1, lVar1 == 0)) {
    return 0xffff9f00;
  }
  if (((*(uint *)(lVar1 + 8) >> 0x19 & 1) == 0) && ((*(uint *)(lVar1 + 8) >> 2 & 0x3c0) != param_3))
  {
    return 0xffff9f00;
  }
  *(uint *)(param_1 + 1) = param_3;
  *(uint *)((longlong)param_1 + 0xc) = param_4;
  if (param_4 != 1) {
    uVar2 = *(uint *)(lVar1 + 8) & 0xf000;
    if ((uVar2 != 0x3000) && ((uVar2 - 0x4000 & 0xffffefff) != 0)) {
      if (param_4 != 0) {
        return 0xffff9f00;
      }
      lVar5 = param_1[10];
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
      switch(*(uint *)(lVar1 + 8) >> 0x1a & 0x1f) {
      case 0:
        uVar4 = FUN_1e5dd1033e0();
        return uVar4;
      case 1:
        uVar4 = FUN_1e5dd136900();
        return uVar4;
      case 2:
        uVar4 = FUN_1e5dd133de0();
        return uVar4;
      case 4:
        goto switchD_1e5dd12b89a_caseD_4;
      case 5:
        goto switchD_1e5dd12b89a_caseD_5;
      case 6:
        goto switchD_1e5dd12b89a_caseD_6;
      case 7:
        goto switchD_1e5dd12b89a_caseD_7;
      case 8:
        uVar4 = FUN_1e5dd119090();
        return uVar4;
      case 9:
        uVar4 = FUN_1e5dd118fe0();
        return uVar4;
      case 10:
        uVar4 = FUN_1e5dd11a070();
        return uVar4;
      case 0xb:
        goto switchD_1e5dd12b89a_caseD_b;
      case 0xc:
        goto switchD_1e5dd12b89a_caseD_c;
      case 0xd:
        goto switchD_1e5dd12b89a_caseD_d;
      case 0xe:
        uVar4 = FUN_1e5dd131790(lVar5,2,param_2,param_3,0);
        return uVar4;
      case 0xf:
        uVar4 = FUN_1e5dd103f90(lVar5);
        return uVar4;
      }
      goto switchD_1e5dd12b89a_caseD_3;
    }
  }
  lVar5 = param_1[10];
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(*(uint *)(lVar1 + 8) >> 0x1a & 0x1f) {
  case 0:
    uVar4 = FUN_1e5dd1036b0();
    return uVar4;
  case 1:
    uVar4 = FUN_1e5dd136ae0();
    return uVar4;
  case 2:
    uVar4 = FUN_1e5dd133ef0();
    return uVar4;
  case 4:
switchD_1e5dd12b89a_caseD_4:
    uVar4 = FUN_1e5dd12db40(lVar5,6,param_2,param_3);
    return uVar4;
  case 5:
switchD_1e5dd12b89a_caseD_5:
    uVar4 = FUN_1e5dd12db40(lVar5,5,param_2,param_3);
    return uVar4;
  case 6:
switchD_1e5dd12b89a_caseD_6:
    if (param_3 != 0x100) {
      return 0xffff9f00;
    }
    iVar3 = FUN_1e5dd1313f0();
    uVar4 = 0;
    if (iVar3 != 0) {
      uVar4 = 0xffff9f00;
    }
    return uVar4;
  case 7:
switchD_1e5dd12b89a_caseD_7:
    if (param_3 != 0x100) {
      return 0xffff9f00;
    }
    iVar3 = thunk_FUN_1e5dd1313f0();
    uVar4 = 0;
    if (iVar3 != 0) {
      uVar4 = 0xffff9f00;
    }
    return uVar4;
  case 8:
    uVar4 = FUN_1e5dd1190f0();
    return uVar4;
  case 9:
    uVar4 = FUN_1e5dd119040();
    return uVar4;
  case 10:
    uVar4 = FUN_1e5dd11a0d0();
    return uVar4;
  case 0xb:
switchD_1e5dd12b89a_caseD_b:
    uVar4 = FUN_1e5dd12ca90(lVar5,2,param_2,param_3);
    return uVar4;
  case 0xc:
switchD_1e5dd12b89a_caseD_c:
    uVar4 = FUN_1e5dd12ca90(lVar5,6,param_2,param_3);
    return uVar4;
  case 0xd:
switchD_1e5dd12b89a_caseD_d:
    uVar4 = FUN_1e5dd12ca90(lVar5,5,param_2,param_3);
    return uVar4;
  case 0xe:
    uVar4 = FUN_1e5dd131790(lVar5,2,param_2,param_3,1);
    return uVar4;
  case 0xf:
    uVar4 = FUN_1e5dd104010(lVar5);
    return uVar4;
  }
switchD_1e5dd12b89a_caseD_3:
  uVar4 = FUN_1e5dd12db40(lVar5,2,param_2,param_3);
  return uVar4;
}

