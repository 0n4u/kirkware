/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc66470
 * RVA: 0x66470
 * Ghidra symbol: FUN_1e5dcc66470
 * Signature: undefined FUN_1e5dcc66470(void)
 */

undefined8 FUN_1e5dcc66470(longlong *param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 local_28 [32];
  
  (**(code **)(*param_1 + 0x18))(param_1,0xffffffff);
  if (*(longlong *)param_1[8] != 0) {
    (**(code **)(*(longlong *)param_1[0x10] + 0x48))((longlong *)param_1[0x10],0);
    (**(code **)(*(longlong *)param_1[0x10] + 0x50))((longlong *)param_1[0x10],0);
    iVar1 = (int)param_1[0x12];
    if (iVar1 == 0) {
      uVar2 = 4;
    }
    else if (iVar1 == 1) {
      uVar2 = 2;
    }
    else {
      if (iVar1 != 2) {
        FUN_1e5dcc17240(local_28,"Unrecognized compression type.");
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0be040(local_28,&DAT_1e5dd2f1b08);
      }
      uVar2 = 3;
    }
    iVar1 = FUN_1e5dcc660c0(param_1,uVar2);
    if (iVar1 == 0) {
      FUN_1e5dcc65710(param_1 + 0x12,0,*(undefined4 *)((longlong)param_1 + 0x94),param_1 + 0x10);
      return 0;
    }
  }
  return 0xffffffff;
}

