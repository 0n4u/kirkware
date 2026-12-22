/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc2f1f0
 * RVA: 0x2F1F0
 * Ghidra symbol: FUN_1e5dcc2f1f0
 * Signature: undefined FUN_1e5dcc2f1f0(void)
 */

void FUN_1e5dcc2f1f0(longlong param_1,uint param_2,char param_3)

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
  if (param_3 != '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(0,0);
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

