/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd970b70
 * RVA: 0xD70B70
 * Ghidra symbol: FUN_1e5dd970b70
 * Signature: undefined FUN_1e5dd970b70(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffb8 : 0x01e5dd970c2c */
/* WARNING: Removing unreachable block (ram,0x01e5dd971246) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5dd970b70(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  ulonglong local_res8;
  longlong local_res18;
  longlong local_res20;
  longlong in_stack_ffffffffffffff88;
  undefined8 **local_70;
  undefined8 local_68;
  longlong in_stack_ffffffffffffffe0;
  
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  local_70 = &local_70;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  lVar3 = unaff_retaddr + -0xd70b70;
  do {
    lVar7 = unaff_retaddr + -0x1532bc;
    lVar6 = unaff_retaddr + -0x1532bc;
    iVar8 = 0x20;
    do {
      LOCK();
      bVar9 = *(int *)(lVar6 + 0xcd) == 0;
      if (bVar9) {
        *(int *)(lVar6 + 0xcd) = 1;
      }
      UNLOCK();
      if (bVar9) {
        LOCK();
        UNLOCK();
        *(longlong *)(lVar6 + 0xa5) = lVar3;
        *(ulonglong *)(lVar6 + 0xb9) = unaff_retaddr - 0x1b1b70U ^ 0x7f7b203d;
        *(ulonglong *)(lVar6 + 0xb9) = *(ulonglong *)(lVar6 + 0xb9) ^ 0x7f7b203d;
        if (lVar6 == lVar7) {
          *(ulonglong *)(unaff_retaddr + -0x166cbc) =
               *(longlong *)(unaff_GS_OFFSET + 0x30) << 0x20 | local_res8 & 0xffffffff;
          LOCK();
          UNLOCK();
          *(longlong *)(lVar6 + 0x122) = unaff_retaddr + -0x166cbc;
        }
        LOCK();
        UNLOCK();
        LOCK();
        UNLOCK();
        *(longlong *)(lVar6 + 0x11a) = in_stack_ffffffffffffffe0 + -0x46a47d88;
        *(longlong *)(lVar6 + 0x11a) = *(longlong *)(lVar6 + 0x11a) + 0x46a47d88;
        *(longlong *)(lVar6 + 0x15c) = local_res20 + lVar3;
        plVar1 = (longlong *)(unaff_retaddr + -0x20150);
        plVar4 = *(longlong **)(unaff_retaddr + -0x15321f);
        while ((plVar4 != plVar1 && (lVar6 != lVar7))) {
          plVar4 = *(longlong **)(unaff_retaddr + -0x15321f);
        }
        lVar5 = 0x9d;
        if (plVar4 != plVar1) {
          LOCK();
          UNLOCK();
          plVar2 = plVar1;
          for (iVar8 = 0xc0; iVar8 != 0; iVar8 = iVar8 + -1) {
            *plVar2 = *plVar2 + lVar3;
            plVar2 = plVar2 + 1;
          }
          LOCK();
          UNLOCK();
          LOCK();
          UNLOCK();
          *(longlong *)(lVar7 + in_stack_ffffffffffffff88) = unaff_retaddr + -0x20150;
          lVar5 = in_stack_ffffffffffffff88;
        }
        if (*(longlong **)(lVar5 + lVar6) != plVar1) {
          *(longlong **)(lVar5 + lVar6) = plVar1;
        }
        LOCK();
        UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x01e5dd9718ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        local_68 = param_4;
        (*(code *)plVar1[local_res18])(lVar3,plVar4,param_1,local_res8);
        return;
      }
      lVar6 = lVar6 + 0x180;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  } while( true );
}

