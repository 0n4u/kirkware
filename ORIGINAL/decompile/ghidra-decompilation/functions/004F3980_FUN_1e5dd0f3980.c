/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f3980
 * RVA: 0x4F3980
 * Ghidra symbol: FUN_1e5dd0f3980
 * Signature: undefined FUN_1e5dd0f3980(void)
 */

undefined8 FUN_1e5dd0f3980(ulonglong param_1,ulonglong *param_2,longlong *param_3,longlong param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  int iVar3;
  undefined8 uVar4;
  byte bVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  byte *pbVar11;
  ulonglong uVar12;
  bool bVar13;
  ulonglong local_res20;
  
  iVar3 = *(int *)(param_4 + 0x354);
  if (iVar3 == 0) {
    uVar4 = FUN_1e5dd0f4860(param_4,param_4 + 8,param_2);
    if ((int)uVar4 != 1) {
      return uVar4;
    }
    *param_2 = *param_2 + 1;
    *(undefined8 *)(param_4 + 0xa78) = 0;
    lVar10 = (**(code **)(param_4 + 0x30))(*(undefined8 *)(param_4 + 0x40),param_1);
    *param_3 = lVar10;
    if (lVar10 == 0) {
      return 0xffffffe7;
    }
    if (*param_2 < 2) {
      FUN_1e5dd16b110(lVar10,0,param_1);
      return 1;
    }
    *(int *)(param_4 + 0x354) = 1;
LAB_1e5dd0f3a52:
    uVar8 = *(ulonglong *)(param_4 + 0x10);
    if (uVar8 < 5) {
      do {
        pbVar11 = *(byte **)(param_4 + 0x18);
        if (pbVar11 == *(byte **)(param_4 + 0x28)) {
          return 2;
        }
        bVar5 = (byte)uVar8;
        uVar8 = uVar8 + 8;
        *(ulonglong *)(param_4 + 8) =
             *(ulonglong *)(param_4 + 8) | (ulonglong)*pbVar11 << (bVar5 & 0x3f);
        *(byte **)(param_4 + 0x18) = pbVar11 + 1;
        *(ulonglong *)(param_4 + 0x10) = uVar8;
      } while (uVar8 < 5);
    }
    uVar8 = *(ulonglong *)(param_4 + 8);
    if ((uVar8 & 1) == 0) {
      *(undefined8 *)(param_4 + 0xa80) = 0;
      *(longlong *)(param_4 + 0x10) = *(longlong *)(param_4 + 0x10) + -1;
      uVar8 = uVar8 >> 1;
    }
    else {
      *(ulonglong *)(param_4 + 0xa80) = ((uVar8 & 0x1f) >> 1) + 1;
      *(longlong *)(param_4 + 0x10) = *(longlong *)(param_4 + 0x10) + -5;
      uVar8 = uVar8 >> 5;
    }
    *(ulonglong *)(param_4 + 8) = uVar8;
    *(undefined4 *)(param_4 + 0x354) = 2;
  }
  else {
    if (iVar3 == 1) goto LAB_1e5dd0f3a52;
    if (iVar3 != 2) {
      if (iVar3 != 3) {
        if (iVar3 != 4) {
          return 0xffffffe1;
        }
LAB_1e5dd0f3cfd:
        lVar10 = *(longlong *)(param_4 + 0x10);
        if (lVar10 == 0) {
          pbVar11 = *(byte **)(param_4 + 0x18);
          if (pbVar11 == *(byte **)(param_4 + 0x28)) {
            *(undefined4 *)(param_4 + 0x354) = 4;
            return 2;
          }
          lVar10 = 8;
          *(ulonglong *)(param_4 + 8) = *(ulonglong *)(param_4 + 8) | (ulonglong)*pbVar11;
          *(byte **)(param_4 + 0x18) = pbVar11 + 1;
          *(undefined8 *)(param_4 + 0x10) = 8;
        }
        uVar8 = *(ulonglong *)(param_4 + 8);
        *(longlong *)(param_4 + 0x10) = lVar10 + -1;
        *(ulonglong *)(param_4 + 8) = uVar8 >> 1;
        if ((uVar8 & 1) != 0) {
          FUN_1e5dd0f4b90(*param_3,param_1,param_4);
        }
        *(undefined4 *)(param_4 + 0x354) = 0;
        return 1;
      }
      goto LAB_1e5dd0f3b19;
    }
  }
  lVar10 = *(longlong *)(param_4 + 0xa80) + *param_2;
  uVar4 = FUN_1e5dd0f5770(lVar10,lVar10,param_4 + 0xa90,0,param_4);
  if ((int)uVar4 != 1) {
    return uVar4;
  }
  *(undefined8 *)(param_4 + 0xa88) = 0xffff;
  *(undefined4 *)(param_4 + 0x354) = 3;
LAB_1e5dd0f3b19:
  local_res20 = *(ulonglong *)(param_4 + 0xa88);
  uVar8 = *(ulonglong *)(param_4 + 0xa78);
  bVar13 = local_res20 != 0xffff;
  uVar1 = *(ulonglong *)(param_4 + 0xa80);
  lVar10 = *param_3;
  uVar9 = local_res20;
  do {
    while (uVar8 < param_1) {
      if (bVar13) goto LAB_1e5dd0f3b5c;
      uVar9 = *(ulonglong *)(param_4 + 0x10);
      if (uVar9 < 0xf) {
        do {
          pbVar11 = *(byte **)(param_4 + 0x18);
          if (pbVar11 == *(byte **)(param_4 + 0x28)) {
            iVar3 = FUN_1e5dd0f6b60(param_4 + 0xa90,param_4 + 8,&local_res20);
            if (iVar3 == 0) {
              *(undefined8 *)(param_4 + 0xa88) = 0xffff;
              *(ulonglong *)(param_4 + 0xa78) = uVar8;
              return 2;
            }
            goto LAB_1e5dd0f3cb0;
          }
          bVar5 = (byte)uVar9;
          uVar9 = uVar9 + 8;
          *(ulonglong *)(param_4 + 8) =
               *(ulonglong *)(param_4 + 8) | (ulonglong)*pbVar11 << (bVar5 & 0x3f);
          *(byte **)(param_4 + 0x18) = pbVar11 + 1;
          *(ulonglong *)(param_4 + 0x10) = uVar9;
        } while (uVar9 < 0xf);
      }
      uVar6 = *(ulonglong *)(param_4 + 8);
      uVar12 = uVar6 & 0x7fff;
      pbVar11 = (byte *)(param_4 + 0xa90 + (uVar6 & 0xff) * 4);
      bVar5 = *pbVar11;
      if (8 < bVar5) {
        uVar6 = uVar6 >> 8;
        *(ulonglong *)(param_4 + 8) = uVar6;
        uVar9 = uVar9 - 8;
        *(ulonglong *)(param_4 + 0x10) = uVar9;
        pbVar11 = pbVar11 + ((*(ulonglong *)(&DAT_1e5dd201f50 + (ulonglong)(bVar5 - 8) * 8) &
                             uVar12 >> 8) + (ulonglong)*(ushort *)(pbVar11 + 2)) * 4;
        bVar5 = *pbVar11;
      }
      *(ulonglong *)(param_4 + 8) = uVar6 >> (bVar5 & 0x3f);
      *(ulonglong *)(param_4 + 0x10) = uVar9 - bVar5;
      local_res20 = (ulonglong)*(ushort *)(pbVar11 + 2);
LAB_1e5dd0f3cb0:
      uVar9 = local_res20;
      if (local_res20 == 0) {
        *(undefined1 *)(lVar10 + uVar8) = 0;
        uVar8 = uVar8 + 1;
      }
      else {
        if (local_res20 <= uVar1) goto LAB_1e5dd0f3b5e;
        *(char *)(lVar10 + uVar8) = (char)local_res20 - (char)uVar1;
        uVar8 = uVar8 + 1;
      }
    }
    if (!bVar13) goto LAB_1e5dd0f3cfd;
LAB_1e5dd0f3b5c:
    bVar13 = false;
LAB_1e5dd0f3b5e:
    uVar6 = *(ulonglong *)(param_4 + 0x10);
    if (uVar6 < uVar9) {
      do {
        pbVar11 = *(byte **)(param_4 + 0x18);
        if (pbVar11 == *(byte **)(param_4 + 0x28)) {
          *(ulonglong *)(param_4 + 0xa88) = uVar9;
          *(ulonglong *)(param_4 + 0xa78) = uVar8;
          return 2;
        }
        bVar5 = (byte)uVar6;
        uVar6 = uVar6 + 8;
        *(ulonglong *)(param_4 + 8) =
             *(ulonglong *)(param_4 + 8) | (ulonglong)*pbVar11 << (bVar5 & 0x3f);
        *(byte **)(param_4 + 0x18) = pbVar11 + 1;
        *(ulonglong *)(param_4 + 0x10) = uVar6;
      } while (uVar6 < uVar9);
    }
    uVar12 = *(ulonglong *)(param_4 + 8);
    uVar2 = *(ulonglong *)(&DAT_1e5dd201f50 + uVar9 * 8);
    *(ulonglong *)(param_4 + 0x10) = uVar6 - uVar9;
    *(ulonglong *)(param_4 + 8) = uVar12 >> ((byte)uVar9 & 0x3f);
    lVar7 = (ulonglong)(uint)(1 << ((byte)uVar9 & 0x1f)) + (uVar12 & uVar2);
    if (param_1 < lVar7 + uVar8) {
      return 0xfffffff8;
    }
    do {
      *(undefined1 *)(lVar10 + uVar8) = 0;
      uVar8 = uVar8 + 1;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  } while( true );
}

