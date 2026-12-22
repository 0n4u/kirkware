/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc882b0
 * RVA: 0x882B0
 * Ghidra symbol: FUN_1e5dcc882b0
 * Signature: undefined FUN_1e5dcc882b0(void)
 */

undefined8 *
FUN_1e5dcc882b0(undefined8 *param_1,undefined8 param_2,undefined1 *param_3,undefined1 *param_4,
               undefined8 param_5,char *param_6)

{
  undefined1 *puVar1;
  bool bVar2;
  char cVar3;
  undefined1 *puVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  longlong *plVar7;
  ulonglong uVar8;
  char *pcVar9;
  char *pcVar10;
  uint uVar11;
  uint uVar12;
  char *pcVar13;
  undefined1 local_res18 [16];
  uint uStack0000000000000038;
  undefined1 *local_1b8;
  undefined1 local_1b0;
  longlong *local_1a8;
  longlong *plStack_1a0;
  longlong local_198;
  undefined1 *puStack_190;
  undefined1 *local_188;
  undefined1 local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined1 local_168;
  longlong local_160;
  undefined8 local_158;
  undefined1 local_150;
  undefined1 local_128 [8];
  undefined1 local_120 [32];
  undefined1 local_100 [32];
  undefined1 local_e0 [32];
  undefined1 local_c0 [24];
  undefined1 local_a8 [40];
  undefined1 *local_80;
  uint local_6c;
  
  uVar11 = 0;
  local_1b8 = (undefined1 *)0x0;
  local_1b0 = 0;
  local_1a8 = (longlong *)0x0;
  plStack_1a0 = (longlong *)0x0;
  local_198 = 0;
  puStack_190 = (undefined1 *)0x0;
  local_188 = (undefined1 *)0x0;
  local_180 = 0;
  local_178 = 0;
  uStack_170 = 0;
  local_168 = 0;
  local_160 = 0;
  local_158 = 0;
  local_150 = 0;
  uStack0000000000000038 = 0;
  plVar7 = (longlong *)0x0;
  uVar12 = uVar11;
  while (DAT_1e5dd76e598 != 0) {
    bVar2 = false;
    puVar4 = param_3;
    if (((uVar12 >> 0xe & 1) != 0) && (param_3 != param_4)) {
      puVar4 = param_3 + 1;
    }
    FUN_1e5dcc8a520(local_128,puVar4,param_4,&DAT_1e5dd76e5a0,DAT_1e5dd76e598,
                    *(undefined4 *)(DAT_1e5dd76e598 + 0x28),*(undefined4 *)(DAT_1e5dd76e598 + 0x20),
                    uVar11 | uVar12);
    cVar3 = FUN_1e5dcc897f0(local_128,&local_1b8);
    if (cVar3 == '\0') {
      if ((puVar4 != param_4) && ((uVar12 & 0x40) == 0)) {
        local_6c = local_6c & 0xffffdfff | 0x100;
        for (puVar4 = (undefined1 *)FUN_1e5dcc8a2d0(local_128,puVar4 + 1); puVar4 != param_4;
            puVar4 = (undefined1 *)FUN_1e5dcc8a2d0(local_128,puVar4 + 1)) {
          local_80 = puVar4;
          cVar3 = FUN_1e5dcc897f0(local_128,&local_1b8);
          if (cVar3 != '\0') goto LAB_1e5dcc88427;
        }
        local_80 = param_4;
        cVar3 = FUN_1e5dcc897f0(local_128,&local_1b8);
        if (cVar3 != '\0') goto LAB_1e5dcc88427;
      }
    }
    else {
LAB_1e5dcc88427:
      bVar2 = true;
      local_180 = param_3 != local_188;
      local_1b8 = param_3;
      puStack_190 = param_3;
    }
    FUN_1e5dcc20360(local_a8);
    FUN_1e5dcc20360(local_c0);
    FUN_1e5dcc2e490(local_e0);
    FUN_1e5dcc20360(local_100);
    FUN_1e5dcc2e490(local_120);
    puVar1 = local_188;
    uVar12 = uStack0000000000000038;
    puVar4 = puStack_190;
    plVar7 = local_1a8;
    if (!bVar2) break;
    for (; uStack0000000000000038 = uVar12, puVar4 != puVar1; puVar4 = puVar4 + 1) {
      FUN_1e5dcc29e30(param_2,*puVar4);
      uVar12 = uStack0000000000000038;
    }
    pcVar9 = param_6;
    if (0xf < *(ulonglong *)(param_6 + 0x18)) {
      pcVar9 = *(char **)param_6;
    }
    pcVar13 = pcVar9 + *(longlong *)(param_6 + 0x10);
    plVar7 = local_1a8;
    if ((uVar12 >> 10 & 1) == 0) {
      puVar5 = (undefined8 *)FUN_1e5dcc89a10(local_res18,&local_1b8,param_2,pcVar9,pcVar13);
      param_2 = *puVar5;
      plVar7 = local_1a8;
    }
    else {
      while (uStack0000000000000038 = uVar12, pcVar9 != pcVar13) {
        pcVar10 = pcVar9 + 1;
        if (*pcVar9 == '&') {
          pcVar9 = pcVar10;
          if (plStack_1a0 != plVar7) {
            puVar1 = (undefined1 *)plVar7[1];
            puVar4 = (undefined1 *)*plVar7;
            for (; uVar12 = uStack0000000000000038, puVar4 != puVar1; puVar4 = puVar4 + 1) {
              FUN_1e5dcc29e30(param_2,*puVar4);
              plVar7 = local_1a8;
            }
          }
        }
        else if (*pcVar9 == '\\') {
          if (pcVar10 == pcVar13) break;
          cVar3 = *pcVar10;
          if ((cVar3 < '0') || ('9' < cVar3)) {
            pcVar10 = pcVar9 + 2;
            goto LAB_1e5dcc88588;
          }
          pcVar9 = pcVar9 + 2;
          uVar8 = (ulonglong)((int)cVar3 - 0x30);
          if (uVar8 < (ulonglong)
                      (((longlong)plStack_1a0 - (longlong)plVar7 >> 3) * -0x5555555555555555)) {
            puVar1 = (undefined1 *)plVar7[uVar8 * 3 + 1];
            puVar4 = (undefined1 *)plVar7[uVar8 * 3];
            for (; uVar12 = uStack0000000000000038, puVar4 != puVar1; puVar4 = puVar4 + 1) {
              FUN_1e5dcc29e30(param_2,*puVar4);
              plVar7 = local_1a8;
            }
          }
        }
        else {
LAB_1e5dcc88588:
          FUN_1e5dcc29e30(param_2);
          pcVar9 = pcVar10;
          uVar12 = uStack0000000000000038;
          plVar7 = local_1a8;
        }
      }
    }
    plVar6 = &local_160;
    if (plStack_1a0 != plVar7) {
      plVar6 = plVar7;
    }
    param_3 = (undefined1 *)plVar6[1];
    if (param_3 == param_4) goto LAB_1e5dcc88658;
    plVar6 = plVar7;
    if (plStack_1a0 == plVar7) {
      plVar6 = &local_160;
    }
    if (*plVar6 != plVar6[1]) {
      uVar12 = uVar12 | 0x100;
      uStack0000000000000038 = uVar12;
    }
    uVar11 = 0x2000;
    if (*plVar6 != plVar6[1]) {
      uVar11 = 0;
    }
  }
  for (; param_3 != param_4; param_3 = param_3 + 1) {
    FUN_1e5dcc29e30(param_2,*param_3);
    plVar7 = local_1a8;
  }
LAB_1e5dcc88658:
  *param_1 = param_2;
  if (plVar7 != (longlong *)0x0) {
    if ((0xfff < (ulonglong)((local_198 - (longlong)plVar7 >> 3) * 8)) &&
       (0x1f < (ulonglong)((longlong)plVar7 + (-8 - plVar7[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return param_1;
}

