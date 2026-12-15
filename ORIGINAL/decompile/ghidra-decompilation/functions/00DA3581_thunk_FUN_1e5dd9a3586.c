/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9a3581
 * RVA: 0xDA3581
 * Ghidra symbol: thunk_FUN_1e5dd9a3586
 * Signature: undefined thunk_FUN_1e5dd9a3586(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffd8 : 0x01e5dd9a35e6 */
/* WARNING: Removing unreachable block (ram,0x01e5dd9a3d30) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void thunk_FUN_1e5dd9a3586(void)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  longlong unaff_GS_OFFSET;
  bool bVar8;
  uint unaff_retaddr;
  longlong lStackX_10;
  longlong lStackX_18;
  ulonglong in_stack_ffffffffffffff80;
  longlong in_stack_ffffffffffffffd8;
  longlong lStack_8;
  
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  lVar5 = lStack_8 + -0x185cd2;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  do {
    lVar6 = lStack_8 + -0x185cd2;
    iVar7 = 0x20;
    do {
      LOCK();
      bVar8 = *(int *)(lVar6 + 0xcd) == 0;
      if (bVar8) {
        *(int *)(lVar6 + 0xcd) = 1;
      }
      UNLOCK();
      if (bVar8) {
        LOCK();
        UNLOCK();
        *(ulonglong *)(lVar6 + 0xa5) = in_stack_ffffffffffffff80 ^ 0x7f7f40c4;
        *(ulonglong *)(lVar6 + 0xa5) = *(ulonglong *)(lVar6 + 0xa5) ^ 0x7f7f40c4;
        *(ulonglong *)(lVar6 + 0xb9) = in_stack_ffffffffffffff80 + 0xbbf000;
        if (lVar6 == lVar5) {
          LOCK();
          UNLOCK();
          *(ulonglong *)(in_stack_ffffffffffffff80 + 0xc09eb4) =
               *(longlong *)(unaff_GS_OFFSET + 0x30) << 0x20 | (ulonglong)unaff_retaddr;
          *(ulonglong *)(lVar6 + 0x122) = in_stack_ffffffffffffff80 - 0x7f3ee49b;
          *(longlong *)(lVar6 + 0x122) = *(longlong *)(lVar6 + 0x122) + 0x7fff834f;
        }
        *(longlong *)(lVar6 + 0x11a) = in_stack_ffffffffffffffd8 + -0x3ff63986;
        *(longlong *)(lVar6 + 0x11a) = *(longlong *)(lVar6 + 0x11a) + 0x3ff63986;
        LOCK();
        UNLOCK();
        *(ulonglong *)(lVar6 + 0x15c) = lStackX_18 + in_stack_ffffffffffffff80 ^ 0x55f79723;
        *(ulonglong *)(lVar6 + 0x15c) = *(ulonglong *)(lVar6 + 0x15c) ^ 0x55f79723;
        plVar1 = (longlong *)(in_stack_ffffffffffffff80 + 0xd50a20);
        plVar3 = *(longlong **)(lStack_8 + -0x185c35);
        while ((plVar3 != plVar1 && (lVar6 != lVar5))) {
          plVar3 = *(longlong **)(lStack_8 + -0x185c35);
        }
        uVar4 = 0x9d;
        if (plVar3 != plVar1) {
          plVar2 = plVar1;
          for (iVar7 = 0xc0; iVar7 != 0; iVar7 = iVar7 + -1) {
            *plVar2 = *plVar2 + -0x7ae678bb;
            *plVar2 = *plVar2 + -0x7df47c9a;
            *plVar2 = *plVar2 + in_stack_ffffffffffffff80;
            *plVar2 = *plVar2 + 0x7df47c9a;
            *plVar2 = *plVar2 + 0x7ae678bb;
            plVar2 = plVar2 + 1;
          }
          *(longlong **)(lVar5 + in_stack_ffffffffffffff80) = plVar1;
          uVar4 = in_stack_ffffffffffffff80;
        }
        if (*(longlong **)(uVar4 + lVar6) != plVar1) {
          *(ulonglong *)(uVar4 + lVar6) = in_stack_ffffffffffffff80 - 0x6d2a8c94;
          *(longlong *)(uVar4 + lVar6) = *(longlong *)(uVar4 + lVar6) + 0x6dff96b4;
        }
                    /* WARNING: Could not recover jumptable at 0x01e5dd9a4356. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)plVar1[lStackX_10])(in_stack_ffffffffffffff80,plVar3);
        return;
      }
      lVar6 = lVar6 + 0x180;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  } while( true );
}

