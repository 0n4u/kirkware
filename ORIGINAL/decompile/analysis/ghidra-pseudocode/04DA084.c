/* Ghidra decompilation of payload RVA 0x4DA084.
   Recorded boundary 815 bytes; Ghidra body 815 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_004da084(uint param_1,byte *param_2,longlong param_3,undefined8 param_4,undefined4 param_5)

{
  byte bVar1;
  char cVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint uVar13;
  ulonglong uVar14;
  longlong lVar15;
  char acStackX_8 [8];
  int aiStackX_10 [2];
  
  lVar15 = (longlong)(int)param_1 >> 6;
  uVar14 = (ulonglong)(param_1 & 0x3f);
  lVar3 = *(longlong *)(&DAT_007e5cd0 + lVar15 * 8);
  uVar4 = *(undefined8 *)(lVar3 + 0x28 + uVar14 * 0x48);
  if ((param_3 == 0) || (*param_2 != 10)) {
    pbVar8 = (byte *)(lVar3 + 0x38 + uVar14 * 0x48);
    *pbVar8 = *pbVar8 & 0xfb;
  }
  else {
    pbVar8 = (byte *)(lVar3 + 0x38 + uVar14 * 0x48);
    *pbVar8 = *pbVar8 | 4;
  }
  pbVar8 = param_2 + param_3;
  pbVar12 = param_2;
  pbVar11 = param_2;
  if (param_2 < pbVar8) {
    do {
      bVar1 = *pbVar12;
      if (bVar1 == 0x1a) {
        bVar1 = *(byte *)(*(longlong *)(&DAT_007e5cd0 + lVar15 * 8) + 0x38 + uVar14 * 0x48);
        if ((bVar1 & 0x40) != 0) {
          *pbVar11 = 0x1a;
          goto LAB_004da1ed;
        }
        *(byte *)(*(longlong *)(&DAT_007e5cd0 + lVar15 * 8) + 0x38 + uVar14 * 0x48) = bVar1 | 2;
        break;
      }
      pbVar6 = pbVar12 + 1;
      if (bVar1 == 0xd) {
        if (pbVar8 <= pbVar6) {
          acStackX_8[0] = '\0';
          aiStackX_10[0] = 0;
          iVar9 = (*_DAT_0058f668)(uVar4,acStackX_8,1,aiStackX_10,0);
          if ((iVar9 == 0) || (aiStackX_10[0] == 0)) {
            *pbVar11 = 0xd;
          }
          else if ((*(byte *)(*(longlong *)(&DAT_007e5cd0 + lVar15 * 8) + 0x38 + uVar14 * 0x48) &
                   0x48) == 0) {
            if ((acStackX_8[0] == '\n') && (pbVar11 == param_2)) goto LAB_004da17e;
            FUN_004d7a2c(param_1,0xffffffffffffffff,1);
            if (acStackX_8[0] == '\n') break;
            *pbVar11 = 0xd;
          }
          else if (acStackX_8[0] == '\n') {
LAB_004da17e:
            *pbVar11 = 10;
          }
          else {
            *pbVar11 = 0xd;
            *(char *)(*(longlong *)(&DAT_007e5cd0 + lVar15 * 8) + 0x3a + uVar14 * 0x48) =
                 acStackX_8[0];
          }
LAB_004da1ed:
          pbVar11 = pbVar11 + 1;
          break;
        }
        if (*pbVar6 != 10) goto LAB_004da11d;
        pbVar6 = pbVar12 + 2;
        *pbVar11 = 10;
      }
      else {
LAB_004da11d:
        *pbVar11 = bVar1;
      }
      pbVar11 = pbVar11 + 1;
      pbVar12 = pbVar6;
    } while (pbVar6 < pbVar8);
  }
  iVar9 = (int)pbVar11 - (int)param_2;
  if (iVar9 == 0) {
    return 0;
  }
  if (*(char *)(*(longlong *)(&DAT_007e5cd0 + lVar15 * 8) + 0x39 + uVar14 * 0x48) != '\0') {
    pbVar8 = param_2 + iVar9;
    if ((char)pbVar8[-1] < '\0') {
      uVar14 = 1;
      for (pbVar8 = pbVar8 + -1;
          ((uVar13 = (uint)uVar14, *(char *)((ulonglong)*pbVar8 + 0x6f9170) == '\0' && (uVar13 < 5))
          && (param_2 <= pbVar8)); pbVar8 = pbVar8 + -1) {
        uVar14 = (ulonglong)(uVar13 + 1);
      }
      cVar2 = *(char *)((ulonglong)*pbVar8 + 0x6f9170);
      if (cVar2 == '\0') {
        puVar7 = (undefined4 *)FUN_004c5c70();
        *puVar7 = 0x2a;
        return -1;
      }
      if ((int)cVar2 + 1U == uVar13) {
        pbVar8 = pbVar8 + uVar14;
      }
      else if ((*(byte *)(*(longlong *)(&DAT_007e5cd0 + lVar15 * 8) + 0x38 +
                         (ulonglong)(param_1 & 0x3f) * 0x48) & 0x48) == 0) {
        FUN_004d7a2c(param_1,(longlong)(int)-uVar13,1);
      }
      else {
        pbVar12 = pbVar8 + 1;
        *(byte *)(*(longlong *)(&DAT_007e5cd0 + lVar15 * 8) + 0x3a +
                 (ulonglong)(param_1 & 0x3f) * 0x48) = *pbVar8;
        if (1 < uVar13) {
          bVar1 = *pbVar12;
          pbVar12 = pbVar8 + 2;
          *(byte *)(*(longlong *)(&DAT_007e5cd0 + lVar15 * 8) + 0x3b +
                   (ulonglong)(param_1 & 0x3f) * 0x48) = bVar1;
        }
        if (uVar13 == 3) {
          bVar1 = *pbVar12;
          pbVar12 = pbVar12 + 1;
          *(byte *)(*(longlong *)(&DAT_007e5cd0 + lVar15 * 8) + 0x3c +
                   (ulonglong)(param_1 & 0x3f) * 0x48) = bVar1;
        }
        pbVar8 = pbVar12 + -uVar14;
      }
    }
    iVar10 = (int)pbVar8 - (int)param_2;
    iVar9 = FUN_004e6484(0xfde9,0,param_2,iVar10,param_4,param_5);
    if (iVar9 == 0) {
      uVar5 = (*_DAT_0058f2f0)();
      FUN_004c5c00(uVar5);
      return -1;
    }
    *(byte *)(*(longlong *)(&DAT_007e5cd0 + lVar15 * 8) + 0x3d + (ulonglong)(param_1 & 0x3f) * 0x48)
         = -(iVar9 != iVar10) & 2U |
           *(byte *)(*(longlong *)(&DAT_007e5cd0 + lVar15 * 8) + 0x3d +
                    (ulonglong)(param_1 & 0x3f) * 0x48) & 0xfd;
    return iVar9 * 2;
  }
  return iVar9;
}

