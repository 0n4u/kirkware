/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc5e4a9
 * RVA: 0x105E4A9
 * Ghidra symbol: FUN_1e5ddc5e4a9
 * Signature: undefined FUN_1e5ddc5e4a9(void)
 */

void FUN_1e5ddc5e4a9(undefined8 param_1,undefined2 param_2)

{
  undefined4 uVar1;
  char cVar2;
  uint uVar3;
  uint *in_RAX;
  longlong unaff_RDI;
  char *pcVar4;
  
  uVar1 = in(param_2);
  *(undefined4 *)(unaff_RDI + 4) = uVar1;
  uVar3 = (uint)in_RAX ^ *in_RAX;
  pcVar4 = (char *)(ulonglong)uVar3;
  cVar2 = (char)uVar3;
  *pcVar4 = *pcVar4 + cVar2;
  *pcVar4 = *pcVar4 + cVar2;
  thunk_FUN_1e5dd97d586();
  return;
}

