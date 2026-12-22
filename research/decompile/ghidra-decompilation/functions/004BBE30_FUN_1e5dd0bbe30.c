/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0bbe30
 * RVA: 0x4BBE30
 * Ghidra symbol: FUN_1e5dd0bbe30
 * Signature: undefined FUN_1e5dd0bbe30(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

code * FUN_1e5dd0bbe30(undefined8 param_1,code *param_2,undefined8 *param_3,uint param_4,
                      undefined8 param_5)

{
  undefined8 uVar1;
  DWORD dwMessageId;
  undefined8 *puVar2;
  undefined8 ****ppppuVar3;
  longlong lVar4;
  char *pcVar5;
  undefined1 auStackY_f8 [32];
  undefined1 local_b8 [8];
  code *local_b0;
  undefined8 local_a8 [2];
  undefined8 local_98;
  undefined4 local_90;
  undefined8 local_8c;
  undefined8 uStack_84;
  undefined8 local_7c;
  undefined8 uStack_74;
  undefined4 local_6c;
  undefined8 *local_68;
  undefined8 ***local_60 [3];
  ulonglong local_48;
  undefined8 local_40;
  code **local_38;
  undefined1 local_30;
  char local_2d [5];
  ulonglong local_28;
  char *pcVar6;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStackY_f8;
  puVar2 = (undefined8 *)0x0;
  local_8c = 0;
  uStack_84 = 0;
  local_7c = 0;
  uStack_74 = 0;
  local_6c = 0;
  local_98 = 0x408;
  local_90 = 1;
  pcVar5 = local_2d + 2;
  if ((int)param_4 < 0) {
    param_4 = -param_4;
    do {
      pcVar6 = pcVar5;
      pcVar5 = pcVar6 + -1;
      *pcVar5 = (char)param_4 + (char)((ulonglong)param_4 / 10) * -10 + '0';
      param_4 = (uint)((ulonglong)param_4 / 10);
    } while (param_4 != 0);
    pcVar5 = pcVar6 + -2;
    *pcVar5 = '-';
  }
  else {
    do {
      pcVar5 = pcVar5 + -1;
      *pcVar5 = (char)param_4 + (char)((ulonglong)param_4 / 10) * -10 + '0';
      param_4 = (uint)((ulonglong)param_4 / 10);
    } while (param_4 != 0);
  }
  local_b0 = param_2;
  FUN_1e5dcc1ec10(local_60,pcVar5,local_2d + 2,local_b8);
  ppppuVar3 = local_60;
  if (0xf < local_48) {
    ppppuVar3 = (undefined8 ****)local_60[0];
  }
  if (0xf < (ulonglong)param_3[3]) {
    param_3 = (undefined8 *)*param_3;
  }
  dwMessageId = getaddrinfo(param_3,ppppuVar3,&local_98,local_a8);
  if (dwMessageId != 0) {
    FormatMessageA(0x12ff,(LPCVOID)0x0,dwMessageId,0x400,&DAT_1e5dd3e5360,0x400,(va_list *)0x0);
    lVar4 = -1;
    do {
      pcVar5 = &DAT_1e5dd3e5361 + lVar4;
      lVar4 = lVar4 + 1;
    } while (*pcVar5 != '\0');
    FUN_1e5dcc2a700(param_5,&DAT_1e5dd3e5360);
    local_a8[0] = 0;
  }
  uVar1 = local_a8[0];
  *(undefined8 *)param_2 = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  local_b0 = freeaddrinfo_exref;
  local_38 = &local_b0;
  local_30 = 1;
  local_40 = local_a8[0];
  local_68 = (undefined8 *)FUN_1e5dd09bee4(0x20);
  if (local_68 != (undefined8 *)0x0) {
    *local_68 = 0;
    local_68[1] = 0;
    *(undefined4 *)(local_68 + 1) = 1;
    *(undefined4 *)((longlong)local_68 + 0xc) = 1;
    *local_68 = &PTR_FUN_1e5dd1f4068;
    local_68[2] = local_b0;
    local_68[3] = uVar1;
    puVar2 = local_68;
  }
  *(undefined8 *)param_2 = uVar1;
  *(undefined8 **)(param_2 + 8) = puVar2;
  if (0xf < local_48) {
    if (0xfff < local_48 + 1) {
      if (0x1f < (ulonglong)((longlong)local_60[0] + (-8 - (longlong)local_60[0][-1]))) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4(local_60[0][-1],local_48 + 0x28);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  return param_2;
}

