/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc85ab0
 * RVA: 0x85AB0
 * Ghidra symbol: FUN_1e5dcc85ab0
 * Signature: undefined FUN_1e5dcc85ab0(void)
 */

longlong FUN_1e5dcc85ab0(longlong param_1,longlong param_2,longlong param_3)

{
  int iVar1;
  undefined8 uVar2;
  
  if ((param_2 == 0) && (param_3 == 0)) {
    uVar2 = 4;
  }
  else {
    uVar2 = 0;
  }
  if (*(longlong *)(param_1 + 0x80) != 0) {
    iVar1 = FUN_1e5dd0cc618(*(longlong *)(param_1 + 0x80),param_2,uVar2,param_3);
    if (iVar1 == 0) {
      FUN_1e5dcc87f10(param_1,*(undefined8 *)(param_1 + 0x80),1);
      return param_1;
    }
  }
  return 0;
}

