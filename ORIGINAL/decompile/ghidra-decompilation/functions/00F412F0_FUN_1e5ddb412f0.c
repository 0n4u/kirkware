/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb412f0
 * RVA: 0xF412F0
 * Ghidra symbol: FUN_1e5ddb412f0
 * Signature: undefined FUN_1e5ddb412f0(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddb412f0(undefined8 param_1)

{
  undefined8 uVar1;
  undefined8 unaff_RBX;
  ulonglong uVar2;
  undefined8 unaff_RDI;
  bool in_PF;
  
  if (!in_PF) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar2 = (ulonglong)((int)&stack0x00000000 + 8);
  *(undefined8 *)(uVar2 - 8) = unaff_RDI;
  *(undefined8 *)(uVar2 - 0x10) = unaff_RDI;
  *(undefined8 *)(uVar2 - 0x10) = unaff_RBX;
  *(undefined8 *)(uVar2 - 0x18) = param_1;
  uVar1 = *(undefined8 *)(uVar2 - 0x18);
  *(undefined8 *)(uVar2 - 0x18) = 0x32ee89;
  *(undefined8 *)(uVar2 - 8) = *(undefined8 *)(uVar2 - 0x18);
  thunk_FUN_1e5dd97b586(uVar1);
  return;
}

