/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda44313
 * RVA: 0xE44313
 * Ghidra symbol: FUN_1e5dda44313
 * Signature: undefined FUN_1e5dda44313(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5dda4431a) overlaps instruction at (ram,0x01e5dda44318)
    */
/* WARNING: Removing unreachable block (ram,0x01e5dda4431a) */
/* WARNING: Removing unreachable block (ram,0x01e5dda442ff) */

void FUN_1e5dda44313(undefined8 param_1,undefined2 param_2)

{
  byte *pbVar1;
  uint *puVar2;
  char cVar3;
  undefined1 uVar4;
  byte bVar5;
  longlong in_RAX;
  char *pcVar6;
  byte bVar7;
  longlong unaff_RBX;
  uint uVar8;
  uint unaff_EBP;
  ulonglong unaff_RSI;
  undefined1 *unaff_RDI;
  bool bVar9;
  
                    /* WARNING: Bad instruction - Truncating control flow here */
  *(byte *)(in_RAX + 0x15) = *(byte *)(in_RAX + 0x15) | (byte)unaff_RBX;
  uVar4 = in(param_2);
  *unaff_RDI = uVar4;
  uVar8 = (int)in_RAX + 0xa8446c84;
  pcVar6 = (char *)(ulonglong)uVar8;
  pbVar1 = (byte *)(unaff_RBX + 0x2444110f);
  bVar5 = (byte)uVar8;
  *pbVar1 = *pbVar1 ^ bVar5;
  if (-1 < (char)*pbVar1) {
    puVar2 = (uint *)((unaff_RSI & 0xffffffff) - 0x6e74b50d);
    *puVar2 = *puVar2 & (int)unaff_RDI + 1U;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  cVar3 = *pcVar6;
  *pcVar6 = *pcVar6 + bVar5;
  bVar7 = (byte)param_2;
  if (SCARRY1(cVar3,bVar5)) {
    if (bVar7 <= (bVar5 & 0xf1)) {
      *(int *)(unaff_RBX + 100) = *(int *)(unaff_RBX + 100) + -0x78769970;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar8 = (uint)&stack0x00000000 ^ *(uint *)(unaff_RDI + 0x25cfb465);
  if ((int)uVar8 < 0) {
    return;
  }
  bVar9 = (*(ulonglong *)(ulonglong)uVar8 & 1) != 0;
  if ((bVar7 < 0x83 && !CARRY1(bVar7 + 0x7d,bVar9)) && (byte)(bVar7 + 0x7d + bVar9) != '\0') {
    *(ulonglong *)(ulonglong)uVar8 = 0xffffffffffffffb0;
    *(uint *)(unaff_RDI + unaff_RSI + 0x2a45011b) =
         *(uint *)(unaff_RDI + unaff_RSI + 0x2a45011b) & unaff_EBP;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

