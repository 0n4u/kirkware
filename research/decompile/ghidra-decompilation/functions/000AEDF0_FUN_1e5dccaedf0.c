/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccaedf0
 * RVA: 0xAEDF0
 * Ghidra symbol: FUN_1e5dccaedf0
 * Signature: undefined FUN_1e5dccaedf0(void)
 */

undefined4 FUN_1e5dccaedf0(undefined8 param_1)

{
  double dVar1;
  char cVar2;
  undefined8 uVar3;
  undefined1 local_478 [32];
  undefined4 local_458;
  undefined4 local_454;
  float local_450;
  float local_44c;
  undefined4 local_448;
  undefined4 local_444;
  undefined4 local_440;
  float local_43c;
  float local_438;
  undefined4 local_434;
  float local_430;
  float local_42c;
  undefined4 local_428;
  undefined4 local_424;
  undefined4 local_420;
  undefined4 local_41c;
  undefined4 local_418;
  float local_414;
  float local_410;
  undefined4 local_40c;
  undefined4 local_408;
  undefined4 local_404;
  float local_400;
  float local_3fc;
  undefined4 local_3f8;
  float local_3f4;
  float local_3f0;
  undefined4 local_3ec;
  undefined4 local_3e8;
  float local_3e4;
  float local_3e0;
  undefined4 local_3dc;
  undefined4 local_3d8;
  undefined4 local_3d4;
  undefined4 local_3d0;
  undefined4 local_3cc;
  undefined4 local_3c8;
  float local_3c4;
  float local_3c0;
  undefined4 local_3bc;
  float local_3b8;
  float local_3b4;
  undefined4 local_3b0;
  undefined4 local_3ac;
  undefined4 local_3a8;
  undefined1 *local_3a0;
  undefined8 local_398;
  code *local_390;
  code *local_388;
  code *local_380;
  code *local_378;
  code *local_370;
  code *local_368;
  code *local_360;
  code *local_358;
  code *local_350;
  code *local_348;
  code *local_340;
  code *local_338;
  code *local_330;
  code *local_328;
  code *local_320;
  code *local_318;
  code *local_310;
  code *local_308;
  code *local_300;
  code *local_2f8;
  code *local_2f0;
  code *local_2e8;
  code *local_2e0;
  code *local_2d8;
  code *local_2d0;
  code *local_2c8;
  code *local_2c0;
  code *local_2b8;
  code *local_2b0;
  code *local_2a8;
  code *local_2a0;
  code *local_298;
  code *local_290;
  code *local_288;
  code *local_280;
  undefined1 local_278 [8];
  undefined1 local_270 [8];
  undefined1 local_268 [8];
  undefined1 local_260 [8];
  undefined1 local_258 [8];
  undefined1 local_250 [8];
  undefined1 local_248 [8];
  undefined1 local_240 [8];
  undefined1 local_238 [16];
  undefined1 local_228 [272];
  undefined1 local_118 [280];
  
  FUN_1e5dcca54e0(param_1);
  FUN_1e5dcc52d50(local_478,param_1,1);
  if (DAT_1e5dd43c64d == '\0') {
    cVar2 = FUN_1e5dcc29960(local_478,"alpha");
    if (cVar2 == '\0') {
      cVar2 = FUN_1e5dcc29960(local_478,"window_padding");
      if (cVar2 == '\0') {
        cVar2 = FUN_1e5dcc29960(local_478,"window_rounding");
        if (cVar2 == '\0') {
          cVar2 = FUN_1e5dcc29960(local_478,"window_border_size");
          if (cVar2 == '\0') {
            cVar2 = FUN_1e5dcc29960(local_478,"window_min_size");
            if (cVar2 == '\0') {
              cVar2 = FUN_1e5dcc29960(local_478,"window_title_align");
              if (cVar2 == '\0') {
                cVar2 = FUN_1e5dcc29960(local_478,"child_rounding");
                if (cVar2 == '\0') {
                  cVar2 = FUN_1e5dcc29960(local_478,"child_border_size");
                  if (cVar2 == '\0') {
                    cVar2 = FUN_1e5dcc29960(local_478,"popup_rounding");
                    if (cVar2 == '\0') {
                      cVar2 = FUN_1e5dcc29960(local_478,"popup_border_size");
                      if (cVar2 == '\0') {
                        cVar2 = FUN_1e5dcc29960(local_478,"frame_padding");
                        if (cVar2 == '\0') {
                          cVar2 = FUN_1e5dcc29960(local_478,"frame_rounding");
                          if (cVar2 == '\0') {
                            cVar2 = FUN_1e5dcc29960(local_478,"frame_border_size");
                            if (cVar2 == '\0') {
                              cVar2 = FUN_1e5dcc29960(local_478,"item_spacing");
                              if (cVar2 == '\0') {
                                cVar2 = FUN_1e5dcc29960(local_478,"item_inner_spacing");
                                if (cVar2 == '\0') {
                                  cVar2 = FUN_1e5dcc29960(local_478,"indent_spacing");
                                  if (cVar2 == '\0') {
                                    cVar2 = FUN_1e5dcc29960(local_478,"cell_padding");
                                    if (cVar2 == '\0') {
                                      cVar2 = FUN_1e5dcc29960(local_478,"scrollbar_size");
                                      if (cVar2 == '\0') {
                                        cVar2 = FUN_1e5dcc29960(local_478,"scrollbar_rounding");
                                        if (cVar2 == '\0') {
                                          cVar2 = FUN_1e5dcc29960(local_478,"grab_min_size");
                                          if (cVar2 == '\0') {
                                            cVar2 = FUN_1e5dcc29960(local_478,"grab_rounding");
                                            if (cVar2 == '\0') {
                                              cVar2 = FUN_1e5dcc29960(local_478,"tab_rounding");
                                              if (cVar2 == '\0') {
                                                cVar2 = FUN_1e5dcc29960(local_478,
                                                                        "button_text_align");
                                                if (cVar2 == '\0') {
                                                  cVar2 = FUN_1e5dcc29960(local_478,
                                                                          "selectable_text_align");
                                                  if (cVar2 == '\0') {
                                                    local_288 = DAT_1e5dd3ea218;
                                                    uVar3 = FUN_1e5dcc0f3c0(local_478);
                                                    (*local_288)(param_1,"unknown style var: %s",
                                                                 uVar3);
                                                    local_3ac = 0;
                                                    thunk_FUN_1e5dcc10ce0(local_478);
                                                    local_3d0 = local_3ac;
                                                  }
                                                  else {
                                                    local_298 = DAT_1e5dd3ea108;
                                                    dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,3);
                                                    local_3b8 = (float)dVar1;
                                                    local_290 = DAT_1e5dd3ea108;
                                                    dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
                                                    local_3b4 = (float)dVar1;
                                                    uVar3 = FUN_1e5dcc3e330(local_240,local_3b4,
                                                                            local_3b8);
                                                    FUN_1e5dcdc7ac0(0x19,uVar3);
                                                    local_3b0 = 0;
                                                    thunk_FUN_1e5dcc10ce0(local_478);
                                                    local_3d0 = local_3b0;
                                                  }
                                                }
                                                else {
                                                  local_2a8 = DAT_1e5dd3ea108;
                                                  dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,3);
                                                  local_3c4 = (float)dVar1;
                                                  local_2a0 = DAT_1e5dd3ea108;
                                                  dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
                                                  local_3c0 = (float)dVar1;
                                                  uVar3 = FUN_1e5dcc3e330(local_248,local_3c0,
                                                                          local_3c4);
                                                  FUN_1e5dcdc7ac0(0x18,uVar3);
                                                  local_3a8 = 0;
                                                  thunk_FUN_1e5dcc10ce0(local_478);
                                                  local_3d0 = local_3a8;
                                                }
                                              }
                                              else {
                                                local_2b0 = DAT_1e5dd3ea108;
                                                dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
                                                FUN_1e5dcdc7a40(0x16,(float)dVar1);
                                                local_3c8 = 0;
                                                thunk_FUN_1e5dcc10ce0(local_478);
                                                local_3d0 = local_3c8;
                                              }
                                            }
                                            else {
                                              local_2b8 = DAT_1e5dd3ea108;
                                              dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
                                              FUN_1e5dcdc7a40(0x15,(float)dVar1);
                                              local_3cc = 0;
                                              thunk_FUN_1e5dcc10ce0(local_478);
                                              local_3d0 = local_3cc;
                                            }
                                          }
                                          else {
                                            local_2c0 = DAT_1e5dd3ea108;
                                            dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
                                            FUN_1e5dcdc7a40(0x14,(float)dVar1);
                                            local_3bc = 0;
                                            thunk_FUN_1e5dcc10ce0(local_478);
                                            local_3d0 = local_3bc;
                                          }
                                        }
                                        else {
                                          local_2c8 = DAT_1e5dd3ea108;
                                          dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
                                          FUN_1e5dcdc7a40(0x13,(float)dVar1);
                                          local_3d4 = 0;
                                          thunk_FUN_1e5dcc10ce0(local_478);
                                          local_3d0 = local_3d4;
                                        }
                                      }
                                      else {
                                        local_2d0 = DAT_1e5dd3ea108;
                                        dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
                                        FUN_1e5dcdc7a40(0x12,(float)dVar1);
                                        local_3d8 = 0;
                                        thunk_FUN_1e5dcc10ce0(local_478);
                                        local_3d0 = local_3d8;
                                      }
                                    }
                                    else {
                                      local_2e0 = DAT_1e5dd3ea108;
                                      dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,3);
                                      local_3e4 = (float)dVar1;
                                      local_2d8 = DAT_1e5dd3ea108;
                                      dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
                                      local_3e0 = (float)dVar1;
                                      uVar3 = FUN_1e5dcc3e330(local_250,local_3e0,local_3e4);
                                      FUN_1e5dcdc7ac0(0x11,uVar3);
                                      local_3dc = 0;
                                      thunk_FUN_1e5dcc10ce0(local_478);
                                      local_3d0 = local_3dc;
                                    }
                                  }
                                  else {
                                    local_2e8 = DAT_1e5dd3ea108;
                                    dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
                                    FUN_1e5dcdc7a40(0x10,(float)dVar1);
                                    local_3e8 = 0;
                                    thunk_FUN_1e5dcc10ce0(local_478);
                                    local_3d0 = local_3e8;
                                  }
                                }
                                else {
                                  local_2f8 = DAT_1e5dd3ea108;
                                  dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,3);
                                  local_3f4 = (float)dVar1;
                                  local_2f0 = DAT_1e5dd3ea108;
                                  dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
                                  local_3f0 = (float)dVar1;
                                  uVar3 = FUN_1e5dcc3e330(local_258,local_3f0,local_3f4);
                                  FUN_1e5dcdc7ac0(0xf,uVar3);
                                  local_3ec = 0;
                                  thunk_FUN_1e5dcc10ce0(local_478);
                                  local_3d0 = local_3ec;
                                }
                              }
                              else {
                                local_308 = DAT_1e5dd3ea108;
                                dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,3);
                                local_400 = (float)dVar1;
                                local_300 = DAT_1e5dd3ea108;
                                dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
                                local_3fc = (float)dVar1;
                                uVar3 = FUN_1e5dcc3e330(local_260,local_3fc,local_400);
                                FUN_1e5dcdc7ac0(0xe,uVar3);
                                local_3f8 = 0;
                                thunk_FUN_1e5dcc10ce0(local_478);
                                local_3d0 = local_3f8;
                              }
                            }
                            else {
                              local_310 = DAT_1e5dd3ea108;
                              dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
                              FUN_1e5dcdc7a40(0xd,(float)dVar1);
                              local_404 = 0;
                              thunk_FUN_1e5dcc10ce0(local_478);
                              local_3d0 = local_404;
                            }
                          }
                          else {
                            local_318 = DAT_1e5dd3ea108;
                            dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
                            FUN_1e5dcdc7a40(0xc,(float)dVar1);
                            local_408 = 0;
                            thunk_FUN_1e5dcc10ce0(local_478);
                            local_3d0 = local_408;
                          }
                        }
                        else {
                          local_328 = DAT_1e5dd3ea108;
                          dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,3);
                          local_414 = (float)dVar1;
                          local_320 = DAT_1e5dd3ea108;
                          dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
                          local_410 = (float)dVar1;
                          uVar3 = FUN_1e5dcc3e330(local_268,local_410,local_414);
                          FUN_1e5dcdc7ac0(0xb,uVar3);
                          local_40c = 0;
                          thunk_FUN_1e5dcc10ce0(local_478);
                          local_3d0 = local_40c;
                        }
                      }
                      else {
                        local_330 = DAT_1e5dd3ea108;
                        dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
                        FUN_1e5dcdc7a40(10,(float)dVar1);
                        local_418 = 0;
                        thunk_FUN_1e5dcc10ce0(local_478);
                        local_3d0 = local_418;
                      }
                    }
                    else {
                      local_338 = DAT_1e5dd3ea108;
                      dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
                      FUN_1e5dcdc7a40(9,(float)dVar1);
                      local_41c = 0;
                      thunk_FUN_1e5dcc10ce0(local_478);
                      local_3d0 = local_41c;
                    }
                  }
                  else {
                    local_340 = DAT_1e5dd3ea108;
                    dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
                    FUN_1e5dcdc7a40(8,(float)dVar1);
                    local_420 = 0;
                    thunk_FUN_1e5dcc10ce0(local_478);
                    local_3d0 = local_420;
                  }
                }
                else {
                  local_348 = DAT_1e5dd3ea108;
                  dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
                  FUN_1e5dcdc7a40(7,(float)dVar1);
                  local_424 = 0;
                  thunk_FUN_1e5dcc10ce0(local_478);
                  local_3d0 = local_424;
                }
              }
              else {
                local_358 = DAT_1e5dd3ea108;
                dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,3);
                local_430 = (float)dVar1;
                local_350 = DAT_1e5dd3ea108;
                dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
                local_42c = (float)dVar1;
                uVar3 = FUN_1e5dcc3e330(local_270,local_42c,local_430);
                FUN_1e5dcdc7ac0(6,uVar3);
                local_428 = 0;
                thunk_FUN_1e5dcc10ce0(local_478);
                local_3d0 = local_428;
              }
            }
            else {
              local_368 = DAT_1e5dd3ea108;
              dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,3);
              local_43c = (float)dVar1;
              local_360 = DAT_1e5dd3ea108;
              dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
              local_438 = (float)dVar1;
              uVar3 = FUN_1e5dcc3e330(local_278,local_438,local_43c);
              FUN_1e5dcdc7ac0(5,uVar3);
              local_434 = 0;
              thunk_FUN_1e5dcc10ce0(local_478);
              local_3d0 = local_434;
            }
          }
          else {
            local_370 = DAT_1e5dd3ea108;
            dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
            FUN_1e5dcdc7a40(4,(float)dVar1);
            local_440 = 0;
            thunk_FUN_1e5dcc10ce0(local_478);
            local_3d0 = local_440;
          }
        }
        else {
          local_378 = DAT_1e5dd3ea108;
          dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
          FUN_1e5dcdc7a40(3,(float)dVar1);
          local_444 = 0;
          thunk_FUN_1e5dcc10ce0(local_478);
          local_3d0 = local_444;
        }
      }
      else {
        local_388 = DAT_1e5dd3ea108;
        dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,3);
        local_450 = (float)dVar1;
        local_380 = DAT_1e5dd3ea108;
        dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
        local_44c = (float)dVar1;
        uVar3 = FUN_1e5dcc3e330(local_238,local_44c,local_450);
        FUN_1e5dcdc7ac0(2,uVar3);
        local_448 = 0;
        thunk_FUN_1e5dcc10ce0(local_478);
        local_3d0 = local_448;
      }
    }
    else {
      local_390 = DAT_1e5dd3ea108;
      dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
      FUN_1e5dcdc7a40(0,(float)dVar1);
      local_454 = 0;
      thunk_FUN_1e5dcc10ce0(local_478);
      local_3d0 = local_454;
    }
  }
  else {
    FUN_1e5dcca8280(local_228);
    cVar2 = FUN_1e5dccae390(param_1,local_478,local_228);
    if (cVar2 == '\0') {
      local_280 = DAT_1e5dd3ea218;
      uVar3 = FUN_1e5dcc0f3c0(local_478);
      (*local_280)(param_1,"unknown style var: %s",uVar3);
      local_3d0 = 0;
      FUN_1e5dcca2070(local_228);
      thunk_FUN_1e5dcc10ce0(local_478);
    }
    else {
      local_3a0 = local_118;
      local_398 = FUN_1e5dcca2320(local_3a0,local_228);
      FUN_1e5dcca2260(local_398);
      local_458 = 0;
      FUN_1e5dcca2070(local_228);
      thunk_FUN_1e5dcc10ce0(local_478);
      local_3d0 = local_458;
    }
  }
  return local_3d0;
}

