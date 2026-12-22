/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd055bd0
 * RVA: 0x455BD0
 * Ghidra symbol: thunk_FUN_1e5dd05f6e0
 * Signature: undefined thunk_FUN_1e5dd05f6e0(void)
 */

undefined8
thunk_FUN_1e5dd05f6e0
          (longlong param_1,longlong *param_2,undefined8 param_3,longlong param_4,undefined8 param_5
          )

{
  int iVar1;
  undefined8 uVar2;
  longlong lStackX_8;
  
  FUN_1e5dd16b4d0(param_1 + 0x40,param_3,param_4);
  iVar1 = FUN_1e5dd05f780(param_1,&lStackX_8,param_1 + 0x40,param_4,param_5);
  if ((iVar1 == 0) && (lStackX_8 == 0x40)) {
    if (param_2 != (longlong *)0x0) {
      *param_2 = param_4 + 0x40;
    }
    uVar2 = 0;
  }
  else {
    if (param_2 != (longlong *)0x0) {
      *param_2 = 0;
    }
    FUN_1e5dd16b110(param_1,0,param_4 + 0x40);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

