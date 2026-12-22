/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcccb510
 * RVA: 0xCB510
 * Ghidra symbol: FUN_1e5dcccb510
 * Signature: undefined FUN_1e5dcccb510(void)
 */

undefined4 FUN_1e5dcccb510(longlong param_1)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  undefined1 local_198 [32];
  int *local_178;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  int local_c8;
  int local_c4;
  int local_c0;
  longlong *local_b8;
  undefined1 *local_b0;
  undefined8 local_a8;
  longlong local_a0;
  code *local_98;
  code *local_90;
  code *local_88;
  code *local_80;
  code *local_78;
  code *local_70;
  code *local_68;
  code *local_60;
  code *local_58;
  code *local_50;
  code *local_48;
  code *local_40;
  code *local_38;
  undefined1 local_30 [48];
  
  local_b0 = local_30;
  local_a8 = FUN_1e5dcc0ca20(local_b0,"cusercmd");
  local_178 = (int *)FUN_1e5dcc580a0(param_1,1,local_a8);
  FUN_1e5dcc52d50(local_198,param_1,2);
  local_b8 = *(longlong **)(param_1 + 0x78);
  local_a0 = param_1;
  cVar1 = FUN_1e5dcc29960(local_198,"buttons");
  if (cVar1 == '\0') {
    cVar1 = FUN_1e5dcc29960(local_198,"command");
    if (cVar1 == '\0') {
      cVar1 = FUN_1e5dcc29960(local_198,&DAT_1e5dd265898);
      if (cVar1 == '\0') {
        cVar1 = FUN_1e5dcc29960(local_198,"angles");
        if (cVar1 == '\0') {
          cVar1 = FUN_1e5dcc29960(local_198,"forward");
          if (cVar1 == '\0') {
            cVar1 = FUN_1e5dcc29960(local_198,&DAT_1e5dd264148);
            if (cVar1 == '\0') {
              cVar1 = FUN_1e5dcc29960(local_198,&DAT_1e5dd2668ec);
              if (cVar1 == '\0') {
                cVar1 = FUN_1e5dcc29960(local_198,"impulse");
                if (cVar1 == '\0') {
                  cVar1 = FUN_1e5dcc29960(local_198,&DAT_1e5dd26692c);
                  if (cVar1 == '\0') {
                    cVar1 = FUN_1e5dcc29960(local_198,&DAT_1e5dd266934);
                    if (cVar1 == '\0') {
                      cVar1 = FUN_1e5dcc29960(local_198,"mousex");
                      if (cVar1 == '\0') {
                        cVar1 = FUN_1e5dcc29960(local_198,"mousey");
                        if (cVar1 == '\0') {
                          cVar1 = FUN_1e5dcc29960(local_198,"predicted");
                          if (cVar1 == '\0') {
                            cVar1 = FUN_1e5dcc29960(local_198,"AddKey");
                            if (cVar1 == '\0') {
                              cVar1 = FUN_1e5dcc29960(local_198,"ClearButtons");
                              if (cVar1 == '\0') {
                                cVar1 = FUN_1e5dcc29960(local_198,"ClearMovement");
                                if (cVar1 == '\0') {
                                  cVar1 = FUN_1e5dcc29960(local_198,"CommandNumber");
                                  if (cVar1 == '\0') {
                                    cVar1 = FUN_1e5dcc29960(local_198,"GetButtons");
                                    if (cVar1 == '\0') {
                                      cVar1 = FUN_1e5dcc29960(local_198,"GetForwardMove");
                                      if (cVar1 == '\0') {
                                        cVar1 = FUN_1e5dcc29960(local_198,"GetSideMove");
                                        if (cVar1 == '\0') {
                                          cVar1 = FUN_1e5dcc29960(local_198,"GetUpMove");
                                          if (cVar1 == '\0') {
                                            cVar1 = FUN_1e5dcc29960(local_198,"GetImpulse");
                                            if (cVar1 == '\0') {
                                              cVar1 = FUN_1e5dcc29960(local_198,"GetMouseX");
                                              if (cVar1 == '\0') {
                                                cVar1 = FUN_1e5dcc29960(local_198,"GetMouseY");
                                                if (cVar1 == '\0') {
                                                  cVar1 = FUN_1e5dcc29960(local_198,"GetViewAngles")
                                                  ;
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_1e5dcc29960(local_198,"IsForced");
                                                    if (cVar1 == '\0') {
                                                      cVar1 = FUN_1e5dcc29960(local_198,"KeyDown");
                                                      if (cVar1 == '\0') {
                                                        cVar1 = FUN_1e5dcc29960(local_198,
                                                                                "RemoveKey");
                                                        if (cVar1 == '\0') {
                                                          cVar1 = FUN_1e5dcc29960(local_198,
                                                                                  "SelectWeapon");
                                                          if (cVar1 == '\0') {
                                                            cVar1 = FUN_1e5dcc29960(local_198,
                                                                                    "SetButtons");
                                                            if (cVar1 == '\0') {
                                                              cVar1 = FUN_1e5dcc29960(local_198,
                                                                                                                                                                            
                                                  "SetForwardMove");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_1e5dcc29960(local_198,"SetSideMove")
                                                    ;
                                                    if (cVar1 == '\0') {
                                                      cVar1 = FUN_1e5dcc29960(local_198,"SetUpMove")
                                                      ;
                                                      if (cVar1 == '\0') {
                                                        cVar1 = FUN_1e5dcc29960(local_198,
                                                                                "SetMouseX");
                                                        if (cVar1 == '\0') {
                                                          cVar1 = FUN_1e5dcc29960(local_198,
                                                                                  "SetMouseY");
                                                          if (cVar1 == '\0') {
                                                            cVar1 = FUN_1e5dcc29960(local_198,
                                                                                    "SetViewAngles")
                                                            ;
                                                            if (cVar1 == '\0') {
                                                              cVar1 = FUN_1e5dcc29960(local_198,
                                                                                      "TickCount");
                                                              if (cVar1 == '\0') {
                                                                cVar1 = FUN_1e5dcc29960(local_198,
                                                                                                                                                                                
                                                  "SetWorldClicker");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = FUN_1e5dcc29960(local_198,
                                                                            "GetMouseWheel");
                                                    if (cVar1 == '\0') {
                                                      cVar1 = FUN_1e5dcc29960(local_198,
                                                                              "SetMouseWheel");
                                                      if (cVar1 == '\0') {
                                                        local_d8 = 0;
                                                        thunk_FUN_1e5dcc10ce0(local_198);
                                                        local_d4 = local_d8;
                                                      }
                                                      else {
                                                        FUN_1e5dcc55ed0(param_1,FUN_1e5dcccb420);
                                                        local_dc = 1;
                                                        thunk_FUN_1e5dcc10ce0(local_198);
                                                        local_d4 = local_dc;
                                                      }
                                                    }
                                                    else {
                                                      FUN_1e5dcc55ed0(param_1,FUN_1e5dcccb490);
                                                      local_e0 = 1;
                                                      thunk_FUN_1e5dcc10ce0(local_198);
                                                      local_d4 = local_e0;
                                                    }
                                                  }
                                                  else {
                                                    FUN_1e5dcc55ed0(param_1,FUN_1e5dcccb320);
                                                    local_e4 = 1;
                                                    thunk_FUN_1e5dcc10ce0(local_198);
                                                    local_d4 = local_e4;
                                                  }
                                                  }
                                                  else {
                                                    FUN_1e5dcc55ed0(param_1,FUN_1e5dcccb2b0);
                                                    local_e8 = 1;
                                                    thunk_FUN_1e5dcc10ce0(local_198);
                                                    local_d4 = local_e8;
                                                  }
                                                  }
                                                  else {
                                                    FUN_1e5dcc55ed0(param_1,FUN_1e5dcccb170);
                                                    local_ec = 1;
                                                    thunk_FUN_1e5dcc10ce0(local_198);
                                                    local_d4 = local_ec;
                                                  }
                                                  }
                                                  else {
                                                    FUN_1e5dcc55ed0(param_1,FUN_1e5dcccb100);
                                                    local_f0 = 1;
                                                    thunk_FUN_1e5dcc10ce0(local_198);
                                                    local_d4 = local_f0;
                                                  }
                                                  }
                                                  else {
                                                    FUN_1e5dcc55ed0(param_1,FUN_1e5dcccb090);
                                                    local_f4 = 1;
                                                    thunk_FUN_1e5dcc10ce0(local_198);
                                                    local_d4 = local_f4;
                                                  }
                                                  }
                                                  else {
                                                    FUN_1e5dcc55ed0(param_1,FUN_1e5dcccb010);
                                                    local_f8 = 1;
                                                    thunk_FUN_1e5dcc10ce0(local_198);
                                                    local_d4 = local_f8;
                                                  }
                                                  }
                                                  else {
                                                    FUN_1e5dcc55ed0(param_1,FUN_1e5dcccaf90);
                                                    local_fc = 1;
                                                    thunk_FUN_1e5dcc10ce0(local_198);
                                                    local_d4 = local_fc;
                                                  }
                                                  }
                                                  else {
                                                    FUN_1e5dcc55ed0(param_1,FUN_1e5dcccaf10);
                                                    local_100 = 1;
                                                    thunk_FUN_1e5dcc10ce0(local_198);
                                                    local_d4 = local_100;
                                                  }
                                                  }
                                                  else {
                                                    FUN_1e5dcc55ed0(param_1,FUN_1e5dcccaea0);
                                                    local_104 = 1;
                                                    thunk_FUN_1e5dcc10ce0(local_198);
                                                    local_d4 = local_104;
                                                  }
                                                  }
                                                  else {
                                                    FUN_1e5dcc55ed0(param_1,FUN_1e5dcccae30);
                                                    local_108 = 1;
                                                    thunk_FUN_1e5dcc10ce0(local_198);
                                                    local_d4 = local_108;
                                                  }
                                                  }
                                                  else {
                                                    FUN_1e5dcc55ed0(param_1,FUN_1e5dcccad90);
                                                    local_10c = 1;
                                                    thunk_FUN_1e5dcc10ce0(local_198);
                                                    local_d4 = local_10c;
                                                  }
                                                  }
                                                  else {
                                                    FUN_1e5dcc55ed0(param_1,FUN_1e5dcccacc0);
                                                    local_110 = 1;
                                                    thunk_FUN_1e5dcc10ce0(local_198);
                                                    local_d4 = local_110;
                                                  }
                                                  }
                                                  else {
                                                    FUN_1e5dcc55ed0(param_1,FUN_1e5dcccac50);
                                                    local_114 = 1;
                                                    thunk_FUN_1e5dcc10ce0(local_198);
                                                    local_d4 = local_114;
                                                  }
                                                  }
                                                  else {
                                                    FUN_1e5dcc55ed0(param_1,FUN_1e5dcccab80);
                                                    local_118 = 1;
                                                    thunk_FUN_1e5dcc10ce0(local_198);
                                                    local_d4 = local_118;
                                                  }
                                                }
                                                else {
                                                  FUN_1e5dcc55ed0(param_1,FUN_1e5dcccab00);
                                                  local_11c = 1;
                                                  thunk_FUN_1e5dcc10ce0(local_198);
                                                  local_d4 = local_11c;
                                                }
                                              }
                                              else {
                                                FUN_1e5dcc55ed0(param_1,FUN_1e5dcccaa80);
                                                local_120 = 1;
                                                thunk_FUN_1e5dcc10ce0(local_198);
                                                local_d4 = local_120;
                                              }
                                            }
                                            else {
                                              FUN_1e5dcc55ed0(param_1,FUN_1e5dcccaa00);
                                              local_124 = 1;
                                              thunk_FUN_1e5dcc10ce0(local_198);
                                              local_d4 = local_124;
                                            }
                                          }
                                          else {
                                            FUN_1e5dcc55ed0(param_1,FUN_1e5dccca990);
                                            local_128 = 1;
                                            thunk_FUN_1e5dcc10ce0(local_198);
                                            local_d4 = local_128;
                                          }
                                        }
                                        else {
                                          FUN_1e5dcc55ed0(param_1,FUN_1e5dccca920);
                                          local_12c = 1;
                                          thunk_FUN_1e5dcc10ce0(local_198);
                                          local_d4 = local_12c;
                                        }
                                      }
                                      else {
                                        FUN_1e5dcc55ed0(param_1,FUN_1e5dccca8b0);
                                        local_130 = 1;
                                        thunk_FUN_1e5dcc10ce0(local_198);
                                        local_d4 = local_130;
                                      }
                                    }
                                    else {
                                      FUN_1e5dcc55ed0(param_1,FUN_1e5dccca840);
                                      local_134 = 1;
                                      thunk_FUN_1e5dcc10ce0(local_198);
                                      local_d4 = local_134;
                                    }
                                  }
                                  else {
                                    FUN_1e5dcc55ed0(param_1,FUN_1e5dccca7d0);
                                    local_138 = 1;
                                    thunk_FUN_1e5dcc10ce0(local_198);
                                    local_d4 = local_138;
                                  }
                                }
                                else {
                                  FUN_1e5dcc55ed0(param_1,FUN_1e5dccca750);
                                  local_13c = 1;
                                  thunk_FUN_1e5dcc10ce0(local_198);
                                  local_d4 = local_13c;
                                }
                              }
                              else {
                                FUN_1e5dcc55ed0(param_1,FUN_1e5dccca6f0);
                                local_140 = 1;
                                thunk_FUN_1e5dcc10ce0(local_198);
                                local_d4 = local_140;
                              }
                            }
                            else {
                              FUN_1e5dcc55ed0(param_1,FUN_1e5dccca650);
                              local_144 = 1;
                              thunk_FUN_1e5dcc10ce0(local_198);
                              local_d4 = local_144;
                            }
                          }
                          else {
                            local_38 = DAT_1e5dd3ea590;
                            (*DAT_1e5dd3ea590)(param_1,SUB84((double)*(byte *)(local_178 + 0xd),0));
                            local_148 = 1;
                            thunk_FUN_1e5dcc10ce0(local_198);
                            local_d4 = local_148;
                          }
                        }
                        else {
                          local_40 = DAT_1e5dd3ea590;
                          (*DAT_1e5dd3ea590)(param_1,SUB84((double)(int)*(short *)((longlong)
                                                                                   local_178 + 0x32)
                                                           ,0));
                          local_14c = 1;
                          thunk_FUN_1e5dcc10ce0(local_198);
                          local_d4 = local_14c;
                        }
                      }
                      else {
                        local_48 = DAT_1e5dd3ea590;
                        (*DAT_1e5dd3ea590)(param_1,SUB84((double)(int)(short)local_178[0xc],0));
                        local_150 = 1;
                        thunk_FUN_1e5dcc10ce0(local_198);
                        local_d4 = local_150;
                      }
                    }
                    else {
                      local_50 = DAT_1e5dd3ea590;
                      bVar2 = FUN_1e5dcc932c0(*local_178);
                      (*local_50)(param_1,SUB84((double)bVar2,0));
                      local_154 = 1;
                      thunk_FUN_1e5dcc10ce0(local_198);
                      local_d4 = local_154;
                    }
                  }
                  else {
                    local_58 = DAT_1e5dd3ea590;
                    uVar3 = FUN_1e5dcc932c0(*local_178);
                    (*local_58)(param_1,SUB84((double)(uVar3 & 0x7fffffff),0));
                    local_158 = 1;
                    thunk_FUN_1e5dcc10ce0(local_198);
                    local_d4 = local_158;
                  }
                }
                else {
                  local_60 = DAT_1e5dd3ea590;
                  (*DAT_1e5dd3ea590)(param_1,SUB84((double)(int)*(char *)((longlong)local_178 + 0x35
                                                                         ),0));
                  local_15c = 1;
                  thunk_FUN_1e5dcc10ce0(local_198);
                  local_d4 = local_15c;
                }
              }
              else {
                local_68 = DAT_1e5dd3ea590;
                (*DAT_1e5dd3ea590)(param_1,SUB84((double)(float)local_178[7],0));
                local_160 = 1;
                thunk_FUN_1e5dcc10ce0(local_198);
                local_d4 = local_160;
              }
            }
            else {
              local_70 = DAT_1e5dd3ea590;
              (*DAT_1e5dd3ea590)(param_1,SUB84((double)(float)local_178[6],0));
              local_164 = 1;
              thunk_FUN_1e5dcc10ce0(local_198);
              local_d4 = local_164;
            }
          }
          else {
            local_78 = DAT_1e5dd3ea590;
            (*DAT_1e5dd3ea590)(param_1,SUB84((double)(float)local_178[5],0));
            local_168 = 1;
            thunk_FUN_1e5dcc10ce0(local_198);
            local_d4 = local_168;
          }
        }
        else {
          FUN_1e5dcc05be0(&local_c8);
          local_c8 = local_178[2];
          local_c4 = local_178[3];
          local_c0 = local_178[4];
          local_80 = *(code **)(*local_b8 + 0x180);
          (*local_80)(local_b8,&local_c8);
          local_16c = 1;
          thunk_FUN_1e5dcc10ce0(local_198);
          local_d4 = local_16c;
        }
      }
      else {
        local_88 = DAT_1e5dd3ea590;
        (*DAT_1e5dd3ea590)(param_1,SUB84((double)local_178[1],0));
        local_170 = 1;
        thunk_FUN_1e5dcc10ce0(local_198);
        local_d4 = local_170;
      }
    }
    else {
      local_90 = DAT_1e5dd3ea590;
      (*DAT_1e5dd3ea590)(param_1,SUB84((double)*local_178,0));
      local_d0 = 1;
      thunk_FUN_1e5dcc10ce0(local_198);
      local_d4 = local_d0;
    }
  }
  else {
    local_98 = DAT_1e5dd3ea590;
    (*DAT_1e5dd3ea590)(param_1,SUB84((double)local_178[8],0));
    local_d4 = 1;
    thunk_FUN_1e5dcc10ce0(local_198);
  }
  return local_d4;
}

