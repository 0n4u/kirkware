/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccb7d90
 * RVA: 0xB7D90
 * Ghidra symbol: FUN_1e5dccb7d90
 * Signature: undefined FUN_1e5dccb7d90(void)
 */

undefined4 FUN_1e5dccb7d90(undefined8 param_1)

{
  char cVar1;
  longlong lVar2;
  LPCSTR lpPathName;
  undefined8 uVar3;
  undefined1 local_178 [32];
  undefined4 local_158;
  code *local_150;
  code *local_148;
  undefined1 *local_140;
  undefined8 local_138;
  undefined1 *local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined1 *local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  code *local_f8;
  undefined8 local_f0;
  undefined1 local_e8 [32];
  undefined1 local_c8 [32];
  undefined1 local_a8 [32];
  undefined1 local_88 [32];
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  local_158 = 0;
  FUN_1e5dcc52d50(local_178,param_1,1);
  cVar1 = FUN_1e5dcc0f3a0(local_178);
  if (cVar1 == '\0') {
    cVar1 = FUN_1e5dcc934c0(local_178);
    if (cVar1 == '\0') {
      local_140 = local_68;
      local_138 = FUN_1e5dcc0f400(local_140,local_178);
      FUN_1e5dcc93520(local_e8,local_138);
      local_130 = local_48;
      local_128 = FUN_1e5dcc0f400(local_130,local_e8);
      local_118 = local_28;
      local_120 = local_128;
      local_108 = local_128;
      local_110 = FUN_1e5dcc8e6f0(local_118);
      local_100 = local_110;
      FUN_1e5dcc7e8b0(local_a8,local_110,local_108);
      lVar2 = FUN_1e5dcc0f3b0(local_a8);
      if (lVar2 == 0) {
        local_f8 = DAT_1e5dd3ea218;
        (*DAT_1e5dd3ea218)(param_1,"config.save: attempt to escape directory");
        thunk_FUN_1e5dcc10ce0(local_a8);
        thunk_FUN_1e5dcc10ce0(local_e8);
        thunk_FUN_1e5dcc10ce0(local_178);
      }
      else {
        CreateDirectoryA("C:/secretservice",(LPSECURITY_ATTRIBUTES)0x0);
        local_f0 = FUN_1e5dcc8e6f0(local_88);
        lpPathName = (LPCSTR)FUN_1e5dcc0f3c0(local_f0);
        CreateDirectoryA(lpPathName,(LPSECURITY_ATTRIBUTES)0x0);
        thunk_FUN_1e5dcc10ce0(local_88);
        uVar3 = FUN_1e5dcc0f3c0(local_e8);
        FUN_1e5dcc8faf0(uVar3);
        FUN_1e5dcc5f910(local_c8,"saved config: ",local_178);
        uVar3 = FUN_1e5dcc0f3c0(local_c8);
        FUN_1e5dce826e0(uVar3,0);
        uVar3 = FUN_1e5dcc0f3c0(local_c8);
        FUN_1e5dce7cd20(uVar3,0);
        thunk_FUN_1e5dcc10ce0(local_c8);
        thunk_FUN_1e5dcc10ce0(local_a8);
        thunk_FUN_1e5dcc10ce0(local_e8);
        thunk_FUN_1e5dcc10ce0(local_178);
      }
    }
    else {
      local_148 = DAT_1e5dd3ea218;
      (*DAT_1e5dd3ea218)(param_1,"config.save: attempt to escape directory");
      thunk_FUN_1e5dcc10ce0(local_178);
    }
  }
  else {
    local_150 = DAT_1e5dd3ea218;
    (*DAT_1e5dd3ea218)(param_1,"config.save: invalid config name");
    thunk_FUN_1e5dcc10ce0(local_178);
  }
  return 0;
}

