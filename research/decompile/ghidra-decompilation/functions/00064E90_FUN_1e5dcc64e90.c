/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc64e90
 * RVA: 0x64E90
 * Ghidra symbol: FUN_1e5dcc64e90
 * Signature: undefined FUN_1e5dcc64e90(void)
 */

undefined8 * FUN_1e5dcc64e90(undefined8 *param_1,undefined8 *param_2,int param_3)

{
  undefined8 *puVar1;
  ulonglong *puVar2;
  longlong *plVar3;
  undefined8 ****ppppuVar4;
  char *pcVar5;
  undefined8 uVar6;
  ulonglong local_168;
  ulonglong uStack_160;
  ulonglong local_158;
  ulonglong uStack_150;
  undefined8 ***local_148;
  longlong lStack_140;
  longlong local_138;
  ulonglong uStack_130;
  longlong local_128 [3];
  ulonglong local_110;
  undefined1 local_108 [8];
  undefined1 local_100 [232];
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_1e5dd262a60;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 6;
  param_1[6] = 0xf;
  *(undefined4 *)(param_1 + 3) = 0x62696c7a;
  *(undefined2 *)((longlong)param_1 + 0x1c) = 0x203a;
  *(undefined1 *)((longlong)param_1 + 0x1e) = 0;
  if (param_3 == -6) {
    uVar6 = 0x11;
    pcVar5 = "Z_VERSION_ERROR: ";
  }
  else if (param_3 == -5) {
    uVar6 = 0xd;
    pcVar5 = "Z_BUF_ERROR: ";
  }
  else if (param_3 == -4) {
    uVar6 = 0xd;
    pcVar5 = "Z_MEM_ERROR: ";
  }
  else if (param_3 == -3) {
    uVar6 = 0xe;
    pcVar5 = "Z_DATA_ERROR: ";
  }
  else {
    if (param_3 != -2) {
      FUN_1e5dcc36ce0(local_108);
      FUN_1e5dcc37340(local_108,param_3);
      FUN_1e5dcc39a80(local_100,local_128);
      puVar2 = (ulonglong *)FUN_1e5dcc20e50(local_128,0,&DAT_1e5dd262254);
      local_168 = *puVar2;
      uStack_160 = puVar2[1];
      local_158 = puVar2[2];
      uStack_150 = puVar2[3];
      puVar2[3] = 0xf;
      *(undefined1 *)puVar2 = 0;
      puVar2[2] = 0;
      plVar3 = (longlong *)FUN_1e5dcc2a7f0(&local_168,&DAT_1e5dd2623ac,3);
      local_148 = (undefined8 ***)*plVar3;
      lStack_140 = plVar3[1];
      local_138 = plVar3[2];
      uStack_130 = plVar3[3];
      *(undefined1 *)plVar3 = 0;
      plVar3[2] = 0;
      plVar3[3] = 0xf;
      ppppuVar4 = &local_148;
      if (0xf < uStack_130) {
        ppppuVar4 = (undefined8 ****)local_148;
      }
      FUN_1e5dcc2a7f0(param_1 + 3,ppppuVar4);
      if (0xf < uStack_130) {
        if (0xfff < uStack_130 + 1) {
          if (0x1f < (ulonglong)((longlong)local_148 + (-8 - (longlong)local_148[-1]))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
      if (0xf < uStack_150) {
        if (0xfff < uStack_150 + 1) {
          if (0x1f < (local_168 - *(longlong *)(local_168 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_158 = 0;
      uStack_150 = 0xf;
      local_168 = local_168 & 0xffffffffffffff00;
      if (0xf < local_110) {
        if (0xfff < local_110 + 1) {
          if (0x1f < (local_128[0] - *(longlong *)(local_128[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
      FUN_1e5dcc30000(local_108);
      goto LAB_1e5dcc65134;
    }
    uVar6 = 0x10;
    pcVar5 = "Z_STREAM_ERROR: ";
  }
  FUN_1e5dcc2a7f0(param_1 + 3,pcVar5,uVar6);
LAB_1e5dcc65134:
  puVar1 = param_2 + 2;
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  FUN_1e5dcc2a7f0(param_1 + 3,param_2,*puVar1);
  return param_1;
}

