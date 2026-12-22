/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce10230
 * RVA: 0x210230
 * Ghidra symbol: FUN_1e5dce10230
 * Signature: undefined FUN_1e5dce10230(void)
 */

ulonglong FUN_1e5dce10230(char *param_1,int param_2,int *param_3,byte *param_4)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  byte bVar4;
  undefined1 uVar5;
  int iVar6;
  byte *pbVar7;
  ulonglong uVar8;
  undefined4 extraout_var;
  longlong lVar9;
  int *piVar10;
  byte *pbVar11;
  ulonglong *puVar12;
  int local_res8 [2];
  undefined1 local_58 [8];
  byte local_50 [40];
  
  lVar9 = (longlong)param_2;
  while( true ) {
    cVar1 = *param_1;
    uVar8 = 0;
    if ((cVar1 != ' ') && (cVar1 != '\t')) break;
    param_1 = param_1 + 1;
  }
  if (cVar1 != '\0') {
    puVar12 = (ulonglong *)(&DAT_1e5dd25aad0 + lVar9 * 0x20);
    uVar8 = *puVar12;
    FUN_1e5dd16b4d0(local_58,param_3,uVar8);
    if (param_2 - 8U < 2) {
      pbVar11 = (&PTR_DAT_1e5dd25aae8)[lVar9 * 4];
    }
    else {
      pbVar11 = local_50;
      pbVar7 = (byte *)FUN_1e5dce12060(param_4);
      bVar3 = false;
      if (param_4 < pbVar7) {
        do {
          bVar2 = *param_4;
          param_4 = param_4 + 1;
          if (((bVar3) || (0x39 < bVar2)) ||
             ((0x3ff480800000000U >> ((longlong)(char)bVar2 & 0x3fU) & 1) == 0)) {
            if (((byte)(bVar2 + 0x9f) < 0x1a) || ((byte)(bVar2 + 0xbf) < 0x1a)) {
              bVar4 = 1;
            }
            else {
              bVar4 = 0;
            }
            bVar3 = (bool)(bVar3 | bVar4);
            if ((0x3b < (byte)((int)(char)bVar2 - 0x24U)) ||
               ((0x800000000000009U >> ((ulonglong)((int)(char)bVar2 - 0x24U) & 0x3f) & 1) == 0)) {
              *pbVar11 = bVar2;
              pbVar11 = pbVar11 + 1;
            }
          }
        } while (param_4 < pbVar7);
        uVar8 = *(ulonglong *)(&DAT_1e5dd25aad0 + lVar9 * 0x20);
      }
      *pbVar11 = 0;
      pbVar11 = local_50;
    }
    local_res8[0] = 0;
    piVar10 = local_res8;
    if (3 < uVar8) {
      piVar10 = param_3;
    }
    uVar8 = FUN_1e5dcdc44e0(param_1,pbVar11,piVar10);
    if (0 < (int)uVar8) {
      if (*puVar12 < 4) {
        if (param_2 == 0) {
          if (local_res8[0] < -0x80) {
            *(undefined1 *)param_3 = 0x80;
          }
          else {
            uVar5 = (undefined1)local_res8[0];
            if (0x7f < local_res8[0]) {
              uVar5 = 0x7f;
            }
            *(undefined1 *)param_3 = uVar5;
          }
        }
        else if (param_2 == 1) {
          iVar6 = 0;
          if ((-1 < local_res8[0]) && (iVar6 = local_res8[0], 0xff < local_res8[0])) {
            iVar6 = 0xff;
          }
          *(char *)param_3 = (char)iVar6;
        }
        else if (param_2 == 2) {
          iVar6 = -0x8000;
          if ((-0x8001 < local_res8[0]) && (iVar6 = local_res8[0], 0x7fff < local_res8[0])) {
            iVar6 = 0x7fff;
          }
          *(short *)param_3 = (short)iVar6;
        }
        else if (param_2 == 3) {
          iVar6 = 0;
          if ((-1 < local_res8[0]) && (iVar6 = local_res8[0], 0xffff < local_res8[0])) {
            iVar6 = 0xffff;
          }
          *(short *)param_3 = (short)iVar6;
        }
      }
      iVar6 = memcmp(local_58,param_3,*puVar12);
      return CONCAT71((int7)(CONCAT44(extraout_var,iVar6) >> 8),iVar6 != 0);
    }
  }
  return uVar8 & 0xffffffffffffff00;
}

