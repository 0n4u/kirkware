/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf1ca40
 * RVA: 0x31CA40
 * Ghidra symbol: FUN_1e5dcf1ca40
 * Signature: undefined FUN_1e5dcf1ca40(void)
 */

undefined8 FUN_1e5dcf1ca40(undefined8 param_1,undefined4 *param_2)

{
  ulonglong uVar1;
  char *pcVar2;
  ulonglong uVar3;
  char *pcVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined4 local_res10 [2];
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 *local_98;
  undefined8 *local_90;
  longlong local_88;
  longlong local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  ulonglong uStack_68;
  longlong local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  ulonglong uStack_48;
  
  local_res10[0] = 0;
  FUN_1e5dcc10b00(param_1,local_res10);
  local_a8 = *param_2;
  uStack_a4 = param_2[1];
  uStack_a0 = param_2[2];
  uStack_9c = param_2[3];
  FUN_1e5dcf1c750(&local_98,&local_a8);
  puVar7 = local_98;
joined_r0x01e5dcf1caa5:
  if (puVar7 == local_90) {
    if (local_98 != (undefined8 *)0x0) {
      puVar7 = local_98;
      if ((0xfff < (local_88 - (longlong)local_98 & 0xfffffffffffffff0U)) &&
         (puVar7 = (undefined8 *)local_98[-1],
         0x1f < (ulonglong)((longlong)local_98 + (-8 - (longlong)puVar7)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250(puVar7);
    }
    return param_1;
  }
  pcVar4 = (char *)*puVar7;
  uVar1 = puVar7[1];
  if (((uVar1 != 0) &&
      (pcVar2 = (char *)thunk_FUN_1e5dd09e670(pcVar4,pcVar4 + uVar1), pcVar2 != pcVar4 + uVar1)) &&
     (uVar3 = (longlong)pcVar2 - (longlong)pcVar4, uVar3 != 0xffffffffffffffff)) {
    pcVar2 = pcVar4;
    uVar5 = uVar3;
    if (uVar1 < uVar3) {
      uVar5 = uVar1;
    }
    for (; uVar5 != 0; uVar5 = uVar5 - 1) {
      if ((*pcVar2 != ' ') && (*pcVar2 != '\t')) goto joined_r0x01e5dcf1cb31;
      pcVar2 = pcVar2 + 1;
    }
    goto LAB_1e5dcf1cb46;
  }
  goto LAB_1e5dcf1ccaa;
joined_r0x01e5dcf1cb31:
  for (; (uVar5 != 0 && ((pcVar2[uVar5 - 1] == ' ' || (pcVar2[uVar5 - 1] == '\t'))));
      uVar5 = uVar5 - 1) {
  }
LAB_1e5dcf1cb46:
  uVar3 = uVar3 + 1;
  if (uVar1 < uVar3) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcd0e2e0();
  }
  pcVar4 = pcVar4 + uVar3;
  lVar6 = -1;
  if (uVar1 - uVar3 != -1) {
    lVar6 = uVar1 - uVar3;
  }
  for (; lVar6 != 0; lVar6 = lVar6 + -1) {
    if ((*pcVar4 != ' ') && (*pcVar4 != '\t')) goto joined_r0x01e5dcf1cbb6;
    pcVar4 = pcVar4 + 1;
  }
LAB_1e5dcf1cbd4:
  if ((uVar5 != 0) && (lVar6 != 0)) {
    local_60 = 0;
    uStack_58 = 0;
    local_50 = 0;
    uStack_48 = 0;
    FUN_1e5dcc0ca90(&local_60);
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0;
    FUN_1e5dcc0ca90(&local_80,pcVar2,uVar5);
    FUN_1e5dcf3b8e0(param_1,&local_a8);
    if (0xf < uStack_68) {
      if ((0xfff < uStack_68 + 1) && (0x1f < (local_80 - *(longlong *)(local_80 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (0xf < uStack_48) {
      if ((0xfff < uStack_48 + 1) && (0x1f < (local_60 - *(longlong *)(local_60 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
LAB_1e5dcf1ccaa:
  puVar7 = puVar7 + 2;
  goto joined_r0x01e5dcf1caa5;
joined_r0x01e5dcf1cbb6:
  for (; (lVar6 != 0 && ((pcVar4[lVar6 + -1] == ' ' || (pcVar4[lVar6 + -1] == '\t'))));
      lVar6 = lVar6 + -1) {
  }
  goto LAB_1e5dcf1cbd4;
}

