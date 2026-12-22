/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccae390
 * RVA: 0xAE390
 * Ghidra symbol: FUN_1e5dccae390
 * Signature: undefined FUN_1e5dccae390(void)
 */

undefined8 FUN_1e5dccae390(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  double dVar1;
  char cVar2;
  undefined8 uVar3;
  
  FUN_1e5dcc2a060(param_3,&DAT_1e5dd2fa650);
  *(undefined1 *)(param_3 + 0x40) = 0x1a;
  FUN_1e5dcc2a060(param_3 + 0x48,param_2);
  cVar2 = FUN_1e5dcc29960(param_2,"alpha");
  if (cVar2 == '\0') {
    cVar2 = FUN_1e5dcc29960(param_2,"window_padding");
    if (cVar2 == '\0') {
      cVar2 = FUN_1e5dcc29960(param_2,"window_rounding");
      if (cVar2 == '\0') {
        cVar2 = FUN_1e5dcc29960(param_2,"window_border_size");
        if (cVar2 == '\0') {
          cVar2 = FUN_1e5dcc29960(param_2,"window_min_size");
          if (cVar2 == '\0') {
            cVar2 = FUN_1e5dcc29960(param_2,"window_title_align");
            if (cVar2 == '\0') {
              cVar2 = FUN_1e5dcc29960(param_2,"child_rounding");
              if (cVar2 == '\0') {
                cVar2 = FUN_1e5dcc29960(param_2,"child_border_size");
                if (cVar2 == '\0') {
                  cVar2 = FUN_1e5dcc29960(param_2,"popup_rounding");
                  if (cVar2 == '\0') {
                    cVar2 = FUN_1e5dcc29960(param_2,"popup_border_size");
                    if (cVar2 == '\0') {
                      cVar2 = FUN_1e5dcc29960(param_2,"frame_padding");
                      if (cVar2 == '\0') {
                        cVar2 = FUN_1e5dcc29960(param_2,"frame_rounding");
                        if (cVar2 == '\0') {
                          cVar2 = FUN_1e5dcc29960(param_2,"frame_border_size");
                          if (cVar2 == '\0') {
                            cVar2 = FUN_1e5dcc29960(param_2,"item_spacing");
                            if (cVar2 == '\0') {
                              cVar2 = FUN_1e5dcc29960(param_2,"item_inner_spacing");
                              if (cVar2 == '\0') {
                                cVar2 = FUN_1e5dcc29960(param_2,"indent_spacing");
                                if (cVar2 == '\0') {
                                  cVar2 = FUN_1e5dcc29960(param_2,"cell_padding");
                                  if (cVar2 == '\0') {
                                    cVar2 = FUN_1e5dcc29960(param_2,"scrollbar_size");
                                    if (cVar2 == '\0') {
                                      cVar2 = FUN_1e5dcc29960(param_2,"scrollbar_rounding");
                                      if (cVar2 == '\0') {
                                        cVar2 = FUN_1e5dcc29960(param_2,"grab_min_size");
                                        if (cVar2 == '\0') {
                                          cVar2 = FUN_1e5dcc29960(param_2,"grab_rounding");
                                          if (cVar2 == '\0') {
                                            cVar2 = FUN_1e5dcc29960(param_2,"tab_rounding");
                                            if (cVar2 == '\0') {
                                              cVar2 = FUN_1e5dcc29960(param_2,"button_text_align");
                                              if (cVar2 == '\0') {
                                                cVar2 = FUN_1e5dcc29960(param_2,
                                                  "selectable_text_align");
                                                if (cVar2 == '\0') {
                                                  uVar3 = 0;
                                                }
                                                else {
                                                  dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
                                                  *(float *)(param_3 + 0xbc) = (float)dVar1;
                                                  dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,3);
                                                  *(float *)(param_3 + 0xc0) = (float)dVar1;
                                                  uVar3 = 1;
                                                }
                                              }
                                              else {
                                                dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
                                                *(float *)(param_3 + 0xbc) = (float)dVar1;
                                                dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,3);
                                                *(float *)(param_3 + 0xc0) = (float)dVar1;
                                                uVar3 = 1;
                                              }
                                            }
                                            else {
                                              dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
                                              *(float *)(param_3 + 0xbc) = (float)dVar1;
                                              uVar3 = 1;
                                            }
                                          }
                                          else {
                                            dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
                                            *(float *)(param_3 + 0xbc) = (float)dVar1;
                                            uVar3 = 1;
                                          }
                                        }
                                        else {
                                          dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
                                          *(float *)(param_3 + 0xbc) = (float)dVar1;
                                          uVar3 = 1;
                                        }
                                      }
                                      else {
                                        dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
                                        *(float *)(param_3 + 0xbc) = (float)dVar1;
                                        uVar3 = 1;
                                      }
                                    }
                                    else {
                                      dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
                                      *(float *)(param_3 + 0xbc) = (float)dVar1;
                                      uVar3 = 1;
                                    }
                                  }
                                  else {
                                    dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
                                    *(float *)(param_3 + 0xbc) = (float)dVar1;
                                    dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,3);
                                    *(float *)(param_3 + 0xc0) = (float)dVar1;
                                    uVar3 = 1;
                                  }
                                }
                                else {
                                  dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
                                  *(float *)(param_3 + 0xbc) = (float)dVar1;
                                  uVar3 = 1;
                                }
                              }
                              else {
                                dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
                                *(float *)(param_3 + 0xbc) = (float)dVar1;
                                dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,3);
                                *(float *)(param_3 + 0xc0) = (float)dVar1;
                                uVar3 = 1;
                              }
                            }
                            else {
                              dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
                              *(float *)(param_3 + 0xbc) = (float)dVar1;
                              dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,3);
                              *(float *)(param_3 + 0xc0) = (float)dVar1;
                              uVar3 = 1;
                            }
                          }
                          else {
                            dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
                            *(float *)(param_3 + 0xbc) = (float)dVar1;
                            uVar3 = 1;
                          }
                        }
                        else {
                          dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
                          *(float *)(param_3 + 0xbc) = (float)dVar1;
                          uVar3 = 1;
                        }
                      }
                      else {
                        dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
                        *(float *)(param_3 + 0xbc) = (float)dVar1;
                        dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,3);
                        *(float *)(param_3 + 0xc0) = (float)dVar1;
                        uVar3 = 1;
                      }
                    }
                    else {
                      dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
                      *(float *)(param_3 + 0xbc) = (float)dVar1;
                      uVar3 = 1;
                    }
                  }
                  else {
                    dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
                    *(float *)(param_3 + 0xbc) = (float)dVar1;
                    uVar3 = 1;
                  }
                }
                else {
                  dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
                  *(float *)(param_3 + 0xbc) = (float)dVar1;
                  uVar3 = 1;
                }
              }
              else {
                dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
                *(float *)(param_3 + 0xbc) = (float)dVar1;
                uVar3 = 1;
              }
            }
            else {
              dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
              *(float *)(param_3 + 0xbc) = (float)dVar1;
              dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,3);
              *(float *)(param_3 + 0xc0) = (float)dVar1;
              uVar3 = 1;
            }
          }
          else {
            dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
            *(float *)(param_3 + 0xbc) = (float)dVar1;
            dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,3);
            *(float *)(param_3 + 0xc0) = (float)dVar1;
            uVar3 = 1;
          }
        }
        else {
          dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
          *(float *)(param_3 + 0xbc) = (float)dVar1;
          uVar3 = 1;
        }
      }
      else {
        dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
        *(float *)(param_3 + 0xbc) = (float)dVar1;
        uVar3 = 1;
      }
    }
    else {
      dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
      *(float *)(param_3 + 0xbc) = (float)dVar1;
      dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,3);
      *(float *)(param_3 + 0xc0) = (float)dVar1;
      uVar3 = 1;
    }
  }
  else {
    dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,2);
    *(float *)(param_3 + 0xbc) = (float)dVar1;
    uVar3 = 1;
  }
  return uVar3;
}

