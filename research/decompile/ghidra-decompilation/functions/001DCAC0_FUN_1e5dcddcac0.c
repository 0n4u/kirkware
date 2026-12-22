/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcddcac0
 * RVA: 0x1DCAC0
 * Ghidra symbol: FUN_1e5dcddcac0
 * Signature: undefined FUN_1e5dcddcac0(void)
 */

void FUN_1e5dcddcac0(void)

{
  char *pcVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  undefined8 uVar9;
  uint uVar10;
  char *pcVar11;
  longlong lVar12;
  char *pcVar13;
  ulonglong uVar14;
  undefined8 local_res8;
  undefined4 local_38;
  float local_34;
  float local_30;
  
  lVar7 = DAT_1e5dd3ea8c8;
  if (0.15 < *(float *)(DAT_1e5dd3ea8c8 + 0x4d10) || *(float *)(DAT_1e5dd3ea8c8 + 0x4d10) == 0.15) {
    if (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4d08) == 0) {
      pcVar13 = "###NavWindowingList";
      uVar10 = 0xffffffff;
      uVar14 = 0x23;
      do {
        pcVar13 = pcVar13 + 1;
        if ((((char)uVar14 == '#') && (*pcVar13 == 0x23)) && (pcVar13[1] == 0x23)) {
          uVar10 = 0xffffffff;
        }
        uVar10 = uVar10 >> 8 ^ *(uint *)(&DAT_1e5dd256440 + (uVar10 & 0xff ^ uVar14) * 4);
        uVar14 = (ulonglong)(byte)*pcVar13;
      } while (*pcVar13 != 0);
      uVar9 = FUN_1e5dcdcdf30(~uVar10);
      *(undefined8 *)(lVar7 + 0x4d08) = uVar9;
    }
    lVar12 = **(longlong **)(lVar7 + 0x4b10);
    fVar2 = *(float *)(lVar12 + 0xc);
    fVar3 = *(float *)(lVar12 + 0x10);
    *(uint *)(lVar7 + 0x49f8) = *(uint *)(lVar7 + 0x49f8) | 0x10;
    *(float *)(lVar7 + 0x4a34) = fVar2 * 0.2;
    *(float *)(lVar7 + 19000) = fVar3 * 0.2;
    *(undefined4 *)(lVar7 + 0x4a3c) = 0x7f7fffff;
    *(undefined4 *)(lVar7 + 0x4a40) = 0x7f7fffff;
    *(undefined8 *)(lVar7 + 0x4a48) = 0;
    *(undefined8 *)(lVar7 + 0x4a50) = 0;
    fVar2 = *(float *)(lVar12 + 0xc);
    fVar3 = *(float *)(lVar12 + 0x10);
    local_38 = 2;
    fVar4 = *(float *)(lVar12 + 4);
    fVar5 = *(float *)(lVar12 + 8);
    *(uint *)(lVar7 + 0x49f8) = *(uint *)(lVar7 + 0x49f8) | 1;
    *(undefined4 *)(lVar7 + 0x4a10) = 0x3f000000;
    *(float *)(lVar7 + 0x4a08) = fVar2 * 0.5 + fVar4;
    *(undefined4 *)(lVar7 + 0x4a14) = 0x3f000000;
    *(float *)(lVar7 + 0x4a0c) = fVar3 * 0.5 + fVar5;
    *(undefined4 *)(lVar7 + 0x49fc) = 1;
    fVar2 = *(float *)(lVar7 + 0x38f8);
    fVar3 = *(float *)(lVar7 + 0x38fc);
    local_34 = fVar2;
    local_30 = fVar3;
    FUN_1e5dcddefd0(lVar7 + 0x4a80,&local_38);
    *(float *)(lVar7 + 0x38f8) = fVar2 + fVar2;
    *(float *)(lVar7 + 0x38fc) = fVar3 + fVar3;
    FUN_1e5dcdd0520("###NavWindowingList",0,0xc1347);
    iVar8 = *(int *)(lVar7 + 0x3ff8) + -1;
    lVar12 = (longlong)iVar8;
    if (-1 < iVar8) {
      do {
        lVar6 = *(longlong *)(*(longlong *)(lVar7 + 0x4000) + lVar12 * 8);
        if (((*(char *)(lVar6 + 0xb7) != '\0') && (lVar6 == *(longlong *)(lVar6 + 0x378))) &&
           ((*(uint *)(lVar6 + 0x14) & 0x80000) == 0)) {
          pcVar13 = *(char **)(lVar6 + 8);
          pcVar11 = pcVar13;
          if (pcVar13 == &DAT_ffffffffffffffff) {
LAB_1e5dcddccf2:
            if ((*(uint *)(lVar6 + 0x14) >> 0x1a & 1) == 0) {
              if (((*(uint *)(lVar6 + 0x14) >> 10 & 1) == 0) ||
                 (iVar8 = strcmp(pcVar13,"##MainMenuBar"), iVar8 != 0)) {
                pcVar13 = "*Missing Text*";
                if (*(char **)(DAT_1e5dd3ea8c8 + 0x5fa8) != (char *)0x0) {
                  pcVar13 = *(char **)(DAT_1e5dd3ea8c8 + 0x5fa8);
                }
              }
              else {
                pcVar13 = "*Missing Text*";
                if (*(char **)(DAT_1e5dd3ea8c8 + 0x5f98) != (char *)0x0) {
                  pcVar13 = *(char **)(DAT_1e5dd3ea8c8 + 0x5f98);
                }
              }
            }
            else {
              pcVar13 = "*Missing Text*";
              if (*(char **)(DAT_1e5dd3ea8c8 + 0x5fa0) != (char *)0x0) {
                pcVar13 = *(char **)(DAT_1e5dd3ea8c8 + 0x5fa0);
              }
            }
          }
          else {
            do {
              if ((*pcVar11 == '\0') ||
                 ((pcVar1 = pcVar11 + 1, *pcVar11 == '#' && (*pcVar1 == '#')))) break;
              pcVar11 = pcVar1;
            } while (pcVar1 != &DAT_ffffffffffffffff);
            if (pcVar13 == pcVar11) goto LAB_1e5dcddccf2;
          }
          local_res8 = 0;
          FUN_1e5dce1d3c0(pcVar13,*(longlong *)(lVar7 + 0x4cf8) == lVar6,0,&local_res8);
        }
        lVar12 = lVar12 + -1;
      } while (-1 < lVar12);
    }
    FUN_1e5dcdd2910();
    FUN_1e5dcdc7b50(1);
  }
  return;
}

