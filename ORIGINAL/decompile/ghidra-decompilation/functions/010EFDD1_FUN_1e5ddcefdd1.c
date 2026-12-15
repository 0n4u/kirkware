/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddcefdd1
 * RVA: 0x10EFDD1
 * Ghidra symbol: FUN_1e5ddcefdd1
 * Signature: undefined FUN_1e5ddcefdd1(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5ddcefdab) overlaps instruction at (ram,0x01e5ddcefda8)
    */
/* WARNING: Removing unreachable block (ram,0x01e5dd9a5581) */
/* WARNING: Removing unreachable block (ram,0x01e5dd9a590e) */
/* WARNING: Removing unreachable block (ram,0x01e5dd9a5977) */
/* WARNING: Removing unreachable block (ram,0x01e5dd9a5979) */
/* WARNING: Removing unreachable block (ram,0x01e5dd9a59f6) */
/* WARNING: Removing unreachable block (ram,0x01e5dd9a5b12) */
/* WARNING: Removing unreachable block (ram,0x01e5dd9a5c01) */
/* WARNING: Removing unreachable block (ram,0x01e5dd9a5c6a) */
/* WARNING: Removing unreachable block (ram,0x01e5dd9a5cc5) */
/* WARNING: Removing unreachable block (ram,0x01e5dd9a5cb5) */
/* WARNING: Removing unreachable block (ram,0x01e5dd9a5cd0) */
/* WARNING: Removing unreachable block (ram,0x01e5dd9a5cd9) */
/* WARNING: Removing unreachable block (ram,0x01e5dd9a5e47) */
/* WARNING: Removing unreachable block (ram,0x01e5dd9a60a9) */
/* WARNING: Removing unreachable block (ram,0x01e5dd9a60b2) */
/* WARNING: Removing unreachable block (ram,0x01e5dd9a60bd) */
/* WARNING: Removing unreachable block (ram,0x01e5dd9a60ea) */
/* WARNING: Removing unreachable block (ram,0x01e5dd9a60f3) */
/* WARNING: Removing unreachable block (ram,0x01e5dd9a6178) */
/* WARNING: Removing unreachable block (ram,0x01e5dd9a6181) */
/* WARNING: Removing unreachable block (ram,0x01e5dd9a61fb) */
/* WARNING: Removing unreachable block (ram,0x01e5dd9a6254) */
/* WARNING: Removing unreachable block (ram,0x01e5dd9a625e) */
/* WARNING: Removing unreachable block (ram,0x01e5dd9a627c) */
/* WARNING: Removing unreachable block (ram,0x01e5dd9a5984) */
/* WARNING: Removing unreachable block (ram,0x01e5dd9a59d5) */
/* WARNING: Removing unreachable block (ram,0x01e5ddcefe36) */

void FUN_1e5ddcefdd1(undefined8 param_1,byte *param_2)

{
  uint uVar1;
  uint *puVar3;
  undefined4 uVar4;
  undefined8 in_RAX;
  int *piVar5;
  byte bVar6;
  byte bVar7;
  longlong unaff_RBX;
  undefined8 *puVar8;
  uint *unaff_RSI;
  undefined4 *unaff_RDI;
  undefined1 in_CF;
  undefined1 in_ZF;
  uint uVar2;
  
  while( true ) {
    if ((bool)in_CF) {
      if ((bool)in_ZF) {
        halt_baddata();
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *unaff_RSI = *unaff_RSI | (uint)in_RAX;
    uVar1 = *unaff_RSI;
    uVar2 = *unaff_RSI;
    param_1 = CONCAT71((int7)((ulonglong)param_1 >> 8),0x39);
    uVar4 = in((short)param_2);
    *unaff_RDI = uVar4;
    if ((POPCOUNT(uVar2 & 0xff) & 1U) != 0) {
      return;
    }
    if (uVar1 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    puVar8 = (undefined8 *)((longlong)register0x00000020 + -8);
    register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -8);
    *puVar8 = in_RAX;
    puVar3 = (uint *)((longlong)unaff_RDI + 5);
    *(char *)(unaff_RDI + 1) = (char)in_RAX;
    unaff_RDI = (undefined4 *)((longlong)unaff_RDI + 9);
    *puVar3 = (uint)in_RAX;
    bVar6 = (byte)unaff_RBX;
    in_CF = CARRY1(*param_2,bVar6);
    bVar7 = *param_2;
    *param_2 = *param_2 + bVar6;
    in_ZF = *param_2 == 0;
    out(*unaff_RSI,(short)param_2);
    if (SCARRY1(bVar7,bVar6) == (char)*param_2 < '\0') break;
    unaff_RSI = unaff_RSI + 1;
    if (SCARRY1(bVar7,bVar6)) {
      *(char *)(unaff_RBX + -0x58) = *(char *)(unaff_RBX + -0x58) + '\x01';
      piVar5 = (int *)((longlong)param_2 * 5 + 0x765a1497);
      *piVar5 = *piVar5 + (int)unaff_RDI;
      piVar5 = (int *)CONCAT62((int6)((ulonglong)in_RAX >> 0x10),
                               CONCAT11((byte)((ulonglong)in_RAX >> 8) & bVar6,(char)in_RAX));
      *piVar5 = *piVar5 + (int)param_1;
      bVar7 = (byte)((ulonglong)unaff_RBX >> 8);
      if (CARRY1(bVar7,param_2[-0x77]) || (byte)(bVar7 + param_2[-0x77]) == '\0') {
        out((short)((ulonglong)in_RAX >> 0x10) >> 0xf,(int)piVar5);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  return;
}

