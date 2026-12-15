/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc53230
 * RVA: 0x53230
 * Ghidra symbol: FUN_1e5dcc53230
 * Signature: undefined FUN_1e5dcc53230(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1e5dcc53230(HMODULE param_1)

{
  undefined4 uVar1;
  FARPROC pFVar2;
  
  pFVar2 = GetProcAddress(param_1,"luaL_addlstring");
  if (pFVar2 == (FARPROC)0x0) {
    uVar1 = 1;
  }
  else {
    uVar1 = 2;
    _DAT_1e5dd3ea180 = pFVar2;
    pFVar2 = GetProcAddress(param_1,"luaL_addstring");
    if (pFVar2 != (FARPROC)0x0) {
      uVar1 = 3;
      _DAT_1e5dd3ea298 = pFVar2;
      pFVar2 = GetProcAddress(param_1,"luaL_addvalue");
      if (pFVar2 != (FARPROC)0x0) {
        uVar1 = 4;
        _DAT_1e5dd3ea228 = pFVar2;
        pFVar2 = GetProcAddress(param_1,"luaL_argerror");
        if (pFVar2 != (FARPROC)0x0) {
          DAT_1e5dd3ea238 = pFVar2;
          pFVar2 = GetProcAddress(param_1,"luaL_buffinit");
          if (pFVar2 == (FARPROC)0x0) {
            uVar1 = 5;
          }
          else {
            _DAT_1e5dd3ea2b8 = pFVar2;
            pFVar2 = GetProcAddress(param_1,"luaL_callmeta");
            if (pFVar2 == (FARPROC)0x0) {
              uVar1 = 6;
            }
            else {
              _DAT_1e5dd3ea1b8 = pFVar2;
              pFVar2 = GetProcAddress(param_1,"luaL_checkany");
              if (pFVar2 == (FARPROC)0x0) {
                uVar1 = 7;
              }
              else {
                DAT_1e5dd3ea268 = pFVar2;
                pFVar2 = GetProcAddress(param_1,"luaL_checkinteger");
                if (pFVar2 == (FARPROC)0x0) {
                  uVar1 = 8;
                }
                else {
                  DAT_1e5dd3ea2a0 = pFVar2;
                  pFVar2 = GetProcAddress(param_1,"luaL_checklstring");
                  if (pFVar2 == (FARPROC)0x0) {
                    uVar1 = 9;
                  }
                  else {
                    DAT_1e5dd3ea2d8 = pFVar2;
                    pFVar2 = GetProcAddress(param_1,"luaL_checknumber");
                    if (pFVar2 == (FARPROC)0x0) {
                      uVar1 = 10;
                    }
                    else {
                      DAT_1e5dd3ea108 = pFVar2;
                      pFVar2 = GetProcAddress(param_1,"luaL_checkoption");
                      if (pFVar2 == (FARPROC)0x0) {
                        uVar1 = 0xb;
                      }
                      else {
                        _DAT_1e5dd3ea288 = pFVar2;
                        pFVar2 = GetProcAddress(param_1,"luaL_checkstack");
                        if (pFVar2 == (FARPROC)0x0) {
                          uVar1 = 0xc;
                        }
                        else {
                          _DAT_1e5dd3ea188 = pFVar2;
                          pFVar2 = GetProcAddress(param_1,"luaL_checktype");
                          if (pFVar2 == (FARPROC)0x0) {
                            uVar1 = 0xd;
                          }
                          else {
                            DAT_1e5dd3ea278 = pFVar2;
                            pFVar2 = GetProcAddress(param_1,"luaL_checkudata");
                            if (pFVar2 == (FARPROC)0x0) {
                              uVar1 = 0xe;
                            }
                            else {
                              _DAT_1e5dd3ea258 = pFVar2;
                              pFVar2 = GetProcAddress(param_1,"luaL_error");
                              if (pFVar2 == (FARPROC)0x0) {
                                uVar1 = 0xf;
                              }
                              else {
                                DAT_1e5dd3ea218 = pFVar2;
                                pFVar2 = GetProcAddress(param_1,"luaL_execresult");
                                if (pFVar2 == (FARPROC)0x0) {
                                  uVar1 = 0x10;
                                }
                                else {
                                  _DAT_1e5dd3ea1f0 = pFVar2;
                                  pFVar2 = GetProcAddress(param_1,"luaL_fileresult");
                                  if (pFVar2 == (FARPROC)0x0) {
                                    uVar1 = 0x11;
                                  }
                                  else {
                                    _DAT_1e5dd3ea240 = pFVar2;
                                    pFVar2 = GetProcAddress(param_1,"luaL_findtable");
                                    if (pFVar2 == (FARPROC)0x0) {
                                      uVar1 = 0x12;
                                    }
                                    else {
                                      _DAT_1e5dd3ea190 = pFVar2;
                                      pFVar2 = GetProcAddress(param_1,"luaL_getmetafield");
                                      if (pFVar2 == (FARPROC)0x0) {
                                        uVar1 = 0x13;
                                      }
                                      else {
                                        _DAT_1e5dd3ea260 = pFVar2;
                                        pFVar2 = GetProcAddress(param_1,"luaL_gsub");
                                        if (pFVar2 == (FARPROC)0x0) {
                                          uVar1 = 0x14;
                                        }
                                        else {
                                          _DAT_1e5dd3ea1b0 = pFVar2;
                                          pFVar2 = GetProcAddress(param_1,"luaL_loadbuffer");
                                          if (pFVar2 == (FARPROC)0x0) {
                                            uVar1 = 0x15;
                                          }
                                          else {
                                            _DAT_1e5dd3ea220 = pFVar2;
                                            pFVar2 = GetProcAddress(param_1,"luaL_loadbufferx");
                                            if (pFVar2 == (FARPROC)0x0) {
                                              uVar1 = 0x16;
                                            }
                                            else {
                                              DAT_1e5dd3ea1c8 = pFVar2;
                                              pFVar2 = GetProcAddress(param_1,"luaL_loadfile");
                                              if (pFVar2 == (FARPROC)0x0) {
                                                uVar1 = 0x17;
                                              }
                                              else {
                                                _DAT_1e5dd3ea230 = pFVar2;
                                                pFVar2 = GetProcAddress(param_1,"luaL_loadfilex");
                                                if (pFVar2 == (FARPROC)0x0) {
                                                  uVar1 = 0x18;
                                                }
                                                else {
                                                  _DAT_1e5dd3ea210 = pFVar2;
                                                  pFVar2 = GetProcAddress(param_1,"luaL_loadstring")
                                                  ;
                                                  if (pFVar2 == (FARPROC)0x0) {
                                                    uVar1 = 0x19;
                                                  }
                                                  else {
                                                    DAT_1e5dd3ea1c0 = pFVar2;
                                                    pFVar2 = GetProcAddress(param_1,
                                                  "luaL_newmetatable");
                                                  if (pFVar2 == (FARPROC)0x0) {
                                                    uVar1 = 0x1a;
                                                  }
                                                  else {
                                                    _DAT_1e5dd3ea250 = pFVar2;
                                                    pFVar2 = GetProcAddress(param_1,"luaL_newstate")
                                                    ;
                                                    if (pFVar2 == (FARPROC)0x0) {
                                                      uVar1 = 0x1b;
                                                    }
                                                    else {
                                                      DAT_1e5dd3ea1e8 = pFVar2;
                                                      pFVar2 = GetProcAddress(param_1,"luaL_openlib"
                                                                             );
                                                      if (pFVar2 == (FARPROC)0x0) {
                                                        uVar1 = 0x1c;
                                                      }
                                                      else {
                                                        _DAT_1e5dd3ea1a0 = pFVar2;
                                                        pFVar2 = GetProcAddress(param_1,
                                                  "luaL_openlibs");
                                                  if (pFVar2 == (FARPROC)0x0) {
                                                    uVar1 = 0x1d;
                                                  }
                                                  else {
                                                    DAT_1e5dd3ea2a8 = pFVar2;
                                                    pFVar2 = GetProcAddress(param_1,
                                                  "luaL_optinteger");
                                                  if (pFVar2 == (FARPROC)0x0) {
                                                    uVar1 = 0x1e;
                                                  }
                                                  else {
                                                    DAT_1e5dd3ea2c8 = pFVar2;
                                                    pFVar2 = GetProcAddress(param_1,
                                                  "luaL_optlstring");
                                                  if (pFVar2 == (FARPROC)0x0) {
                                                    uVar1 = 0x1f;
                                                  }
                                                  else {
                                                    _DAT_1e5dd3ea1e0 = pFVar2;
                                                    pFVar2 = GetProcAddress(param_1,"luaL_optnumber"
                                                                           );
                                                    if (pFVar2 == (FARPROC)0x0) {
                                                      uVar1 = 0x20;
                                                    }
                                                    else {
                                                      DAT_1e5dd3ea2c0 = pFVar2;
                                                      pFVar2 = GetProcAddress(param_1,
                                                  "luaL_prepbuffer");
                                                  if (pFVar2 == (FARPROC)0x0) {
                                                    uVar1 = 0x21;
                                                  }
                                                  else {
                                                    _DAT_1e5dd3ea2d0 = pFVar2;
                                                    pFVar2 = GetProcAddress(param_1,
                                                  "luaL_pushmodule");
                                                  if (pFVar2 == (FARPROC)0x0) {
                                                    uVar1 = 0x22;
                                                  }
                                                  else {
                                                    _DAT_1e5dd3ea200 = pFVar2;
                                                    pFVar2 = GetProcAddress(param_1,
                                                  "luaL_pushresult");
                                                  if (pFVar2 == (FARPROC)0x0) {
                                                    uVar1 = 0x23;
                                                  }
                                                  else {
                                                    _DAT_1e5dd3ea270 = pFVar2;
                                                    pFVar2 = GetProcAddress(param_1,"luaL_ref");
                                                    if (pFVar2 == (FARPROC)0x0) {
                                                      uVar1 = 0x24;
                                                    }
                                                    else {
                                                      DAT_1e5dd3ea1d8 = pFVar2;
                                                      pFVar2 = GetProcAddress(param_1,
                                                  "luaL_register");
                                                  if (pFVar2 == (FARPROC)0x0) {
                                                    uVar1 = 0x25;
                                                  }
                                                  else {
                                                    _DAT_1e5dd3ea1d0 = pFVar2;
                                                    pFVar2 = GetProcAddress(param_1,"luaL_setfuncs")
                                                    ;
                                                    if (pFVar2 == (FARPROC)0x0) {
                                                      uVar1 = 0x26;
                                                    }
                                                    else {
                                                      _DAT_1e5dd3ea280 = pFVar2;
                                                      pFVar2 = GetProcAddress(param_1,
                                                  "luaL_setmetatable");
                                                  if (pFVar2 == (FARPROC)0x0) {
                                                    uVar1 = 0x27;
                                                  }
                                                  else {
                                                    _DAT_1e5dd3ea2b0 = pFVar2;
                                                    pFVar2 = GetProcAddress(param_1,"luaL_testudata"
                                                                           );
                                                    if (pFVar2 == (FARPROC)0x0) {
                                                      uVar1 = 0x28;
                                                    }
                                                    else {
                                                      _DAT_1e5dd3ea290 = pFVar2;
                                                      pFVar2 = GetProcAddress(param_1,
                                                  "luaL_traceback");
                                                  if (pFVar2 == (FARPROC)0x0) {
                                                    uVar1 = 0x29;
                                                  }
                                                  else {
                                                    DAT_1e5dd3ea248 = pFVar2;
                                                    pFVar2 = GetProcAddress(param_1,"luaL_typerror")
                                                    ;
                                                    if (pFVar2 == (FARPROC)0x0) {
                                                      uVar1 = 0x2a;
                                                    }
                                                    else {
                                                      _DAT_1e5dd3ea208 = pFVar2;
                                                      pFVar2 = GetProcAddress(param_1,"luaL_unref");
                                                      if (pFVar2 == (FARPROC)0x0) {
                                                        uVar1 = 0x2b;
                                                      }
                                                      else {
                                                        DAT_1e5dd3ea1f8 = pFVar2;
                                                        pFVar2 = GetProcAddress(param_1,"luaL_where"
                                                                               );
                                                        if (pFVar2 == (FARPROC)0x0) {
                                                          uVar1 = 0x2c;
                                                        }
                                                        else {
                                                          uVar1 = 0;
                                                          _DAT_1e5dd3ea1a8 = pFVar2;
                                                        }
                                                      }
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return uVar1;
}

