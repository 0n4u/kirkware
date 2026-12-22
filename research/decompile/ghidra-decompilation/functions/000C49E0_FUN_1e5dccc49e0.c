/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccc49e0
 * RVA: 0xC49E0
 * Ghidra symbol: FUN_1e5dccc49e0
 * Signature: undefined FUN_1e5dccc49e0(void)
 */

undefined4 FUN_1e5dccc49e0(undefined8 param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined8 uVar3;
  longlong *plVar4;
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  FUN_1e5dcc52d50(local_28,param_1,1);
  FUN_1e5dcc52d50(local_48,param_1,2);
  pcVar2 = *(code **)(*DAT_1e5dd3ea888 + 0x88);
  uVar3 = FUN_1e5dcc0f3c0(local_28);
  plVar4 = (longlong *)(*pcVar2)(DAT_1e5dd3ea888,uVar3);
  if (plVar4 == (longlong *)0x0) {
    (*DAT_1e5dd3ea218)(param_1,"misc.setcvar: invalid cvar name");
    thunk_FUN_1e5dcc10ce0(local_48);
    thunk_FUN_1e5dcc10ce0(local_28);
  }
  else {
    pcVar2 = *(code **)(*plVar4 + 0x98);
    uVar1 = *(undefined4 *)((longlong)plVar4 + 0x54);
    uVar3 = FUN_1e5dcc0f3c0(local_48);
    (*pcVar2)(plVar4,uVar3,uVar1);
    thunk_FUN_1e5dcc10ce0(local_48);
    thunk_FUN_1e5dcc10ce0(local_28);
  }
  return 0;
}

