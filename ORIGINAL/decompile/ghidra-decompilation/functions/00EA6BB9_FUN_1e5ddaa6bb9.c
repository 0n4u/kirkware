/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddaa6bb9
 * RVA: 0xEA6BB9
 * Ghidra symbol: FUN_1e5ddaa6bb9
 * Signature: undefined FUN_1e5ddaa6bb9(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5ddaa6bba) overlaps instruction at (ram,0x01e5ddaa6bb9)
    */

void FUN_1e5ddaa6bb9(undefined8 param_1,undefined8 param_2)

{
  uint *puVar1;
  uint uVar2;
  ulonglong uVar3;
  uint uVar4;
  uint in_EAX;
  longlong *plVar5;
  longlong unaff_RSI;
  undefined4 *unaff_RDI;
  undefined8 in_R11;
  bool in_CF;
  undefined2 in_FPUControlWord;
  undefined2 in_FPUStatusWord;
  undefined2 in_FPUTagWord;
  undefined2 in_FPULastInstructionOpcode;
  undefined8 in_FPUDataPointer;
  undefined8 in_FPUInstructionPointer;
  
  if (in_CF) {
    uVar4 = in_EAX ^ 0x5b6921c8;
    puVar1 = (uint *)((longlong)(ulonglong)uVar4 + -0x7f6cb7f9);
    uVar2 = *puVar1;
    uVar3 = (ulonglong)uVar2 << 0xe;
    *puVar1 = (uint)uVar3 | uVar2 >> 0x13;
    if ((uVar3 & 0x100000000) == 0 && uVar4 != 0) {
      plVar5 = (longlong *)(ulonglong)((int)&stack0x00000000 + 8);
      *plVar5 = plVar5[1];
      plVar5[-1] = *plVar5;
      plVar5[1] = in_R11;
      *plVar5 = in_R11;
      *plVar5 = *plVar5 + -0x7fd58644;
      *plVar5 = param_2;
      plVar5[-1] = 0x32e4d0;
      plVar5[1] = plVar5[-1];
      thunk_FUN_1e5dd94d2b5((char)param_1,*plVar5);
      return;
    }
    *(int *)(unaff_RSI + -0x25) = *(int *)(unaff_RSI + -0x25) + (int)param_2;
    if (CONCAT62((int6)((ulonglong)param_1 >> 0x10),
                 CONCAT11((char)((ulonglong)param_1 >> 8),-(char)param_1)) == 0) {
      *unaff_RDI = *(undefined4 *)(ulonglong)uVar4;
      *(undefined2 *)(unaff_RSI + 0x27) = in_FPUControlWord;
      *(undefined2 *)(unaff_RSI + 0x2b) = in_FPUStatusWord;
      *(undefined2 *)(unaff_RSI + 0x2f) = in_FPUTagWord;
      *(undefined8 *)(unaff_RSI + 0x3b) = in_FPUDataPointer;
      *(undefined8 *)(unaff_RSI + 0x33) = in_FPUInstructionPointer;
      *(undefined2 *)(unaff_RSI + 0x39) = in_FPULastInstructionOpcode;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uRam7201cb74ed5a6245 = (undefined4)unaff_RSI;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

