/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9a7581
 * RVA: 0xDA7581
 * Ghidra symbol: thunk_FUN_1e5dd9a7586
 * Signature: undefined thunk_FUN_1e5dd9a7586(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffa0 : 0x01e5dd9a76a3 */
/* WARNING: Removing unreachable block (ram,0x01e5dd9a7caa) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void thunk_FUN_1e5dd9a7586(undefined8 param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  longlong unaff_GS_OFFSET;
  bool bVar8;
  ulonglong unaff_retaddr;
  longlong lStackX_10;
  longlong lStackX_18;
  longlong in_stack_ffffffffffffff80;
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
  lVar6 = lStack_8 + -0x189cd2;
  LOCK();
  UNLOCK();
  do {
    lVar5 = lStack_8 + -0x189cd2;
    iVar7 = 0x20;
    do {
      LOCK();
      bVar8 = *(int *)(lVar5 + 0xcd) == 0;
      if (bVar8) {
        *(int *)(lVar5 + 0xcd) = 1;
      }
      UNLOCK();
      if (bVar8) {
        *(longlong *)(lVar5 + 0xa5) = in_stack_ffffffffffffff80;
        *(longlong *)(lVar5 + 0xb9) = in_stack_ffffffffffffff80 + -0x6b43e949;
        *(longlong *)(lVar5 + 0xb9) = *(longlong *)(lVar5 + 0xb9) + 0x6bffd949;
        LOCK();
        UNLOCK();
        if (lVar5 == lVar6) {
          *(ulonglong *)(in_stack_ffffffffffffff80 + 0xc09eb4) =
               (*(longlong *)(unaff_GS_OFFSET + 0x30) << 0x20 | unaff_retaddr & 0xffffffff) ^
               0x7db673f2;
          *(ulonglong *)(in_stack_ffffffffffffff80 + 0xc09eb4) =
               *(ulonglong *)(in_stack_ffffffffffffff80 + 0xc09eb4) ^ 0x7db673f2;
          LOCK();
          UNLOCK();
          *(longlong *)(lVar5 + 0x122) = in_stack_ffffffffffffff80 + 0xc09eb4;
        }
        *(longlong *)(lVar5 + 0x11a) = in_stack_ffffffffffffffd8 + -0x7debdf3c;
        *(longlong *)(lVar5 + 0x11a) = *(longlong *)(lVar5 + 0x11a) + 0x7debdf3c;
        *(longlong *)(lVar5 + 0x15c) = lStackX_18 + in_stack_ffffffffffffff80;
        plVar1 = (longlong *)(in_stack_ffffffffffffff80 + 0xd50a20);
        plVar3 = *(longlong **)(lStack_8 + -0x189c35);
        while ((plVar3 != plVar1 && (lVar5 != lVar6))) {
          plVar3 = *(longlong **)(lStack_8 + -0x189c35);
        }
        lVar4 = 0x9d;
        if (plVar3 != plVar1) {
          iVar7 = 0xc0;
          LOCK();
          UNLOCK();
          plVar2 = plVar1;
          for (; iVar7 != 0; iVar7 = iVar7 + -1) {
            *plVar2 = *plVar2 + 0x27fbbc38;
            *plVar2 = *plVar2 + in_stack_ffffffffffffff80;
            *plVar2 = *plVar2 + -0x27fbbc38;
            plVar2 = plVar2 + 1;
          }
          LOCK();
          UNLOCK();
          *(longlong *)(lVar6 + in_stack_ffffffffffffff80) = in_stack_ffffffffffffff80 + 0x80ce1567;
          *(longlong *)(lVar6 + in_stack_ffffffffffffff80) =
               *(longlong *)(lVar6 + in_stack_ffffffffffffff80) + -0x7ff90b47;
          lVar4 = in_stack_ffffffffffffff80;
        }
        if (*(longlong **)(lVar4 + lVar5) != plVar1) {
          *(ulonglong *)(lVar4 + lVar5) = (ulonglong)plVar1 ^ 0x79b5b2d1;
          *(ulonglong *)(lVar4 + lVar5) = *(ulonglong *)(lVar4 + lVar5) ^ 0x79b5b2d1;
        }
                    /* WARNING: Could not recover jumptable at 0x01e5dd9a82f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)plVar1[lStackX_10])(in_stack_ffffffffffffff80,plVar3,param_1,unaff_retaddr);
        return;
      }
      lVar5 = lVar5 + 0x180;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  } while( true );
}

