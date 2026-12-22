/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9fc5e7
 * RVA: 0xDFC5E7
 * Ghidra symbol: FUN_1e5dd9fc5e7
 * Signature: undefined FUN_1e5dd9fc5e7(void)
 */

void FUN_1e5dd9fc5e7(undefined2 param_1,longlong param_2)

{
  byte bVar1;
  uint uVar2;
  longlong in_RAX;
  char *pcVar3;
  char *unaff_RDI;
  char *unaff_retaddr;
  
  out((short)param_2,(char)in_RAX);
  *(char *)(in_RAX + 100) = *(char *)(in_RAX + 100) + (char)((ulonglong)in_RAX >> 8);
  func_0x01e5a0669836();
  uVar2 = in(0x4f);
  pcVar3 = (char *)(ulonglong)uVar2;
  bVar1 = (byte)uVar2;
  *pcVar3 = *pcVar3 + bVar1;
  *pcVar3 = *pcVar3 + bVar1;
  *(char *)(param_2 + 0x65fffff6) = *(char *)(param_2 + 0x65fffff6) + bVar1;
  unaff_RDI[-0x77] = unaff_RDI[-0x77] >> ((byte)param_1 & 0x1f);
  *unaff_retaddr = (*unaff_retaddr - (char)((ushort)param_1 >> 8)) - (0xb0 < bVar1);
  *unaff_RDI = *unaff_retaddr;
  FUN_1e5dda17e2a(0,(int)uVar2 >> 0x1f);
  return;
}

