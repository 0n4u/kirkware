/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc2f280
 * RVA: 0x2F280
 * Ghidra symbol: FUN_1e5dcc2f280
 * Signature: undefined FUN_1e5dcc2f280(void)
 */

void FUN_1e5dcc2f280(longlong param_1,uint param_2)

{
  undefined8 uVar1;
  uint uVar2;
  char *pcVar3;
  undefined1 local_48 [16];
  undefined1 local_38 [48];
  
  *(uint *)(param_1 + 0x10) = param_2 & 0x17;
  uVar2 = param_2 & 0x17 & *(uint *)(param_1 + 0x14);
  if (uVar2 == 0) {
    return;
  }
  if ((uVar2 & 4) == 0) {
    pcVar3 = "ios_base::failbit set";
    if ((uVar2 & 2) == 0) {
      pcVar3 = "ios_base::eofbit set";
    }
  }
  else {
    pcVar3 = "ios_base::badbit set";
  }
  uVar1 = FUN_1e5dcc2e9d0(local_48,1);
  FUN_1e5dcc2f1b0(local_38,pcVar3,uVar1);
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0be040(local_38,&DAT_1e5dd2f17d0);
}

