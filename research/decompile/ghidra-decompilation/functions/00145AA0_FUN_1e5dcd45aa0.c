/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd45aa0
 * RVA: 0x145AA0
 * Ghidra symbol: FUN_1e5dcd45aa0
 * Signature: undefined FUN_1e5dcd45aa0(void)
 */

undefined4 FUN_1e5dcd45aa0(undefined8 param_1)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  int local_268;
  undefined4 local_250;
  undefined4 local_24c;
  undefined1 local_248;
  undefined4 local_240;
  code *local_238;
  code *local_230;
  longlong local_228;
  undefined1 local_220 [8];
  undefined1 *local_218;
  undefined8 local_210;
  undefined1 local_208 [12];
  undefined1 local_1fc [4];
  undefined1 local_1f8 [24];
  undefined1 local_1e0 [32];
  undefined1 local_1c0 [40];
  undefined1 local_198 [16];
  undefined1 local_188 [16];
  undefined4 local_178 [2];
  undefined1 local_170 [48];
  undefined1 local_140 [104];
  int local_d8 [14];
  undefined1 local_a0 [104];
  undefined1 local_38 [40];
  
  local_240 = 0;
  FUN_1e5dcd3d570(DAT_1e5dd769870,local_1f8);
  FUN_1e5dcc0ca20(local_1c0,"default");
  local_268 = FUN_1e5dcd49c80(local_1f8);
  do {
    local_268 = local_268 + -1;
    if (local_268 < 0) {
LAB_1e5dcd45b6d:
      local_238 = DAT_1e5dd3ea118;
      iVar1 = (*DAT_1e5dd3ea118)(param_1,1);
      if (iVar1 != 0) {
        FUN_1e5dcc52d50(local_1e0,param_1,1);
        lVar3 = FUN_1e5dcd3d050(DAT_1e5dd769880,local_1e0);
        if (lVar3 == 0) {
          local_230 = DAT_1e5dd3ea218;
          uVar2 = FUN_1e5dcc0f3c0(local_1e0);
          (*local_230)(param_1,"paint: unallocated font name \'%s\'",uVar2);
          thunk_FUN_1e5dcc10ce0(local_1e0);
          thunk_FUN_1e5dcc10ce0(local_1c0);
          FUN_1e5dcd49ce0(local_1f8);
          return 0;
        }
        FUN_1e5dcd3d3a0(local_178);
        local_178[0] = 8;
        FUN_1e5dcc2a060(local_140,local_1e0);
        local_250 = 0x3f800000;
        local_24c = 0x3f800000;
        local_248 = 1;
        puVar5 = &local_250;
        puVar4 = local_208;
        for (lVar3 = 0xc; lVar3 != 0; lVar3 = lVar3 + -1) {
          *puVar4 = *(undefined1 *)puVar5;
          puVar5 = (undefined4 *)((longlong)puVar5 + 1);
          puVar4 = puVar4 + 1;
        }
        puVar4 = (undefined1 *)FUN_1e5dcc7e580(local_188,local_208,local_1fc);
        puVar6 = local_198;
        for (lVar3 = 0x10; lVar3 != 0; lVar3 = lVar3 + -1) {
          *puVar6 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar6 = puVar6 + 1;
        }
        FUN_1e5dcd49fd0(local_170,local_198);
        lVar3 = DAT_1e5dd769870;
        FUN_1e5dcc29aa0(local_220,DAT_1e5dd769870);
        local_228 = lVar3 + 0x50;
        thunk_FUN_1e5dcd4a9a0(local_228,local_178);
        FUN_1e5dcc29a90(local_220);
        FUN_1e5dcd3d200(local_178);
        thunk_FUN_1e5dcc10ce0(local_1e0);
      }
      local_218 = local_38;
      local_210 = FUN_1e5dcc0f400(local_218,local_1c0);
      FUN_1e5dcc55850(param_1,local_210);
      thunk_FUN_1e5dcc10ce0(local_1c0);
      FUN_1e5dcd49ce0(local_1f8);
      return 1;
    }
    uVar2 = FUN_1e5dcd49c70(local_1f8,(longlong)local_268);
    FUN_1e5dcd3d260(local_d8,uVar2);
    if (local_d8[0] == 8) {
      FUN_1e5dcc2a060(local_1c0,local_a0);
      FUN_1e5dcd3d200(local_d8);
      goto LAB_1e5dcd45b6d;
    }
    FUN_1e5dcd3d200(local_d8);
  } while( true );
}

