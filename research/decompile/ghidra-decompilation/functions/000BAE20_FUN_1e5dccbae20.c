/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccbae20
 * RVA: 0xBAE20
 * Ghidra symbol: FUN_1e5dccbae20
 * Signature: undefined FUN_1e5dccbae20(void)
 */

undefined4 FUN_1e5dccbae20(undefined8 param_1)

{
  char cVar1;
  undefined1 local_68 [32];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  FUN_1e5dccba5d0(param_1,1);
  FUN_1e5dcc52d50(local_68,param_1,2);
  cVar1 = FUN_1e5dcc29960(local_68,"write_uint");
  if (cVar1 == '\0') {
    cVar1 = FUN_1e5dcc29960(local_68,"write_u8");
    if (cVar1 == '\0') {
      cVar1 = FUN_1e5dcc29960(local_68,"write_i16");
      if (cVar1 == '\0') {
        cVar1 = FUN_1e5dcc29960(local_68,"write_i32");
        if (cVar1 == '\0') {
          cVar1 = FUN_1e5dcc29960(local_68,"write_str");
          if (cVar1 == '\0') {
            cVar1 = FUN_1e5dcc29960(local_68,"write_ubit");
            if (cVar1 == '\0') {
              cVar1 = FUN_1e5dcc29960(local_68,"write_u32");
              if (cVar1 == '\0') {
                cVar1 = FUN_1e5dcc29960(local_68,"seek_bit");
                if (cVar1 == '\0') {
                  cVar1 = FUN_1e5dcc29960(local_68,"write_raw");
                  if (cVar1 == '\0') {
                    cVar1 = FUN_1e5dcc29960(local_68,"data_ptr");
                    if (cVar1 == '\0') {
                      cVar1 = FUN_1e5dcc29960(local_68,"set_type");
                      if (cVar1 == '\0') {
                        cVar1 = FUN_1e5dcc29960(local_68,"transmit");
                        if (cVar1 == '\0') {
                          cVar1 = FUN_1e5dcc29960(local_68,"bits_left");
                          if (cVar1 == '\0') {
                            local_14 = 0;
                            thunk_FUN_1e5dcc10ce0(local_68);
                            local_48 = local_14;
                          }
                          else {
                            FUN_1e5dcc55ed0(param_1,FUN_1e5dccbadc0);
                            local_18 = 1;
                            thunk_FUN_1e5dcc10ce0(local_68);
                            local_48 = local_18;
                          }
                        }
                        else {
                          FUN_1e5dcc55ed0(param_1,FUN_1e5dccbacd0);
                          local_1c = 1;
                          thunk_FUN_1e5dcc10ce0(local_68);
                          local_48 = local_1c;
                        }
                      }
                      else {
                        FUN_1e5dcc55ed0(param_1,FUN_1e5dccbac70);
                        local_20 = 1;
                        thunk_FUN_1e5dcc10ce0(local_68);
                        local_48 = local_20;
                      }
                    }
                    else {
                      FUN_1e5dcc55ed0(param_1,FUN_1e5dccbabf0);
                      local_24 = 1;
                      thunk_FUN_1e5dcc10ce0(local_68);
                      local_48 = local_24;
                    }
                  }
                  else {
                    FUN_1e5dcc55ed0(param_1,FUN_1e5dccbab10);
                    local_28 = 1;
                    thunk_FUN_1e5dcc10ce0(local_68);
                    local_48 = local_28;
                  }
                }
                else {
                  FUN_1e5dcc55ed0(param_1,FUN_1e5dccbaaa0);
                  local_2c = 1;
                  thunk_FUN_1e5dcc10ce0(local_68);
                  local_48 = local_2c;
                }
              }
              else {
                FUN_1e5dcc55ed0(param_1,FUN_1e5dccbaa30);
                local_30 = 1;
                thunk_FUN_1e5dcc10ce0(local_68);
                local_48 = local_30;
              }
            }
            else {
              FUN_1e5dcc55ed0(param_1,FUN_1e5dccba9a0);
              local_34 = 1;
              thunk_FUN_1e5dcc10ce0(local_68);
              local_48 = local_34;
            }
          }
          else {
            FUN_1e5dcc55ed0(param_1,FUN_1e5dccba910);
            local_38 = 1;
            thunk_FUN_1e5dcc10ce0(local_68);
            local_48 = local_38;
          }
        }
        else {
          FUN_1e5dcc55ed0(param_1,FUN_1e5dccba8a0);
          local_3c = 1;
          thunk_FUN_1e5dcc10ce0(local_68);
          local_48 = local_3c;
        }
      }
      else {
        FUN_1e5dcc55ed0(param_1,FUN_1e5dccba830);
        local_40 = 1;
        thunk_FUN_1e5dcc10ce0(local_68);
        local_48 = local_40;
      }
    }
    else {
      FUN_1e5dcc55ed0(param_1,FUN_1e5dccba7c0);
      local_44 = 1;
      thunk_FUN_1e5dcc10ce0(local_68);
      local_48 = local_44;
    }
  }
  else {
    FUN_1e5dcc55ed0(param_1,FUN_1e5dccba730);
    local_48 = 1;
    thunk_FUN_1e5dcc10ce0(local_68);
  }
  return local_48;
}

