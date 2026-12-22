/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11a950
 * RVA: 0x51A950
 * Ghidra symbol: FUN_1e5dd11a950
 * Signature: undefined FUN_1e5dd11a950(void)
 */

undefined8
FUN_1e5dd11a950(longlong param_1,longlong param_2,longlong param_3,longlong param_4,longlong param_5
               ,longlong param_6)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = FUN_1e5dd105390(param_1 + 0x10,0);
  if (((((iVar1 == 0) || (iVar1 = FUN_1e5dd105390(param_1 + 0x40,0), iVar1 == 0)) ||
       (iVar1 = FUN_1e5dd105390(param_1 + 0x50,0), iVar1 == 0)) ||
      ((iVar1 = FUN_1e5dd105390(param_1 + 0x30,0), iVar1 == 0 ||
       (iVar1 = FUN_1e5dd105390(param_1 + 0x20,0), iVar1 == 0)))) &&
     ((param_3 != 0 || ((param_4 != 0 || (param_5 != 0)))))) {
    return 0xffffbf80;
  }
  if ((param_2 != 0) && (uVar2 = FUN_1e5dd1054c0(param_2,param_1 + 0x10), (int)uVar2 != 0)) {
    return uVar2;
  }
  if ((param_3 != 0) && (uVar2 = FUN_1e5dd1054c0(param_3,param_1 + 0x40), (int)uVar2 != 0)) {
    return uVar2;
  }
  if ((param_4 != 0) && (uVar2 = FUN_1e5dd1054c0(param_4,param_1 + 0x50), (int)uVar2 != 0)) {
    return uVar2;
  }
  if ((param_5 != 0) && (uVar2 = FUN_1e5dd1054c0(param_5,param_1 + 0x30), (int)uVar2 != 0)) {
    return uVar2;
  }
  if ((param_6 != 0) && (uVar2 = FUN_1e5dd1054c0(param_6,param_1 + 0x20), (int)uVar2 != 0)) {
    return uVar2;
  }
  return 0;
}

