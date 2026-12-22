/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0049c0
 * RVA: 0x4049C0
 * Ghidra symbol: FUN_1e5dd0049c0
 * Signature: undefined FUN_1e5dd0049c0(void)
 */

byte FUN_1e5dd0049c0(undefined8 param_1,longlong param_2)

{
  int iVar1;
  
  if (param_2 == 2) {
    iVar1 = FUN_1e5dcfe8420(param_1,&DAT_1e5dd1b0fc4,2);
    if (iVar1 != 0) {
      return 8;
    }
    iVar1 = FUN_1e5dcfe8420(param_1,&DAT_1e5dd1b0fc8,2);
    if (iVar1 != 0) {
      return 0x10;
    }
    iVar1 = FUN_1e5dcfe8420(param_1,&DAT_1e5dd1b0fcc,2);
    if (iVar1 != 0) {
      return 0x20;
    }
  }
  else if (param_2 == 8) {
    iVar1 = FUN_1e5dcfe8420(param_1,"http/1.1",8);
    return -(iVar1 != 0) & 8;
  }
  return 0;
}

