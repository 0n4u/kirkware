/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccb20e0
 * RVA: 0xB20E0
 * Ghidra symbol: FUN_1e5dccb20e0
 * Signature: undefined FUN_1e5dccb20e0(void)
 */

void FUN_1e5dccb20e0(longlong param_1)

{
  char cVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined1 local_50 [8];
  undefined1 local_48 [8];
  undefined1 local_40 [8];
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  undefined1 local_10 [16];
  
  lVar2 = param_1 + 0x48;
  cVar1 = FUN_1e5dcc29960(lVar2,"alpha");
  if (cVar1 == '\0') {
    cVar1 = FUN_1e5dcc29960(lVar2,"window_padding");
    if (cVar1 == '\0') {
      cVar1 = FUN_1e5dcc29960(lVar2,"window_rounding");
      if (cVar1 == '\0') {
        cVar1 = FUN_1e5dcc29960(lVar2,"window_border_size");
        if (cVar1 == '\0') {
          cVar1 = FUN_1e5dcc29960(lVar2,"window_min_size");
          if (cVar1 == '\0') {
            cVar1 = FUN_1e5dcc29960(lVar2,"window_title_align");
            if (cVar1 == '\0') {
              cVar1 = FUN_1e5dcc29960(lVar2,"child_rounding");
              if (cVar1 == '\0') {
                cVar1 = FUN_1e5dcc29960(lVar2,"child_border_size");
                if (cVar1 == '\0') {
                  cVar1 = FUN_1e5dcc29960(lVar2,"popup_rounding");
                  if (cVar1 == '\0') {
                    cVar1 = FUN_1e5dcc29960(lVar2,"popup_border_size");
                    if (cVar1 == '\0') {
                      cVar1 = FUN_1e5dcc29960(lVar2,"frame_padding");
                      if (cVar1 == '\0') {
                        cVar1 = FUN_1e5dcc29960(lVar2,"frame_rounding");
                        if (cVar1 == '\0') {
                          cVar1 = FUN_1e5dcc29960(lVar2,"frame_border_size");
                          if (cVar1 == '\0') {
                            cVar1 = FUN_1e5dcc29960(lVar2,"item_spacing");
                            if (cVar1 == '\0') {
                              cVar1 = FUN_1e5dcc29960(lVar2,"item_inner_spacing");
                              if (cVar1 == '\0') {
                                cVar1 = FUN_1e5dcc29960(lVar2,"indent_spacing");
                                if (cVar1 == '\0') {
                                  cVar1 = FUN_1e5dcc29960(lVar2,"cell_padding");
                                  if (cVar1 == '\0') {
                                    cVar1 = FUN_1e5dcc29960(lVar2,"scrollbar_size");
                                    if (cVar1 == '\0') {
                                      cVar1 = FUN_1e5dcc29960(lVar2,"scrollbar_rounding");
                                      if (cVar1 == '\0') {
                                        cVar1 = FUN_1e5dcc29960(lVar2,"grab_min_size");
                                        if (cVar1 == '\0') {
                                          cVar1 = FUN_1e5dcc29960(lVar2,"grab_rounding");
                                          if (cVar1 == '\0') {
                                            cVar1 = FUN_1e5dcc29960(lVar2,"tab_rounding");
                                            if (cVar1 == '\0') {
                                              cVar1 = FUN_1e5dcc29960(lVar2,"button_text_align");
                                              if (cVar1 == '\0') {
                                                cVar1 = FUN_1e5dcc29960(lVar2,
                                                  "selectable_text_align");
                                                if (cVar1 != '\0') {
                                                  uVar3 = FUN_1e5dcc3e330(local_10,*(undefined4 *)
                                                                                    (param_1 + 0xbc)
                                                                          ,*(undefined4 *)
                                                                            (param_1 + 0xc0));
                                                  FUN_1e5dcdc7ac0(0x19,uVar3);
                                                }
                                              }
                                              else {
                                                uVar3 = FUN_1e5dcc3e330(local_18,*(undefined4 *)
                                                                                  (param_1 + 0xbc),
                                                                        *(undefined4 *)
                                                                         (param_1 + 0xc0));
                                                FUN_1e5dcdc7ac0(0x18,uVar3);
                                              }
                                            }
                                            else {
                                              FUN_1e5dcdc7a40(0x16,*(undefined4 *)(param_1 + 0xbc));
                                            }
                                          }
                                          else {
                                            FUN_1e5dcdc7a40(0x15,*(undefined4 *)(param_1 + 0xbc));
                                          }
                                        }
                                        else {
                                          FUN_1e5dcdc7a40(0x14,*(undefined4 *)(param_1 + 0xbc));
                                        }
                                      }
                                      else {
                                        FUN_1e5dcdc7a40(0x13,*(undefined4 *)(param_1 + 0xbc));
                                      }
                                    }
                                    else {
                                      FUN_1e5dcdc7a40(0x12,*(undefined4 *)(param_1 + 0xbc));
                                    }
                                  }
                                  else {
                                    uVar3 = FUN_1e5dcc3e330(local_20,*(undefined4 *)(param_1 + 0xbc)
                                                            ,*(undefined4 *)(param_1 + 0xc0));
                                    FUN_1e5dcdc7ac0(0x11,uVar3);
                                  }
                                }
                                else {
                                  FUN_1e5dcdc7a40(0x10,*(undefined4 *)(param_1 + 0xbc));
                                }
                              }
                              else {
                                uVar3 = FUN_1e5dcc3e330(local_28,*(undefined4 *)(param_1 + 0xbc),
                                                        *(undefined4 *)(param_1 + 0xc0));
                                FUN_1e5dcdc7ac0(0xf,uVar3);
                              }
                            }
                            else {
                              uVar3 = FUN_1e5dcc3e330(local_30,*(undefined4 *)(param_1 + 0xbc),
                                                      *(undefined4 *)(param_1 + 0xc0));
                              FUN_1e5dcdc7ac0(0xe,uVar3);
                            }
                          }
                          else {
                            FUN_1e5dcdc7a40(0xd,*(undefined4 *)(param_1 + 0xbc));
                          }
                        }
                        else {
                          FUN_1e5dcdc7a40(0xc,*(undefined4 *)(param_1 + 0xbc));
                        }
                      }
                      else {
                        uVar3 = FUN_1e5dcc3e330(local_38,*(undefined4 *)(param_1 + 0xbc),
                                                *(undefined4 *)(param_1 + 0xc0));
                        FUN_1e5dcdc7ac0(0xb,uVar3);
                      }
                    }
                    else {
                      FUN_1e5dcdc7a40(10,*(undefined4 *)(param_1 + 0xbc));
                    }
                  }
                  else {
                    FUN_1e5dcdc7a40(9,*(undefined4 *)(param_1 + 0xbc));
                  }
                }
                else {
                  FUN_1e5dcdc7a40(8,*(undefined4 *)(param_1 + 0xbc));
                }
              }
              else {
                FUN_1e5dcdc7a40(7,*(undefined4 *)(param_1 + 0xbc));
              }
            }
            else {
              uVar3 = FUN_1e5dcc3e330(local_40,*(undefined4 *)(param_1 + 0xbc),
                                      *(undefined4 *)(param_1 + 0xc0));
              FUN_1e5dcdc7ac0(6,uVar3);
            }
          }
          else {
            uVar3 = FUN_1e5dcc3e330(local_48,*(undefined4 *)(param_1 + 0xbc),
                                    *(undefined4 *)(param_1 + 0xc0));
            FUN_1e5dcdc7ac0(5,uVar3);
          }
        }
        else {
          FUN_1e5dcdc7a40(4,*(undefined4 *)(param_1 + 0xbc));
        }
      }
      else {
        FUN_1e5dcdc7a40(3,*(undefined4 *)(param_1 + 0xbc));
      }
    }
    else {
      uVar3 = FUN_1e5dcc3e330(local_50,*(undefined4 *)(param_1 + 0xbc),
                              *(undefined4 *)(param_1 + 0xc0));
      FUN_1e5dcdc7ac0(2,uVar3);
    }
  }
  else {
    FUN_1e5dcdc7a40(0,*(undefined4 *)(param_1 + 0xbc));
  }
  return;
}

