/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9ab581
 * RVA: 0xDAB581
 * Ghidra symbol: thunk_FUN_1e5dd9ab586
 * Signature: undefined thunk_FUN_1e5dd9ab586(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dd9abc7a) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffe0 : 0x01e5dd9ab5c5 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void thunk_FUN_1e5dd9ab586(undefined8 param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *plVar4;
  ulonglong uVar5;
  longlong lVar6;
  int iVar7;
  longlong unaff_GS_OFFSET;
  bool bVar8;
  ulonglong unaff_retaddr;
  longlong lStackX_10;
  longlong lStackX_18;
  ulonglong in_stack_ffffffffffffff80;
  longlong lStack_28;
  longlong lStack_8;
  
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  lVar3 = lStack_8 + -0x18dcd2;
  do {
    lVar6 = lStack_8 + -0x18dcd2;
    iVar7 = 0x20;
    do {
      LOCK();
      bVar8 = *(int *)(lVar6 + 0xcd) == 0;
      if (bVar8) {
        *(int *)(lVar6 + 0xcd) = 1;
      }
      UNLOCK();
      if (bVar8) {
        *(ulonglong *)(lVar6 + 0xa5) = in_stack_ffffffffffffff80 ^ 0x6e7fec8a;
        *(ulonglong *)(lVar6 + 0xa5) = *(ulonglong *)(lVar6 + 0xa5) ^ 0x6e7fec8a;
        LOCK();
        UNLOCK();
        *(ulonglong *)(lVar6 + 0xb9) = in_stack_ffffffffffffff80 + 0xbbf000;
        if (lVar6 == lVar3) {
          *(ulonglong *)(in_stack_ffffffffffffff80 + 0xc09eb4) =
               (*(longlong *)(unaff_GS_OFFSET + 0x30) << 0x20 | unaff_retaddr & 0xffffffff) -
               0x767ff516;
          *(longlong *)(in_stack_ffffffffffffff80 + 0xc09eb4) =
               *(longlong *)(in_stack_ffffffffffffff80 + 0xc09eb4) + 0x767ff516;
          LOCK();
          UNLOCK();
          *(ulonglong *)(lVar6 + 0x122) = in_stack_ffffffffffffff80 + 0xc09eb4;
        }
        *(longlong *)(lVar6 + 0x11a) = lStack_28 + -0x5bcf29ab;
        *(longlong *)(lVar6 + 0x11a) = *(longlong *)(lVar6 + 0x11a) + 0x5bcf29ab;
        *(ulonglong *)(lVar6 + 0x15c) = lStackX_18 + in_stack_ffffffffffffff80 + -0x7ebf2095;
        *(longlong *)(lVar6 + 0x15c) = *(longlong *)(lVar6 + 0x15c) + 0x7ebf2095;
        plVar1 = (longlong *)(in_stack_ffffffffffffff80 + 0xd50a20);
        plVar4 = *(longlong **)(lStack_8 + -0x18dc35);
        while ((plVar4 != plVar1 && (lVar6 != lVar3))) {
          plVar4 = *(longlong **)(lStack_8 + -0x18dc35);
        }
        uVar5 = 0x9d;
        if (plVar4 != plVar1) {
          LOCK();
          UNLOCK();
          iVar7 = 0xc0;
          LOCK();
          UNLOCK();
          plVar2 = plVar1;
          for (; iVar7 != 0; iVar7 = iVar7 + -1) {
            *plVar2 = *plVar2 + -0x1cefeada;
            *plVar2 = *plVar2 + in_stack_ffffffffffffff80;
            *plVar2 = *plVar2 + 0x1cefeada;
            plVar2 = plVar2 + 1;
          }
          LOCK();
          UNLOCK();
          *(longlong **)(lVar3 + in_stack_ffffffffffffff80) = plVar1;
          uVar5 = in_stack_ffffffffffffff80;
        }
        if (*(longlong **)(uVar5 + lVar6) != plVar1) {
          *(ulonglong *)(uVar5 + lVar6) = in_stack_ffffffffffffff80 + 0xd50a20;
        }
        LOCK();
        UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x01e5dd9ac27c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)plVar1[lStackX_10])(in_stack_ffffffffffffff80,plVar4,param_1,unaff_retaddr);
        return;
      }
      lVar6 = lVar6 + 0x180;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  } while( true );
}

