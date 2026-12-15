/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc66550
 * RVA: 0x66550
 * Ghidra symbol: FUN_1e5dcc66550
 * Signature: undefined FUN_1e5dcc66550(void)
 */

undefined8 * FUN_1e5dcc66550(undefined8 *param_1,uint param_2)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 local_28 [32];
  
  *param_1 = &PTR_FUN_1e5dd2628d8;
  FUN_1e5dcc66210(param_1,0xffffffff);
  if (*(longlong *)param_1[8] != 0) {
    (**(code **)(*(longlong *)param_1[0x10] + 0x48))((longlong *)param_1[0x10],0);
    (**(code **)(*(longlong *)param_1[0x10] + 0x50))((longlong *)param_1[0x10],0);
    iVar2 = *(int *)(param_1 + 0x12);
    if (iVar2 == 0) {
      uVar3 = 4;
    }
    else if (iVar2 == 1) {
      uVar3 = 2;
    }
    else {
      if (iVar2 != 2) {
        FUN_1e5dcc17240(local_28,"Unrecognized compression type.");
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0be040(local_28,&DAT_1e5dd2f1b08);
      }
      uVar3 = 3;
    }
    iVar2 = FUN_1e5dcc660c0(param_1,uVar3);
    if (iVar2 == 0) {
      FUN_1e5dcc65710(param_1 + 0x12,0,*(undefined4 *)((longlong)param_1 + 0x94),param_1 + 0x10);
    }
  }
  thunk_FUN_1e5dcd2e250(param_1[0xe]);
  thunk_FUN_1e5dcd2e250(param_1[0xf]);
  puVar1 = (undefined8 *)param_1[0x10];
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
  }
  FUN_1e5dcc37780(param_1);
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x98);
  }
  return param_1;
}

