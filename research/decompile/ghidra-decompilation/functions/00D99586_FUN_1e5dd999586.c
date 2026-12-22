/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd999586
 * RVA: 0xD99586
 * Ghidra symbol: FUN_1e5dd999586
 * Signature: undefined FUN_1e5dd999586(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffffffffffff0 : 0x01e5dd9995b3 */
/* WARNING: Removing unreachable block (ram,0x01e5dd999cd3) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5dd999586(undefined8 param_1)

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
  longlong unaff_retaddr;
  ulonglong local_res8;
  longlong lStackX_18;
  longlong lStackX_20;
  longlong in_stack_ffffffffffffff88;
  undefined1 *local_70;
  undefined8 in_stack_ffffffffffffffe0;
  undefined8 **local_8;
  
  local_8 = &local_8;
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
  local_70 = (undefined1 *)&local_70;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  lVar5 = unaff_retaddr + -0x17bcd2;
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
        *(longlong *)(lVar6 + 0xa5) = in_stack_ffffffffffffff88;
        LOCK();
        UNLOCK();
        *(longlong *)(lVar6 + 0xb9) = in_stack_ffffffffffffff88 + 0xbbf000;
        LOCK();
        UNLOCK();
        if (lVar6 == lVar5) {
          *(ulonglong *)(in_stack_ffffffffffffff88 + 0xc09eb4) =
               (*(longlong *)(unaff_GS_OFFSET + 0x30) << 0x20 | local_res8 & 0xffffffff) +
               0x4e6f6728;
          *(longlong *)(in_stack_ffffffffffffff88 + 0xc09eb4) =
               *(longlong *)(in_stack_ffffffffffffff88 + 0xc09eb4) + -0x4e6f6728;
          *(longlong *)(lVar6 + 0x122) = in_stack_ffffffffffffff88 + -0x6aaf3342;
          *(longlong *)(lVar6 + 0x122) = *(longlong *)(lVar6 + 0x122) + 0x6b6fd1f6;
        }
        LOCK();
        UNLOCK();
        *(undefined8 *)(lVar6 + 0x11a) = in_stack_ffffffffffffffe0;
        LOCK();
        UNLOCK();
        LOCK();
        UNLOCK();
        *(longlong *)(lVar6 + 0x15c) = lStackX_20 + in_stack_ffffffffffffff88;
        plVar1 = (longlong *)(in_stack_ffffffffffffff88 + 0xd50a20);
        plVar3 = *(longlong **)(unaff_retaddr + -0x17bc35);
        while ((plVar3 != plVar1 && (lVar6 != lVar5))) {
          plVar3 = *(longlong **)(unaff_retaddr + -0x17bc35);
        }
        lVar4 = 0x9d;
        if (plVar3 != plVar1) {
          plVar2 = plVar1;
          for (iVar7 = 0xc0; iVar7 != 0; iVar7 = iVar7 + -1) {
            *plVar2 = *plVar2 + 0x5ffbccdc;
            *plVar2 = *plVar2 + -0x70f978cc;
            *plVar2 = *plVar2 + 0x5db7bc2e;
            *plVar2 = *plVar2 + in_stack_ffffffffffffff88;
            *plVar2 = *plVar2 + -0x5db7bc2e;
            *plVar2 = *plVar2 + 0x70f978cc;
            *plVar2 = *plVar2 + -0x5ffbccdc;
            plVar2 = plVar2 + 1;
          }
          LOCK();
          UNLOCK();
          LOCK();
          UNLOCK();
          *(longlong **)(lVar5 + in_stack_ffffffffffffff88) = plVar1;
          lVar4 = in_stack_ffffffffffffff88;
        }
        if (*(longlong **)(lVar4 + lVar6) != plVar1) {
          *(longlong **)(lVar4 + lVar6) = plVar1;
        }
                    /* WARNING: Could not recover jumptable at 0x01e5dd99a29f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)plVar1[lStackX_18])(in_stack_ffffffffffffff88,plVar3,param_1,local_res8);
        return;
      }
      lVar6 = lVar6 + 0x180;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  } while( true );
}

