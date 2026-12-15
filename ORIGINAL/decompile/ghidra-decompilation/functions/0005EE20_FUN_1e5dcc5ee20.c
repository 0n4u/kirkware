/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc5ee20
 * RVA: 0x5EE20
 * Ghidra symbol: FUN_1e5dcc5ee20
 * Signature: undefined FUN_1e5dcc5ee20(void)
 */

undefined4 FUN_1e5dcc5ee20(undefined8 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  longlong lVar7;
  int local_228;
  ulonglong local_218;
  undefined1 local_200 [24];
  code *local_1e8;
  code *local_1e0;
  code *local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  code *local_1c0;
  code *local_1b8;
  code *local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined1 *local_170;
  undefined8 local_168;
  code *local_160;
  code *local_158;
  code *local_150;
  undefined1 *local_148;
  undefined8 local_140;
  code *local_138;
  undefined4 local_130;
  undefined1 local_128 [32];
  undefined1 local_108 [32];
  undefined1 local_e8 [32];
  undefined1 local_c8 [32];
  undefined1 local_a8 [32];
  undefined1 local_88 [32];
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  local_130 = 0;
  local_1e8 = DAT_1e5dd3ea140;
  iVar2 = (*DAT_1e5dd3ea140)(param_1);
  FUN_1e5dcc29bd0(local_200);
  local_228 = 1;
  do {
    if (iVar2 < local_228) {
      FUN_1e5dcc0f4c0(local_128);
      local_218 = 0;
      while( true ) {
        uVar5 = FUN_1e5dcc29b90(local_200);
        if (uVar5 <= local_218) break;
        uVar6 = FUN_1e5dcc29b80(local_200,local_218);
        FUN_1e5dcc2a040(local_128,uVar6);
        lVar7 = FUN_1e5dcc29b90(local_200);
        if (local_218 < lVar7 - 1U) {
          FUN_1e5dcc2a020(local_128,&DAT_1e5dd262250);
        }
        local_218 = local_218 + 1;
      }
      FUN_1e5dcc572c0(local_108,param_1);
      lVar7 = FUN_1e5dcc0f3b0(local_108);
      if (lVar7 == 0) {
        FUN_1e5dcc2d530(local_108,"unknown");
      }
      local_198 = FUN_1e5dcc5f910(local_68,&DAT_1e5dd262254,local_108);
      local_190 = local_198;
      local_188 = FUN_1e5dcc35a60(local_88,local_198,&DAT_1e5dd260060);
      local_180 = local_188;
      local_178 = FUN_1e5dcc5f9f0(local_a8,local_188,local_128);
      FUN_1e5dcc1eb30(local_128,local_178);
      thunk_FUN_1e5dcc10ce0(local_a8);
      thunk_FUN_1e5dcc10ce0(local_88);
      thunk_FUN_1e5dcc10ce0(local_68);
      local_170 = local_48;
      local_168 = FUN_1e5dcc0f400(local_170,&DAT_1e5dd2fa5a0);
      lVar7 = FUN_1e5dcc56f80(local_168);
      if (lVar7 == 0) {
        thunk_FUN_1e5dcc10ce0(local_108);
        thunk_FUN_1e5dcc10ce0(local_128);
        thunk_FUN_1e5dcc2a450(local_200);
      }
      else {
        local_160 = DAT_1e5dd3ea168;
        (*DAT_1e5dd3ea168)(lVar7,0xffffd8ee);
        local_158 = DAT_1e5dd3ea120;
        (*DAT_1e5dd3ea120)(lVar7,0xffffffff,"print");
        local_150 = DAT_1e5dd3ea138;
        (*DAT_1e5dd3ea138)(lVar7,0xfffffffe);
        cVar1 = FUN_1e5dcc55cf0(lVar7,0xffffffff);
        if (cVar1 == '\0') {
          FUN_1e5dcc55e80(lVar7,1);
        }
        else {
          local_148 = local_28;
          local_140 = FUN_1e5dcc0f400(local_148,local_128);
          FUN_1e5dcc55850(lVar7,local_140);
          local_138 = DAT_1e5dd3ea4b0;
          (*DAT_1e5dd3ea4b0)(lVar7,1,0,0);
        }
        thunk_FUN_1e5dcc10ce0(local_108);
        thunk_FUN_1e5dcc10ce0(local_128);
        thunk_FUN_1e5dcc2a450(local_200);
      }
      return 0;
    }
    local_1e0 = DAT_1e5dd3ea118;
    iVar3 = (*DAT_1e5dd3ea118)(param_1,local_228);
    if (iVar3 == 0) {
      local_1d8 = DAT_1e5dd3ea130;
      iVar3 = (*DAT_1e5dd3ea130)(param_1,local_228);
      if (iVar3 != 0) goto LAB_1e5dcc5eec0;
      local_1c0 = DAT_1e5dd3ea168;
      uVar4 = FUN_1e5dcc526d0(1);
      (*local_1c0)(param_1,uVar4);
      local_1b8 = DAT_1e5dd3ea168;
      (*DAT_1e5dd3ea168)(param_1,local_228);
      local_1b0 = DAT_1e5dd3ea398;
      (*DAT_1e5dd3ea398)(param_1,1,1);
      local_1a8 = FUN_1e5dcc557e0(local_c8,param_1,0xffffffff);
      local_1a0 = local_1a8;
      thunk_FUN_1e5dcc384d0(local_200,local_1a8);
      thunk_FUN_1e5dcc10ce0(local_c8);
      FUN_1e5dcc55e80(param_1,1);
    }
    else {
LAB_1e5dcc5eec0:
      local_1d0 = FUN_1e5dcc557e0(local_e8,param_1,local_228);
      local_1c8 = local_1d0;
      thunk_FUN_1e5dcc384d0(local_200,local_1d0);
      thunk_FUN_1e5dcc10ce0(local_e8);
    }
    local_228 = local_228 + 1;
  } while( true );
}

