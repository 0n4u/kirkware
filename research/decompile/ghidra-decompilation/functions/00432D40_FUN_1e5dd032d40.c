/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd032d40
 * RVA: 0x432D40
 * Ghidra symbol: FUN_1e5dd032d40
 * Signature: undefined FUN_1e5dd032d40(void)
 */

undefined1 FUN_1e5dd032d40(longlong param_1,longlong param_2)

{
  longlong lVar1;
  char *pcVar2;
  
  if ((param_2 != 0) && (lVar1 = *(longlong *)(param_1 + 0x518), lVar1 != 0)) {
    if ((*(char *)(param_1 + 0xa36) == '\x01') || (*(char *)(param_1 + 0xa36) != '\x02')) {
      if (lVar1 < param_2) {
        return 1;
      }
      pcVar2 = "The requested document is not new enough";
    }
    else {
      if (param_2 < lVar1) {
        return 1;
      }
      pcVar2 = "The requested document is not old enough";
    }
    FUN_1e5dcfe9190(param_1,pcVar2);
    *(undefined1 *)(param_1 + 0x145c) = 1;
    return 0;
  }
  return 1;
}

