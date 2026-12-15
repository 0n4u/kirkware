/* Ghidra decompilation of payload RVA 0x4D9E88.
   Recorded boundary 507 bytes; Ghidra body 507 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_004d9e88(uint param_1,short *param_2,longlong param_3)

{
  short *psVar1;
  byte *pbVar2;
  byte bVar3;
  longlong lVar4;
  undefined8 uVar5;
  int iVar6;
  ulonglong uVar7;
  short *psVar8;
  short *psVar9;
  short sVar10;
  short *psVar11;
  longlong lVar12;
  longlong lVar13;
  short asStackX_8 [4];
  short asStackX_10 [4];
  int aiStackX_18 [2];
  
  lVar12 = 0;
  uVar7 = (ulonglong)(param_1 & 0x3f);
  lVar13 = (longlong)(int)param_1 >> 6;
  lVar4 = *(longlong *)(&DAT_007e5cd0 + lVar13 * 8);
  uVar5 = *(undefined8 *)(lVar4 + 0x28 + uVar7 * 0x48);
  if ((param_3 == 0) || (*param_2 != 10)) {
    pbVar2 = (byte *)(lVar4 + 0x38 + uVar7 * 0x48);
    *pbVar2 = *pbVar2 & 0xfb;
  }
  else {
    pbVar2 = (byte *)(lVar4 + 0x38 + uVar7 * 0x48);
    *pbVar2 = *pbVar2 | 4;
  }
  psVar1 = param_2 + param_3;
  psVar8 = param_2;
  psVar11 = param_2;
  if (param_2 < psVar1) {
    do {
      sVar10 = *psVar8;
      if (sVar10 == 0x1a) {
        bVar3 = *(byte *)(*(longlong *)(&DAT_007e5cd0 + lVar13 * 8) + 0x38 +
                         (ulonglong)(param_1 & 0x3f) * 0x48);
        if ((bVar3 & 0x40) != 0) {
          *psVar11 = 0x1a;
          goto LAB_004da05f;
        }
        *(byte *)(*(longlong *)(&DAT_007e5cd0 + lVar13 * 8) + 0x38 +
                 (ulonglong)(param_1 & 0x3f) * 0x48) = bVar3 | 2;
        break;
      }
      psVar9 = psVar8 + 1;
      if (sVar10 == 0xd) {
        if (psVar1 <= psVar9) {
          asStackX_8[0] = 0;
          aiStackX_18[0] = 0;
          iVar6 = (*_DAT_0058f668)(uVar5,asStackX_8,2,aiStackX_18,0);
          if ((iVar6 == 0) || (aiStackX_18[0] == 0)) {
LAB_004da026:
            *psVar11 = 0xd;
            goto LAB_004da05f;
          }
          if ((*(byte *)(*(longlong *)(&DAT_007e5cd0 + lVar13 * 8) + 0x38 + uVar7 * 0x48) & 0x48) ==
              0) {
            if ((asStackX_8[0] != 10) || (psVar11 != param_2)) {
              FUN_004d7a2c(param_1,0xfffffffffffffffe,1);
              if (asStackX_8[0] != 10) goto LAB_004da026;
              break;
            }
          }
          else if (asStackX_8[0] != 10) {
            asStackX_10[0] = asStackX_8[0];
            *psVar11 = 0xd;
            do {
              *(undefined1 *)
               (*(longlong *)(&DAT_007e5cd0 + lVar13 * 8) + (ulonglong)(param_1 & 0x3f) * 0x48 +
                0x3a + lVar12) = *(undefined1 *)((longlong)asStackX_10 + lVar12);
              lVar12 = lVar12 + 1;
            } while (lVar12 < 2);
            *(undefined1 *)
             (*(longlong *)(&DAT_007e5cd0 + lVar13 * 8) + 0x3c + (ulonglong)(param_1 & 0x3f) * 0x48)
                 = 10;
LAB_004da05f:
            psVar11 = psVar11 + 1;
            break;
          }
          *psVar11 = 10;
          goto LAB_004da05f;
        }
        if (*psVar9 == 10) {
          psVar9 = psVar8 + 2;
          sVar10 = 10;
        }
      }
      *psVar11 = sVar10;
      psVar11 = psVar11 + 1;
      psVar8 = psVar9;
    } while (psVar9 < psVar1);
  }
  return (int)((longlong)psVar11 - (longlong)param_2 >> 1) * 2;
}

