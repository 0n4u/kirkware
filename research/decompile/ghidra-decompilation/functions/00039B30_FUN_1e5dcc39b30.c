/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc39b30
 * RVA: 0x39B30
 * Ghidra symbol: FUN_1e5dcc39b30
 * Signature: undefined FUN_1e5dcc39b30(void)
 */

longlong * FUN_1e5dcc39b30(longlong *param_1)

{
  longlong *plVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  longlong *local_58;
  char local_50;
  undefined1 local_48 [16];
  undefined1 local_38 [48];
  
  plVar1 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
  if (plVar1 != (longlong *)0x0) {
    FUN_1e5dcc38a70(&local_58,param_1);
    if (local_50 != '\0') {
      iVar2 = (**(code **)(*plVar1 + 0x68))(plVar1);
      uVar6 = 0;
      uVar5 = 4;
      if (iVar2 == -1) {
        uVar6 = 4;
      }
      lVar4 = (longlong)*(int *)(*param_1 + 4);
      if (*(longlong *)(lVar4 + 0x48 + (longlong)param_1) != 0) {
        uVar5 = 0;
      }
      uVar6 = uVar5 | *(uint *)(lVar4 + 0x10 + (longlong)param_1) & 0x17 | uVar6;
      *(uint *)(lVar4 + 0x10 + (longlong)param_1) = uVar6;
      uVar6 = uVar6 & *(uint *)(lVar4 + 0x14 + (longlong)param_1);
      if (uVar6 != 0) {
        if ((uVar6 & 4) == 0) {
          pcVar7 = "ios_base::failbit set";
          if ((uVar6 & 2) == 0) {
            pcVar7 = "ios_base::eofbit set";
          }
        }
        else {
          pcVar7 = "ios_base::badbit set";
        }
        uVar3 = FUN_1e5dcc2e9d0(local_48,1);
        FUN_1e5dcc2f1b0(local_38,pcVar7,uVar3);
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0be040(local_38,&DAT_1e5dd2f17d0);
      }
    }
    iVar2 = __uncaught_exceptions();
    if (iVar2 == 0) {
      FUN_1e5dcc3b6b0(local_58);
    }
    plVar1 = *(longlong **)((longlong)*(int *)(*local_58 + 4) + 0x48 + (longlong)local_58);
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x10))();
    }
  }
  return param_1;
}

