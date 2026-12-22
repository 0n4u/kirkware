/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccb8220
 * RVA: 0xB8220
 * Ghidra symbol: FUN_1e5dccb8220
 * Signature: undefined FUN_1e5dccb8220(void)
 */

undefined4 FUN_1e5dccb8220(undefined8 param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_218 [32];
  undefined8 local_1f8;
  undefined1 *local_1f0;
  undefined8 local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined1 *local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined1 *local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined1 *local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined1 *local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined1 *local_150;
  undefined8 local_148;
  code *local_140;
  undefined8 local_138;
  undefined1 local_130 [8];
  undefined1 local_128 [8];
  undefined1 local_120 [8];
  undefined1 local_118 [8];
  undefined1 local_110 [8];
  undefined1 local_108 [8];
  undefined1 local_100 [8];
  undefined1 local_f8 [8];
  undefined1 local_f0 [8];
  undefined1 local_e8 [8];
  undefined1 local_e0 [8];
  undefined1 local_d8 [8];
  undefined1 local_d0 [32];
  undefined1 local_b0 [32];
  undefined1 local_90 [32];
  undefined1 local_70 [32];
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  FUN_1e5dcc52d50(local_218,param_1,1);
  local_1f8 = FUN_1e5dcc0ede0(&DAT_1e5dd76e200,local_108,local_218);
  local_138 = FUN_1e5dcc0e870(&DAT_1e5dd76e200,local_130);
  cVar1 = FUN_1e5dcc0e860(local_1f8,local_138);
  if (cVar1 == '\0') {
    local_1f0 = local_d0;
    local_1e8 = FUN_1e5dcc0ca20(local_1f0,&DAT_1e5dd263b1c);
    FUN_1e5dcc55850(param_1,local_1e8);
    thunk_FUN_1e5dcc10ce0(local_218);
    uVar2 = 1;
  }
  else {
    local_1d8 = FUN_1e5dcc0ede0(&DAT_1e5dd76ca70,local_128,local_218);
    local_1e0 = FUN_1e5dcc0e870(&DAT_1e5dd76ca70,local_120);
    cVar1 = FUN_1e5dcc0e860(local_1d8,local_1e0);
    if (cVar1 == '\0') {
      local_1d0 = local_b0;
      local_1c8 = FUN_1e5dcc0ca20(local_1d0,&DAT_1e5dd263b34);
      FUN_1e5dcc55850(param_1,local_1c8);
      thunk_FUN_1e5dcc10ce0(local_218);
      uVar2 = 1;
    }
    else {
      local_1b8 = FUN_1e5dcc0ede0(&DAT_1e5dd76caf0,local_118,local_218);
      local_1c0 = FUN_1e5dcc0e870(&DAT_1e5dd76caf0,local_110);
      cVar1 = FUN_1e5dcc0e860(local_1b8,local_1c0);
      if (cVar1 == '\0') {
        local_1b0 = local_90;
        local_1a8 = FUN_1e5dcc0ca20(local_1b0,"float");
        FUN_1e5dcc55850(param_1,local_1a8);
        thunk_FUN_1e5dcc10ce0(local_218);
        uVar2 = 1;
      }
      else {
        local_198 = FUN_1e5dcc0ede0(&DAT_1e5dd3ce860,local_d8,local_218);
        local_1a0 = FUN_1e5dcc0e870(&DAT_1e5dd3ce860,local_100);
        cVar1 = FUN_1e5dcc0e860(local_198,local_1a0);
        if (cVar1 == '\0') {
          local_190 = local_70;
          local_188 = FUN_1e5dcc0ca20(local_190,"color");
          FUN_1e5dcc55850(param_1,local_188);
          thunk_FUN_1e5dcc10ce0(local_218);
          uVar2 = 1;
        }
        else {
          local_178 = FUN_1e5dcc0ede0(&DAT_1e5dd3ce940,local_f8,local_218);
          local_180 = FUN_1e5dcc0e870(&DAT_1e5dd3ce940,local_f0);
          cVar1 = FUN_1e5dcc0e860(local_178,local_180);
          if (cVar1 == '\0') {
            local_170 = local_50;
            local_168 = FUN_1e5dcc0ca20(local_170,"multi");
            FUN_1e5dcc55850(param_1,local_168);
            thunk_FUN_1e5dcc10ce0(local_218);
            uVar2 = 1;
          }
          else {
            local_158 = FUN_1e5dcc0ede0(&DAT_1e5dd76e260,local_e8,local_218);
            local_160 = FUN_1e5dcc0e870(&DAT_1e5dd76e260,local_e0);
            cVar1 = FUN_1e5dcc0e860(local_158,local_160);
            if (cVar1 == '\0') {
              local_150 = local_30;
              local_148 = FUN_1e5dcc0ca20(local_150,"string");
              FUN_1e5dcc55850(param_1,local_148);
              thunk_FUN_1e5dcc10ce0(local_218);
              uVar2 = 1;
            }
            else {
              local_140 = DAT_1e5dd3ea218;
              (*DAT_1e5dd3ea218)(param_1,"config.type: invalid config name");
              thunk_FUN_1e5dcc10ce0(local_218);
              uVar2 = 0;
            }
          }
        }
      }
    }
  }
  return uVar2;
}

