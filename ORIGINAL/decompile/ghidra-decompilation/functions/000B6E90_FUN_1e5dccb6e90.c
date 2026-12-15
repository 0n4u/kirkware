/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccb6e90
 * RVA: 0xB6E90
 * Ghidra symbol: FUN_1e5dccb6e90
 * Signature: undefined FUN_1e5dccb6e90(void)
 */

undefined4 FUN_1e5dccb6e90(undefined8 param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 *puVar4;
  float *pfVar5;
  int *piVar6;
  undefined8 uVar7;
  double dVar8;
  undefined4 local_264;
  undefined1 local_260 [32];
  float *local_240;
  undefined4 local_238;
  float local_234;
  undefined4 local_230;
  int local_22c;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_220;
  undefined4 local_218;
  undefined4 local_214;
  undefined4 local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined8 local_200;
  code *local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  code *local_1e0;
  code *local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  code *local_1c0;
  code *local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  code *local_1a0;
  code *local_198;
  code *local_190;
  code *local_188;
  code *local_180;
  code *local_178;
  code *local_170;
  code *local_168;
  code *local_160;
  code *local_158;
  code *local_150;
  code *local_148;
  code *local_140;
  undefined8 local_138;
  undefined8 local_130;
  code *local_128;
  code *local_120;
  undefined8 local_110;
  code *local_108;
  code *local_100;
  code *local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  code *local_c8;
  code *local_c0;
  undefined8 local_b8;
  undefined1 local_b0 [32];
  undefined1 local_90 [8];
  undefined1 local_88 [8];
  undefined1 local_80 [8];
  undefined1 local_78 [8];
  undefined1 local_70 [8];
  undefined1 local_68 [8];
  undefined1 local_60 [8];
  undefined1 local_58 [8];
  undefined1 local_50 [8];
  undefined1 local_48 [8];
  undefined1 local_40 [8];
  undefined1 local_38 [8];
  undefined1 local_30 [48];
  
  FUN_1e5dcc52d50(local_260,param_1,1);
  local_200 = FUN_1e5dcc0ede0(&DAT_1e5dd76e200,local_38,local_260);
  local_b8 = FUN_1e5dcc0e870(&DAT_1e5dd76e200,local_90);
  cVar1 = FUN_1e5dcc0e860(local_200,local_b8);
  if (cVar1 == '\0') {
    cVar1 = FUN_1e5dcc55b50(param_1,2,1);
    if (cVar1 == '\0') {
      local_1f8 = DAT_1e5dd3ea218;
      (*DAT_1e5dd3ea218)(param_1,"config.set: invalid value type for boolean config");
      local_238 = 0;
      thunk_FUN_1e5dcc10ce0(local_260);
      return local_238;
    }
    uVar2 = FUN_1e5dcc52dc0(param_1,2);
    puVar4 = (undefined1 *)FUN_1e5dcc0f320(&DAT_1e5dd76e200,local_260);
    *puVar4 = uVar2;
  }
  else {
    local_1e8 = FUN_1e5dcc0ede0(&DAT_1e5dd76caf0,local_88,local_260);
    local_1f0 = FUN_1e5dcc0e870(&DAT_1e5dd76caf0,local_80);
    cVar1 = FUN_1e5dcc0e860(local_1e8,local_1f0);
    if (cVar1 == '\0') {
      cVar1 = FUN_1e5dcc55b50(param_1,2,3);
      if (cVar1 == '\0') {
        local_1d8 = DAT_1e5dd3ea218;
        (*DAT_1e5dd3ea218)(param_1,"config.set: invalid value type for float config");
        local_230 = 0;
        thunk_FUN_1e5dcc10ce0(local_260);
        return local_230;
      }
      local_1e0 = DAT_1e5dd3ea108;
      dVar8 = (double)(*DAT_1e5dd3ea108)(param_1,2);
      local_234 = (float)dVar8;
      pfVar5 = (float *)FUN_1e5dcccf650(&DAT_1e5dd76caf0,local_260);
      *pfVar5 = local_234;
    }
    else {
      local_1c8 = FUN_1e5dcc0ede0(&DAT_1e5dd76ca70,local_78,local_260);
      local_1d0 = FUN_1e5dcc0e870(&DAT_1e5dd76ca70,local_70);
      cVar1 = FUN_1e5dcc0e860(local_1c8,local_1d0);
      if (cVar1 == '\0') {
        cVar1 = FUN_1e5dcc55b50(param_1,2,3);
        if (cVar1 == '\0') {
          local_1b8 = DAT_1e5dd3ea218;
          (*DAT_1e5dd3ea218)(param_1,"config.set: invalid value type for integer config");
          local_228 = 0;
          thunk_FUN_1e5dcc10ce0(local_260);
          return local_228;
        }
        local_1c0 = DAT_1e5dd3ea108;
        dVar8 = (double)(*DAT_1e5dd3ea108)(param_1,2);
        local_22c = (int)dVar8;
        piVar6 = (int *)FUN_1e5dcc0f260(&DAT_1e5dd76ca70,local_260);
        *piVar6 = local_22c;
      }
      else {
        local_1a8 = FUN_1e5dcc0ede0(&DAT_1e5dd3ce860,local_68,local_260);
        local_1b0 = FUN_1e5dcc0e870(&DAT_1e5dd3ce860,local_60);
        cVar1 = FUN_1e5dcc0e860(local_1a8,local_1b0);
        if (cVar1 == '\0') {
          cVar1 = FUN_1e5dcc55b50(param_1,2,5);
          if (cVar1 == '\0') {
            local_140 = DAT_1e5dd3ea218;
            (*DAT_1e5dd3ea218)(param_1,"config.set: invalid value type for color config");
            local_224 = 0;
            thunk_FUN_1e5dcc10ce0(local_260);
            return local_224;
          }
          local_240 = (float *)FUN_1e5dcccf630(&DAT_1e5dd3ce860,local_260);
          local_1a0 = DAT_1e5dd3ea590;
          (*DAT_1e5dd3ea590)(param_1,0x3ff0000000000000);
          local_198 = DAT_1e5dd3ea478;
          (*DAT_1e5dd3ea478)(param_1,2);
          local_190 = DAT_1e5dd3ea108;
          dVar8 = (double)(*DAT_1e5dd3ea108)(param_1,0xffffffff);
          *local_240 = (float)(dVar8 / 255.0);
          FUN_1e5dcc55e80(param_1,1);
          local_188 = DAT_1e5dd3ea590;
          (*DAT_1e5dd3ea590)(param_1,0x4000000000000000);
          local_180 = DAT_1e5dd3ea478;
          (*DAT_1e5dd3ea478)(param_1,2);
          local_178 = DAT_1e5dd3ea108;
          dVar8 = (double)(*DAT_1e5dd3ea108)(param_1,0xffffffff);
          local_240[1] = (float)(dVar8 / 255.0);
          FUN_1e5dcc55e80(param_1,1);
          local_170 = DAT_1e5dd3ea590;
          (*DAT_1e5dd3ea590)(param_1,0x4008000000000000);
          local_168 = DAT_1e5dd3ea478;
          (*DAT_1e5dd3ea478)(param_1,2);
          local_160 = DAT_1e5dd3ea108;
          dVar8 = (double)(*DAT_1e5dd3ea108)(param_1,0xffffffff);
          local_240[2] = (float)(dVar8 / 255.0);
          FUN_1e5dcc55e80(param_1,1);
          local_158 = DAT_1e5dd3ea590;
          (*DAT_1e5dd3ea590)(param_1,0x4010000000000000);
          local_150 = DAT_1e5dd3ea478;
          (*DAT_1e5dd3ea478)(param_1,2);
          local_148 = DAT_1e5dd3ea108;
          dVar8 = (double)(*DAT_1e5dd3ea108)(param_1,0xffffffff);
          local_240[3] = (float)(dVar8 / 255.0);
          FUN_1e5dcc55e80(param_1,1);
        }
        else {
          local_130 = FUN_1e5dcc0ede0(&DAT_1e5dd3ce940,local_58,local_260);
          local_138 = FUN_1e5dcc0e870(&DAT_1e5dd3ce940,local_50);
          cVar1 = FUN_1e5dcc0e860(local_130,local_138);
          if (cVar1 == '\0') {
            cVar1 = FUN_1e5dcc55b50(param_1,2,5);
            if (cVar1 == '\0') {
              local_f8 = DAT_1e5dd3ea218;
              (*DAT_1e5dd3ea218)(param_1,"config.set: invalid value type for multi config");
              local_210 = 0;
              thunk_FUN_1e5dcc10ce0(local_260);
              return local_210;
            }
            local_110 = FUN_1e5dcccf5f0(&DAT_1e5dd3ce940,local_260);
            local_128 = DAT_1e5dd3ea458;
            (*DAT_1e5dd3ea458)(param_1);
            while( true ) {
              local_120 = DAT_1e5dd3ea3c0;
              iVar3 = (*DAT_1e5dd3ea3c0)(param_1,2);
              if (iVar3 == 0) break;
              cVar1 = FUN_1e5dcc55b50(param_1,0xfffffffe,4);
              if (cVar1 == '\0') {
                FUN_1e5dcc55e80(param_1,2);
                local_100 = DAT_1e5dd3ea218;
                (*DAT_1e5dd3ea218)(param_1,
                                   "config.set: invalid key type, expected string for multi config")
                ;
                local_214 = 0;
                thunk_FUN_1e5dcc10ce0(local_260);
                return local_214;
              }
              FUN_1e5dcc52d50(local_b0,param_1,0xfffffffe);
              local_264 = 0;
              local_264 = FUN_1e5dcc8e3c0(local_b0,0,10);
              local_220 = local_264;
              cVar1 = FUN_1e5dcc55b50(param_1,0xffffffff,1);
              if (cVar1 == '\0') {
                FUN_1e5dcc55e80(param_1,2);
                local_108 = DAT_1e5dd3ea218;
                (*DAT_1e5dd3ea218)(param_1,"config.set: unsupported type in table");
                local_218 = 0;
                thunk_FUN_1e5dcc10ce0(local_b0);
                thunk_FUN_1e5dcc10ce0(local_260);
                return local_218;
              }
              uVar2 = FUN_1e5dcc52dc0(param_1,0xffffffff);
              puVar4 = (undefined1 *)FUN_1e5dcccf610(local_110,&local_264);
              *puVar4 = uVar2;
              thunk_FUN_1e5dcc10ce0(local_b0);
              FUN_1e5dcc55e80(param_1,1);
            }
          }
          else {
            local_e8 = FUN_1e5dcc0ede0(&DAT_1e5dd76e260,local_48,local_260);
            local_f0 = FUN_1e5dcc0e870(&DAT_1e5dd76e260,local_40);
            cVar1 = FUN_1e5dcc0e860(local_e8,local_f0);
            if (cVar1 != '\0') {
              local_c0 = DAT_1e5dd3ea218;
              (*DAT_1e5dd3ea218)(param_1,"config.set: invalid config name");
              local_208 = 0;
              thunk_FUN_1e5dcc10ce0(local_260);
              return local_208;
            }
            cVar1 = FUN_1e5dcc55b50(param_1,2,4);
            if (cVar1 == '\0') {
              local_c8 = DAT_1e5dd3ea218;
              (*DAT_1e5dd3ea218)(param_1,"config.set: invalid value type for string config");
              local_20c = 0;
              thunk_FUN_1e5dcc10ce0(local_260);
              return local_20c;
            }
            local_e0 = FUN_1e5dcc52d50(local_30,param_1,2);
            local_d8 = local_e0;
            local_d0 = local_e0;
            uVar7 = FUN_1e5dcccf560(&DAT_1e5dd76e260,local_260);
            FUN_1e5dcc1eb30(uVar7,local_d0);
            thunk_FUN_1e5dcc10ce0(local_30);
          }
        }
      }
    }
  }
  local_204 = 0;
  thunk_FUN_1e5dcc10ce0(local_260);
  return local_204;
}

