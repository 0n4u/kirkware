/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda6729e
 * RVA: 0xE6729E
 * Ghidra symbol: FUN_1e5dda6729e
 * Signature: undefined FUN_1e5dda6729e(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5dda672e6) overlaps instruction at (ram,0x01e5dda672e5)
    */
/* WARNING: Removing unreachable block (ram,0x01e5dda67271) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dda6729e(undefined4 param_1,ulonglong param_2)

{
  uint *puVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  ulonglong in_RAX;
  byte bVar7;
  int iVar5;
  longlong lVar6;
  undefined2 uVar8;
  ulonglong uVar9;
  byte bVar10;
  ulonglong unaff_RBX;
  int unaff_EBP;
  uint *unaff_RSI;
  uint *unaff_RDI;
  bool bVar11;
  longlong unaff_retaddr;
  
  lVar6 = (param_2 & 0xffffffff) - 1;
  if (lVar6 != 0 && *unaff_RSI != *unaff_RDI) {
    thunk_FUN_1e5dd97d586(lVar6,param_1);
    return;
  }
  uVar9 = unaff_RBX & 0xffffffff;
  uVar8 = (undefined2)uVar9;
  _DAT_1e5ac706f3e =
       _DAT_1e5ac706f3e -
       (int)CONCAT71((int7)(in_RAX >> 8),*(undefined1 *)(unaff_RBX + (in_RAX & 0xff)));
  if (_DAT_1e5ac706f3e == 0) {
    puVar1 = (uint *)((ulonglong)
                      ((int)unaff_RSI + 4 + *(int *)((longlong)unaff_RSI + 0x2a9fc2f5) +
                      (uint)(*unaff_RSI < *unaff_RDI)) - 0x330d7ce6);
    *puVar1 = *puVar1 & (uint)&stack0x00000000;
    bVar7 = (byte)(uVar9 >> 8);
    bVar11 = CARRY1(bVar7,*(byte *)(unaff_RBX - 0x26));
    cVar3 = bVar7 + *(byte *)(unaff_RBX - 0x26);
    uVar8 = CONCAT11(cVar3,(char)uVar9);
    do {
      if (bVar11 || cVar3 == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    } while (bVar11);
    unaff_RBX = 0x23d53686;
  }
  uVar4 = in(uVar8);
  puVar1 = (uint *)((param_2 & 0xffffffff) - 0x6c359701);
  *puVar1 = *puVar1 | (uint)lVar6;
  *(int *)(ulonglong)uVar4 = *(int *)(ulonglong)uVar4 + uVar4;
  iVar5 = (uint)lVar6 + unaff_EBP;
  if (iVar5 == 0) {
    func_0x01e58c439f9c();
    return;
  }
  bVar7 = (byte)((uint)iVar5 >> 8);
  bVar10 = (byte)(unaff_RBX >> 8);
  piVar2 = (int *)((ulonglong)(uVar4 & 0x1e47e600) + 0x73429f7f + unaff_retaddr * 4);
  *piVar2 = *piVar2 + (int)CONCAT62((int6)(unaff_RBX >> 0x10),
                                    CONCAT11(bVar10 - bVar7,(char)unaff_RBX)) +
            (uint)(bVar10 < bVar7);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

