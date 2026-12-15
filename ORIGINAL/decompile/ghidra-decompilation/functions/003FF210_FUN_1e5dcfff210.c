/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfff210
 * RVA: 0x3FF210
 * Ghidra symbol: FUN_1e5dcfff210
 * Signature: undefined FUN_1e5dcfff210(void)
 */

void FUN_1e5dcfff210(longlong param_1)

{
  longlong lVar1;
  char *pcVar2;
  undefined1 local_18 [16];
  
  *(uint *)(param_1 + 0x14c) = *(uint *)(param_1 + 0x14c) & 0xffffffbd;
  *(undefined1 *)(param_1 + 0x1e1) = 1;
  FUN_1e5dd007230(local_18,param_1,9);
  FUN_1e5dcfe73a0(param_1,*(undefined1 *)(param_1 + 0x1e2));
  if (*(char *)(param_1 + 0x1e2) == '\0') {
    if (*(longlong *)(param_1 + 0x118) != 0) {
      FUN_1e5dcfe9190(param_1,"upload completely sent off: %lld bytes");
      FUN_1e5dd0336d0(param_1);
      return;
    }
    if (*(char *)(param_1 + 0x1dc) == '\0') {
      lVar1 = FUN_1e5dcfe7800(param_1);
      pcVar2 = "Request completely sent off";
      if (lVar1 != 0) {
        pcVar2 = "We are completely uploaded and fine";
      }
      FUN_1e5dcfe9190(param_1,pcVar2);
    }
    FUN_1e5dd0336d0(param_1);
    return;
  }
  FUN_1e5dcfe8b80(param_1 + 0x168);
  if (*(longlong *)(param_1 + 0x118) != 0) {
    FUN_1e5dcfe9190(param_1,"abort upload after having sent %lld bytes");
    FUN_1e5dd0336d0(param_1);
    return;
  }
  FUN_1e5dcfe9190(param_1,"abort upload");
  FUN_1e5dd0336d0(param_1);
  return;
}

