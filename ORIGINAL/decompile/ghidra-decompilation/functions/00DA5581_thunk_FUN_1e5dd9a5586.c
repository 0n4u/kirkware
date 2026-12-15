/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9a5581
 * RVA: 0xDA5581
 * Ghidra symbol: thunk_FUN_1e5dd9a5586
 * Signature: undefined thunk_FUN_1e5dd9a5586(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffb0 : 0x01e5dd9a562e */
/* WARNING: Removing unreachable block (ram,0x01e5dd9a5cb5) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void thunk_FUN_1e5dd9a5586(void)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  longlong unaff_GS_OFFSET;
  bool bVar7;
  uint unaff_retaddr;
  longlong lStackX_10;
  longlong lStackX_18;
  longlong in_stack_ffffffffffffff80;
  undefined8 **ppuStack_48;
  longlong lStack_28;
  longlong lStack_8;
  
  LOCK();
  UNLOCK();
  ppuStack_48 = &ppuStack_48;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  lVar4 = lStack_8 + -0x187cd2;
  LOCK();
  UNLOCK();
  do {
    iVar6 = 0x20;
    lVar5 = lVar4;
    do {
      LOCK();
      bVar7 = *(int *)(lVar5 + 0xcd) == 0;
      if (bVar7) {
        *(int *)(lVar5 + 0xcd) = 1;
      }
      UNLOCK();
      if (bVar7) {
        LOCK();
        UNLOCK();
        LOCK();
        UNLOCK();
        *(longlong *)(lVar5 + 0xa5) = in_stack_ffffffffffffff80 + 0x6bffdb1a;
        *(longlong *)(lVar5 + 0xa5) = *(longlong *)(lVar5 + 0xa5) + -0x6bffdb1a;
        *(longlong *)(lVar5 + 0xb9) = in_stack_ffffffffffffff80 + 0xbbf000;
        if (lVar5 == lVar4) {
          *(ulonglong *)(in_stack_ffffffffffffff80 + 0xc09eb4) =
               (*(longlong *)(unaff_GS_OFFSET + 0x30) << 0x20 | (ulonglong)unaff_retaddr) ^
               0x7d66acf4;
          *(ulonglong *)(in_stack_ffffffffffffff80 + 0xc09eb4) =
               *(ulonglong *)(in_stack_ffffffffffffff80 + 0xc09eb4) ^ 0x7d66acf4;
          *(ulonglong *)(lVar5 + 0x122) = in_stack_ffffffffffffff80 + 0xc09eb4U ^ 0x72df3cc1;
          *(ulonglong *)(lVar5 + 0x122) = *(ulonglong *)(lVar5 + 0x122) ^ 0x72df3cc1;
        }
        LOCK();
        UNLOCK();
        *(longlong *)(lVar5 + 0x11a) = lStack_28 + 0x7f7f7522;
        *(longlong *)(lVar5 + 0x11a) = *(longlong *)(lVar5 + 0x11a) + -0x7f7f7522;
        LOCK();
        UNLOCK();
        LOCK();
        UNLOCK();
        *(ulonglong *)(lVar5 + 0x15c) = lStackX_18 + in_stack_ffffffffffffff80 ^ 0x72f75648;
        *(ulonglong *)(lVar5 + 0x15c) = *(ulonglong *)(lVar5 + 0x15c) ^ 0x72f75648;
        LOCK();
        UNLOCK();
        plVar1 = (longlong *)(in_stack_ffffffffffffff80 + 0xd50a20);
        plVar2 = *(longlong **)(lStack_8 + -0x187c35);
        LOCK();
        UNLOCK();
        while ((plVar2 != plVar1 && (lVar5 != lVar4))) {
          plVar2 = *(longlong **)(lStack_8 + -0x187c35);
        }
        lVar3 = 0x9d;
        if (plVar2 != plVar1) {
          plVar2 = plVar1;
          for (iVar6 = 0xc0; iVar6 != 0; iVar6 = iVar6 + -1) {
            *plVar2 = *plVar2 + in_stack_ffffffffffffff80;
            plVar2 = plVar2 + 1;
          }
          LOCK();
          UNLOCK();
          LOCK();
          UNLOCK();
          *(longlong **)(lVar4 + in_stack_ffffffffffffff80) = plVar1;
          lVar3 = in_stack_ffffffffffffff80;
        }
        if (*(longlong **)(lVar3 + lVar5) != plVar1) {
          *(longlong **)(lVar3 + lVar5) = plVar1;
        }
                    /* WARNING: Could not recover jumptable at 0x01e5dd9a62c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)plVar1[lStackX_10])(in_stack_ffffffffffffff80);
        return;
      }
      lVar5 = lVar5 + 0x180;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  } while( true );
}

