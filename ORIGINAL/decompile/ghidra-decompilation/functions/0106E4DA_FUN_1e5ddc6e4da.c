/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc6e4da
 * RVA: 0x106E4DA
 * Ghidra symbol: FUN_1e5ddc6e4da
 * Signature: undefined FUN_1e5ddc6e4da(void)
 */

void FUN_1e5ddc6e4da(undefined8 param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong in_RAX;
  ulonglong unaff_RDI;
  undefined8 unaff_R13;
  ulonglong unaff_retaddr;
  
  *(char *)(in_RAX + 0x33) = *(char *)(in_RAX + 0x33) + (char)param_1;
  puVar1 = (undefined8 *)(unaff_retaddr ^ unaff_RDI);
  puVar1[-1] = *puVar1;
  puVar1[-1] = unaff_R13;
  puVar1[-1] = puVar1[-1] ^ (ulonglong)(puVar1 + 1) ^ puVar1[-1];
  lVar2 = puVar1[-1];
  *(undefined8 *)(lVar2 + -8) = 0x7f3b89e3;
  *(undefined8 *)(lVar2 + -8) = param_1;
  *(undefined8 *)(lVar2 + -0x10) = 0xd7f5595;
  *(undefined8 *)(lVar2 + -0x10) = param_1;
  *(undefined8 *)(lVar2 + -8) = 0x336daf;
  thunk_FUN_1e5dd97d586(*(undefined8 *)(lVar2 + -0x10));
  return;
}

