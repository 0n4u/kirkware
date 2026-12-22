/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff37d0
 * RVA: 0x3F37D0
 * Ghidra symbol: FUN_1e5dcff37d0
 * Signature: undefined FUN_1e5dcff37d0(void)
 */

void FUN_1e5dcff37d0(longlong param_1,longlong param_2,int param_3)

{
  undefined8 uVar1;
  
  if ((*(char *)(param_1 + 0xa59) == '\0') || (param_3 != 1)) {
    if (*(char *)(param_2 + 0x3b9) == '\0') {
      if (*(char *)(param_2 + 0x3b8) == '\0') {
        if (*(char *)(param_2 + 0x3c0) == '\0') {
          uVar1 = *(undefined8 *)(param_2 + 0x70);
        }
        else {
          uVar1 = *(undefined8 *)(param_2 + 0xa0);
        }
      }
      else {
        uVar1 = *(undefined8 *)(param_2 + 0xf8);
      }
    }
    else {
      uVar1 = *(undefined8 *)(param_2 + 0xc0);
    }
    FUN_1e5dcfe9190(param_1,"Connected to %s (%s) port %u",uVar1,param_2 + 0x118,
                    *(undefined4 *)(param_2 + 0x174));
  }
  else {
    FUN_1e5dcfe9190(param_1,"Connected 2nd connection to %s port %u",param_2 + 0x17c,
                    *(undefined4 *)(param_2 + 0x1d8));
  }
  if ((*(byte *)(*(longlong *)(param_2 + 0x3e0) + 0x94) & 3) != 0) {
    if (*(char *)(param_2 + 0x7dc) != '\x03') {
      if (*(char *)(param_2 + 0x7dc) != '\x1e') {
        FUN_1e5dcfe9190(param_1,"using HTTP/1.x");
        return;
      }
      FUN_1e5dcfe9190(param_1,"using HTTP/3");
      return;
    }
    FUN_1e5dcfe9190(param_1,"using HTTP/2");
  }
  return;
}

