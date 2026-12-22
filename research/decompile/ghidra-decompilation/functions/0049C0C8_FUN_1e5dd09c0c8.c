/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09c0c8
 * RVA: 0x49C0C8
 * Ghidra symbol: FUN_1e5dd09c0c8
 * Signature: undefined FUN_1e5dd09c0c8(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1e5dd09c0c8(uint param_1)

{
  int iVar1;
  
  if (DAT_1e5dd3e41e1 == '\0') {
    if (1 < param_1) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd09d020(5);
    }
    iVar1 = __scrt_is_ucrt_dll_in_use();
    if ((iVar1 == 0) || (param_1 != 0)) {
      DAT_1e5dd3e41e8 = 0xffffffffffffffff;
      uRam000001e5dd3e41f0 = 0xffffffffffffffff;
      _DAT_1e5dd3e41f8 = 0xffffffffffffffff;
      _DAT_1e5dd3e4200 = 0xffffffffffffffff;
      uRam000001e5dd3e4208 = 0xffffffffffffffff;
      _DAT_1e5dd3e4210 = 0xffffffffffffffff;
    }
    else {
      iVar1 = _initialize_onexit_table(&DAT_1e5dd3e41e8);
      if ((iVar1 != 0) || (iVar1 = _initialize_onexit_table(&DAT_1e5dd3e4200), iVar1 != 0)) {
        return 0;
      }
    }
    DAT_1e5dd3e41e1 = '\x01';
  }
  return 1;
}

