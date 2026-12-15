/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcccc410
 * RVA: 0xCC410
 * Ghidra symbol: FUN_1e5dcccc410
 * Signature: undefined FUN_1e5dcccc410(void)
 */

undefined4 FUN_1e5dcccc410(longlong param_1)

{
  longlong *plVar1;
  double dVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  longlong lVar8;
  undefined1 *puVar9;
  int local_120;
  int local_11c;
  int local_118;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  int local_f8;
  undefined4 local_f4;
  uint local_f0;
  undefined4 local_ec;
  undefined1 local_e8 [32];
  undefined1 *local_c8;
  undefined8 local_c0;
  longlong local_b8;
  code *local_b0;
  code *local_a8;
  code *local_a0;
  code *local_98;
  code *local_90;
  code *local_88;
  code *local_80;
  code *local_78;
  code *local_70;
  code *local_68;
  code *local_60;
  code *local_58;
  undefined1 local_50 [12];
  undefined1 local_44 [12];
  undefined1 local_38 [40];
  
  local_c8 = local_38;
  local_c0 = FUN_1e5dcc0ca20(local_c8,"cusercmd");
  piVar5 = (int *)FUN_1e5dcc580a0(param_1,1,local_c0);
  FUN_1e5dcc52d50(local_e8,param_1,2);
  plVar1 = *(longlong **)(param_1 + 0x78);
  local_b8 = param_1;
  cVar3 = FUN_1e5dcc29960(local_e8,"buttons");
  if (cVar3 == '\0') {
    cVar3 = FUN_1e5dcc29960(local_e8,"command");
    if (cVar3 == '\0') {
      cVar3 = FUN_1e5dcc29960(local_e8,&DAT_1e5dd265898);
      if (cVar3 == '\0') {
        cVar3 = FUN_1e5dcc29960(local_e8,"angles");
        if (cVar3 == '\0') {
          cVar3 = FUN_1e5dcc29960(local_e8,"forward");
          if (cVar3 == '\0') {
            cVar3 = FUN_1e5dcc29960(local_e8,&DAT_1e5dd264148);
            if (cVar3 == '\0') {
              cVar3 = FUN_1e5dcc29960(local_e8,&DAT_1e5dd2668ec);
              if (cVar3 == '\0') {
                cVar3 = FUN_1e5dcc29960(local_e8,"impulse");
                if (cVar3 == '\0') {
                  cVar3 = FUN_1e5dcc29960(local_e8,&DAT_1e5dd266934);
                  if (cVar3 == '\0') {
                    cVar3 = FUN_1e5dcc29960(local_e8,"mousex");
                    if (cVar3 == '\0') {
                      cVar3 = FUN_1e5dcc29960(local_e8,"mousey");
                      if (cVar3 != '\0') {
                        local_58 = DAT_1e5dd3ea108;
                        dVar2 = (double)(*DAT_1e5dd3ea108)(param_1,3);
                        *(short *)((longlong)piVar5 + 0x32) = (short)(int)dVar2;
                      }
                    }
                    else {
                      local_60 = DAT_1e5dd3ea108;
                      dVar2 = (double)(*DAT_1e5dd3ea108)(param_1,3);
                      *(short *)(piVar5 + 0xc) = (short)(int)dVar2;
                    }
                  }
                  else {
                    local_68 = DAT_1e5dd3ea108;
                    dVar2 = (double)(*DAT_1e5dd3ea108)(param_1,3);
                    local_f8 = (int)dVar2;
                    local_f0 = FUN_1e5dcc932c0(local_f8);
                    local_f0 = local_f0 & 0xff;
                    local_11c = 0;
                    local_118 = 0;
                    local_120 = *piVar5;
                    while (local_120 = local_120 + 1, local_118 == 0) {
                      local_11c = local_11c + 1;
                      if (1000 < local_11c) {
                        local_f4 = 0;
                        thunk_FUN_1e5dcc10ce0(local_e8);
                        return local_f4;
                      }
                      uVar4 = FUN_1e5dcc932c0(local_120);
                      if (((uVar4 & 0xff) != 0) && ((uVar4 & 0xff) == local_f0)) {
                        local_118 = local_120;
                      }
                    }
                    *piVar5 = local_118;
                  }
                }
                else {
                  local_70 = DAT_1e5dd3ea108;
                  dVar2 = (double)(*DAT_1e5dd3ea108)(param_1,3);
                  *(char *)((longlong)piVar5 + 0x35) = (char)(int)dVar2;
                }
              }
              else {
                local_78 = DAT_1e5dd3ea108;
                dVar2 = (double)(*DAT_1e5dd3ea108)(param_1,3);
                piVar5[7] = (int)(float)dVar2;
              }
            }
            else {
              local_80 = DAT_1e5dd3ea108;
              dVar2 = (double)(*DAT_1e5dd3ea108)(param_1,3);
              piVar5[6] = (int)(float)dVar2;
            }
          }
          else {
            local_88 = DAT_1e5dd3ea108;
            dVar2 = (double)(*DAT_1e5dd3ea108)(param_1,3);
            piVar5[5] = (int)(float)dVar2;
          }
        }
        else {
          local_98 = *(code **)(*plVar1 + 0x98);
          (*local_98)(plVar1,3,0xb);
          local_90 = *(code **)(*plVar1 + 0x170);
          uVar6 = (*local_90)(plVar1,3);
          FUN_1e5dcc934a0(&local_108,uVar6);
          puVar7 = (undefined1 *)FUN_1e5dcc05bf0(local_50,local_108,local_104,local_100);
          piVar5 = piVar5 + 2;
          for (lVar8 = 0xc; lVar8 != 0; lVar8 = lVar8 + -1) {
            *(undefined1 *)piVar5 = *puVar7;
            puVar7 = puVar7 + 1;
            piVar5 = (int *)((longlong)piVar5 + 1);
          }
          DAT_1e5dd3d4a80 = 1;
          puVar7 = (undefined1 *)FUN_1e5dcc05bf0(local_44,local_108,local_104,local_100);
          puVar9 = &DAT_1e5dd3d4a68;
          for (lVar8 = 0xc; lVar8 != 0; lVar8 = lVar8 + -1) {
            *puVar9 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar9 = puVar9 + 1;
          }
        }
      }
      else {
        local_a0 = DAT_1e5dd3ea108;
        dVar2 = (double)(*DAT_1e5dd3ea108)(param_1,3);
        piVar5[1] = (int)dVar2;
      }
    }
    else {
      local_a8 = DAT_1e5dd3ea108;
      dVar2 = (double)(*DAT_1e5dd3ea108)(param_1,3);
      *piVar5 = (int)dVar2;
    }
  }
  else {
    local_b0 = DAT_1e5dd3ea108;
    dVar2 = (double)(*DAT_1e5dd3ea108)(param_1,3);
    piVar5[8] = (int)dVar2;
  }
  local_ec = 0;
  thunk_FUN_1e5dcc10ce0(local_e8);
  return local_ec;
}

