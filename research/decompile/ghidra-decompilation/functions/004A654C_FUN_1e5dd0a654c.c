/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a654c
 * RVA: 0x4A654C
 * Ghidra symbol: FUN_1e5dd0a654c
 * Signature: undefined FUN_1e5dd0a654c(void)
 */

ulonglong FUN_1e5dd0a654c(byte *param_1,undefined8 *param_2,uint param_3,undefined4 *param_4)

{
  byte bVar1;
  ulonglong uVar2;
  int iVar3;
  longlong lVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  byte *pbVar10;
  byte bVar11;
  char local_res18;
  ulonglong local_res20;
  
  uVar9 = (ulonglong)param_3;
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  bVar11 = *param_1;
  pbVar6 = param_1;
  while (iVar3 = isspace((uint)bVar11), iVar3 != 0) {
    pbVar6 = pbVar6 + 1;
    bVar11 = *pbVar6;
  }
  bVar11 = *pbVar6;
  if ((bVar11 == 0x2d) || (bVar11 == 0x2b)) {
    pbVar6 = pbVar6 + 1;
  }
  else {
    bVar11 = 0x2b;
  }
  if (param_3 == 0) {
LAB_1e5dd0a65d5:
    pbVar10 = pbVar6;
    if (*pbVar6 == 0x30) {
      if ((pbVar6[1] + 0xa8 & 0xdf) != 0) {
        uVar9 = 8;
        goto LAB_1e5dd0a6609;
      }
      uVar9 = 0x10;
LAB_1e5dd0a65fc:
      pbVar6 = pbVar6 + 2;
      goto LAB_1e5dd0a6600;
    }
    uVar9 = 10;
  }
  else {
    if (0x22 < param_3 - 2) goto LAB_1e5dd0a66a3;
    if ((int)param_3 < 1) goto LAB_1e5dd0a65d5;
    if (((param_3 == 0x10) && (*pbVar6 == 0x30)) && ((pbVar6[1] + 0xa8 & 0xdf) == 0))
    goto LAB_1e5dd0a65fc;
LAB_1e5dd0a6600:
    bVar1 = *pbVar6;
    pbVar10 = pbVar6;
    while (bVar1 == 0x30) {
LAB_1e5dd0a6609:
      pbVar6 = pbVar6 + 1;
      bVar1 = *pbVar6;
    }
  }
  local_res20 = 0;
  local_res18 = '\0';
  iVar3 = tolower((int)(char)*pbVar6);
  lVar4 = FUN_1e5dd16bb50("0123456789abcdefghijklmnopqrstuvwxyz",iVar3,uVar9);
  pbVar7 = pbVar6;
  uVar2 = 0;
  while (uVar8 = uVar2, lVar4 != 0) {
    local_res18 = (char)lVar4 + -0x20;
    pbVar7 = pbVar7 + 1;
    iVar3 = tolower((int)(char)*pbVar7);
    lVar4 = FUN_1e5dd16bb50("0123456789abcdefghijklmnopqrstuvwxyz",iVar3,uVar9);
    uVar2 = (longlong)local_res18 + uVar9 * uVar8;
    local_res20 = uVar8;
  }
  if (pbVar10 != pbVar7) {
    if ((-1 < (longlong)(pbVar7 + (-(longlong)pbVar6 - (longlong)(char)(&DAT_1e5dd1f3148)[uVar9])))
       && (((0 < (longlong)
                 (pbVar7 + (-(longlong)pbVar6 - (longlong)(char)(&DAT_1e5dd1f3148)[uVar9])) ||
            (uVar8 < uVar8 - (longlong)local_res18)) ||
           ((uVar8 - (longlong)local_res18) / uVar9 != local_res20)))) {
      puVar5 = (undefined4 *)FUN_1e5dd0c5c70();
      *puVar5 = 0x22;
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = 1;
      }
      uVar8 = 0xffffffffffffffff;
      bVar11 = 0x2b;
    }
    uVar9 = -uVar8;
    if (bVar11 != 0x2d) {
      uVar9 = uVar8;
    }
    if (param_2 == (undefined8 *)0x0) {
      return uVar9;
    }
    *param_2 = pbVar7;
    return uVar9;
  }
LAB_1e5dd0a66a3:
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = param_1;
  }
  return 0;
}

