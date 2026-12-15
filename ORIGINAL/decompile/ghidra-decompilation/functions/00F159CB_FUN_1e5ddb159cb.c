/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb159cb
 * RVA: 0xF159CB
 * Ghidra symbol: FUN_1e5ddb159cb
 * Signature: undefined FUN_1e5ddb159cb(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x01e5ddb15a15) */

void FUN_1e5ddb159cb(uint param_1,int param_2)

{
  uint *puVar1;
  byte bVar2;
  int *piVar3;
  longlong unaff_RBX;
  uint unaff_EBP;
  undefined4 *unaff_RSI;
  undefined1 *unaff_RDI;
  undefined1 in_SF;
  
  while (!(bool)in_SF) {
    param_2 = param_2 - *(int *)(unaff_RBX + -0x7c);
    puVar1 = (uint *)((ulonglong)unaff_EBP - 0x2effe0a7);
    bVar2 = (byte)param_1 & 0x1f;
    *puVar1 = *puVar1 >> bVar2 | *puVar1 << 0x20 - bVar2;
    unaff_RDI = (undefined1 *)
                (ulonglong)(uint)((int)unaff_RDI + *(int *)((ulonglong)unaff_EBP - 0x5d875d46));
    piVar3 = (int *)(ulonglong)((int)unaff_RSI + 0xd3d1c665);
    *piVar3 = *piVar3 + -0x2d;
    in_SF = *piVar3 < 0;
    unaff_RSI = (undefined4 *)(ulonglong)(unaff_EBP | 0xd43f59cf) +
                (ulonglong)(((ulonglong)&stack0x00000000 & 0x400) != 0) * -2 + 1;
    out(*(undefined4 *)(ulonglong)(unaff_EBP | 0xd43f59cf),(short)param_2);
    unaff_EBP = param_1;
  }
  *unaff_RDI = *(undefined1 *)unaff_RSI;
  return;
}

