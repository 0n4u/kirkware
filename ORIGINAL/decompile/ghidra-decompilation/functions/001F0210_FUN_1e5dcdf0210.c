/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdf0210
 * RVA: 0x1F0210
 * Ghidra symbol: FUN_1e5dcdf0210
 * Signature: undefined FUN_1e5dcdf0210(void)
 */

uint FUN_1e5dcdf0210(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  longlong lVar7;
  char *pcVar8;
  longlong *plVar9;
  undefined1 local_58 [16];
  undefined1 local_48 [48];
  
  uVar5 = 0;
  param_1[1] = 0;
  plVar1 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
  plVar9 = param_1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  cVar2 = FUN_1e5dcc89540(param_1,1);
  if (cVar2 == '\0') {
    uVar3 = 0xffffffff;
  }
  else {
    plVar1 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
    if ((*(byte **)plVar1[7] == (byte *)0x0) || (*(int *)plVar1[10] < 1)) {
      uVar3 = (**(code **)(*plVar1 + 0x30))();
    }
    else {
      uVar3 = (uint)**(byte **)plVar1[7];
    }
    uVar5 = (uint)(uVar3 == 0xffffffff);
  }
  lVar7 = (longlong)*(int *)(*param_1 + 4);
  uVar4 = 4;
  if (*(longlong *)(lVar7 + 0x48 + (longlong)param_1) != 0) {
    uVar4 = 0;
  }
  uVar5 = uVar4 | *(uint *)(lVar7 + 0x10 + (longlong)param_1) & 0x17 | uVar5;
  *(uint *)(lVar7 + 0x10 + (longlong)param_1) = uVar5;
  uVar5 = uVar5 & *(uint *)(lVar7 + 0x14 + (longlong)param_1);
  if (uVar5 == 0) {
    plVar1 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x10))();
    }
    return uVar3;
  }
  if ((uVar5 & 4) == 0) {
    pcVar8 = "ios_base::failbit set";
    if ((uVar5 & 2) == 0) {
      pcVar8 = "ios_base::eofbit set";
    }
  }
  else {
    pcVar8 = "ios_base::badbit set";
  }
  uVar6 = FUN_1e5dcc2e9d0(local_58,1);
  FUN_1e5dcc2f1b0(local_48,pcVar8,uVar6,param_4,plVar9);
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0be040(local_48,&DAT_1e5dd2f17d0);
}

