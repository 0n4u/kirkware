/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04e0e0
 * RVA: 0x44E0E0
 * Ghidra symbol: FUN_1e5dd04e0e0
 * Signature: undefined FUN_1e5dd04e0e0(void)
 */

byte FUN_1e5dd04e0e0(longlong param_1,byte param_2)

{
  byte bVar1;
  
  param_2 = param_2 & 0xb;
  if (param_2 == 0) {
    if ((*(uint *)(param_1 + 0x164) & 0x8000) != 0) goto LAB_1e5dd04e13b;
    FUN_1e5dd044a40(param_1,"png_set_unknown_chunks now expects a valid location");
    param_2 = *(byte *)(param_1 + 0x164) & 0xb;
  }
  if (param_2 != 0) {
    if (param_2 != (-param_2 & param_2)) {
      bVar1 = -param_2 & param_2;
      do {
        param_2 = param_2 & ~bVar1;
        bVar1 = -param_2 & param_2;
      } while (param_2 != bVar1);
    }
    return param_2;
  }
LAB_1e5dd04e13b:
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd044cd0(param_1,"invalid location in png_set_unknown_chunks");
}

