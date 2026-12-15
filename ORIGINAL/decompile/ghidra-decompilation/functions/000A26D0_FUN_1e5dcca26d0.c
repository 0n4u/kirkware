/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca26d0
 * RVA: 0xA26D0
 * Ghidra symbol: FUN_1e5dcca26d0
 * Signature: undefined FUN_1e5dcca26d0(void)
 */

void FUN_1e5dcca26d0(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  uVar2 = FUN_1e5dcc0f400(local_68,param_1);
  lVar3 = FUN_1e5dcc56f80(uVar2);
  if (lVar3 != 0) {
    cVar1 = FUN_1e5dcc56eb0(lVar3);
    if (cVar1 != '\0') {
      uVar2 = FUN_1e5dcc0f400(local_48,param_2);
      uVar4 = FUN_1e5dcc0ca20(local_28,&DAT_1e5dd2643b4);
      FUN_1e5dcd4c900(DAT_1e5dd769668,lVar3,uVar4,uVar2);
    }
  }
  return;
}

