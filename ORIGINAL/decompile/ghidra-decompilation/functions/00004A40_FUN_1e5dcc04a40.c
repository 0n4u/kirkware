/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc04a40
 * RVA: 0x4A40
 * Ghidra symbol: FUN_1e5dcc04a40
 * Signature: undefined FUN_1e5dcc04a40(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dcc04a40(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  undefined4 *puVar7;
  undefined1 auStack_188 [32];
  undefined8 *local_168;
  longlong *local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined1 local_138 [32];
  undefined4 local_118 [2];
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined4 local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined4 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined4 local_50 [2];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_188;
  local_118[0] = 0;
  local_100 = 8;
  local_f8 = 0xf;
  local_110 = 0x797469746e656469;
  uStack_108 = 0;
  local_f0 = 1;
  uStack_e0 = 0;
  local_d8 = 7;
  uStack_d0 = 0xf;
  local_e8 = 0x6574616c666564;
  local_c8 = 2;
  uStack_b8 = 0;
  local_b0 = 4;
  local_a8 = 0xf;
  local_c0 = 0x62696c7a;
  local_a0 = 3;
  uStack_90 = 0;
  local_88 = 4;
  uStack_80 = 0xf;
  local_98 = 0x70697a67;
  local_78 = 4;
  local_60 = 8;
  local_58 = 0xf;
  local_70 = 0x64656c6261736964;
  uStack_68 = 0;
  lVar4 = FUN_1e5dd09bee4(0x48);
  *(longlong *)lVar4 = lVar4;
  *(longlong *)(lVar4 + 8) = lVar4;
  *(longlong *)(lVar4 + 0x10) = lVar4;
  *(undefined2 *)(lVar4 + 0x18) = 0x101;
  puVar7 = local_118;
  DAT_1e5dd3e3d20 = lVar4;
  do {
    puVar5 = (undefined8 *)FUN_1e5dcd11090(&DAT_1e5dd3e3d20,local_138,lVar4,puVar7);
    lVar3 = DAT_1e5dd3e3d20;
    uVar1 = *puVar5;
    uVar2 = puVar5[1];
    local_148 = puVar5[2];
    if ((char)local_148 == '\0') {
      if (DAT_1e5dd3e3d28 == 0x38e38e38e38e38e) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc2d740();
      }
      local_168 = &DAT_1e5dd3e3d20;
      local_160 = (longlong *)0x0;
      plVar6 = (longlong *)FUN_1e5dd09bee4(0x48);
      *(undefined4 *)(plVar6 + 4) = *puVar7;
      local_160 = plVar6;
      FUN_1e5dcc0f400(plVar6 + 5,puVar7 + 2);
      *plVar6 = lVar3;
      plVar6[1] = lVar3;
      plVar6[2] = lVar3;
      *(undefined2 *)(plVar6 + 3) = 0;
      local_160 = (longlong *)0x0;
      local_158 = uVar1;
      uStack_150 = uVar2;
      FUN_1e5dcc2e560(&DAT_1e5dd3e3d20,&local_158,plVar6);
    }
    puVar7 = puVar7 + 10;
  } while (puVar7 != local_50);
  _eh_vector_destructor_iterator_(local_118,0x28,5,FUN_1e5dcc07670);
  atexit(FUN_1e5dd18e120);
  return;
}

