/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd13b5d0
 * RVA: 0x53B5D0
 * Ghidra symbol: FUN_1e5dd13b5d0
 * Signature: undefined FUN_1e5dd13b5d0(void)
 */

undefined8 FUN_1e5dd13b5d0(longlong param_1,ushort param_2)

{
  bool bVar1;
  
  if (*(int *)(param_1 + 0x14) == 0x303) {
    switch(param_2 >> 8) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
      if ((char)param_2 == '\x01') {
        return 1;
      }
      bVar1 = (char)param_2 == '\x03';
      break;
    default:
      goto switchD_1e5dd13b5fb_default;
    }
  }
  else {
    if (*(int *)(param_1 + 0x14) != 0x304) {
      return 0;
    }
    if (param_2 == 0x401) {
      return 1;
    }
    if ((param_2 - 0x501 & 0xfffffeff) == 0) {
      return 1;
    }
    if (param_2 < 0x805) {
      if (param_2 == 0x804) {
        return 1;
      }
      if (param_2 == 0x403) {
        return 1;
      }
      if (param_2 == 0x503) {
        return 1;
      }
      bVar1 = param_2 == 0x603;
    }
    else {
      if (param_2 == 0x805) {
        return 1;
      }
      bVar1 = param_2 == 0x806;
    }
  }
  if (bVar1) {
    return 1;
  }
switchD_1e5dd13b5fb_default:
  return 0;
}

