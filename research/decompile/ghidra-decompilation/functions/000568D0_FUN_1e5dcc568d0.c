/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc568d0
 * RVA: 0x568D0
 * Ghidra symbol: FUN_1e5dcc568d0
 * Signature: undefined FUN_1e5dcc568d0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1e5dcc568d0(HMODULE param_1)

{
  undefined4 uVar1;
  FARPROC pFVar2;
  
  pFVar2 = GetProcAddress(param_1,"luaopen_base");
  if (pFVar2 == (FARPROC)0x0) {
    uVar1 = 1;
  }
  else {
    uVar1 = 2;
    _DAT_1e5dd3ea340 = pFVar2;
    pFVar2 = GetProcAddress(param_1,"luaopen_bit");
    if (pFVar2 != (FARPROC)0x0) {
      uVar1 = 3;
      DAT_1e5dd3ea300 = pFVar2;
      pFVar2 = GetProcAddress(param_1,"luaopen_debug");
      if (pFVar2 != (FARPROC)0x0) {
        uVar1 = 4;
        DAT_1e5dd3ea2f0 = pFVar2;
        pFVar2 = GetProcAddress(param_1,"luaopen_jit");
        if (pFVar2 != (FARPROC)0x0) {
          _DAT_1e5dd3ea2e8 = pFVar2;
          pFVar2 = GetProcAddress(param_1,"luaopen_math");
          if (pFVar2 == (FARPROC)0x0) {
            uVar1 = 5;
          }
          else {
            DAT_1e5dd3ea310 = pFVar2;
            pFVar2 = GetProcAddress(param_1,"luaopen_os");
            if (pFVar2 == (FARPROC)0x0) {
              uVar1 = 6;
            }
            else {
              DAT_1e5dd3ea308 = pFVar2;
              pFVar2 = GetProcAddress(param_1,"luaopen_package");
              if (pFVar2 == (FARPROC)0x0) {
                uVar1 = 7;
              }
              else {
                _DAT_1e5dd3ea2e0 = pFVar2;
                pFVar2 = GetProcAddress(param_1,"luaopen_string");
                if (pFVar2 == (FARPROC)0x0) {
                  uVar1 = 8;
                }
                else {
                  DAT_1e5dd3ea2f8 = pFVar2;
                  pFVar2 = GetProcAddress(param_1,"luaopen_table");
                  if (pFVar2 == (FARPROC)0x0) {
                    uVar1 = 9;
                  }
                  else {
                    uVar1 = 0;
                    DAT_1e5dd3ea318 = pFVar2;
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

