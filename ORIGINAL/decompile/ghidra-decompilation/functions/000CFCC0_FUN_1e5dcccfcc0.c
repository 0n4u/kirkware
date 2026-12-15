/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcccfcc0
 * RVA: 0xCFCC0
 * Ghidra symbol: FUN_1e5dcccfcc0
 * Signature: undefined FUN_1e5dcccfcc0(void)
 */

longlong * FUN_1e5dcccfcc0(longlong *param_1,undefined8 param_2,undefined4 param_3)

{
  longlong *plVar1;
  undefined8 uVar2;
  uint uVar3;
  longlong lVar4;
  char *pcVar5;
  uint uVar6;
  longlong *local_98;
  undefined1 local_90;
  longlong local_88;
  longlong local_80;
  undefined1 local_70 [40];
  undefined1 local_48 [48];
  
  lVar4 = (longlong)*(int *)(*param_1 + 4);
  uVar3 = 4;
  if (*(longlong *)(lVar4 + 0x48 + (longlong)param_1) != 0) {
    uVar3 = 0;
  }
  uVar3 = uVar3 | *(uint *)(lVar4 + 0x10 + (longlong)param_1) & 0x16;
  *(uint *)(lVar4 + 0x10 + (longlong)param_1) = uVar3;
  uVar3 = uVar3 & *(uint *)(lVar4 + 0x14 + (longlong)param_1);
  if (uVar3 == 0) {
    plVar1 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
    local_98 = param_1;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 8))();
    }
    local_90 = FUN_1e5dcc89540(param_1,1);
    uVar3 = 0;
    if (((*(byte *)((longlong)*(int *)(*param_1 + 4) + 0x10 + (longlong)param_1) & 6) == 0) &&
       (plVar1 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1),
       (**(code **)(*plVar1 + 0x50))(plVar1,&local_88,0,param_3,1), uVar3 = 0,
       local_80 + local_88 == -1)) {
      uVar3 = 2;
    }
    lVar4 = (longlong)*(int *)(*param_1 + 4);
    uVar6 = 4;
    if (*(longlong *)(lVar4 + 0x48 + (longlong)param_1) != 0) {
      uVar6 = 0;
    }
    uVar3 = uVar6 | *(uint *)(lVar4 + 0x10 + (longlong)param_1) & 0x17 | uVar3;
    *(uint *)(lVar4 + 0x10 + (longlong)param_1) = uVar3;
    uVar3 = uVar3 & *(uint *)(lVar4 + 0x14 + (longlong)param_1);
    if (uVar3 != 0) {
      if ((uVar3 & 4) == 0) {
        pcVar5 = "ios_base::failbit set";
        if ((uVar3 & 2) == 0) {
          pcVar5 = "ios_base::eofbit set";
        }
      }
      else {
        pcVar5 = "ios_base::badbit set";
      }
      uVar2 = FUN_1e5dcc2e9d0(&local_88,1);
      FUN_1e5dcc2f1b0(local_48,pcVar5,uVar2);
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0be040(local_48,&DAT_1e5dd2f17d0);
    }
    plVar1 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x10))();
    }
    return param_1;
  }
  if ((uVar3 & 4) == 0) {
    pcVar5 = "ios_base::failbit set";
    if ((uVar3 & 2) == 0) {
      pcVar5 = "ios_base::eofbit set";
    }
  }
  else {
    pcVar5 = "ios_base::badbit set";
  }
  uVar2 = FUN_1e5dcc2e9d0(&local_98,1);
  FUN_1e5dcc2f1b0(local_70,pcVar5,uVar2);
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0be040(local_70,&DAT_1e5dd2f17d0);
}

