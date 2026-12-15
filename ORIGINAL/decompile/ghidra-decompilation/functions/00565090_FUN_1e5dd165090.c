/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd165090
 * RVA: 0x565090
 * Ghidra symbol: FUN_1e5dd165090
 * Signature: undefined FUN_1e5dd165090(void)
 */

undefined8 FUN_1e5dd165090(longlong param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  
  iVar1 = FUN_1e5dd105390(param_1,0);
  if ((iVar1 == 0) || ((int)param_2 < 0)) {
    uVar3 = 0xffffcf80;
  }
  else {
    uVar2 = FUN_1e5dd10b1f0(param_1);
    if (param_2 < uVar2) {
      uVar3 = FUN_1e5dd1075a0(param_1 + 0x20,(longlong)(int)param_2,param_3,param_4);
    }
    else {
      uVar3 = FUN_1e5dd10a8b0(param_1 + 0x20,3,param_1,param_3,param_4);
      if ((int)uVar3 == 0) {
        uVar3 = FUN_1e5dd10b3c0(param_1 + 0x20,param_1 + 0x20,1);
      }
      if ((int)uVar3 == -0xe) {
        return 0xffffce80;
      }
    }
    if (((int)uVar3 == 0) &&
       (uVar3 = FUN_1e5dd107220(param_1 + 0x30,param_1 + 0x10,param_1 + 0x20,param_1,param_1 + 0x60)
       , (int)uVar3 == 0)) {
      uVar3 = FUN_1e5dd165020(param_1 + 0x30,param_1);
    }
  }
  return uVar3;
}

