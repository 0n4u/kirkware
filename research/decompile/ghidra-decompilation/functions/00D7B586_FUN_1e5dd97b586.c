/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd97b586
 * RVA: 0xD7B586
 * Ghidra symbol: FUN_1e5dd97b586
 * Signature: undefined FUN_1e5dd97b586(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffb8 : 0x01e5dd97b678 */
/* WARNING: Removing unreachable block (ram,0x01e5dd97bcd7) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5dd97b586(undefined8 param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  longlong unaff_GS_OFFSET;
  bool bVar9;
  longlong unaff_retaddr;
  ulonglong uStackX_8;
  longlong lStackX_18;
  longlong lStackX_20;
  longlong in_stack_ffffffffffffff88;
  ulonglong uStack_20;
  
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  lVar3 = unaff_retaddr + -0xd7b586;
  lVar6 = unaff_retaddr + -0x15dcd2;
  do {
    iVar8 = 0x20;
    lVar7 = lVar6;
    do {
      LOCK();
      bVar9 = *(int *)(lVar7 + 0xcd) == 0;
      if (bVar9) {
        *(int *)(lVar7 + 0xcd) = 1;
      }
      UNLOCK();
      if (bVar9) {
        LOCK();
        UNLOCK();
        *(longlong *)(lVar7 + 0xa5) = unaff_retaddr + -0x7bbf3bb2;
        *(longlong *)(lVar7 + 0xa5) = *(longlong *)(lVar7 + 0xa5) + 0x7ae7862c;
        LOCK();
        UNLOCK();
        *(longlong *)(lVar7 + 0xb9) = unaff_retaddr + -0x7017705d;
        *(longlong *)(lVar7 + 0xb9) = *(longlong *)(lVar7 + 0xb9) + 0x6ffbaad7;
        LOCK();
        UNLOCK();
        if (lVar7 == lVar6) {
          LOCK();
          UNLOCK();
          *(ulonglong *)(unaff_retaddr + -0x1716d2) =
               *(longlong *)(unaff_GS_OFFSET + 0x30) << 0x20 | uStackX_8 & 0xffffffff;
          *(longlong *)(lVar7 + 0x122) = unaff_retaddr + 0x5fe7dd1b;
          *(longlong *)(lVar7 + 0x122) = *(longlong *)(lVar7 + 0x122) + -0x5ffef3ed;
        }
        *(ulonglong *)(lVar7 + 0x11a) = uStack_20 ^ 0x7ff7c42b;
        *(ulonglong *)(lVar7 + 0x11a) = *(ulonglong *)(lVar7 + 0x11a) ^ 0x7ff7c42b;
        *(longlong *)(lVar7 + 0x15c) = lStackX_20 + lVar3;
        plVar1 = (longlong *)(unaff_retaddr + -0x2ab66);
        plVar4 = *(longlong **)(unaff_retaddr + -0x15dc35);
        while ((plVar4 != plVar1 && (lVar7 != lVar6))) {
          plVar4 = *(longlong **)(unaff_retaddr + -0x15dc35);
        }
        lVar5 = 0x9d;
        if (plVar4 != plVar1) {
          plVar2 = plVar1;
          for (iVar8 = 0xc0; iVar8 != 0; iVar8 = iVar8 + -1) {
            *plVar2 = *plVar2 + 0x3fee1ef0;
            *plVar2 = *plVar2 + lVar3;
            *plVar2 = *plVar2 + -0x3fee1ef0;
            plVar2 = plVar2 + 1;
          }
          LOCK();
          UNLOCK();
          *(longlong *)(lVar6 + in_stack_ffffffffffffff88) = unaff_retaddr + 0x5ffb9e19;
          *(longlong *)(lVar6 + in_stack_ffffffffffffff88) =
               *(longlong *)(lVar6 + in_stack_ffffffffffffff88) + -0x5ffe497f;
          lVar5 = in_stack_ffffffffffffff88;
        }
        if (*(longlong **)(lVar5 + lVar7) != plVar1) {
          *(longlong *)(lVar5 + lVar7) = unaff_retaddr + 0x2adbc282;
          *(longlong *)(lVar5 + lVar7) = *(longlong *)(lVar5 + lVar7) + -0x2ade6de8;
        }
                    /* WARNING: Could not recover jumptable at 0x01e5dd97c29e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)plVar1[lStackX_18])(lVar3,plVar4,param_1,uStackX_8);
        return;
      }
      lVar7 = lVar7 + 0x180;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  } while( true );
}

