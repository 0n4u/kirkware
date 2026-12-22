/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc94520
 * RVA: 0x94520
 * Ghidra symbol: FUN_1e5dcc94520
 * Signature: undefined FUN_1e5dcc94520(void)
 */

undefined1
FUN_1e5dcc94520(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined1 local_98 [16];
  undefined1 local_88 [32];
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  local_res18 = param_3;
  local_res20 = param_4;
  uVar3 = FUN_1e5dcc0f400(local_48,param_2);
  uVar4 = FUN_1e5dcc0f400(local_28,param_1);
  lVar5 = FUN_1e5dcc93d30(uVar4,uVar3);
  if (lVar5 == 0) {
    thunk_FUN_1e5dcc10ce0(param_1);
    thunk_FUN_1e5dcc10ce0(param_2);
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_1e5dcf003f0(lVar5,local_res18,local_res20);
    if (iVar2 == 0) {
      iVar2 = FUN_1e5dcf00990(lVar5);
      if (iVar2 == 0) {
        uVar3 = FUN_1e5dcccccc0(local_98,param_1,param_2,&local_res18,&local_res20);
        FUN_1e5dcccefc0(&DAT_1e5dd76b3f8,uVar3);
        thunk_FUN_1e5dcc10ce0(local_68);
        thunk_FUN_1e5dcc10ce0(local_88);
        thunk_FUN_1e5dcc10ce0(param_1);
        thunk_FUN_1e5dcc10ce0(param_2);
        uVar1 = 1;
      }
      else {
        thunk_FUN_1e5dcc10ce0(param_1);
        thunk_FUN_1e5dcc10ce0(param_2);
        uVar1 = 0;
      }
    }
    else {
      thunk_FUN_1e5dcc10ce0(param_1);
      thunk_FUN_1e5dcc10ce0(param_2);
      uVar1 = 0;
    }
  }
  return uVar1;
}

