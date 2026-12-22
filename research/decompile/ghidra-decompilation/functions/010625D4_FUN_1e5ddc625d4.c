/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc625d4
 * RVA: 0x10625D4
 * Ghidra symbol: FUN_1e5ddc625d4
 * Signature: undefined FUN_1e5ddc625d4(void)
 */

void FUN_1e5ddc625d4(longlong param_1,undefined2 param_2)

{
  byte *pbVar1;
  byte bVar2;
  undefined4 uVar3;
  byte bVar4;
  undefined4 *unaff_RDI;
  
  uVar3 = in(param_2);
  *unaff_RDI = uVar3;
  pbVar1 = (byte *)(param_1 + -0x60);
  bVar2 = *pbVar1;
  bVar4 = (byte)((ushort)param_2 >> 8);
  *pbVar1 = *pbVar1 + bVar4;
  *(char *)(unaff_RDI + 1) =
       (char)(CONCAT11(CARRY1(bVar2,bVar4),*(undefined1 *)(unaff_RDI + 1)) >> 1);
  return;
}

