/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccb6880
 * RVA: 0xB6880
 * Ghidra symbol: FUN_1e5dccb6880
 * Signature: undefined FUN_1e5dccb6880(void)
 */

undefined4 FUN_1e5dccb6880(undefined8 param_1)

{
  char cVar1;
  undefined1 *puVar2;
  float *pfVar3;
  int *piVar4;
  undefined8 uVar5;
  int local_1e8;
  undefined1 local_1e0 [32];
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined1 local_1a0 [8];
  undefined4 *local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  code *local_178;
  undefined8 local_170;
  undefined8 local_168;
  longlong local_160;
  code *local_158;
  undefined8 local_150;
  undefined8 local_148;
  code *local_140;
  undefined8 local_138;
  undefined8 local_130;
  code *local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined1 local_108 [8];
  code *local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  code *local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined1 *local_c8;
  undefined8 local_c0;
  code *local_b8;
  undefined4 local_b0;
  undefined1 local_a8 [8];
  undefined1 local_a0 [8];
  undefined1 local_98 [8];
  undefined1 local_90 [8];
  undefined1 local_88 [8];
  undefined1 local_80 [8];
  undefined1 local_78 [8];
  undefined1 local_70 [8];
  undefined1 local_68 [8];
  undefined1 local_60 [8];
  undefined1 local_58 [8];
  undefined1 local_50 [8];
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  local_b0 = 0;
  FUN_1e5dcc52d50(local_1e0,param_1,1);
  local_180 = FUN_1e5dcc0ede0(&DAT_1e5dd76e200,local_50,local_1e0);
  local_188 = FUN_1e5dcc0e870(&DAT_1e5dd76e200,local_a8);
  cVar1 = FUN_1e5dcc0e860(local_180,local_188);
  if (cVar1 == '\0') {
    local_178 = DAT_1e5dd3ea598;
    puVar2 = (undefined1 *)FUN_1e5dcc0f320(&DAT_1e5dd76e200,local_1e0);
    (*local_178)(param_1,*puVar2);
    local_1c0 = 1;
    thunk_FUN_1e5dcc10ce0(local_1e0);
  }
  else {
    local_168 = FUN_1e5dcc0ede0(&DAT_1e5dd3ce860,local_a0,local_1e0);
    local_170 = FUN_1e5dcc0e870(&DAT_1e5dd3ce860,local_98);
    cVar1 = FUN_1e5dcc0e860(local_168,local_170);
    if (cVar1 == '\0') {
      local_160 = FUN_1e5dcccf630(&DAT_1e5dd3ce860,local_1e0);
      for (local_1e8 = 0; local_1e8 < 4; local_1e8 = local_1e8 + 1) {
        local_158 = DAT_1e5dd3ea590;
        (*DAT_1e5dd3ea590)(param_1,SUB84((double)(*(float *)(local_160 + (longlong)local_1e8 * 4) *
                                                 255.0),0));
      }
      local_1bc = 4;
      thunk_FUN_1e5dcc10ce0(local_1e0);
      local_1c0 = local_1bc;
    }
    else {
      local_148 = FUN_1e5dcc0ede0(&DAT_1e5dd76caf0,local_90,local_1e0);
      local_150 = FUN_1e5dcc0e870(&DAT_1e5dd76caf0,local_88);
      cVar1 = FUN_1e5dcc0e860(local_148,local_150);
      if (cVar1 == '\0') {
        local_140 = DAT_1e5dd3ea590;
        pfVar3 = (float *)FUN_1e5dcccf650(&DAT_1e5dd76caf0,local_1e0);
        (*local_140)(param_1,SUB84((double)*pfVar3,0));
        local_1b8 = 1;
        thunk_FUN_1e5dcc10ce0(local_1e0);
        local_1c0 = local_1b8;
      }
      else {
        local_130 = FUN_1e5dcc0ede0(&DAT_1e5dd76ca70,local_80,local_1e0);
        local_138 = FUN_1e5dcc0e870(&DAT_1e5dd76ca70,local_78);
        cVar1 = FUN_1e5dcc0e860(local_130,local_138);
        if (cVar1 == '\0') {
          local_128 = DAT_1e5dd3ea590;
          piVar4 = (int *)FUN_1e5dcc0f260(&DAT_1e5dd76ca70,local_1e0);
          (*local_128)(param_1,SUB84((double)*piVar4,0));
          local_1b4 = 1;
          thunk_FUN_1e5dcc10ce0(local_1e0);
          local_1c0 = local_1b4;
        }
        else {
          local_118 = FUN_1e5dcc0ede0(&DAT_1e5dd3ce940,local_70,local_1e0);
          local_120 = FUN_1e5dcc0e870(&DAT_1e5dd3ce940,local_68);
          cVar1 = FUN_1e5dcc0e860(local_118,local_120);
          if (cVar1 == '\0') {
            local_110 = FUN_1e5dcccf5f0(&DAT_1e5dd3ce940,local_1e0);
            FUN_1e5dcc55e50(param_1);
            local_190 = local_110;
            FUN_1e5dcc0f250(local_110,local_1a0);
            FUN_1e5dcc0e870(local_190,local_108);
            while( true ) {
              cVar1 = FUN_1e5dcc0e860(local_1a0,local_108);
              if (cVar1 != '\0') break;
              local_198 = (undefined4 *)FUN_1e5dcc0f240(local_1a0);
              local_100 = DAT_1e5dd3ea598;
              (*DAT_1e5dd3ea598)(param_1,*(undefined1 *)(local_198 + 1));
              local_e8 = DAT_1e5dd3ea158;
              local_f8 = FUN_1e5dcc17160(local_48,*local_198);
              local_f0 = local_f8;
              uVar5 = FUN_1e5dcc0f3c0(local_f8);
              (*local_e8)(param_1,0xfffffffe,uVar5);
              thunk_FUN_1e5dcc10ce0(local_48);
              FUN_1e5dcc0f230(local_1a0);
            }
            local_1b0 = 1;
            thunk_FUN_1e5dcc10ce0(local_1e0);
            local_1c0 = local_1b0;
          }
          else {
            local_d8 = FUN_1e5dcc0ede0(&DAT_1e5dd76e260,local_60,local_1e0);
            local_e0 = FUN_1e5dcc0e870(&DAT_1e5dd76e260,local_58);
            cVar1 = FUN_1e5dcc0e860(local_d8,local_e0);
            if (cVar1 == '\0') {
              local_d0 = FUN_1e5dcccf560(&DAT_1e5dd76e260,local_1e0);
              local_c8 = local_28;
              uVar5 = FUN_1e5dcc0f3c0(local_d0);
              local_c0 = FUN_1e5dcc0ca20(local_c8,uVar5);
              FUN_1e5dcc55850(param_1,local_c0);
              local_1ac = 1;
              thunk_FUN_1e5dcc10ce0(local_1e0);
              local_1c0 = local_1ac;
            }
            else {
              local_b8 = DAT_1e5dd3ea218;
              (*DAT_1e5dd3ea218)(param_1,"config.get: invalid config name");
              local_1a8 = 0;
              thunk_FUN_1e5dcc10ce0(local_1e0);
              local_1c0 = local_1a8;
            }
          }
        }
      }
    }
  }
  return local_1c0;
}

