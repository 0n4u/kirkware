/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce7eca0
 * RVA: 0x27ECA0
 * Ghidra symbol: FUN_1e5dce7eca0
 * Signature: undefined FUN_1e5dce7eca0(void)
 */

void FUN_1e5dce7eca0(void)

{
  char *pcVar1;
  bool bVar2;
  
  bVar2 = DAT_1e5dd3ea5af == '\0';
  if (DAT_1e5dd3ea5af == '\0') {
    pcVar1 = "enabled fast load";
    if (DAT_1e5dd76e4c0 == 2) {
      DAT_1e5dd3ea5af = bVar2;
      FUN_1e5dce7dd50();
      FUN_1e5dce7e380(&DAT_1e5dd76e380,"enabled fast load",0);
      return;
    }
    DAT_1e5dd3ea5af = bVar2;
    if (DAT_1e5dd76e4c0 == 0) {
      FUN_1e5dce7dd50();
      return;
    }
  }
  else {
    if (DAT_1e5dd76e4c0 == 2) {
      DAT_1e5dd3ea5af = bVar2;
      FUN_1e5dce7dd50(&DAT_1e5dd76e380,"disabled fast load",0);
    }
    else {
      DAT_1e5dd3ea5af = bVar2;
      if (DAT_1e5dd76e4c0 == 0) {
        FUN_1e5dce7dd50(&DAT_1e5dd76e380,"disabled fast load",0);
        return;
      }
    }
    pcVar1 = "disabled fast load";
  }
  FUN_1e5dce7e380(&DAT_1e5dd76e380,pcVar1,0);
  return;
}

