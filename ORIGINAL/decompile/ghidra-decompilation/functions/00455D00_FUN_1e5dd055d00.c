/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd055d00
 * RVA: 0x455D00
 * Ghidra symbol: FUN_1e5dd055d00
 * Signature: undefined FUN_1e5dd055d00(void)
 */

int FUN_1e5dd055d00(void)

{
  int iVar1;
  
  iVar1 = FUN_1e5dd055c70();
  if (iVar1 == 0) {
    if (DAT_1e5dd3e4130 == 0) {
      FUN_1e5dd05e5b0();
      FUN_1e5dd05a5b0();
      FUN_1e5dd05cff0();
      thunk_FUN_1e5dd05fb60();
      thunk_FUN_1e5dd060210();
      FUN_1e5dd05fb00();
      FUN_1e5dd05fbd0();
      FUN_1e5dd05fbf0();
      FUN_1e5dd05fc60();
      FUN_1e5dd05fcb0();
      FUN_1e5dd055960();
      DAT_1e5dd3e4130 = 1;
      iVar1 = FUN_1e5dd055cb0();
      return -(uint)(iVar1 != 0);
    }
    iVar1 = FUN_1e5dd055cb0();
    if (iVar1 == 0) {
      return 1;
    }
  }
  return -1;
}

