/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcda47a0
 * RVA: 0x1A47A0
 * Ghidra symbol: FUN_1e5dcda47a0
 * Signature: undefined FUN_1e5dcda47a0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcda47a0(longlong *param_1)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  longlong lVar6;
  uint uVar7;
  int iVar8;
  float *pfVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  int local_res8 [2];
  undefined1 local_c8 [16];
  undefined1 local_b8 [8];
  longlong local_b0 [2];
  longlong local_a0 [3];
  ulonglong local_88;
  
  if ((param_1 != (longlong *)0x0) &&
     (cVar5 = (**(code **)(*param_1 + 0x418))(), fVar4 = DAT_1e5dd769ba8,
     fVar3 = DAT_1e5dd769ba0._4_4_, fVar2 = (float)DAT_1e5dd769ba0, lVar6 = DAT_1e5dd769ad8,
     cVar5 != '\0')) {
    lVar10 = DAT_1e5dd769ae0 - DAT_1e5dd769ad8 >> 2;
    uVar11 = lVar10 * -0x5555555555555555;
    if ((uVar11 != 0) && (DAT_1e5dd769ad0 != '\0')) {
      fVar14 = ((float)DAT_1e5dd769ba0 - 0.0) * ((float)DAT_1e5dd769ba0 - 0.0) +
               (DAT_1e5dd769ba0._4_4_ - 0.0) * (DAT_1e5dd769ba0._4_4_ - 0.0) +
               (DAT_1e5dd769ba8 - 0.0) * (DAT_1e5dd769ba8 - 0.0);
      if (fVar14 < 0.0) {
        fVar14 = (float)FUN_1e5dd1695e0(fVar14);
      }
      else {
        fVar14 = SQRT(fVar14);
      }
      if (fVar14 != 0.0) {
        if (DAT_1e5dd769b5c == '\0') {
          if ((DAT_1e5dd76b5d0 <= 0.0) ||
             (*(double *)(DAT_1e5dd3ea8c8 + 0x3f98) - DAT_1e5dd76b5d0 <= 120.0)) {
            if (DAT_1e5dd769b40 != DAT_1e5dd769b48) {
              lVar6 = FUN_1e5dd09f770(DAT_1e5dd769b40,DAT_1e5dd769b48,0);
              lVar6 = lVar6 - DAT_1e5dd769b40 >> 2;
              cVar5 = (**(code **)(*param_1 + 0x418))(param_1);
              if ((((cVar5 != '\0') && (iVar8 = (int)lVar6, -1 < iVar8)) &&
                  ((ulonglong)(longlong)iVar8 <
                   (ulonglong)((DAT_1e5dd769ae0 - DAT_1e5dd769ad8 >> 2) * -0x5555555555555555))) &&
                 (iVar8 != 0)) {
                uVar11 = (ulonglong)(longlong)iVar8 >> 5;
                uVar7 = 1 << ((byte)lVar6 & 0x1f);
                if ((*(uint *)(DAT_1e5dd769af0 + uVar11 * 4) & uVar7) == 0) {
                  puVar1 = (uint *)(DAT_1e5dd769af0 + uVar11 * 4);
                  DAT_1e5dd769b58 = iVar8;
                  *puVar1 = *puVar1 | uVar7;
                  FUN_1e5dcda3d10(param_1);
                }
              }
              if ((DAT_1e5dd769ae0 - DAT_1e5dd769ad8 >> 2) * -0x5555555555555555 +
                  lVar10 * 0x5555555555555555 == 0) {
                DAT_1e5dd76b5fc = DAT_1e5dd76b5fc + 1;
                if (299 < DAT_1e5dd76b5fc) {
                  FUN_1e5dcda4d20(param_1);
                  _DAT_1e5dd76b600 = DAT_1e5dd76b678;
                  _DAT_1e5dd76b608 = DAT_1e5dd76b680;
                  DAT_1e5dd76b5fc = 0;
                  FUN_1e5dccbc540(1);
                  if (DAT_1e5dd76967b != '\0') {
                    FUN_1e5dcd94150();
                  }
                }
              }
              else {
                DAT_1e5dd76b5fc = 0;
              }
            }
          }
          else {
            FUN_1e5dcda4d20(param_1);
            _DAT_1e5dd76b600 = DAT_1e5dd76b678;
            _DAT_1e5dd76b608 = DAT_1e5dd76b680;
            FUN_1e5dccbc540(1);
            if (DAT_1e5dd76967b != '\0') {
              FUN_1e5dcd94150();
            }
          }
        }
        else {
          uVar7 = DAT_1e5dd769bf8;
          if (DAT_1e5dd769bf8 == 0xfffffffe) {
            fVar14 = 3.4028235e+38;
            uVar12 = 0;
            uVar7 = 0xffffffff;
            if (uVar11 != 0) {
              pfVar9 = (float *)(lVar6 + 4);
              uVar13 = 0xffffffff;
              do {
                fVar15 = (pfVar9[-1] - fVar2) * (pfVar9[-1] - fVar2) +
                         (*pfVar9 - fVar3) * (*pfVar9 - fVar3) +
                         (pfVar9[1] - fVar4) * (pfVar9[1] - fVar4);
                if (fVar15 < 0.0) {
                  fVar15 = (float)FUN_1e5dd1695e0(fVar15);
                }
                else {
                  fVar15 = SQRT(fVar15);
                }
                uVar7 = (uint)uVar12;
                if (fVar14 <= fVar15) {
                  uVar7 = uVar13;
                  fVar15 = fVar14;
                }
                fVar14 = fVar15;
                uVar12 = uVar12 + 1;
                pfVar9 = pfVar9 + 3;
                uVar13 = uVar7;
              } while (uVar12 < uVar11);
            }
          }
          DAT_1e5dd769bf8 = uVar7;
          FUN_1e5dcc0efc0(local_b8);
          uVar11 = (ulonglong)DAT_1e5dd769bf8;
          while (iVar8 = (int)uVar11, iVar8 != -1) {
            local_res8[0] = iVar8;
            if ((ulonglong)((DAT_1e5dd769ae0 - DAT_1e5dd769ad8 >> 2) * -0x5555555555555555) <=
                (ulonglong)(longlong)iVar8) break;
            uVar11 = ((((uVar11 & 0xff ^ 0xcbf29ce484222325) * 0x100000001b3 ^ uVar11 >> 8 & 0xff) *
                       0x100000001b3 ^ (ulonglong)(DAT_1e5dd769bf8 >> 0x10 & 0xff)) * 0x100000001b3
                     ^ (ulonglong)(DAT_1e5dd769bf8 >> 0x18)) * 0x100000001b3 & local_88;
            lVar6 = *(longlong *)(local_a0[0] + 8 + uVar11 * 0x10);
            if (lVar6 == local_b0[0]) {
LAB_1e5dcda4ba6:
              lVar6 = 0;
            }
            else {
              for (; iVar8 != *(int *)(lVar6 + 0x10); lVar6 = *(longlong *)(lVar6 + 8)) {
                if (lVar6 == *(longlong *)(local_a0[0] + uVar11 * 0x10)) goto LAB_1e5dcda4ba6;
              }
            }
            if (lVar6 != 0) break;
            FUN_1e5dcdae840(local_b8,local_c8,local_res8);
            lVar6 = (longlong)local_res8[0];
            FUN_1e5dcd4a740(&DAT_1e5dd769bc8,DAT_1e5dd769ad8 + lVar6 * 0xc);
            FUN_1e5dcc2e210(&DAT_1e5dd769c58,DAT_1e5dd769b28 + lVar6 * 4);
            FUN_1e5dcd4a740(&DAT_1e5dd769be0,DAT_1e5dd769c00 + lVar6 * 0xc);
            DAT_1e5dd769bf8 = *(uint *)(DAT_1e5dd769b10 + lVar6 * 4);
            uVar11 = (ulonglong)(int)DAT_1e5dd769bf8;
            if ((-1 < (int)DAT_1e5dd769bf8) &&
               (uVar11 < (ulonglong)((DAT_1e5dd769ae0 - DAT_1e5dd769ad8 >> 2) * -0x5555555555555555)
               )) {
              FUN_1e5dcd4a740(&DAT_1e5dd769bc8,DAT_1e5dd769ad8 + uVar11 * 0xc);
              FUN_1e5dcc2e210(&DAT_1e5dd769c58,DAT_1e5dd769b28 + (longlong)(int)DAT_1e5dd769bf8 * 4)
              ;
              FUN_1e5dcd4a740(&DAT_1e5dd769be0,
                              DAT_1e5dd769c00 + (longlong)(int)DAT_1e5dd769bf8 * 0xc);
              DAT_1e5dd769bf8 = *(uint *)(DAT_1e5dd769b10 + (longlong)(int)DAT_1e5dd769bf8 * 4);
              uVar11 = (ulonglong)DAT_1e5dd769bf8;
            }
          }
          FUN_1e5dcc0e9c0(local_a0);
          FUN_1e5dcc0ec70(local_b0);
        }
      }
    }
  }
  return;
}

