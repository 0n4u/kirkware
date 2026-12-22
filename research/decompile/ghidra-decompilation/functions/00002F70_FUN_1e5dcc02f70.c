/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc02f70
 * RVA: 0x2F70
 * Ghidra symbol: FUN_1e5dcc02f70
 * Signature: undefined FUN_1e5dcc02f70(void)
 */

void FUN_1e5dcc02f70(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  undefined4 *puVar7;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined4 local_128 [2];
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined4 local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined4 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60 [2];
  undefined1 local_58 [48];
  
  local_128[0] = 0;
  local_110 = 8;
  local_108 = 0xf;
  local_120 = 0x797469746e656469;
  uStack_118 = 0;
  local_100 = 1;
  uStack_f0 = 0;
  local_e8 = 7;
  uStack_e0 = 0xf;
  local_f8 = 0x6574616c666564;
  local_d8 = 2;
  uStack_c8 = 0;
  local_c0 = 4;
  local_b8 = 0xf;
  local_d0 = 0x62696c7a;
  local_b0 = 3;
  uStack_a0 = 0;
  local_98 = 4;
  uStack_90 = 0xf;
  local_a8 = 0x70697a67;
  local_88 = 4;
  local_70 = 8;
  local_68 = 0xf;
  local_80 = 0x64656c6261736964;
  uStack_78 = 0;
  lVar4 = FUN_1e5dd09bee4(0x48);
  *(longlong *)lVar4 = lVar4;
  *(longlong *)(lVar4 + 8) = lVar4;
  *(longlong *)(lVar4 + 0x10) = lVar4;
  *(undefined2 *)(lVar4 + 0x18) = 0x101;
  puVar7 = local_128;
  DAT_1e5dd769750 = lVar4;
  do {
    puVar5 = (undefined8 *)FUN_1e5dcd11090(&DAT_1e5dd769750,local_58,lVar4,puVar7);
    lVar3 = DAT_1e5dd769750;
    uVar1 = *puVar5;
    uVar2 = puVar5[1];
    local_138 = puVar5[2];
    if ((char)local_138 == '\0') {
      if (DAT_1e5dd769758 == 0x38e38e38e38e38e) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc2d740();
      }
      plVar6 = (longlong *)FUN_1e5dd09bee4(0x48);
      *(undefined4 *)(plVar6 + 4) = *puVar7;
      FUN_1e5dcc0f400(plVar6 + 5,puVar7 + 2);
      *plVar6 = lVar3;
      plVar6[1] = lVar3;
      plVar6[2] = lVar3;
      *(undefined2 *)(plVar6 + 3) = 0;
      local_148 = uVar1;
      uStack_140 = uVar2;
      FUN_1e5dcc2e560(&DAT_1e5dd769750,&local_148,plVar6);
    }
    puVar7 = puVar7 + 10;
  } while (puVar7 != local_60);
  _eh_vector_destructor_iterator_(local_128,0x28,5,FUN_1e5dcc07670);
  atexit(FUN_1e5dd18adb0);
  return;
}

