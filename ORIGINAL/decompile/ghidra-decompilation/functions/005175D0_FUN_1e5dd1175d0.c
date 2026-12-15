/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1175d0
 * RVA: 0x5175D0
 * Ghidra symbol: FUN_1e5dd1175d0
 * Signature: undefined FUN_1e5dd1175d0(void)
 */

undefined4 FUN_1e5dd1175d0(char param_1,longlong param_2)

{
  undefined4 uVar1;
  
  if (param_1 == '\x12') {
    if (param_2 == 0xc0) {
      return 1;
    }
    if (param_2 == 0xe0) {
      return 2;
    }
    if (param_2 == 0x100) {
      return 3;
    }
    if (param_2 == 0x180) {
      return 4;
    }
    if (param_2 == 0x209) {
      return 5;
    }
  }
  else if (param_1 == '\x17') {
    if (param_2 == 0xc0) {
      return 10;
    }
    if (param_2 == 0x100) {
      return 0xc;
    }
  }
  else {
    if (param_1 == '0') {
      if (param_2 == 0x100) {
        return 6;
      }
      if (param_2 != 0x180) {
        uVar1 = 0;
        if (param_2 == 0x200) {
          uVar1 = 8;
        }
        return uVar1;
      }
      return 7;
    }
    if (param_1 == 'A') {
      if (param_2 != 0xff) {
        uVar1 = 0;
        if (param_2 == 0x1c0) {
          uVar1 = 0xd;
        }
        return uVar1;
      }
      return 9;
    }
  }
  return 0;
}

