/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd469b0
 * RVA: 0x1469B0
 * Ghidra symbol: FUN_1e5dcd469b0
 * Signature: undefined FUN_1e5dcd469b0(void)
 */

undefined8 FUN_1e5dcd469b0(undefined8 param_1)

{
  longlong lVar1;
  char cVar2;
  longlong *plVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 local_c8 [32];
  undefined1 local_a8 [32];
  undefined1 local_88 [32];
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  plVar3 = (longlong *)FUN_1e5dcc52eb0(param_1,1);
  lVar1 = *plVar3;
  cVar2 = FUN_1e5dcd46310(lVar1);
  if (cVar2 == '\0') {
    (*DAT_1e5dd3ea3c8)(param_1,"image: unknown");
  }
  else {
    uVar4 = FUN_1e5dcc17160(local_48,*(undefined4 *)(lVar1 + 0xc));
    uVar5 = FUN_1e5dcc17160(local_68,*(undefined4 *)(lVar1 + 8));
    uVar5 = FUN_1e5dcc6abc0(local_88,"image: w: ",uVar5);
    uVar5 = FUN_1e5dcc35a60(local_a8,uVar5,"px h: ");
    uVar4 = FUN_1e5dcc5fa60(local_c8,uVar5,uVar4);
    uVar4 = FUN_1e5dcc35a60(local_28,uVar4,&DAT_1e5dd26a2a4);
    FUN_1e5dcc55850(param_1,uVar4);
    thunk_FUN_1e5dcc10ce0(local_c8);
    thunk_FUN_1e5dcc10ce0(local_a8);
    thunk_FUN_1e5dcc10ce0(local_88);
    thunk_FUN_1e5dcc10ce0(local_68);
    thunk_FUN_1e5dcc10ce0(local_48);
  }
  return 1;
}

