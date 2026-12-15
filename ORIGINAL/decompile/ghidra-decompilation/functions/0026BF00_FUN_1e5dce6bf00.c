/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6bf00
 * RVA: 0x26BF00
 * Ghidra symbol: FUN_1e5dce6bf00
 * Signature: undefined FUN_1e5dce6bf00(void)
 */

longlong FUN_1e5dce6bf00(longlong param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  uVar1 = FUN_1e5dd09bee4(0x48);
  lVar2 = FUN_1e5dce6a950(uVar1,param_1);
  lVar4 = param_1 + 0x20;
  if (param_1 == 0) {
    lVar4 = 0;
  }
  lVar3 = lVar2 + 0x20;
  if (lVar2 == 0) {
    lVar3 = 0;
  }
  FUN_1e5dce448a0(lVar3,lVar4);
  return lVar2;
}

