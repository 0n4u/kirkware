/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf2d400
 * RVA: 0x32D400
 * Ghidra symbol: FUN_1e5dcf2d400
 * Signature: undefined FUN_1e5dcf2d400(void)
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 FUN_1e5dcf2d400(longlong param_1,longlong param_2,ulonglong param_3)

{
  char cVar1;
  int iVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined1 **ppuVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined8 local_320;
  undefined4 local_318;
  longlong local_310;
  undefined1 local_308 [8];
  uint local_300;
  uint local_2fc;
  longlong local_2f8;
  ulonglong *local_2f0;
  ulonglong local_2e8;
  ulonglong local_2e0;
  char *local_2d8;
  ulonglong local_2d0;
  ulonglong local_2c8;
  undefined1 local_2c0 [8];
  int *local_2b8;
  undefined1 local_2b0 [8];
  code *local_2a8;
  undefined8 local_2a0;
  code *local_298;
  undefined8 local_290;
  code *local_288;
  undefined8 local_280;
  code *local_278;
  undefined8 local_270;
  code *local_268;
  undefined8 local_260;
  code *local_258;
  undefined8 local_250;
  undefined8 local_248;
  undefined8 local_240;
  undefined1 *local_238;
  undefined1 **local_230;
  undefined1 *local_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined1 *local_210;
  undefined8 local_208;
  undefined8 local_200;
  code *local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined1 **local_1e0;
  longlong local_1d8;
  undefined8 local_1d0;
  longlong local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  longlong local_1a8;
  longlong local_1a0;
  code *local_198;
  undefined8 local_190;
  undefined1 *local_188;
  undefined4 local_180;
  undefined1 local_178 [32];
  undefined1 local_158 [32];
  undefined1 local_138 [8];
  undefined1 local_130 [8];
  undefined1 local_128 [8];
  undefined1 local_120 [8];
  undefined1 local_118 [8];
  undefined1 local_110 [8];
  undefined1 local_108 [8];
  undefined1 local_100 [8];
  undefined1 local_f8 [16];
  undefined1 local_e8 [16];
  undefined1 local_d8 [16];
  undefined1 local_c8 [32];
  undefined4 local_a8;
  undefined4 local_a4;
  undefined1 local_a0 [32];
  undefined1 local_80 [24];
  undefined1 local_68;
  undefined1 local_60 [32];
  undefined1 local_40 [48];
  
  if ((((DAT_1e5dd3ea0bf == '\0') || (DAT_1e5dd76970e != '\0')) || (param_3 < 3)) ||
     ((param_1 == 0 || (param_2 == 0)))) {
    local_2a8 = DAT_1e5dd40aa20;
    local_280 = (*DAT_1e5dd40aa20)(param_1,param_2,param_3);
  }
  else {
    local_2a0 = FUN_1e5dcc572c0(local_60,param_1);
    cVar1 = FUN_1e5dcc29960(local_2a0,"client");
    local_300 = (uint)(cVar1 == '\0');
    thunk_FUN_1e5dcc10ce0(local_60);
    if (cVar1 == '\0') {
      local_298 = DAT_1e5dd40aa20;
      local_280 = (*DAT_1e5dd40aa20)(param_1,param_2,param_3);
    }
    else {
      FUN_1e5dcf2cc10(local_308,&DAT_1e5dd76970e);
      local_2f0 = (ulonglong *)0x0;
      local_290 = 0;
      local_310 = 0;
      cVar1 = FUN_1e5dcf2cec0(param_1,&local_2f0,&local_290,&local_310);
      if (cVar1 == '\0') {
        local_288 = DAT_1e5dd40aa20;
        local_280 = (*DAT_1e5dd40aa20)(param_1,param_2,param_3);
        FUN_1e5dcf2cc20(local_308);
      }
      else {
        local_2f8 = *(longlong *)(local_310 + 0x40);
        if ((local_2f8 == 0) || (cVar1 = FUN_1e5dcf2cce0(local_2f8,0x18), cVar1 == '\0')) {
          local_278 = DAT_1e5dd40aa20;
          local_270 = (*DAT_1e5dd40aa20)(param_1,param_2,param_3);
          FUN_1e5dcf2cc20(local_308);
          local_280 = local_270;
        }
        else {
          local_2d8 = (char *)(local_2f8 + 0x18);
          local_2e0 = (ulonglong)*(uint *)(local_2f8 + 0x10);
          if (local_2d8 != (char *)0x0) {
            local_2c8 = local_2e0;
            if (local_2e0 == 0) {
              local_2c8 = 1;
            }
            cVar1 = FUN_1e5dcf2cce0(local_2d8,local_2c8);
            if (cVar1 != '\0') {
              if ((local_2e0 == 3) && (iVar2 = strncmp(local_2d8,"[C]",3), iVar2 == 0)) {
                local_258 = DAT_1e5dd40aa20;
                local_250 = (*DAT_1e5dd40aa20)(param_1,param_2,param_3);
                FUN_1e5dcf2cc20(local_308);
                return local_250;
              }
              local_318 = 0;
              if (((local_2f0 != (ulonglong *)0x0) &&
                  ((((*local_2f0 & 3) == 0 && (local_2e8 = *local_2f0, local_2e8 != 0)) &&
                   (cVar1 = FUN_1e5dcf2cce0(local_2e8 - 4,4), cVar1 != '\0')))) &&
                 (((local_2d0 = local_310 + 0x68, local_2d0 != 0 && (local_2d0 < local_2e8)) &&
                  (cVar1 = FUN_1e5dcf2cce0(local_2d0,4), cVar1 != '\0')))) {
                uVar3 = (longlong)((local_2e8 - 4) - (local_310 + 0x68)) >> 2;
                local_2fc = (uint)uVar3;
                if (local_2fc <= *(uint *)(local_310 + 0xc)) {
                  local_318 = FUN_1e5dcf2cdc0(local_310,uVar3 & 0xffffffff);
                }
              }
              FUN_1e5dcf2d1d0(local_158,local_2d8,local_2e0);
              local_248 = FUN_1e5dcc36c90(local_40,param_2,param_3);
              local_240 = local_248;
              FUN_1e5dcf2cc30(local_178,local_248);
              thunk_FUN_1e5dcc10ce0(local_40);
              FUN_1e5dcc29aa0(local_2b0,&DAT_1e5dd2fa280);
              local_238 = local_158;
              local_230 = &local_238;
              local_228 = local_238;
              local_210 = local_238;
              puVar4 = (undefined8 *)FUN_1e5dcc0e870(&DAT_1e5dd76b578,local_138);
              local_220 = *puVar4;
              local_208 = local_220;
              puVar4 = (undefined8 *)FUN_1e5dcc0e880(&DAT_1e5dd76b578,local_130);
              local_218 = *puVar4;
              local_200 = local_218;
              FUN_1e5dcf3c0c0(&local_320,local_218,local_208,local_210);
              uVar5 = FUN_1e5dcc0e870(&DAT_1e5dd76b578,local_128);
              cVar1 = FUN_1e5dcc0e860(&local_320,uVar5);
              if (cVar1 != '\0') {
                uVar3 = FUN_1e5dcf3d710(&DAT_1e5dd76b578);
                if (0x1ff < uVar3) {
                  local_1f8 = DAT_1e5dd40aa20;
                  local_1f0 = (*DAT_1e5dd40aa20)(param_1,param_2,param_3);
                  FUN_1e5dcc29a90(local_2b0);
                  thunk_FUN_1e5dcc10ce0(local_178);
                  thunk_FUN_1e5dcc10ce0(local_158);
                  FUN_1e5dcf2cc20(local_308);
                  return local_1f0;
                }
                FUN_1e5dcc0f400(local_a0,local_158);
                FUN_1e5dcc29bd0(local_80);
                local_68 = 0;
                FUN_1e5dcf3d720(&DAT_1e5dd76b578,local_a0);
                FUN_1e5dcd91780(local_a0);
                local_1e8 = FUN_1e5dcc0e870(&DAT_1e5dd76b578,local_120);
                puVar4 = (undefined8 *)FUN_1e5dcf3d6f0(local_1e8,local_118,1);
                local_320 = *puVar4;
              }
              lVar6 = FUN_1e5dcc0eab0(&local_320);
              if ((*(char *)(lVar6 + 0x38) != '\0') &&
                 (cVar1 = FUN_1e5dcc0f3a0(local_178), cVar1 == '\0')) {
                local_188 = local_178;
                local_180 = local_318;
                local_1e0 = &local_188;
                ppuVar7 = local_1e0;
                puVar8 = local_f8;
                for (lVar6 = 0x10; lVar6 != 0; lVar6 = lVar6 + -1) {
                  *puVar8 = *(undefined1 *)ppuVar7;
                  ppuVar7 = (undefined1 **)((longlong)ppuVar7 + 1);
                  puVar8 = puVar8 + 1;
                }
                puVar8 = local_f8;
                puVar9 = local_e8;
                for (lVar6 = 0x10; lVar6 != 0; lVar6 = lVar6 + -1) {
                  *puVar9 = *puVar8;
                  puVar8 = puVar8 + 1;
                  puVar9 = puVar9 + 1;
                }
                local_1d8 = FUN_1e5dcc0eab0(&local_320);
                local_1d8 = local_1d8 + 0x20;
                puVar4 = (undefined8 *)FUN_1e5dcc0e870(local_1d8,local_110);
                local_1d0 = *puVar4;
                local_1b8 = local_1d0;
                local_1c8 = FUN_1e5dcc0eab0(&local_320);
                local_1c8 = local_1c8 + 0x20;
                puVar4 = (undefined8 *)FUN_1e5dcc0e880(local_1c8,local_108);
                local_1c0 = *puVar4;
                puVar8 = local_e8;
                puVar9 = local_d8;
                for (lVar6 = 0x10; lVar6 != 0; lVar6 = lVar6 + -1) {
                  *puVar9 = *puVar8;
                  puVar8 = puVar8 + 1;
                  puVar9 = puVar9 + 1;
                }
                local_1b0 = local_1c0;
                FUN_1e5dcf3c130(local_2c0,local_1c0,local_1b8,local_d8);
                local_1a8 = FUN_1e5dcc0eab0(&local_320);
                local_1a8 = local_1a8 + 0x20;
                uVar5 = FUN_1e5dcc0e870(local_1a8,local_100);
                cVar1 = FUN_1e5dcc0e860(local_2c0,uVar5);
                if (cVar1 == '\0') {
                  lVar6 = FUN_1e5dcc0eab0(local_2c0);
                  local_2b8 = (int *)(lVar6 + 0x24);
                  *local_2b8 = *local_2b8 + 1;
                }
                else {
                  lVar6 = FUN_1e5dcc0eab0(&local_320);
                  uVar3 = FUN_1e5dcee4540(lVar6 + 0x20);
                  if (uVar3 < 8000) {
                    local_1a0 = FUN_1e5dcc0eab0(&local_320);
                    local_1a0 = local_1a0 + 0x20;
                    FUN_1e5dcc0f400(local_c8,local_178);
                    local_a8 = local_318;
                    local_a4 = 1;
                    FUN_1e5dcd913e0(local_1a0,local_c8);
                    thunk_FUN_1e5dcc10ce0(local_c8);
                  }
                }
              }
              FUN_1e5dcc29a90(local_2b0);
              local_198 = DAT_1e5dd40aa20;
              local_190 = (*DAT_1e5dd40aa20)(param_1,param_2,param_3);
              thunk_FUN_1e5dcc10ce0(local_178);
              thunk_FUN_1e5dcc10ce0(local_158);
              FUN_1e5dcf2cc20(local_308);
              return local_190;
            }
          }
          local_268 = DAT_1e5dd40aa20;
          local_260 = (*DAT_1e5dd40aa20)(param_1,param_2,param_3);
          FUN_1e5dcf2cc20(local_308);
          local_280 = local_260;
        }
      }
    }
  }
  return local_280;
}

