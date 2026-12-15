/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc6dcbe
 * RVA: 0x106DCBE
 * Ghidra symbol: FUN_1e5ddc6dcbe
 * Signature: undefined FUN_1e5ddc6dcbe(void)
 */

/* WARNING: Instruction at (ram,0x01e5ddc6dd36) overlaps instruction at (ram,0x01e5ddc6dd35)
    */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddc6dcbe(undefined8 param_1,undefined8 param_2)

{
  int *piVar1;
  byte *pbVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined1 uVar8;
  uint uVar9;
  undefined8 in_RAX;
  ulonglong uVar10;
  ulonglong *puVar11;
  undefined8 unaff_RBP;
  ulonglong unaff_RDI;
  ulonglong uVar12;
  undefined8 in_R11;
  char cVar13;
  char cVar14;
  uint unaff_retaddr;
  ulonglong local_res8;
  ulonglong in_stack_00000030;
  
  uVar12 = CONCAT71((int7)((ulonglong)in_RAX >> 8),(char)in_RAX + '$') & 0xffffffff;
  piVar1 = (int *)((unaff_RDI & 0xffffffff) - 0x7d);
  *piVar1 = *piVar1 + (int)param_1;
  uVar8 = in((short)param_2);
  pbVar2 = (byte *)(CONCAT71((int7)((unaff_RDI & 0xffffffff) >> 8),uVar8) + -0x2a);
  cVar14 = '\0';
  *pbVar2 = *pbVar2 | (byte)((ulonglong)param_1 >> 8);
  cVar13 = (char)*pbVar2 < '\0';
  uVar9 = in((short)param_2);
  uVar10 = (ulonglong)uVar9;
  if ((POPCOUNT(*pbVar2) & 1U) == 0) {
    pcVar6 = (code *)swi(0x8e);
    uVar10 = (*pcVar6)();
    out((short)param_2,(char)uVar10);
    puVar11 = &local_res8;
    if (cVar14 != cVar13) {
      local_res8._0_4_ = (int)uVar10;
      LOCK();
      UNLOCK();
      local_res8 = in_stack_00000030;
      LOCK();
      UNLOCK();
      uVar10 = in_stack_00000030;
      puVar11 = (ulonglong *)register0x00000020;
    }
  }
  else {
    LOCK();
    uVar12 = (ulonglong)unaff_retaddr;
    UNLOCK();
    puVar11 = (ulonglong *)register0x00000020;
  }
  lVar3 = *puVar11;
  *(undefined8 *)(lVar3 + -8) = *(undefined8 *)(lVar3 + 0x10);
  uVar4 = *(undefined8 *)(lVar3 + -8);
  *(ulonglong *)(lVar3 + -0x10) = uVar12;
  *(longlong *)(lVar3 + -0x18) = lVar3 + -0x10;
  LOCK();
  *(longlong *)(lVar3 + -0x10) = *(longlong *)(lVar3 + -0x18) + 0x10;
  UNLOCK();
  puVar5 = *(undefined8 **)(lVar3 + -0x10);
  puVar5[-1] = 0x2df7570c;
  puVar5[-2] = 0x7f2fc55e;
  puVar5[-3] = uVar10;
  puVar5[-2] = puVar5[-3];
  puVar5[-1] = puVar5[-2];
  puVar5[2] = puVar5[-1];
  puVar5[-1] = in_R11;
  puVar5[-2] = 0x72ff4f24;
  puVar5[-2] = uVar4;
  puVar5[-2] = puVar5[-2] + 0x1ffd8a5a;
  puVar5[4] = puVar5[-2] + -0x1ffd8a5a;
  puVar5[-1] = *puVar5;
  puVar5[-2] = puVar5[-1];
  puVar5[-2] = param_1;
  LOCK();
  uVar4 = puVar5[-2];
  puVar5[-2] = puVar5;
  UNLOCK();
  puVar5 = (undefined8 *)puVar5[-2];
  *puVar5 = puVar5[1];
  puVar5[-1] = *puVar5;
  puVar5[1] = param_2;
  *puVar5 = unaff_RBP;
  puVar5[-1] = param_2;
  uVar7 = puVar5[-1];
  puVar5[-1] = 0x336daf;
  puVar5[1] = puVar5[-1];
  thunk_FUN_1e5dd97d586(uVar4,uVar7);
  return;
}

