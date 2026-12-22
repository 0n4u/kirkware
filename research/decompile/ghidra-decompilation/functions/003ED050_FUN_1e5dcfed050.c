/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfed050
 * RVA: 0x3ED050
 * Ghidra symbol: FUN_1e5dcfed050
 * Signature: undefined FUN_1e5dcfed050(void)
 */

undefined4
FUN_1e5dcfed050(longlong param_1,int param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5)

{
  longlong lVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined1 local_28 [32];
  
  uVar5 = 0;
  FUN_1e5dcfe85a0(local_28,100000);
  iVar2 = FUN_1e5dcfe8500(local_28,param_3);
  if (((iVar2 == 0) && (iVar2 = thunk_FUN_1e5dcfe86d0(local_28,&DAT_1e5dd263b60,1), iVar2 == 0)) &&
     (iVar2 = thunk_FUN_1e5dcfe86d0(local_28,param_4,param_5), iVar2 == 0)) {
    lVar1 = (longlong)param_2 * 8;
    uVar3 = FUN_1e5dcc0eab0(local_28);
    lVar4 = FUN_1e5dcfe1ef0(*(undefined8 *)(*(longlong *)(param_1 + 0x1450) + lVar1),uVar3);
    if (lVar4 == 0) {
      FUN_1e5dcfe8570(local_28);
      FUN_1e5dcfe2000(*(undefined8 *)(lVar1 + *(longlong *)(param_1 + 0x1450)));
      uVar5 = 0x1b;
    }
    *(longlong *)(lVar1 + *(longlong *)(param_1 + 0x1450)) = lVar4;
    return uVar5;
  }
  return 0x1b;
}

