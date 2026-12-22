/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a6274
 * RVA: 0x4A6274
 * Ghidra symbol: FUN_1e5dd0a6274
 * Signature: undefined FUN_1e5dd0a6274(void)
 */

uint FUN_1e5dd0a6274(byte *param_1,undefined8 *param_2,uint param_3,undefined4 *param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  byte bVar10;
  char local_res18;
  uint local_58;
  
  local_res18 = '\0';
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  bVar10 = *param_1;
  pbVar6 = param_1;
  while (iVar3 = isspace((uint)bVar10), iVar3 != 0) {
    pbVar6 = pbVar6 + 1;
    bVar10 = *pbVar6;
  }
  bVar10 = *pbVar6;
  if ((bVar10 == 0x2d) || (bVar10 == 0x2b)) {
    pbVar6 = pbVar6 + 1;
  }
  else {
    bVar10 = 0x2b;
  }
  if (param_3 == 0) {
LAB_1e5dd0a630a:
    pbVar9 = pbVar6;
    if (*pbVar6 == 0x30) {
      if ((pbVar6[1] + 0xa8 & 0xdf) != 0) {
        param_3 = 8;
        goto LAB_1e5dd0a633e;
      }
      param_3 = 0x10;
LAB_1e5dd0a6331:
      pbVar6 = pbVar6 + 2;
      goto LAB_1e5dd0a6335;
    }
    param_3 = 10;
  }
  else {
    if (0x22 < param_3 - 2) goto LAB_1e5dd0a63ce;
    if ((int)param_3 < 1) goto LAB_1e5dd0a630a;
    if (((param_3 == 0x10) && (*pbVar6 == 0x30)) && ((pbVar6[1] + 0xa8 & 0xdf) == 0))
    goto LAB_1e5dd0a6331;
LAB_1e5dd0a6335:
    bVar1 = *pbVar6;
    pbVar9 = pbVar6;
    while (bVar1 == 0x30) {
LAB_1e5dd0a633e:
      pbVar6 = pbVar6 + 1;
      bVar1 = *pbVar6;
    }
  }
  local_58 = 0;
  iVar3 = tolower((int)(char)*pbVar6);
  lVar4 = FUN_1e5dd16bb50("0123456789abcdefghijklmnopqrstuvwxyz",iVar3,param_3);
  pbVar7 = pbVar6;
  uVar2 = 0;
  while (uVar8 = uVar2, lVar4 != 0) {
    local_res18 = (char)lVar4 + '0';
    pbVar7 = pbVar7 + 1;
    iVar3 = tolower((int)(char)*pbVar7);
    lVar4 = FUN_1e5dd16bb50("0123456789abcdefghijklmnopqrstuvwxyz",iVar3,param_3);
    uVar2 = uVar8 * param_3 + (int)local_res18;
    local_58 = uVar8;
  }
  if (pbVar9 != pbVar7) {
    if ((-1 < (longlong)(pbVar7 + (-(longlong)pbVar6 - (longlong)(char)(&DAT_1e5dd1f30f8)[param_3]))
        ) && (((0 < (longlong)
                    (pbVar7 + (-(longlong)pbVar6 - (longlong)(char)(&DAT_1e5dd1f30f8)[param_3])) ||
               (uVar8 < uVar8 - (int)local_res18)) ||
              ((uVar8 - (int)local_res18) / param_3 != local_58)))) {
      puVar5 = (undefined4 *)FUN_1e5dd0c5c70();
      *puVar5 = 0x22;
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = 1;
      }
      uVar8 = 0xffffffff;
      bVar10 = 0x2b;
    }
    uVar2 = -uVar8;
    if (bVar10 != 0x2d) {
      uVar2 = uVar8;
    }
    if (param_2 == (undefined8 *)0x0) {
      return uVar2;
    }
    *param_2 = pbVar7;
    return uVar2;
  }
LAB_1e5dd0a63ce:
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = param_1;
  }
  return 0;
}

