/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0bd6f8
 * RVA: 0x4BD6F8
 * Ghidra symbol: _CreateFrameInfo
 * Signature: undefined _CreateFrameInfo(void)
 */

/* Library Function - Single Match
    _CreateFrameInfo
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

undefined8 * _CreateFrameInfo(undefined8 *param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  *param_1 = param_2;
  lVar1 = FUN_1e5dd0be3e4();
  if (param_1 < *(undefined8 **)(lVar1 + 0x58)) {
    lVar1 = FUN_1e5dd0be3e4();
    uVar2 = *(undefined8 *)(lVar1 + 0x58);
  }
  else {
    uVar2 = 0;
  }
  param_1[1] = uVar2;
  lVar1 = FUN_1e5dd0be3e4();
  *(undefined8 **)(lVar1 + 0x58) = param_1;
  return param_1;
}

