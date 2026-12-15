/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda183af
 * RVA: 0xE183AF
 * Ghidra symbol: FUN_1e5dda183af
 * Signature: undefined FUN_1e5dda183af(void)
 */

/* WARNING: Instruction at (ram,0x01e5dda183b3) overlaps instruction at (ram,0x01e5dda183b1)
    */
/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda183af(undefined8 param_1)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  longlong lVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  bool bVar8;
  undefined8 *puVar9;
  byte bVar10;
  ulonglong in_RAX;
  longlong lVar11;
  int *in_RCX;
  longlong unaff_RBP;
  undefined4 *unaff_RSI;
  longlong unaff_RDI;
  ulonglong uVar12;
  uint unaff_R13D;
  longlong unaff_R15;
  undefined8 in_XMM0_Qb;
  
  while( true ) {
    lVar11 = CONCAT71((int7)(in_RAX >> 8),(char)in_RAX + ':');
    lVar4 = *(longlong *)(unaff_RBP + -0x4153ae89);
    puVar9 = *(undefined8 **)register0x00000020;
    register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + 8);
    puVar1 = (uint *)(unaff_R15 + -0x379c780);
    *puVar1 = *puVar1 & unaff_R13D;
    uVar3 = *puVar1;
    piVar2 = (int *)(lVar11 + 0x34 + unaff_RBP * 8);
    bVar10 = (byte)in_RCX & 0x1f;
    iVar7 = *piVar2;
    *piVar2 = *piVar2 << bVar10;
    bVar8 = ((ulonglong)in_RCX & 0x1f) == 0;
    if ((bool)((((ulonglong)in_RCX & 0x1f) != 0) * (iVar7 << bVar10 - 1 < 0)) ||
        (bVar8 && uVar3 == 0 || !bVar8 && *piVar2 == 0)) {
      *puVar9 = param_1;
      puVar9[1] = in_XMM0_Qb;
      FUN_1e5ddaba58e();
      return;
    }
    unaff_RBP = 0x49b63f3b;
    uVar6 = *unaff_RSI;
    if ((int)lVar11 != -0x20b5c5fc) break;
    cVar5 = *(char *)(unaff_RSI + 1);
    unaff_RSI = (undefined4 *)0x96325b4e;
    puVar1 = (uint *)((longlong)puVar9 + 0x32);
    uVar3 = *puVar1;
    *puVar1 = *puVar1 - (uint)puVar9;
    uVar12 = (ulonglong)(((int)unaff_RDI - *in_RCX) - (uint)(uVar3 < (uint)puVar9));
    in_RAX = (ulonglong)CONCAT31((int3)((uint)uVar6 >> 8),cVar5 - *(char *)(uVar12 + 0x21));
    unaff_RDI = uVar12 + 4;
  }
  *(longlong *)((longlong)puVar9 + -0x7c) = (longlong)ROUND((float10)lVar4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

