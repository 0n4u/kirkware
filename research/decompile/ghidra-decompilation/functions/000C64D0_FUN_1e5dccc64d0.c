/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccc64d0
 * RVA: 0xC64D0
 * Ghidra symbol: FUN_1e5dccc64d0
 * Signature: undefined FUN_1e5dccc64d0(void)
 */

undefined2 FUN_1e5dccc64d0(byte *param_1)

{
  undefined2 local_c;
  
  if (*param_1 < 0x80) {
    if (param_1[1] < 0x80) {
      if (param_1[2] < 0x80) {
        local_c = 7;
      }
      else {
        local_c = 9;
      }
    }
    else if (param_1[2] < 0x80) {
      local_c = 10;
    }
    else {
      local_c = 0xb;
    }
  }
  else if (param_1[1] < 0x80) {
    if (param_1[2] < 0x80) {
      local_c = 0xc;
    }
    else {
      local_c = 0xd;
    }
  }
  else if (param_1[2] < 0x80) {
    local_c = 0xe;
  }
  else {
    local_c = 0xf;
  }
  return local_c;
}

