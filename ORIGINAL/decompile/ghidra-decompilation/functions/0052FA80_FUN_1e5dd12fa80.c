/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12fa80
 * RVA: 0x52FA80
 * Ghidra symbol: FUN_1e5dd12fa80
 * Signature: undefined FUN_1e5dd12fa80(void)
 */

uint FUN_1e5dd12fa80(undefined1 *param_1,undefined4 param_2)

{
  int iVar1;
  
  *param_1 = 0;
  *(undefined4 *)(param_1 + 8) = 1;
  *(undefined4 *)(param_1 + 4) = param_2;
  FUN_1e5dd1104f0(param_1 + 0x10);
  FUN_1e5dd108220(param_1 + 0xd0);
  FUN_1e5dd110ab0(param_1 + 0xe0);
  FUN_1e5dd110ab0(param_1 + 0x110);
  FUN_1e5dd108220(param_1 + 0x140);
  iVar1 = FUN_1e5dd113140(param_1 + 0x10,param_2);
  return -(uint)(iVar1 != 0) & 0xffffb180;
}

