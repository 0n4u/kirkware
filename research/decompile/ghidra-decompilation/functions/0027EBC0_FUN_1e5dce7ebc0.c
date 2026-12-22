/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce7ebc0
 * RVA: 0x27EBC0
 * Ghidra symbol: FUN_1e5dce7ebc0
 * Signature: undefined FUN_1e5dce7ebc0(void)
 */

void FUN_1e5dce7ebc0(void)

{
  char *pcVar1;
  bool bVar2;
  
  bVar2 = DAT_1e5dd3ea564 == '\0';
  if (DAT_1e5dd3ea564 == '\0') {
    pcVar1 = "good luck, agent.";
    if (DAT_1e5dd76e4c0 == 2) {
      DAT_1e5dd3ea564 = bVar2;
      FUN_1e5dce7dd50();
      FUN_1e5dce7e380(&DAT_1e5dd76e380,"good luck, agent.",0);
      return;
    }
    DAT_1e5dd3ea564 = bVar2;
    if (DAT_1e5dd76e4c0 == 0) {
      FUN_1e5dce7dd50();
      return;
    }
  }
  else {
    if (DAT_1e5dd76e4c0 == 2) {
      DAT_1e5dd3ea564 = bVar2;
      FUN_1e5dce7dd50(&DAT_1e5dd76e380,"99% of gamblers quit before they win big.",0);
    }
    else {
      DAT_1e5dd3ea564 = bVar2;
      if (DAT_1e5dd76e4c0 == 0) {
        FUN_1e5dce7dd50(&DAT_1e5dd76e380,"99% of gamblers quit before they win big.",0);
        return;
      }
    }
    pcVar1 = "99% of gamblers quit before they win big.";
  }
  FUN_1e5dce7e380(&DAT_1e5dd76e380,pcVar1,0);
  return;
}

