/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf21ba0
 * RVA: 0x321BA0
 * Ghidra symbol: FUN_1e5dcf21ba0
 * Signature: undefined FUN_1e5dcf21ba0(void)
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

HMODULE FUN_1e5dcf21ba0(LPCSTR param_1,longlong *param_2,undefined8 param_3)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  HMODULE pHVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong *puVar7;
  char *pcVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  HMODULE pHVar12;
  ulonglong uVar13;
  undefined8 local_res20;
  longlong local_1048;
  longlong local_1040;
  ulonglong local_1038;
  ulonglong local_1030 [257];
  longlong local_828 [255];
  undefined8 uStack_30;
  
  uStack_30 = 0x1e5dcf21bb4;
  pHVar4 = GetModuleHandleA(param_1);
  if ((((pHVar4 != (HMODULE)0x0) && ((short)pHVar4->unused == 0x5a4d)) &&
      (*(int *)((longlong)&pHVar4->unused + (longlong)pHVar4[0xf].unused) == 0x4550)) &&
     (uVar13 = (ulonglong)*(uint *)((longlong)&pHVar4[0x14].unused + (longlong)pHVar4[0xf].unused),
     uVar13 != 0)) {
    iVar2 = FUN_1e5dcc52810(param_2);
    local_1040 = param_2[1];
    lVar6 = *param_2;
    iVar2 = iVar2 + -1;
    uVar9 = 0xffffffffffffffff;
    local_1048 = lVar6;
    if (local_1040 != 0) {
      lVar5 = -1;
      if (local_1040 + -1 != -1) {
        lVar5 = local_1040 + -1;
      }
      lVar10 = lVar5 + 1 + lVar6;
      lVar5 = thunk_FUN_1e5dd09e520(lVar6,lVar10,0x3f);
      if (lVar5 != lVar10) {
        uVar9 = lVar5 - lVar6;
      }
    }
    uVar11 = 0;
    if (uVar9 != 0xffffffffffffffff) {
      uVar11 = uVar9;
    }
    lVar6 = FUN_1e5dcc52810(&local_1048);
    local_res20 = 0;
    uVar9 = 1;
    if (1 < ~uVar11 + lVar6) {
      uVar9 = ~uVar11 + lVar6;
    }
    local_1038 = uVar9;
    iVar3 = memcmp(&local_1038,&local_res20,8);
    if (iVar3 == 0) {
      FUN_1e5dd16b110(local_1030,0,0x800);
    }
    else {
      lVar6 = 0x20;
      puVar7 = local_1030;
      do {
        *puVar7 = uVar9;
        puVar7[1] = uVar9;
        puVar7[2] = uVar9;
        puVar7[3] = uVar9;
        puVar7[4] = uVar9;
        puVar7[5] = uVar9;
        puVar7[6] = uVar9;
        puVar7[7] = uVar9;
        lVar6 = lVar6 + -1;
        puVar7 = puVar7 + 8;
      } while (lVar6 != 0);
    }
    lVar6 = FUN_1e5dcc52810(&local_1048);
    if (uVar11 < lVar6 - 1U) {
      do {
        lVar6 = FUN_1e5dcc52810(&local_1048);
        uVar9 = ~uVar11;
        pbVar1 = (byte *)(local_1048 + uVar11);
        uVar11 = uVar11 + 1;
        local_1030[*pbVar1] = uVar9 + lVar6;
        lVar6 = FUN_1e5dcc52810(&local_1048);
      } while (uVar11 < lVar6 - 1U);
    }
    FUN_1e5dd16b4d0(local_828,local_1030,0x800);
    lVar6 = FUN_1e5dcc52810(param_2);
    pHVar12 = (HMODULE)((longlong)pHVar4 + (uVar13 - lVar6));
    if (pHVar4 <= pHVar12) {
      do {
        iVar3 = iVar2;
        if (-1 < iVar2) {
          pcVar8 = (char *)((longlong)&pHVar4->unused + (longlong)iVar2);
          do {
            if ((pcVar8[*param_2 - (longlong)pHVar4] != '?') &&
               (*pcVar8 != pcVar8[*param_2 - (longlong)pHVar4])) break;
            iVar3 = iVar3 + -1;
            pcVar8 = pcVar8 + -1;
          } while (-1 < (longlong)pcVar8 - (longlong)pHVar4);
        }
        if (iVar3 < 0) {
          FUN_1e5dcc10ce0(param_3);
          return pHVar4;
        }
        pHVar4 = (HMODULE)((longlong)&pHVar4->unused +
                          local_828[*(byte *)((longlong)&pHVar4->unused + (longlong)iVar2)]);
      } while (pHVar4 <= pHVar12);
    }
  }
  FUN_1e5dcc10ce0(param_3);
  return (HMODULE)0x0;
}

