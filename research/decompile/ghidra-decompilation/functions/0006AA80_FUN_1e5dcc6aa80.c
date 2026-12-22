/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc6aa80
 * RVA: 0x6AA80
 * Ghidra symbol: FUN_1e5dcc6aa80
 * Signature: undefined FUN_1e5dcc6aa80(void)
 */

void FUN_1e5dcc6aa80(void)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 local_10;
  
  local_28 = 0;
  uStack_20 = 0;
  local_28 = FUN_1e5dd09bee4(0x48);
  *(longlong *)local_28 = local_28;
  *(longlong *)(local_28 + 8) = local_28;
  *(longlong *)(local_28 + 0x10) = local_28;
  *(undefined2 *)(local_28 + 0x18) = 0x101;
  lVar4 = DAT_1e5dd769510;
  FUN_1e5dcc630e0(&DAT_1e5dd769510,&DAT_1e5dd769510,*(undefined8 *)(DAT_1e5dd769510 + 8));
  DAT_1e5dd769518 = uStack_20;
  *(longlong *)(lVar4 + 8) = lVar4;
  *(longlong *)lVar4 = lVar4;
  *(longlong *)(lVar4 + 0x10) = lVar4;
  uStack_20 = 0;
  cVar1 = *(char *)((longlong)*(longlong **)(DAT_1e5dd769510 + 8) + 0x19);
  lVar4 = local_28;
  plVar3 = *(longlong **)(DAT_1e5dd769510 + 8);
  local_28 = DAT_1e5dd769510;
  while (DAT_1e5dd769510 = lVar4, cVar1 == '\0') {
    FUN_1e5dcc630e0(&local_28,&local_28,plVar3[2]);
    plVar2 = (longlong *)*plVar3;
    FUN_1e5dcc10ce0(plVar3 + 4);
    thunk_FUN_1e5dcd2e250(plVar3,0x48);
    lVar4 = DAT_1e5dd769510;
    plVar3 = plVar2;
    cVar1 = *(char *)((longlong)plVar2 + 0x19);
  }
  thunk_FUN_1e5dcd2e250(local_28,0x48);
  local_18 = 3;
  uStack_20 = 0;
  local_10 = 0xf;
  local_28 = 0x7a786c;
  FUN_1e5dcc599f0(&local_28,FUN_1e5dcc6a8c0);
  return;
}

