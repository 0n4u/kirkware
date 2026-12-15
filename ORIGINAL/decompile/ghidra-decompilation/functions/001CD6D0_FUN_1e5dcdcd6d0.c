/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdcd6d0
 * RVA: 0x1CD6D0
 * Ghidra symbol: FUN_1e5dcdcd6d0
 * Signature: undefined FUN_1e5dcdcd6d0(void)
 */

void FUN_1e5dcdcd6d0(void)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  undefined8 *puVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong *plVar11;
  longlong lVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  float fStackX_c;
  undefined8 local_res10;
  
  lVar5 = DAT_1e5dd3ea8c8;
  lVar9 = 0;
  lVar3 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4060);
  lVar10 = lVar9;
  if ((lVar3 != 0) && ((*(uint *)(lVar3 + 0x14) & 0x200) == 0)) {
    lVar10 = lVar3;
  }
  puVar7 = (undefined8 *)(DAT_1e5dd3ea8c8 + 0x403c);
  local_res10 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3954);
  if (*(char *)(DAT_1e5dd3ea8c8 + 0x5e) == '\0') {
    puVar7 = &local_res10;
  }
  iVar6 = *(int *)(DAT_1e5dd3ea8c8 + 0x3fe8) + -1;
  if (iVar6 < 0) {
    *(longlong *)(DAT_1e5dd3ea8c8 + 0x4050) = lVar10;
    *(undefined8 *)(lVar5 + 0x4058) = 0;
    return;
  }
  lVar12 = (longlong)iVar6;
  plVar11 = (longlong *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x3ff0) + lVar12 * 8);
  do {
    lVar4 = *plVar11;
    lVar8 = lVar10;
    if (((*(char *)(lVar4 + 0xb6) != '\0') && (*(char *)(lVar4 + 0xbd) == '\0')) &&
       ((*(uint *)(lVar4 + 0x14) >> 9 & 1) == 0)) {
      uVar15 = *puVar7;
      if ((*(uint *)(lVar4 + 0x14) & 0x1000042) != 0) {
        uVar15 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3954);
      }
      fVar1 = *(float *)(DAT_1e5dd3ea8c8 + 0xe48);
      if (*(float *)(lVar4 + 0x1e8) - (float)uVar15 <= fVar1) {
        fStackX_c = (float)((ulonglong)uVar15 >> 0x20);
        fVar2 = *(float *)(DAT_1e5dd3ea8c8 + 0xe4c);
        if (((*(float *)(lVar4 + 0x1ec) - fStackX_c <= fVar2) &&
            (fVar1 < (float)uVar15 + *(float *)(lVar4 + 0x1f0))) &&
           (fVar2 < fStackX_c + *(float *)(lVar4 + 500))) {
          if (*(short *)(lVar4 + 600) != 0) {
            fVar13 = (float)(int)*(short *)(lVar4 + 0x25c) + *(float *)(lVar4 + 0x20);
            fVar14 = (float)(int)*(short *)(lVar4 + 0x25e) + *(float *)(lVar4 + 0x24);
            if (((fVar13 <= fVar1) && (fVar14 <= fVar2)) &&
               ((fVar1 < (float)(int)*(short *)(lVar4 + 600) + fVar13 &&
                (fVar2 < (float)(int)*(short *)(lVar4 + 0x25a) + fVar14)))) goto LAB_1e5dcdcd8a3;
          }
          lVar8 = lVar4;
          if (lVar10 != 0) {
            lVar8 = lVar10;
          }
          if ((lVar9 == 0) &&
             ((lVar3 == 0 || (*(longlong *)(lVar4 + 0x378) != *(longlong *)(lVar3 + 0x378))))) {
            lVar9 = lVar4;
          }
          if ((lVar8 != 0) && (lVar9 != 0)) break;
        }
      }
    }
LAB_1e5dcdcd8a3:
    plVar11 = plVar11 + -1;
    lVar12 = lVar12 + -1;
    lVar10 = lVar8;
  } while (-1 < lVar12);
  *(longlong *)(DAT_1e5dd3ea8c8 + 0x4050) = lVar8;
  *(longlong *)(lVar5 + 0x4058) = lVar9;
  return;
}

