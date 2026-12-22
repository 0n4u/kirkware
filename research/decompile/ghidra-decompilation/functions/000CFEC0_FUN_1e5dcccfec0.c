/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcccfec0
 * RVA: 0xCFEC0
 * Ghidra symbol: FUN_1e5dcccfec0
 * Signature: undefined FUN_1e5dcccfec0(void)
 */

longlong * FUN_1e5dcccfec0(longlong *param_1,undefined8 param_2,longlong param_3)

{
  longlong *plVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  undefined8 uVar6;
  char *pcVar7;
  undefined1 local_58 [16];
  undefined1 local_48 [48];
  
  param_1[1] = 0;
  plVar1 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  cVar2 = FUN_1e5dcc89540(param_1,1);
  uVar4 = 0;
  if ((cVar2 != '\0') && (uVar4 = 0, 0 < param_3)) {
    plVar1 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
    lVar5 = (**(code **)(*plVar1 + 0x40))(plVar1,param_2,param_3);
    param_1[1] = lVar5;
    uVar4 = 0;
    if (lVar5 != param_3) {
      uVar4 = 3;
    }
  }
  lVar5 = (longlong)*(int *)(*param_1 + 4);
  uVar3 = 4;
  if (*(longlong *)(lVar5 + 0x48 + (longlong)param_1) != 0) {
    uVar3 = 0;
  }
  uVar4 = uVar3 | uVar4 | *(uint *)(lVar5 + 0x10 + (longlong)param_1) & 0x17;
  *(uint *)(lVar5 + 0x10 + (longlong)param_1) = uVar4;
  uVar4 = uVar4 & *(uint *)(lVar5 + 0x14 + (longlong)param_1);
  if (uVar4 != 0) {
    if ((uVar4 & 4) == 0) {
      pcVar7 = "ios_base::failbit set";
      if ((uVar4 & 2) == 0) {
        pcVar7 = "ios_base::eofbit set";
      }
    }
    else {
      pcVar7 = "ios_base::badbit set";
    }
    uVar6 = FUN_1e5dcc2e9d0(local_58,1);
    FUN_1e5dcc2f1b0(local_48,pcVar7,uVar6);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(local_48,&DAT_1e5dd2f17d0);
  }
  plVar1 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x10))();
  }
  return param_1;
}

