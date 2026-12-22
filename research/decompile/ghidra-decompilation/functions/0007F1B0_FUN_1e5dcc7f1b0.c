/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc7f1b0
 * RVA: 0x7F1B0
 * Ghidra symbol: FUN_1e5dcc7f1b0
 * Signature: undefined FUN_1e5dcc7f1b0(void)
 */

undefined8 FUN_1e5dcc7f1b0(undefined8 param_1)

{
  char cVar1;
  ulonglong uVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  longlong ****pppplVar6;
  undefined8 ***local_c8;
  longlong **pplStack_c0;
  ulonglong local_b8;
  ulonglong local_b0;
  longlong ***local_a8 [2];
  ulonglong local_98;
  ulonglong local_90;
  undefined1 local_88 [32];
  undefined8 ***local_68;
  ulonglong local_60;
  undefined1 local_48 [32];
  
  FUN_1e5dcc52d50(local_a8,param_1);
  cVar1 = FUN_1e5dcc55ba0(param_1,2);
  if (cVar1 == '\0') {
    FUN_1e5dcc52d50(local_48,param_1,2);
    local_c8 = (undefined8 ***)0x0;
    pplStack_c0 = (longlong **)0x0;
    local_b8 = 0;
    local_b0 = 0;
    pppplVar6 = local_a8;
    if (0xf < local_90) {
      pppplVar6 = (longlong ****)local_a8[0];
    }
    if (0x7fffffffffffffff < local_98) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    if (local_98 < 0x10) {
      local_b8 = local_98;
      local_b0 = 0xf;
      local_c8 = *pppplVar6;
      pplStack_c0 = (longlong **)pppplVar6[1];
    }
    else {
      uVar2 = local_98 | 0xf;
      uVar5 = 0x7fffffffffffffff;
      if ((uVar2 < 0x8000000000000000) && (uVar5 = uVar2, uVar2 < 0x16)) {
        uVar5 = 0x16;
      }
      local_c8 = (undefined8 ***)FUN_1e5dcc108e0(uVar5 + 1);
      local_b8 = local_98;
      local_b0 = uVar5;
      FUN_1e5dd16b4d0(local_c8,pppplVar6,local_98 + 1);
    }
    puVar3 = (undefined1 *)FUN_1e5dcc7f0e0(local_88,&local_c8);
  }
  else {
    local_c8 = (undefined8 ***)0x0;
    pplStack_c0 = (longlong **)0x0;
    local_b8 = 0;
    local_b0 = 0;
    pppplVar6 = local_a8;
    if (0xf < local_90) {
      pppplVar6 = (longlong ****)local_a8[0];
    }
    if (0x7fffffffffffffff < local_98) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    if (local_98 < 0x10) {
      local_b8 = local_98;
      local_b0 = 0xf;
      local_c8 = *pppplVar6;
      pplStack_c0 = (longlong **)pppplVar6[1];
    }
    else {
      uVar2 = local_98 | 0xf;
      uVar5 = 0x7fffffffffffffff;
      if ((uVar2 < 0x8000000000000000) && (uVar5 = uVar2, uVar2 < 0x16)) {
        uVar5 = 0x16;
      }
      local_c8 = (undefined8 ***)FUN_1e5dcc108e0(uVar5 + 1);
      local_b8 = local_98;
      local_b0 = uVar5;
      FUN_1e5dd16b4d0(local_c8,pppplVar6);
    }
    local_68 = &local_c8;
    if (0xf < local_b0) {
      local_68 = local_c8;
    }
    local_60 = local_b8;
    FUN_1e5dcc881c0(local_88,&local_68);
    uVar4 = FUN_1e5dcc7ad60(local_88,&local_68);
    FUN_1e5dcc7aa90(uVar4,local_48);
    FUN_1e5dcc877e0(&local_68);
    FUN_1e5dcc877e0(local_88);
    FUN_1e5dcc10ce0(&local_c8);
    puVar3 = local_48;
  }
  FUN_1e5dcc55850(param_1,puVar3);
  if (0xf < local_90) {
    if (0xfff < local_90 + 1) {
      if (0x1f < (ulonglong)((longlong)local_a8[0] + (-8 - (longlong)local_a8[0][-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  return 1;
}

