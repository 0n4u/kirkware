/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd99d586
 * RVA: 0xD9D586
 * Ghidra symbol: FUN_1e5dd99d586
 * Signature: undefined FUN_1e5dd99d586(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dd99dcce) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffc8 : 0x01e5dd99d647 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5dd99d586(undefined8 param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  ulonglong uVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  longlong unaff_GS_OFFSET;
  bool bVar8;
  longlong unaff_retaddr;
  ulonglong local_res8;
  longlong lStackX_18;
  longlong lStackX_20;
  undefined8 **local_30;
  longlong in_stack_ffffffffffffffe0;
  
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  local_30 = &local_30;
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
  uVar3 = unaff_retaddr - 0xd9d586;
  lVar5 = unaff_retaddr + -0x17fcd2;
  LOCK();
  UNLOCK();
  do {
    iVar7 = 0x20;
    lVar6 = lVar5;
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
        *(ulonglong *)(lVar6 + 0xa5) = uVar3 ^ 0x4fc39506;
        *(ulonglong *)(lVar6 + 0xa5) = *(ulonglong *)(lVar6 + 0xa5) ^ 0x4fc39506;
        *(longlong *)(lVar6 + 0xb9) = unaff_retaddr + -0x1de586;
        LOCK();
        UNLOCK();
        if (lVar6 == lVar5) {
          *(ulonglong *)(unaff_retaddr + -0x1936d2) =
               *(longlong *)(unaff_GS_OFFSET + 0x30) << 0x20 | local_res8 & 0xffffffff;
          LOCK();
          UNLOCK();
          *(ulonglong *)(lVar6 + 0x122) = unaff_retaddr - 0x1936d2U ^ 0x7bd7fc91;
          *(ulonglong *)(lVar6 + 0x122) = *(ulonglong *)(lVar6 + 0x122) ^ 0x7bd7fc91;
        }
        *(longlong *)(lVar6 + 0x11a) = in_stack_ffffffffffffffe0 + 0x7df5e89f;
        *(longlong *)(lVar6 + 0x11a) = *(longlong *)(lVar6 + 0x11a) + -0x7df5e89f;
        LOCK();
        UNLOCK();
        *(ulonglong *)(lVar6 + 0x15c) = lStackX_20 + uVar3 ^ 0x6fb78459;
        *(ulonglong *)(lVar6 + 0x15c) = *(ulonglong *)(lVar6 + 0x15c) ^ 0x6fb78459;
        plVar1 = (longlong *)(unaff_retaddr + -0x4cb66);
        plVar4 = *(longlong **)(unaff_retaddr + -0x17fc35);
        while ((plVar4 != plVar1 && (lVar6 != lVar5))) {
          plVar4 = *(longlong **)(unaff_retaddr + -0x17fc35);
        }
        if (plVar4 != plVar1) {
          plVar2 = plVar1;
          for (iVar7 = 0xc0; iVar7 != 0; iVar7 = iVar7 + -1) {
            *plVar2 = *plVar2 + -0x277bb3ae;
            *plVar2 = *plVar2 + 0x57f359f2;
            *plVar2 = *plVar2 + 0x6ded91cd;
            *plVar2 = *plVar2 + 0x7bff06a5;
            *plVar2 = *plVar2 + -0x3dbe7825;
            *plVar2 = *plVar2 + uVar3;
            *plVar2 = *plVar2 + 0x3dbe7825;
            *plVar2 = *plVar2 + -0x7bff06a5;
            *plVar2 = *plVar2 + -0x6ded91cd;
            *plVar2 = *plVar2 + -0x57f359f2;
            *plVar2 = *plVar2 + 0x277bb3ae;
            plVar2 = plVar2 + 1;
          }
          LOCK();
          UNLOCK();
          *(longlong **)(unaff_retaddr + -0x17fc35) = plVar1;
        }
        if (*(longlong **)(lVar6 + 0x9d) != plVar1) {
          LOCK();
          UNLOCK();
          *(longlong **)(lVar6 + 0x9d) = plVar1;
        }
        LOCK();
        UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x01e5dd99e2c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)plVar1[lStackX_18])(uVar3,plVar4,param_1);
        return;
      }
      lVar6 = lVar6 + 0x180;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  } while( true );
}

