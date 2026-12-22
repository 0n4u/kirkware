/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd098880
 * RVA: 0x498880
 * Ghidra symbol: FUN_1e5dd098880
 * Signature: undefined FUN_1e5dd098880(void)
 */

void FUN_1e5dd098880(longlong param_1,longlong *param_2,uint *param_3,uint *param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  short sVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  int iVar10;
  longlong lVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  uint *puVar15;
  uint uVar16;
  bool bVar17;
  uint local_res10;
  uint local_48;
  uint local_44;
  void *local_40;
  
  local_44 = *(uint *)(param_2 + 0xc);
  if (*(int *)((longlong)param_2 + 0x1c) == 0) {
    uVar4 = FUN_1e5dd09b700(param_2,&local_48,param_1 + 0x2dc);
  }
  else {
    local_48 = *(uint *)(param_1 + 0xb6c);
    uVar4 = *(uint *)(param_1 + 0xb70);
  }
  uVar5 = *(uint *)(param_2 + 3);
  uVar12 = (*(int *)((longlong)param_2 + 0x24) - uVar5) + 1;
  local_40 = (void *)((ulonglong)uVar5 + *param_2);
  lVar1 = (ulonglong)uVar5 + *param_2;
  if (uVar12 < 0x111) {
    if (uVar12 < 2) goto LAB_1e5dd09891e;
  }
  else {
    uVar12 = 0x111;
  }
  sVar6 = *(short *)(lVar1 + -1);
  puVar14 = (uint *)(param_1 + 0x2cc);
  uVar16 = 0;
  uVar5 = 0;
  local_res10 = 0;
  uVar13 = 0;
  puVar15 = puVar14;
  do {
    lVar11 = (lVar1 + -1) - (ulonglong)*puVar15;
    if (sVar6 == *(short *)(lVar11 + -1)) {
      uVar8 = 2;
      uVar3 = uVar12;
      if (2 < uVar12) {
LAB_1e5dd0989a0:
        uVar9 = *(longlong *)((uVar8 - 1) + lVar1) - *(longlong *)((uVar8 - 1) + lVar11);
        if (uVar9 == 0) goto code_r0x01e5dd0989ae;
        uVar2 = 0;
        if (uVar9 != 0) {
          for (; (uVar9 >> uVar2 & 1) == 0; uVar2 = uVar2 + 1) {
          }
        }
        uVar7 = (int)uVar8 + ((uint)(uVar2 >> 3) & 0x1fffffff);
        if (uVar7 < uVar12) {
          uVar3 = uVar7;
        }
      }
LAB_1e5dd0989b9:
      if (local_44 <= uVar3) {
        *param_3 = uVar13;
        *param_4 = uVar3;
        goto LAB_1e5dd098a40;
      }
      sVar6 = *(short *)(lVar1 + -1);
      if (uVar5 < uVar3) {
        uVar5 = uVar3;
        local_res10 = uVar13;
      }
    }
    uVar13 = uVar13 + 1;
    puVar15 = puVar15 + 1;
  } while (uVar13 < 4);
  if (uVar4 < local_44) {
    uVar13 = 0;
    if (1 < uVar4) {
      uVar13 = *(uint *)(param_1 + 0x2e0 + (ulonglong)(local_48 - 1) * 8);
      while (((1 < local_48 &&
              (uVar4 == *(int *)(param_1 + 0x2dc + (ulonglong)(local_48 - 2) * 8) + 1U)) &&
             (*(uint *)(param_1 + 0x2e0 + (ulonglong)(local_48 - 2) * 8) < uVar13 >> 7))) {
        uVar4 = *(uint *)(param_1 + 0x2dc + (ulonglong)(local_48 - 2) * 8);
        uVar13 = *(uint *)(param_1 + 0x2e0 + (ulonglong)(local_48 - 2) * 8);
        local_48 = local_48 - 1;
      }
      if ((uVar4 == 2) && (0x7f < uVar13)) {
        uVar4 = 1;
      }
    }
    if ((uVar5 < 2) ||
       (((uVar5 + 1 < uVar4 && ((uVar5 + 2 < uVar4 || (uVar13 < 0x201)))) &&
        ((uVar5 + 3 < uVar4 || (uVar13 < 0x8001)))))) {
      if ((1 < uVar4) && (2 < uVar12)) {
        uVar5 = FUN_1e5dd09b700(param_2,param_1 + 0xb6c,param_1 + 0x2dc);
        *(uint *)(param_1 + 0xb70) = uVar5;
        if ((uVar5 < 2) ||
           (((((uVar12 = *(uint *)(param_1 + 0x2e0 + (ulonglong)(*(int *)(param_1 + 0xb6c) - 1) * 8)
               , uVar5 < uVar4 || (uVar13 <= uVar12)) &&
              ((uVar5 != uVar4 + 1 || (uVar13 < uVar12 >> 7)))) && (uVar5 <= uVar4 + 1)) &&
            (((uVar5 + 1 < uVar4 || (uVar4 < 3)) || (uVar13 >> 7 <= uVar12)))))) {
          uVar5 = uVar4 - 1;
          if (uVar5 < 2) {
            uVar5 = 2;
          }
          do {
            iVar10 = memcmp(local_40,(void *)((longlong)local_40 + (-1 - (ulonglong)*puVar14)),
                            (ulonglong)uVar5);
            if (iVar10 == 0) goto LAB_1e5dd09891e;
            uVar16 = uVar16 + 1;
            puVar14 = puVar14 + 1;
          } while (uVar16 < 4);
          *param_3 = uVar13 + 4;
          *param_4 = uVar4;
          iVar10 = uVar4 - 2;
          bVar17 = iVar10 == 0;
          goto LAB_1e5dd098a42;
        }
      }
LAB_1e5dd09891e:
      *param_3 = 0xffffffff;
      *param_4 = 1;
      return;
    }
    *param_3 = local_res10;
    *param_4 = uVar5;
    uVar3 = uVar5;
LAB_1e5dd098a40:
    iVar10 = uVar3 - 1;
    bVar17 = iVar10 == 0;
  }
  else {
    *param_3 = *(int *)(param_1 + 0x2e0 + (ulonglong)(local_48 - 1) * 8) + 4;
    *param_4 = uVar4;
    iVar10 = uVar4 - 1;
    bVar17 = iVar10 == 0;
  }
LAB_1e5dd098a42:
  if (!bVar17) {
    (*(code *)param_2[7])(param_2,iVar10);
    *(int *)((longlong)param_2 + 0x1c) = *(int *)((longlong)param_2 + 0x1c) + iVar10;
  }
  return;
code_r0x01e5dd0989ae:
  uVar7 = (int)uVar8 + 8;
  uVar8 = (ulonglong)uVar7;
  if (uVar12 <= uVar7) goto LAB_1e5dd0989b9;
  goto LAB_1e5dd0989a0;
}

