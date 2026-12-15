/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdefba0
 * RVA: 0x1EFBA0
 * Ghidra symbol: FUN_1e5dcdefba0
 * Signature: undefined FUN_1e5dcdefba0(void)
 */

void FUN_1e5dcdefba0(char *param_1,ulonglong *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  ulonglong *puVar4;
  char *pcVar5;
  undefined8 uVar6;
  ulonglong local_c8;
  ulonglong uStack_c0;
  char local_b8 [8];
  ulonglong *local_b0;
  ulonglong local_a8;
  ulonglong uStack_a0;
  ulonglong local_98;
  ulonglong uStack_90;
  char local_88;
  ulonglong local_80;
  undefined1 local_78 [56];
  undefined1 local_40 [40];
  
  if ((*param_1 == '\x01') &&
     (pcVar1 = (char *)*param_2, (param_2[1] - (longlong)pcVar1) - 0x30 < 0x18)) {
    pcVar2 = *(char **)(pcVar1 + 0x10);
    pcVar5 = pcVar1;
    if (pcVar2 != (char *)0x0) {
      pcVar5 = pcVar2;
    }
    if (*pcVar5 == '\x03') {
      if (pcVar2 == (char *)0x0) {
        local_b8[0] = *pcVar1;
        local_b0 = *(ulonglong **)(pcVar1 + 8);
        *pcVar1 = '\0';
        pcVar1[8] = '\0';
        pcVar1[9] = '\0';
        pcVar1[10] = '\0';
        pcVar1[0xb] = '\0';
        pcVar1[0xc] = '\0';
        pcVar1[0xd] = '\0';
        pcVar1[0xe] = '\0';
        pcVar1[0xf] = '\0';
      }
      else {
        FUN_1e5dcc4e7c0(local_b8);
      }
      puVar4 = local_b0;
      cVar3 = local_b8[0];
      if (*(longlong *)(pcVar1 + 0x28) == 0) {
        local_88 = pcVar1[0x18];
        local_c8 = CONCAT71(local_c8._1_7_,local_88);
        uStack_c0 = *(ulonglong *)(pcVar1 + 0x20);
        pcVar1[0x18] = '\0';
        pcVar1[0x20] = '\0';
        pcVar1[0x21] = '\0';
        pcVar1[0x22] = '\0';
        pcVar1[0x23] = '\0';
        pcVar1[0x24] = '\0';
        pcVar1[0x25] = '\0';
        pcVar1[0x26] = '\0';
        pcVar1[0x27] = '\0';
      }
      else {
        FUN_1e5dcc4e7c0(&local_c8);
        local_88 = (char)local_c8;
      }
      local_80 = uStack_c0;
      if ((cVar3 == '\x03') && (puVar4 != (ulonglong *)0x0)) {
        local_a8 = *puVar4;
        uStack_a0 = puVar4[1];
        local_98 = puVar4[2];
        uStack_90 = puVar4[3];
        *(undefined1 *)puVar4 = 0;
        puVar4[2] = 0;
        puVar4[3] = 0xf;
        local_c8 = local_c8 & 0xffffffffffffff00;
        uStack_c0 = 0;
        FUN_1e5dcdf0eb0(param_1,&local_a8);
        FUN_1e5dcc454c0(&local_80,local_88);
        if (0xf < uStack_90) {
          if ((0xfff < uStack_90 + 1) && (0x1f < (local_a8 - *(longlong *)(local_a8 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        local_98 = 0;
        uStack_90 = 0xf;
        local_a8 = local_a8 & 0xffffffffffffff00;
        FUN_1e5dcc454c0(&uStack_c0,0);
        FUN_1e5dcc454c0(&local_b0,3);
        return;
      }
      FUN_1e5dcc45a80(local_b8);
      uVar6 = FUN_1e5dcdf3980(local_40);
      FUN_1e5dcc43cd0(local_78,0x12f,uVar6);
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0be040(local_78,&DAT_1e5dd2f18d0);
    }
  }
  local_c8 = *param_2;
  uStack_c0 = param_2[1];
  uVar6 = FUN_1e5dcdade70(local_b8,&local_c8,1);
  FUN_1e5dcdadab0(param_1,uVar6);
  FUN_1e5dcc454c0(&local_b0,local_b8[0]);
  return;
}

