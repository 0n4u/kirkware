/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd27480
 * RVA: 0x127480
 * Ghidra symbol: FUN_1e5dcd27480
 * Signature: undefined FUN_1e5dcd27480(void)
 */

undefined8 * FUN_1e5dcd27480(undefined8 *param_1)

{
  char *pcVar1;
  short sVar2;
  undefined4 *puVar3;
  ulonglong uVar4;
  short *psVar5;
  char cVar6;
  DWORD DVar7;
  HMODULE hModule;
  longlong lVar8;
  undefined8 uVar9;
  short *psVar10;
  short *psVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 local_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  longlong local_288;
  ulonglong uStack_280;
  undefined8 local_278;
  undefined8 uStack_270;
  longlong local_268;
  ulonglong uStack_260;
  CHAR *local_258;
  longlong local_250;
  char *local_248;
  undefined8 local_240;
  undefined1 local_238 [40];
  undefined1 local_210 [40];
  char *local_1e8;
  undefined8 local_1e0;
  undefined *local_1d8;
  undefined8 local_1d0;
  char *local_1c8;
  undefined8 local_1c0;
  undefined1 local_1b8 [32];
  undefined1 local_198 [32];
  undefined1 local_178 [32];
  undefined1 local_158 [32];
  CHAR local_138;
  char acStack_137 [271];
  
  iVar13 = 0;
  FUN_1e5dd16b110(&local_138,0,0x104);
  hModule = GetModuleHandleA("client.dll");
  if ((hModule == (HMODULE)0x0) ||
     (DVar7 = GetModuleFileNameA(hModule,&local_138,0x104), DVar7 == 0)) {
    param_1[2] = 0;
    param_1[3] = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 7;
    *(undefined2 *)param_1 = 0;
  }
  else {
    lVar8 = -1;
    do {
      local_250 = lVar8 + 1;
      pcVar1 = acStack_137 + lVar8;
      lVar8 = local_250;
    } while (*pcVar1 != '\0');
    local_258 = &local_138;
    FUN_1e5dcc881c0(local_1b8,&local_258,0);
    FUN_1e5dcc7abb0(local_1b8,&local_298);
    FUN_1e5dcc877e0(local_1b8);
    do {
      if (local_288 == 0) break;
      local_258 = "data";
      local_250 = 4;
      FUN_1e5dcc881c0(local_210,&local_258,0);
      local_1e8 = "download";
      local_1e0 = 8;
      FUN_1e5dcc881c0(&local_278,&local_1e8,0);
      uVar9 = FUN_1e5dcc7b790(local_198,&local_298,&local_278);
      uVar9 = FUN_1e5dcc7b790(local_238,uVar9,local_210);
      cVar6 = FUN_1e5dcc7ce30(uVar9);
      FUN_1e5dcc877e0(local_238);
      FUN_1e5dcc877e0(local_198);
      FUN_1e5dcc877e0(&local_278);
      FUN_1e5dcc877e0(local_210);
      if (cVar6 != '\0') {
        *param_1 = CONCAT44(uStack_294,local_298);
        param_1[1] = CONCAT44(uStack_28c,uStack_290);
        param_1[2] = local_288;
        param_1[3] = uStack_280;
        return param_1;
      }
      local_1d8 = &DAT_1e5dd269b5c;
      local_1d0 = 4;
      FUN_1e5dcc881c0(local_238,&local_1d8,0);
      local_1c8 = "download";
      local_1c0 = 8;
      FUN_1e5dcc881c0(&local_278,&local_1c8,0);
      local_248 = "garrysmod";
      local_240 = 9;
      FUN_1e5dcc881c0(local_210,&local_248,0);
      uVar9 = FUN_1e5dcc7b790(local_158,&local_298,local_210);
      uVar9 = FUN_1e5dcc7b790(local_178,uVar9,&local_278);
      uVar9 = FUN_1e5dcc7b790(local_198,uVar9,local_238);
      cVar6 = FUN_1e5dcc7ce30(uVar9);
      FUN_1e5dcc877e0(local_198);
      FUN_1e5dcc877e0(local_178);
      FUN_1e5dcc877e0(local_158);
      FUN_1e5dcc877e0(local_210);
      FUN_1e5dcc877e0(&local_278);
      FUN_1e5dcc877e0(local_238);
      uVar4 = uStack_280;
      if (cVar6 != '\0') {
        local_248 = "garrysmod";
        local_240 = 9;
        FUN_1e5dcc881c0(local_238,&local_248,0);
        FUN_1e5dcc7b790(param_1,&local_298);
        FUN_1e5dcc877e0(local_238);
        if (uStack_280 < 8) {
          return param_1;
        }
        if ((0xfff < uStack_280 * 2 + 2) &&
           (0x1f < (CONCAT44(uStack_294,local_298) -
                   *(longlong *)(CONCAT44(uStack_294,local_298) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
        return param_1;
      }
      puVar3 = (undefined4 *)CONCAT44(uStack_294,local_298);
      puVar12 = &local_298;
      if (7 < uStack_280) {
        puVar12 = puVar3;
      }
      lVar8 = local_288 * 2;
      psVar11 = (short *)(lVar8 + (longlong)puVar12);
      psVar10 = (short *)FUN_1e5dcc7a4e0(puVar12,psVar11);
      if (psVar10 != psVar11) {
        do {
          if ((*psVar10 != 0x5c) && (*psVar10 != 0x2f)) break;
          psVar10 = psVar10 + 1;
        } while (psVar10 != psVar11);
        do {
          if (psVar10 == psVar11) goto LAB_1e5dcd2777d;
          sVar2 = psVar11[-1];
          psVar5 = psVar11;
        } while ((sVar2 != 0x5c) && (psVar11 = psVar11 + -1, sVar2 != 0x2f));
        do {
          psVar11 = psVar5;
          if (psVar10 == psVar11) break;
          psVar5 = psVar11 + -1;
        } while ((*psVar5 == 0x5c) || (*psVar5 == 0x2f));
      }
LAB_1e5dcd2777d:
      if ((ulonglong)((longlong)psVar11 - (longlong)puVar12) < 2) break;
      puVar12 = &local_298;
      if (7 < uVar4) {
        puVar12 = puVar3;
      }
      psVar11 = (short *)(lVar8 + (longlong)puVar12);
      psVar10 = (short *)FUN_1e5dcc7a4e0(puVar12,psVar11);
      if (psVar10 != psVar11) {
        do {
          if ((*psVar10 != 0x5c) && (*psVar10 != 0x2f)) break;
          psVar10 = psVar10 + 1;
        } while (psVar10 != psVar11);
        do {
          psVar5 = psVar11;
          if (psVar10 == psVar5) goto LAB_1e5dcd2780d;
          sVar2 = psVar5[-1];
        } while ((sVar2 != 0x5c) && (psVar11 = psVar5 + -1, sVar2 != 0x2f));
        do {
          if (psVar10 == psVar5) break;
          psVar5 = psVar5 + -1;
        } while ((*psVar5 == 0x5c) || (*psVar5 == 0x2f));
      }
LAB_1e5dcd2780d:
      local_278 = 0;
      uStack_270 = 0;
      local_268 = 0;
      uStack_260 = 0;
      FUN_1e5dcc86cd0(&local_278,puVar12);
      if (7 < uStack_280) {
        if ((0xfff < uStack_280 * 2 + 2) &&
           (0x1f < (CONCAT44(uStack_294,local_298) -
                   *(longlong *)(CONCAT44(uStack_294,local_298) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_298 = (undefined4)local_278;
      uStack_294 = local_278._4_4_;
      uStack_290 = (undefined4)uStack_270;
      uStack_28c = uStack_270._4_4_;
      local_288 = local_268;
      uStack_280 = uStack_260;
      iVar13 = iVar13 + 1;
    } while (iVar13 < 8);
    param_1[2] = 0;
    param_1[3] = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 7;
    *(undefined2 *)param_1 = 0;
    FUN_1e5dcc877e0(&local_298);
  }
  return param_1;
}

