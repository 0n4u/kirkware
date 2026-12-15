/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc65c8b
 * RVA: 0x1065C8B
 * Ghidra symbol: FUN_1e5ddc65c8b
 * Signature: undefined FUN_1e5ddc65c8b(void)
 */

void FUN_1e5ddc65c8b(undefined8 param_1,undefined2 param_2)

{
  undefined1 uVar1;
  code *pcVar2;
  byte *pbVar3;
  int unaff_EBP;
  undefined4 unaff_0000002c;
  undefined1 *unaff_RDI;
  bool in_ZF;
  
  if (!in_ZF) {
    FUN_1e5ddc65c55();
    return;
  }
  pbVar3 = (byte *)(CONCAT44(unaff_0000002c,unaff_EBP) + -0x736e7a5b);
  *pbVar3 = *pbVar3 ^ 0x1d;
  uVar1 = in(param_2);
  *unaff_RDI = uVar1;
  pbVar3 = (byte *)func_0x01e616cdd32b(*(undefined4 *)(longlong)(unaff_EBP + -0x6cb94789));
  *pbVar3 = *pbVar3 | (byte)pbVar3;
  pcVar2 = (code *)swi(1);
  (*pcVar2)();
  return;
}

