/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc3b6b0
 * RVA: 0x3B6B0
 * Ghidra symbol: FUN_1e5dcc3b6b0
 * Signature: undefined FUN_1e5dcc3b6b0(void)
 */

void FUN_1e5dcc3b6b0(longlong *param_1)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  longlong lVar4;
  char *pcVar5;
  undefined1 local_48 [16];
  undefined1 local_38 [48];
  
  lVar4 = (longlong)*(int *)(*param_1 + 4);
  if (((*(int *)(lVar4 + 0x10 + (longlong)param_1) == 0) &&
      ((*(byte *)(lVar4 + 0x18 + (longlong)param_1) & 2) != 0)) &&
     (iVar1 = (**(code **)(**(longlong **)(lVar4 + 0x48 + (longlong)param_1) + 0x68))(), iVar1 == -1
     )) {
    lVar4 = (longlong)*(int *)(*param_1 + 4);
    uVar2 = *(uint *)(lVar4 + 0x10 + (longlong)param_1) & 0x13 | 4;
    *(uint *)(lVar4 + 0x10 + (longlong)param_1) = uVar2;
    uVar2 = uVar2 & *(uint *)(lVar4 + 0x14 + (longlong)param_1);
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
      uVar3 = FUN_1e5dcc2e9d0(local_48,1);
      FUN_1e5dcc2f1b0(local_38,pcVar5,uVar3);
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0be040(local_38,&DAT_1e5dd2f17d0);
    }
  }
  return;
}

