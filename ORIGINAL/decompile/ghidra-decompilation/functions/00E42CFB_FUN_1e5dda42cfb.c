/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda42cfb
 * RVA: 0xE42CFB
 * Ghidra symbol: FUN_1e5dda42cfb
 * Signature: undefined FUN_1e5dda42cfb(void)
 */

void FUN_1e5dda42cfb(undefined8 param_1,undefined8 param_2)

{
  char *pcVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined8 in_RAX;
  byte bVar4;
  longlong unaff_RBX;
  ulonglong unaff_RBP;
  undefined4 *unaff_RSI;
  undefined4 *unaff_RDI;
  bool bVar5;
  char in_AF;
  undefined2 in_FPUControlWord;
  undefined2 in_FPUStatusWord;
  undefined2 in_FPUTagWord;
  undefined2 in_FPULastInstructionOpcode;
  undefined8 in_FPUDataPointer;
  undefined8 in_FPUInstructionPointer;
  unkbyte10 in_ST0;
  unkbyte10 Var6;
  unkbyte10 in_ST1;
  unkbyte10 in_ST2;
  unkbyte10 in_ST3;
  unkbyte10 in_ST4;
  unkbyte10 in_ST5;
  unkbyte10 in_ST6;
  longlong unaff_retaddr;
  
  *(undefined2 *)(unaff_RBP - 0x3a) = in_FPUControlWord;
  *(undefined2 *)(unaff_RBP - 0x36) = in_FPUStatusWord;
  *(undefined2 *)(unaff_RBP - 0x32) = in_FPUTagWord;
  *(undefined8 *)(unaff_RBP - 0x26) = in_FPUDataPointer;
  *(undefined8 *)(unaff_RBP - 0x2e) = in_FPUInstructionPointer;
  *(undefined2 *)(unaff_RBP - 0x28) = in_FPULastInstructionOpcode;
  *unaff_RDI = *unaff_RSI;
  pcVar1 = (char *)(unaff_RSI + 2);
  bVar5 = (unaff_RBP & 1) != 0;
  if (bVar5) {
    bVar2 = *(byte *)((CONCAT71((int7)((ulonglong)in_RAX >> 8),5) & 0xffffffff) + 0x696a795f);
    bVar4 = bVar2 ^ 0x6a;
    uVar3 = in(9);
    *pcVar1 = *pcVar1 << 1;
    unaff_RDI[2] = CONCAT22((ushort)(unaff_RBP >> 0x10) >> 1 |
                            (ushort)(((uint)bVar5 << 0x1f) >> 0x10),
                            CONCAT11(((char)bVar4 < '\0') << 7 | (bVar4 == 0) << 6 | in_AF << 4 |
                                     ((POPCOUNT(bVar4) & 1U) == 0) << 2,uVar3)) | 0x200;
    Var6 = from_bcd(*(unkbyte10 *)
                     (CONCAT62((int6)((ulonglong)param_2 >> 0x10),CONCAT11(bVar2,(char)param_2)) ^
                     0x6a00));
    *(undefined2 *)(unaff_RBX + 0x39) = in_FPUControlWord;
    *(undefined2 *)(unaff_RBX + 0x3d) = in_FPUStatusWord;
    *(undefined2 *)(unaff_RBX + 0x41) = in_FPUTagWord;
    *(undefined8 *)(unaff_RBX + 0x4d) = in_FPUDataPointer;
    *(undefined8 *)(unaff_RBX + 0x45) = 0x1e5dda42d1b;
    *(undefined2 *)(unaff_RBX + 0x4b) = in_FPULastInstructionOpcode;
    *(unkbyte10 *)(unaff_RBX + 0x55) = Var6;
    *(unkbyte10 *)(unaff_RBX + 0x5f) = in_ST0;
    *(unkbyte10 *)(unaff_RBX + 0x69) = in_ST1;
    *(unkbyte10 *)(unaff_RBX + 0x73) = in_ST2;
    *(unkbyte10 *)(unaff_RBX + 0x7d) = in_ST3;
    *(unkbyte10 *)(unaff_RBX + 0x87) = in_ST4;
    *(unkbyte10 *)(unaff_RBX + 0x91) = in_ST5;
    *(unkbyte10 *)(unaff_RBX + 0x9b) = in_ST6;
    *(char **)(unaff_retaddr + -8) = pcVar1;
    in(0xa8);
    *(undefined4 **)(unaff_retaddr + -0x10) = unaff_RDI + 1;
    FUN_1e5dda3a7f1();
    return;
  }
  thunk_FUN_1e5dd999586();
  return;
}

