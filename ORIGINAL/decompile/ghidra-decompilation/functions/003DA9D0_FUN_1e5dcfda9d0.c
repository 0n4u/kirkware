/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfda9d0
 * RVA: 0x3DA9D0
 * Ghidra symbol: FUN_1e5dcfda9d0
 * Signature: undefined FUN_1e5dcfda9d0(void)
 */

undefined8 FUN_1e5dcfda9d0(undefined8 *param_1,undefined8 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int local_res8;
  int local_resc;
  int local_res20;
  int local_res24;
  
  if (((param_1 == (undefined8 *)0x0) || (param_3 == (undefined4 *)0x0)) ||
     (*(int *)(param_1 + 4) != 1)) {
    return 6;
  }
  iVar9 = (int)*param_1;
  local_res8 = (int)param_1[1] - iVar9;
  iVar6 = (int)((ulonglong)*param_1 >> 0x20);
  local_resc = (int)((ulonglong)param_1[1] >> 0x20) - iVar6;
  iVar1 = ((int)param_2 - iVar9) * local_res8;
  iVar8 = (int)((ulonglong)param_2 >> 0x20);
  iVar2 = (iVar8 - iVar6) * local_resc;
  uVar3 = FUN_1e5dcf753e0(((int)((iVar1 >> 0x1f & 0x3fU) + iVar1) >> 6) +
                          ((int)(iVar2 + (iVar2 >> 0x1f & 0x3fU)) >> 6),
                          ((int)((local_res8 * local_res8 >> 0x1f & 0x3fU) + local_res8 * local_res8
                                ) >> 6) +
                          ((int)(local_resc * local_resc + (local_resc * local_resc >> 0x1f & 0x3fU)
                                ) >> 6));
  if (0x10000 < (int)uVar3) {
    uVar3 = 0x10000;
  }
  uVar7 = 0;
  if (-1 < (int)uVar3) {
    uVar7 = uVar3;
  }
  iVar1 = FUN_1e5dcf77760(local_res8 << 10,uVar7);
  iVar2 = FUN_1e5dcf77760(local_resc << 10,uVar7);
  local_res20 = (iVar9 - (int)param_2) * 0x400 + iVar1;
  local_res24 = iVar2 + iVar6 * 0x400 + iVar8 * -0x400;
  iVar1 = FUN_1e5dcf77760(local_res20,local_resc);
  iVar2 = FUN_1e5dcf77760(local_res24,local_res8);
  uVar5 = 0xff;
  if (iVar1 - iVar2 < 0) {
    uVar5 = 1;
  }
  *(undefined1 *)(param_3 + 2) = uVar5;
  uVar4 = FUN_1e5dcf7ac20(&local_res20);
  *param_3 = uVar4;
  if ((uVar7 & 0xfffeffff) != 0) {
    param_3[1] = 0x10000;
    return 0;
  }
  FUN_1e5dcf7ad20(&local_res8);
  FUN_1e5dcf7ad20(&local_res20);
  iVar1 = FUN_1e5dcf77760(local_resc,local_res20);
  iVar2 = FUN_1e5dcf77760(local_res8,local_res24);
  param_3[1] = iVar2 - iVar1;
  return 0;
}

