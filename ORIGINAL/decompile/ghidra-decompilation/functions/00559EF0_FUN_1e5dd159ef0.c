/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd159ef0
 * RVA: 0x559EF0
 * Ghidra symbol: FUN_1e5dd159ef0
 * Signature: undefined FUN_1e5dd159ef0(void)
 */

bool FUN_1e5dd159ef0(short param_1,undefined8 param_2)

{
  char cVar1;
  longlong lVar2;
  
  cVar1 = FUN_1e5dd13b680(param_2);
  lVar2 = FUN_1e5dd0feb80(param_2);
  if (cVar1 == '\x01') {
    if (((param_1 == 0x804) || (param_1 == 0x805)) || (param_1 == 0x806)) {
      return true;
    }
  }
  else if (cVar1 == '\x03') {
    if (lVar2 == 0x100) {
      return param_1 == 0x403;
    }
    if (lVar2 == 0x180) {
      return param_1 == 0x503;
    }
    if (lVar2 == 0x209) {
      return param_1 == 0x603;
    }
  }
  return false;
}

