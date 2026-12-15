/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfdebd0
 * RVA: 0x3DEBD0
 * Ghidra symbol: FUN_1e5dcfdebd0
 * Signature: undefined FUN_1e5dcfdebd0(void)
 */

ulonglong FUN_1e5dcfdebd0(undefined8 *param_1,longlong param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  uint uVar3;
  int iVar4;
  ulonglong uVar5;
  longlong *plVar6;
  uint local_res8 [2];
  char local_res18;
  char local_res19;
  char local_res1a;
  
  if ((param_1 == (undefined8 *)0x0) || (param_2 == 0)) {
    return 0x28;
  }
  uVar2 = *(undefined8 *)(param_2 + 0x30);
  uVar5 = FUN_1e5dcfdedd0(param_2);
  local_res8[0] = (uint)uVar5;
  if (local_res8[0] != 0) {
    return uVar5;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[6] = uVar2;
  plVar6 = (longlong *)FUN_1e5dcf7cd20(uVar2,0x2088,local_res8);
  if (local_res8[0] == 0) {
    plVar6[1] = (longlong)param_1;
    *plVar6 = param_2;
    plVar6[2] = param_1[6];
    plVar1 = plVar6 + 0x40d;
    plVar6[0x40f] = (longlong)plVar1;
    plVar6[0x40e] = (longlong)plVar1;
    *(undefined4 *)plVar1 = 0;
    *(undefined1 *)(plVar6 + 0x410) = 0;
    uVar3 = FUN_1e5dcf7aad0(param_2,0);
    if ((uVar3 == 0) && (uVar3 = FUN_1e5dcf7a320(param_2,&local_res18,4), uVar3 == 0)) {
      if (((local_res18 == 'B') && (local_res19 == 'Z')) && (local_res1a == 'h')) {
LAB_1e5dcfdecd9:
        uVar3 = FUN_1e5dcf7aad0(param_2,0);
        if (uVar3 == 0) {
          plVar6[10] = (longlong)FUN_1e5dcfdedb0;
          plVar6[0xb] = (longlong)&LAB_1e5dcfddd50;
          plVar6[0xc] = plVar6[2];
          plVar6[3] = (longlong)(plVar6 + 0x20d);
          *(undefined4 *)(plVar6 + 4) = 0;
          iVar4 = FUN_1e5dcf51680(plVar6 + 3,0,0);
          if ((iVar4 != 0) || (plVar6[3] == 0)) goto LAB_1e5dcfded2e;
        }
        goto LAB_1e5dcfded38;
      }
LAB_1e5dcfded2e:
      local_res8[0] = 3;
    }
    else {
      if (uVar3 == 0) goto LAB_1e5dcfdecd9;
LAB_1e5dcfded38:
      local_res8[0] = uVar3;
      if (local_res8[0] == 0) {
        param_1[2] = plVar6;
        goto LAB_1e5dcfded73;
      }
    }
    FUN_1e5dcf7cd10(uVar2,plVar6);
  }
  else {
LAB_1e5dcfded73:
    param_1[1] = 0x7fffffff;
    param_1[4] = FUN_1e5dcfdf150;
    param_1[5] = FUN_1e5dcfdf0c0;
    *param_1 = 0;
  }
  return (ulonglong)local_res8[0];
}

