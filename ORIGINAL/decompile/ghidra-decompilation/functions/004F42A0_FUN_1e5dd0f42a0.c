/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f42a0
 * RVA: 0x4F42A0
 * Ghidra symbol: FUN_1e5dd0f42a0
 * Signature: undefined FUN_1e5dd0f42a0(void)
 */

undefined8 FUN_1e5dd0f42a0(longlong param_1,ulonglong *param_2)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong *puVar8;
  ulonglong uVar9;
  uint *puVar10;
  uint *puVar11;
  
  puVar11 = (uint *)(param_1 + 0x2f0);
  if (7 < *puVar11) {
    return 0xffffffe1;
  }
  switch(*puVar11) {
  case 0:
    uVar7 = param_2[1];
    if (uVar7 == 0) {
      pbVar1 = (byte *)param_2[2];
      if (pbVar1 == (byte *)param_2[4]) {
        return 2;
      }
      uVar7 = 8;
      *param_2 = *param_2 | (ulonglong)*pbVar1;
      param_2[2] = (ulonglong)(pbVar1 + 1);
      param_2[1] = 8;
    }
    uVar9 = *param_2 & 1;
    *param_2 = *param_2 >> 1;
    param_2[1] = uVar7 - 1;
    *(undefined4 *)(param_1 + 0x84) = 0;
    *(uint *)(param_1 + 0x304) = (uint)(uVar9 != 0) | *(uint *)(param_1 + 0x304) & 0xfffffff8;
    if (uVar9 != 0) {
      *puVar11 = 1;
      goto switchD_1e5dd0f42f3_caseD_1;
    }
    *puVar11 = 2;
    break;
  case 1:
switchD_1e5dd0f42f3_caseD_1:
    uVar7 = param_2[1];
    if (uVar7 == 0) {
      pbVar1 = (byte *)param_2[2];
      if (pbVar1 == (byte *)param_2[4]) {
        return 2;
      }
      uVar7 = 8;
      *param_2 = *param_2 | (ulonglong)*pbVar1;
      param_2[2] = (ulonglong)(pbVar1 + 1);
      param_2[1] = 8;
    }
    uVar9 = *param_2;
    param_2[1] = uVar7 - 1;
    *param_2 = uVar9 >> 1;
    if ((uVar9 & 1) != 0) {
      *puVar11 = 0;
      return 1;
    }
    *puVar11 = 2;
    break;
  case 3:
    goto switchD_1e5dd0f42f3_caseD_3;
  case 4:
    goto switchD_1e5dd0f42f3_caseD_4;
  case 5:
    goto switchD_1e5dd0f42f3_caseD_5;
  case 6:
    goto switchD_1e5dd0f42f3_caseD_6;
  case 7:
    goto switchD_1e5dd0f42f3_caseD_7;
  }
  uVar7 = param_2[1];
  if (uVar7 < 2) {
    do {
      pbVar1 = (byte *)param_2[2];
      if (pbVar1 == (byte *)param_2[4]) {
        return 2;
      }
      bVar3 = (byte)uVar7;
      uVar7 = uVar7 + 8;
      *param_2 = *param_2 | (ulonglong)*pbVar1 << (bVar3 & 0x3f);
      param_2[2] = (ulonglong)(pbVar1 + 1);
      param_2[1] = uVar7;
    } while (uVar7 < 2);
  }
  puVar10 = (uint *)(param_1 + 0x304);
  uVar9 = *param_2 & 3;
  param_2[1] = uVar7 - 2;
  *param_2 = *param_2 >> 2;
  *(undefined4 *)(param_1 + 4) = 0;
  uVar5 = ((int)uVar9 + 4) * 0x1000 | *puVar10 & 0xfff00fff;
  *puVar10 = uVar5;
  if (uVar9 == 3) {
    *puVar10 = uVar5 | 4;
    *puVar11 = 5;
switchD_1e5dd0f42f3_caseD_5:
    uVar7 = param_2[1];
    if (uVar7 == 0) {
      pbVar1 = (byte *)param_2[2];
      if (pbVar1 == (byte *)param_2[4]) {
        return 2;
      }
      uVar7 = 8;
      *param_2 = *param_2 | (ulonglong)*pbVar1;
      param_2[2] = (ulonglong)(pbVar1 + 1);
      param_2[1] = 8;
    }
    uVar9 = *param_2;
    param_2[1] = uVar7 - 1;
    *param_2 = uVar9 >> 1;
    if ((uVar9 & 1) != 0) {
      return 0xfffffffe;
    }
    *(undefined4 *)(param_1 + 0x2f0) = 6;
switchD_1e5dd0f42f3_caseD_6:
    uVar7 = param_2[1];
    if (uVar7 < 2) {
      do {
        pbVar1 = (byte *)param_2[2];
        if (pbVar1 == (byte *)param_2[4]) {
          return 2;
        }
        bVar3 = (byte)uVar7;
        uVar7 = uVar7 + 8;
        *param_2 = *param_2 | (ulonglong)*pbVar1 << (bVar3 & 0x3f);
        param_2[2] = (ulonglong)(pbVar1 + 1);
        param_2[1] = uVar7;
      } while (uVar7 < 2);
    }
    puVar11 = (uint *)(param_1 + 0x304);
    uVar9 = *param_2 & 3;
    param_2[1] = uVar7 - 2;
    *param_2 = *param_2 >> 2;
    if (uVar9 == 0) goto LAB_1e5dd0f4625;
    *puVar11 = *puVar11 & 0xfff00fff;
    *puVar11 = *puVar11 | (int)uVar9 << 0xc;
    *(undefined4 *)(param_1 + 0x2f0) = 7;
switchD_1e5dd0f42f3_caseD_7:
    puVar8 = param_2 + 1;
    uVar5 = *(uint *)(param_1 + 4);
    if ((int)uVar5 < (int)(*(uint *)(param_1 + 0x304) >> 0xc & 0xff)) {
      iVar4 = uVar5 * 8;
      uVar2 = uVar5;
      do {
        uVar2 = uVar2 + 1;
        uVar7 = *puVar8;
        if (uVar7 < 8) {
          do {
            pbVar1 = (byte *)param_2[2];
            if (pbVar1 == (byte *)param_2[4]) {
LAB_1e5dd0f4636:
              *(uint *)(param_1 + 4) = uVar5;
              return 2;
            }
            bVar3 = (byte)uVar7;
            uVar7 = uVar7 + 8;
            *param_2 = *param_2 | (ulonglong)*pbVar1 << (bVar3 & 0x3f);
            param_2[2] = (ulonglong)(pbVar1 + 1);
            *puVar8 = uVar7;
          } while (uVar7 < 8);
        }
        uVar9 = *param_2 & 0xff;
        *puVar8 = uVar7 - 8;
        *param_2 = *param_2 >> 8;
        uVar6 = *(uint *)(param_1 + 0x304) >> 0xc & 0xff;
        if (((uVar2 == uVar6) && (1 < uVar6)) && (uVar9 == 0)) {
          return 0xfffffffd;
        }
        uVar5 = uVar5 + 1;
        *(uint *)(param_1 + 0x84) =
             *(uint *)(param_1 + 0x84) | (uint)(uVar9 << ((byte)iVar4 & 0x3f));
        iVar4 = iVar4 + 8;
      } while ((int)uVar5 < (int)uVar6);
    }
  }
  else {
    *puVar11 = 3;
switchD_1e5dd0f42f3_caseD_3:
    puVar8 = param_2 + 1;
    uVar5 = *(uint *)(param_1 + 4);
    if ((int)uVar5 < (int)(*(uint *)(param_1 + 0x304) >> 0xc & 0xff)) {
      iVar4 = uVar5 * 4;
      uVar2 = uVar5;
      do {
        uVar2 = uVar2 + 1;
        uVar7 = *puVar8;
        if (uVar7 < 4) {
          do {
            pbVar1 = (byte *)param_2[2];
            if (pbVar1 == (byte *)param_2[4]) goto LAB_1e5dd0f4636;
            bVar3 = (byte)uVar7;
            uVar7 = uVar7 + 8;
            *param_2 = *param_2 | (ulonglong)*pbVar1 << (bVar3 & 0x3f);
            param_2[2] = (ulonglong)(pbVar1 + 1);
            *puVar8 = uVar7;
          } while (uVar7 < 4);
        }
        uVar9 = *param_2 & 0xf;
        *puVar8 = uVar7 - 4;
        *param_2 = *param_2 >> 4;
        uVar6 = *(uint *)(param_1 + 0x304) >> 0xc & 0xff;
        if (((uVar2 == uVar6) && (4 < uVar6)) && (uVar9 == 0)) {
          return 0xffffffff;
        }
        uVar5 = uVar5 + 1;
        *(uint *)(param_1 + 0x84) =
             *(uint *)(param_1 + 0x84) | (uint)(uVar9 << ((byte)iVar4 & 0x3f));
        iVar4 = iVar4 + 4;
      } while ((int)uVar5 < (int)uVar6);
    }
    *(undefined4 *)(param_1 + 0x2f0) = 4;
switchD_1e5dd0f42f3_caseD_4:
    if ((*(byte *)(param_1 + 0x304) & 1) == 0) {
      uVar7 = param_2[1];
      if (uVar7 == 0) {
        pbVar1 = (byte *)param_2[2];
        if (pbVar1 == (byte *)param_2[4]) {
          return 2;
        }
        uVar7 = 8;
        *param_2 = *param_2 | (ulonglong)*pbVar1;
        param_2[2] = (ulonglong)(pbVar1 + 1);
        param_2[1] = 8;
      }
      puVar11 = (uint *)(param_1 + 0x304);
      uVar9 = *param_2;
      param_2[1] = uVar7 - 1;
      *param_2 = uVar9 >> 1;
      *puVar11 = *puVar11 & 0xfffffffd;
      *puVar11 = *puVar11 | -(uint)((uVar9 & 1) != 0) & 2;
    }
  }
  *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + 1;
LAB_1e5dd0f4625:
  *(undefined4 *)(param_1 + 0x2f0) = 0;
  return 1;
}

