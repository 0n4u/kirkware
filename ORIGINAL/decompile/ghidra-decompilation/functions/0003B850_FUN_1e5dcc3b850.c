/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc3b850
 * RVA: 0x3B850
 * Ghidra symbol: FUN_1e5dcc3b850
 * Signature: undefined FUN_1e5dcc3b850(void)
 */

void FUN_1e5dcc3b850(longlong param_1,undefined8 param_2,char param_3)

{
  undefined1 uVar1;
  uint uVar2;
  longlong lVar3;
  undefined8 uVar4;
  char *pcVar5;
  undefined1 local_48 [16];
  undefined1 local_38 [48];
  
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0x201;
  *(undefined8 *)(param_1 + 0x20) = 6;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  FUN_1e5dcc2f280(param_1,0);
  lVar3 = FUN_1e5dd09bee4(0x10);
  uVar4 = FUN_1e5dd09fdc8(1);
  *(undefined8 *)(lVar3 + 8) = uVar4;
  *(longlong *)(param_1 + 0x40) = lVar3;
  *(undefined8 *)(param_1 + 0x48) = param_2;
  *(undefined8 *)(param_1 + 0x50) = 0;
  uVar1 = FUN_1e5dcc39d20(param_1,0x20);
  *(undefined1 *)(param_1 + 0x58) = uVar1;
  if (*(longlong *)(param_1 + 0x48) == 0) {
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0x13;
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 4;
    uVar2 = *(uint *)(param_1 + 0x10) & *(uint *)(param_1 + 0x14);
    if (uVar2 != 0) {
      if ((uVar2 & 4) == 0) {
        pcVar5 = "ios_base::failbit set";
        if ((uVar2 & 2) == 0) {
          pcVar5 = "ios_base::eofbit set";
        }
      }
      else {
        pcVar5 = "ios_base::badbit set";
      }
      uVar4 = FUN_1e5dcc2e9d0(local_48,1);
      FUN_1e5dcc2f1b0(local_38,pcVar5,uVar4);
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0be040(local_38,&DAT_1e5dd2f17d0);
    }
  }
  if (param_3 != '\0') {
    FUN_1e5dd0a0750(param_1);
  }
  return;
}

