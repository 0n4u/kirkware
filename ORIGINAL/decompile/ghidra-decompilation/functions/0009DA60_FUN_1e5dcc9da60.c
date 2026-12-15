/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc9da60
 * RVA: 0x9DA60
 * Ghidra symbol: FUN_1e5dcc9da60
 * Signature: undefined FUN_1e5dcc9da60(void)
 */

void FUN_1e5dcc9da60(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 local_88 [32];
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  FUN_1e5dcc55970(*param_1,*(undefined4 *)(param_1 + 1),param_3,param_4,0);
  cVar1 = FUN_1e5dcc55b50(*param_1,0xffffffff,6);
  if (cVar1 == '\0') {
    FUN_1e5dcc55e80(*param_1,1);
  }
  else {
    iVar2 = (*DAT_1e5dd3ea4b0)(*param_1,0,0,0);
    if (iVar2 != 0) {
      FUN_1e5dcc557e0(local_68,*param_1,0xffffffff);
      FUN_1e5dcc55e80(*param_1,1);
      uVar3 = FUN_1e5dcc0ca20(local_28,"[button_callback] ");
      uVar3 = FUN_1e5dcc35a60(local_48,uVar3,"failed: ");
      FUN_1e5dcc5f9f0(local_88,uVar3,local_68);
      thunk_FUN_1e5dcc10ce0(local_48);
      thunk_FUN_1e5dcc10ce0(local_28);
      uVar3 = FUN_1e5dcc0f3c0(local_88);
      FUN_1e5dce826e0(uVar3,2);
      uVar3 = FUN_1e5dcc0f3c0(local_88);
      FUN_1e5dce7cd20(uVar3,2);
      thunk_FUN_1e5dcc10ce0(local_88);
      thunk_FUN_1e5dcc10ce0(local_68);
    }
  }
  return;
}

