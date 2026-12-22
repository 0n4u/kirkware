/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccb7990
 * RVA: 0xB7990
 * Ghidra symbol: FUN_1e5dccb7990
 * Signature: undefined FUN_1e5dccb7990(void)
 */

undefined4 FUN_1e5dccb7990(undefined8 param_1)

{
  char cVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined1 local_1c8 [32];
  code *local_1a8;
  code *local_1a0;
  undefined1 *local_198;
  undefined8 local_190;
  undefined1 *local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined1 *local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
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
  FUN_1e5dcc52d50(local_1c8,param_1,1);
  cVar1 = FUN_1e5dcc0f3a0(local_1c8);
  if (cVar1 == '\0') {
    cVar1 = FUN_1e5dcc934c0(local_1c8);
    if (cVar1 == '\0') {
      local_198 = local_88;
      local_190 = FUN_1e5dcc0f400(local_198,local_1c8);
      FUN_1e5dcc93520(local_108,local_190);
      local_188 = local_68;
      local_180 = FUN_1e5dcc0f400(local_188,local_108);
      local_170 = local_48;
      local_178 = local_180;
      local_160 = local_180;
      local_168 = FUN_1e5dcc8e6f0(local_170);
      local_158 = local_168;
      FUN_1e5dcc7e8b0(local_128,local_168,local_160);
      lVar2 = FUN_1e5dcc0f3b0(local_128);
      if (lVar2 == 0) {
        local_150 = DAT_1e5dd3ea218;
        (*DAT_1e5dd3ea218)(param_1,"config.load: attempt to escape directory");
        thunk_FUN_1e5dcc10ce0(local_128);
        thunk_FUN_1e5dcc10ce0(local_108);
        thunk_FUN_1e5dcc10ce0(local_1c8);
        local_1d0 = 0;
      }
      else {
        local_148 = local_28;
        local_140 = FUN_1e5dcc0f400(local_148,local_128);
        cVar1 = FUN_1e5dcc81e10(local_140);
        if (cVar1 == '\0') {
          local_138 = DAT_1e5dd3ea218;
          (*DAT_1e5dd3ea218)(param_1,"config.load: config does not exist");
          thunk_FUN_1e5dcc10ce0(local_128);
          thunk_FUN_1e5dcc10ce0(local_108);
          thunk_FUN_1e5dcc10ce0(local_1c8);
          local_1d0 = 0;
        }
        else {
          uVar3 = FUN_1e5dcc0f3c0(local_108);
          FUN_1e5dcc90f90(uVar3);
          local_1d8 = 999;
          local_1d4 = 1;
          FUN_1e5dcc0ca20(local_c8,"exploits_script_dump_duplicates");
          uVar3 = FUN_1e5dcc0f280(&DAT_1e5dd76ca70,local_c8);
          puVar4 = (undefined4 *)FUN_1e5dcc14ff0(uVar3,&local_1d4,&local_1d8);
          DAT_1e5dd2fa180 = *puVar4;
          thunk_FUN_1e5dcc10ce0(local_c8);
          FUN_1e5dcc0ca20(local_a8,"exploits_script_dump_immediate");
          puVar5 = (undefined1 *)FUN_1e5dcc0f340(&DAT_1e5dd76e200,local_a8);
          DAT_1e5dd2f9e5c = *puVar5;
          thunk_FUN_1e5dcc10ce0(local_a8);
          FUN_1e5dcc5f910(local_e8,"loaded config: ",local_1c8);
          uVar3 = FUN_1e5dcc0f3c0(local_e8);
          FUN_1e5dce826e0(uVar3,0);
          uVar3 = FUN_1e5dcc0f3c0(local_e8);
          FUN_1e5dce7cd20(uVar3,0);
          local_1d0 = 0;
          thunk_FUN_1e5dcc10ce0(local_e8);
          thunk_FUN_1e5dcc10ce0(local_128);
          thunk_FUN_1e5dcc10ce0(local_108);
          thunk_FUN_1e5dcc10ce0(local_1c8);
        }
      }
    }
    else {
      local_1a0 = DAT_1e5dd3ea218;
      (*DAT_1e5dd3ea218)(param_1,"config.load: attempt to escape directory");
      thunk_FUN_1e5dcc10ce0(local_1c8);
      local_1d0 = 0;
    }
  }
  else {
    local_1a8 = DAT_1e5dd3ea218;
    (*DAT_1e5dd3ea218)(param_1,"config.load: invalid config name");
    thunk_FUN_1e5dcc10ce0(local_1c8);
    local_1d0 = 0;
  }
  return local_1d0;
}

