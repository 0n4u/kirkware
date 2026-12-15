/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf85f90
 * RVA: 0x385F90
 * Ghidra symbol: FUN_1e5dcf85f90
 * Signature: undefined FUN_1e5dcf85f90(void)
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dcf85f90(longlong *param_1,longlong param_2)

{
  ulonglong uVar1;
  char cVar2;
  ulonglong uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  ulonglong uVar12;
  uint uVar13;
  uint *puVar14;
  undefined1 auStack_2878 [32];
  uint local_2858;
  uint local_2854 [3];
  undefined8 local_2848;
  longlong local_2840;
  undefined8 local_2838;
  undefined8 uStack_2830;
  undefined8 local_2828;
  undefined8 local_2820;
  undefined8 uStack_2818;
  undefined4 local_2810;
  undefined1 local_280c [1044];
  undefined8 local_23f8;
  undefined1 local_23f0 [48];
  uint local_23c0 [1100];
  undefined4 local_1290;
  undefined8 *local_1288;
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_2878;
  FUN_1e5dd16b110(local_23f0,0,0x1170);
  local_23f8 = *(undefined8 *)(param_2 + 0x98);
  uVar12 = 0;
  *(undefined4 *)((longlong)param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x49) = 0;
  pcVar6 = *(char **)((&PTR_DAT_1e5dd195130)[*(int *)(*param_1 + 8)] + 0x20);
  cVar2 = *pcVar6;
  uVar9 = uVar12;
  if (cVar2 != '\0') {
    do {
      while (cVar2 == ' ') {
        pcVar6 = pcVar6 + 1;
        cVar2 = *pcVar6;
      }
      pcVar6 = (char *)FUN_1e5dcf870b0(pcVar6,param_1,local_2854,&local_2858);
      if ((local_2858 < 2) && (uVar9 = (ulonglong)local_2854[0], local_2854[0] != 0))
      goto LAB_1e5dcf86070;
      cVar2 = *pcVar6;
    } while (cVar2 != '\0');
    if ((int)uVar9 != 0) {
LAB_1e5dcf86070:
      iVar5 = FUN_1e5dcf767a0(param_2,uVar9,1);
      if ((iVar5 == 0) && (lVar11 = *(longlong *)(param_2 + 0x78), *(short *)(lVar11 + 0x9a) != 0))
      {
        local_2848 = 0;
        local_2820 = 0;
        uStack_2818 = 0;
        FUN_1e5dd16b110(local_280c,0,0x40c);
        local_2810 = (undefined4)param_1[7];
        local_1288 = &local_2848;
        local_2838 = 0x1000000010000;
        uStack_2830 = 0;
        local_2828 = 0;
        local_1290 = 0;
        local_2840 = param_2;
        iVar5 = FUN_1e5dcf82c60(&local_23f8,lVar11 + 0x98);
        if (iVar5 == 0) {
          lVar11 = (longlong)param_1 + 0x3c;
          puVar14 = local_23c0;
          uVar9 = uVar12;
          do {
            local_2858 = 0;
            iVar5 = FUN_1e5dcf84860(&local_23f8,uVar9);
            if (iVar5 != 0) break;
            FUN_1e5dcf851a0(&local_23f8,0,0,uVar9);
            uVar7 = *(ulonglong *)(puVar14 + 2);
            if ((uVar7 != 0) &&
               (uVar1 = uVar7 + (ulonglong)*puVar14 * 0x48, uVar10 = uVar12, uVar7 < uVar1)) {
              do {
                uVar3 = *(ulonglong *)(uVar7 + 0x20);
                if ((uVar3 != 0) && ((*(ulonglong *)(uVar3 + 0x20) == uVar7 && (uVar7 < uVar3)))) {
                  iVar5 = (int)*(short *)(uVar7 + 2) - (int)*(short *)(uVar3 + 2);
                  if ((uint)uVar10 < 0x10) {
                    iVar4 = (int)*(short *)(uVar3 + 2) - (int)*(short *)(uVar7 + 2);
                    if (-1 < iVar5) {
                      iVar4 = iVar5;
                    }
                    lVar8 = uVar10 + 1;
                    uVar10 = (ulonglong)((uint)uVar10 + 1);
                    *(int *)(lVar11 + lVar8 * 0xc) = iVar4;
                  }
                }
                uVar7 = uVar7 + 0x48;
              } while (uVar7 < uVar1);
              local_2858 = (uint)uVar10;
            }
            FUN_1e5dcf87200(&local_2858,lVar11 + 0xc);
            uVar13 = (int)uVar9 + 1;
            uVar9 = (ulonglong)uVar13;
            *(uint *)(lVar11 + 8) = local_2858;
            puVar14 = puVar14 + 0x226;
            lVar11 = lVar11 + 0x204;
          } while ((int)uVar13 < 2);
        }
      }
    }
  }
  if (*(int *)((longlong)param_1 + 0x44) == 0) {
    iVar5 = (int)param_1[7] * 0x32;
    iVar5 = (int)((iVar5 >> 0x1f & 0x7ffU) + iVar5) >> 0xb;
  }
  else {
    iVar5 = (int)param_1[9];
  }
  *(int *)((longlong)param_1 + 0x10c) = iVar5;
  *(undefined1 *)(param_1 + 0x22) = 0;
  *(int *)(param_1 + 0x21) = iVar5 / 5;
  if ((int)param_1[0x49] == 0) {
    iVar5 = (int)param_1[7] * 0x32;
    iVar5 = (int)((iVar5 >> 0x1f & 0x7ffU) + iVar5) >> 0xb;
  }
  else {
    iVar5 = *(int *)((longlong)param_1 + 0x24c);
  }
  *(int *)((longlong)param_1 + 0x30c) = iVar5 / 5;
  *(int *)(param_1 + 0x62) = iVar5;
  *(undefined1 *)((longlong)param_1 + 0x314) = 0;
  FUN_1e5dcf82b50(&local_23f8);
  return;
}

