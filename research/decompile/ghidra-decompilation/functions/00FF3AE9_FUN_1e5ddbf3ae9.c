/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbf3ae9
 * RVA: 0xFF3AE9
 * Ghidra symbol: FUN_1e5ddbf3ae9
 * Signature: undefined FUN_1e5ddbf3ae9(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5ddbf3ae9(undefined8 param_1)

{
  uint *puVar1;
  undefined1 *puVar2;
  char *pcVar3;
  int *piVar4;
  uint uVar5;
  unkbyte10 Var7;
  undefined1 uVar8;
  undefined4 uVar9;
  ulonglong in_RAX;
  byte bVar11;
  undefined1 uVar12;
  undefined2 uVar13;
  undefined4 uVar14;
  undefined1 unaff_BL;
  undefined7 unaff_00000019;
  uint uVar15;
  longlong unaff_RBP;
  longlong unaff_RSI;
  longlong unaff_RDI;
  byte in_CF;
  unkbyte10 in_ST1;
  unkbyte10 in_ST3;
  unkbyte10 in_ST5;
  unkbyte10 in_ST7;
  uint uVar6;
  longlong lVar10;
  
  uVar14 = (undefined4)((ulonglong)param_1 >> 0x20);
  uVar13 = (undefined2)((ulonglong)param_1 >> 0x10);
  uVar12 = (undefined1)((ulonglong)param_1 >> 8);
  bVar11 = (byte)param_1;
  while( true ) {
    puVar1 = (uint *)(unaff_RBP + 0x17);
    uVar5 = *puVar1;
    uVar15 = (uint)register0x00000020;
    uVar6 = *puVar1;
    *puVar1 = uVar6 + uVar15 + (uint)in_CF;
    if (!CARRY4(uVar5,uVar15) && !CARRY4(uVar6 + uVar15,(uint)in_CF)) break;
    uVar8 = in(0x2b);
    lVar10 = CONCAT71((int7)(in_RAX >> 8),uVar8);
    piVar4 = (int *)(lVar10 + 0x48);
    *piVar4 = (*piVar4 - (int)unaff_RBP) + -1;
    uVar15 = uVar15 ^ *(uint *)(unaff_RDI + 0x42);
    *(uint *)(lVar10 * 3 + -0x23) = uVar15;
    unaff_RSI = unaff_RSI + 1;
    uVar8 = in(0xb8);
    out(0xa58c,uVar8);
    uVar9 = in(0x9b);
    in_CF = 0xed < (byte)uVar9;
    uVar5 = CONCAT31((int3)((uint)uVar9 >> 8),(byte)uVar9 + 0x12);
    in_RAX = (ulonglong)uVar5;
    Var7 = to_bcd((float10)*(short *)CONCAT71(unaff_00000019,unaff_BL));
    *(unkbyte10 *)(unaff_RDI + 0x40) = Var7;
    *(uint *)(unaff_RDI + 1) = uVar5;
    LOCK();
    puVar2 = (undefined1 *)(CONCAT44(uVar14,CONCAT22(uVar13,CONCAT11(uVar12,bVar11))) + -0x286f735d)
    ;
    uVar8 = *puVar2;
    *puVar2 = uVar12;
    UNLOCK();
    unaff_RDI = *(longlong *)(ulonglong)uVar15;
    register0x00000020 = (BADSPACEBASE *)((longlong *)(ulonglong)uVar15 + 1);
    uVar12 = uVar8;
    in_ST1 = in_ST3;
    in_ST3 = in_ST5;
    in_ST5 = in_ST7;
  }
  piVar4 = (int *)(CONCAT44(uVar14,CONCAT22(uVar13,CONCAT11(uVar12,bVar11))) + 0x1196d2beb);
  _DAT_232da546 = in_ST1;
  *piVar4 = *piVar4 >> (bVar11 & 0x1f);
  *(byte *)(unaff_RSI + -0x49da72c1) = *(byte *)(unaff_RSI + -0x49da72c1) >> 1;
  pcVar3 = (char *)((in_RAX & 0xffffffff) - 0x3aae849e);
  *pcVar3 = *pcVar3 - bVar11;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

