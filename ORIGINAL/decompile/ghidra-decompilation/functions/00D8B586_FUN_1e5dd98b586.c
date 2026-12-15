/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd98b586
 * RVA: 0xD8B586
 * Ghidra symbol: FUN_1e5dd98b586
 * Signature: undefined FUN_1e5dd98b586(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffc0 : 0x01e5dd98b65c */
/* WARNING: Removing unreachable block (ram,0x01e5dd98bd1a) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5dd98b586(undefined8 param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  longlong unaff_GS_OFFSET;
  bool bVar8;
  longlong unaff_retaddr;
  ulonglong local_res8;
  longlong lStackX_18;
  longlong lStackX_20;
  longlong in_stack_ffffffffffffff88;
  ulonglong in_stack_ffffffffffffffe0;
  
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
  LOCK();
  UNLOCK();
  lVar6 = unaff_retaddr + -0x16dcd2;
  do {
    lVar7 = unaff_retaddr + -0x16dcd2;
    iVar5 = 0x20;
    do {
      LOCK();
      bVar8 = *(int *)(lVar7 + 0xcd) == 0;
      if (bVar8) {
        *(int *)(lVar7 + 0xcd) = 1;
      }
      UNLOCK();
      if (bVar8) {
        LOCK();
        UNLOCK();
        *(longlong *)(lVar7 + 0xa5) = in_stack_ffffffffffffff88 + 0x377e8a0d;
        *(longlong *)(lVar7 + 0xa5) = *(longlong *)(lVar7 + 0xa5) + -0x377e8a0d;
        *(longlong *)(lVar7 + 0xb9) = in_stack_ffffffffffffff88 + 0xbbf000;
        if (lVar7 == lVar6) {
          LOCK();
          UNLOCK();
          *(ulonglong *)(in_stack_ffffffffffffff88 + 0xc09eb4) =
               (*(longlong *)(unaff_GS_OFFSET + 0x30) << 0x20 | local_res8 & 0xffffffff) -
               0x7f3edb4b;
          *(longlong *)(in_stack_ffffffffffffff88 + 0xc09eb4) =
               *(longlong *)(in_stack_ffffffffffffff88 + 0xc09eb4) + 0x7f3edb4b;
          *(longlong *)(lVar7 + 0x122) = in_stack_ffffffffffffff88 + 0x769fbf6e;
          *(longlong *)(lVar7 + 0x122) = *(longlong *)(lVar7 + 0x122) + -0x75df20ba;
        }
        LOCK();
        UNLOCK();
        *(ulonglong *)(lVar7 + 0x11a) = in_stack_ffffffffffffffe0 ^ 0x73fb30fc;
        *(ulonglong *)(lVar7 + 0x11a) = *(ulonglong *)(lVar7 + 0x11a) ^ 0x73fb30fc;
        LOCK();
        UNLOCK();
        *(longlong *)(lVar7 + 0x15c) = lStackX_20 + in_stack_ffffffffffffff88;
        plVar1 = (longlong *)(in_stack_ffffffffffffff88 + 0xd50a20);
        plVar3 = *(longlong **)(unaff_retaddr + -0x16dc35);
        while ((plVar3 != plVar1 && (lVar7 != lVar6))) {
          plVar3 = *(longlong **)(unaff_retaddr + -0x16dc35);
        }
        lVar4 = 0x9d;
        if (plVar3 != plVar1) {
          LOCK();
          UNLOCK();
          plVar2 = plVar1;
          for (iVar5 = 0xc0; iVar5 != 0; iVar5 = iVar5 + -1) {
            *plVar2 = *plVar2 + in_stack_ffffffffffffff88;
            plVar2 = plVar2 + 1;
          }
          LOCK();
          UNLOCK();
          LOCK();
          UNLOCK();
          *(longlong **)(lVar6 + in_stack_ffffffffffffff88) = plVar1;
          lVar4 = in_stack_ffffffffffffff88;
        }
        if (*(longlong **)(lVar4 + lVar7) != plVar1) {
          *(longlong *)(lVar4 + lVar7) = in_stack_ffffffffffffff88 + 0x58d3761c;
          *(longlong *)(lVar4 + lVar7) = *(longlong *)(lVar4 + lVar7) + -0x57fe6bfc;
        }
        LOCK();
        UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x01e5dd98c37b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)plVar1[lStackX_18])(in_stack_ffffffffffffff88,plVar3,param_1,local_res8);
        return;
      }
      lVar7 = lVar7 + 0x180;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  } while( true );
}

