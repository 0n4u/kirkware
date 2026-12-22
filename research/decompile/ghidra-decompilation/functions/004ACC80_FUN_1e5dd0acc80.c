/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0acc80
 * RVA: 0x4ACC80
 * Ghidra symbol: FUN_1e5dd0acc80
 * Signature: undefined FUN_1e5dd0acc80(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 *
FUN_1e5dd0acc80(undefined1 *param_1,undefined1 param_2,undefined4 param_3,undefined8 *param_4,
               longlong *param_5,undefined8 *param_6)

{
  undefined1 *puVar1;
  char cVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  undefined1 auStack_c8 [32];
  undefined1 *local_a8;
  longlong *local_98;
  undefined8 uStack_90;
  longlong *local_88;
  uint uStack_80;
  undefined4 uStack_7c;
  undefined1 *local_70;
  longlong *local_68;
  char *local_60;
  longlong lStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  ulonglong local_40;
  
  local_40 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_c8;
  local_68 = param_5;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0xf;
  param_1[8] = 0;
  plVar4 = (longlong *)(param_1 + 0x28);
  *plVar4 = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  local_a8 = param_1;
  local_98 = plVar4;
  local_70 = param_1;
  lVar3 = FUN_1e5dd09bee4();
  *(longlong *)lVar3 = lVar3;
  *(longlong *)(lVar3 + 8) = lVar3;
  *(longlong *)(lVar3 + 0x10) = lVar3;
  *(undefined2 *)(lVar3 + 0x18) = 0x101;
  *plVar4 = lVar3;
  puVar8 = (undefined8 *)(param_1 + 0x38);
  *puVar8 = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0xf;
  *(undefined1 *)puVar8 = 0;
  *(undefined8 *)(local_a8 + 0x58) = 0;
  *(undefined8 *)(local_a8 + 0x60) = 0;
  *(undefined8 *)(local_a8 + 0x68) = 0;
  *(undefined8 *)(local_a8 + 0x70) = 0xf;
  local_a8[0x58] = 0;
  *local_a8 = param_2;
  *(undefined4 *)(local_a8 + 4) = param_3;
  if ((undefined8 *)(local_a8 + 8) != param_4) {
    puVar5 = param_4;
    if (0xf < (ulonglong)param_4[3]) {
      puVar5 = (undefined8 *)*param_4;
    }
    FUN_1e5dcc2a700(local_a8 + 8,puVar5,param_4[2]);
  }
  if (plVar4 != param_5) {
    lVar3 = *plVar4;
    FUN_1e5dcd0b010(plVar4,plVar4,*(undefined8 *)(lVar3 + 8));
    *(longlong *)(lVar3 + 8) = lVar3;
    *(longlong *)lVar3 = lVar3;
    *(longlong *)(lVar3 + 0x10) = lVar3;
    *(undefined8 *)(param_1 + 0x30) = 0;
    FUN_1e5dd0a70d0(plVar4,param_5);
  }
  if (puVar8 != param_6) {
    puVar5 = param_6;
    if (0xf < (ulonglong)param_6[3]) {
      puVar5 = (undefined8 *)*param_6;
    }
    FUN_1e5dcc2a700(puVar8,puVar5,param_6[2]);
  }
  local_60 = (char *)0x0;
  lStack_58 = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_60 = (char *)FUN_1e5dd09bee4(0x20);
  local_50 = 0x16;
  uStack_48 = 0x1f;
  builtin_strncpy(local_60,"Sec-WebSocket-Protocol",0x17);
  local_88 = (longlong *)((longlong *)*param_5)[1];
  uStack_80 = 0;
  cVar2 = *(char *)((longlong)local_88 + 0x19);
  plVar4 = (longlong *)*param_5;
  plVar6 = local_88;
  while (cVar2 == '\0') {
    local_88 = plVar6;
    cVar2 = FUN_1e5dd0a6a20(param_5,plVar6 + 4,&local_60);
    if (cVar2 == '\0') {
      plVar7 = (longlong *)*plVar6;
    }
    else {
      plVar7 = (longlong *)plVar6[2];
      plVar6 = plVar4;
    }
    uStack_80 = (uint)(cVar2 == '\0');
    plVar4 = plVar6;
    plVar6 = plVar7;
    cVar2 = *(char *)((longlong)plVar7 + 0x19);
  }
  if ((*(char *)((longlong)plVar4 + 0x19) != '\0') ||
     (cVar2 = FUN_1e5dd0a6a20(param_5,&local_60,plVar4 + 4), cVar2 != '\0')) {
    if (param_5[1] == 0x2aaaaaaaaaaaaaa) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc2d740();
    }
    lVar3 = *param_5;
    local_98 = param_5;
    uStack_90 = 0;
    plVar4 = (longlong *)FUN_1e5dd09bee4(0x60);
    plVar4[6] = 0;
    plVar4[7] = 0;
    plVar4[4] = (longlong)local_60;
    plVar4[5] = lStack_58;
    *(undefined4 *)(plVar4 + 6) = (undefined4)local_50;
    *(undefined4 *)((longlong)plVar4 + 0x34) = local_50._4_4_;
    *(undefined4 *)(plVar4 + 7) = (undefined4)uStack_48;
    *(undefined4 *)((longlong)plVar4 + 0x3c) = uStack_48._4_4_;
    local_50 = 0;
    uStack_48 = 0xf;
    local_60 = (char *)((ulonglong)local_60 & 0xffffffffffffff00);
    plVar4[8] = 0;
    plVar4[9] = 0;
    plVar4[10] = 0;
    plVar4[0xb] = 0xf;
    *(undefined1 *)(plVar4 + 8) = 0;
    *plVar4 = lVar3;
    plVar4[1] = lVar3;
    plVar4[2] = lVar3;
    *(undefined2 *)(plVar4 + 3) = 0;
    uStack_90 = CONCAT44(uStack_7c,uStack_80);
    local_98 = local_88;
    plVar4 = (longlong *)FUN_1e5dcc2e560(param_5,&local_98,plVar4);
  }
  puVar1 = local_a8;
  plVar6 = plVar4 + 8;
  if ((longlong *)(local_a8 + 0x58) != plVar6) {
    if (0xf < (ulonglong)plVar4[0xb]) {
      plVar6 = (longlong *)*plVar6;
    }
    FUN_1e5dcc2a700(local_a8 + 0x58,plVar6,plVar4[10]);
  }
  if (0xf < uStack_48) {
    if (0xfff < uStack_48 + 1) {
      if ((char *)0x1f < local_60 + (-8 - *(longlong *)(local_60 + -8))) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4(*(longlong *)(local_60 + -8),uStack_48 + 0x28);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcd0b010(param_5,param_5,*(undefined8 *)(*param_5 + 8));
  thunk_FUN_1e5dcd2e250(*param_5,0x60);
  return puVar1;
}

