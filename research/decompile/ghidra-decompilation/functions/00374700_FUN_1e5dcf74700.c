/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf74700
 * RVA: 0x374700
 * Ghidra symbol: FUN_1e5dcf74700
 * Signature: undefined FUN_1e5dcf74700(void)
 */

undefined8
FUN_1e5dcf74700(longlong *param_1,undefined8 param_2,char *param_3,longlong *param_4,
               undefined4 *param_5)

{
  size_t sVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  
  sVar1 = strlen(param_3);
  lVar2 = 0;
  iVar3 = (int)sVar1 + 0x12;
  if (iVar3 < 1) {
    if (iVar3 < 0) {
      return 6;
    }
  }
  else {
    lVar2 = (**(code **)(*param_1 + 8))();
    if (lVar2 == 0) {
      return 0x40;
    }
  }
  lVar4 = (longlong)(int)sVar1;
  FUN_1e5dd16b4d0(lVar2,param_3,lVar4);
  builtin_strncpy((char *)(lVar4 + lVar2),"/..namedfork/rsr",0x10);
  *(undefined2 *)(lVar4 + 0x10 + lVar2) = 99;
  *param_4 = lVar2;
  *param_5 = 0;
  return 0;
}

