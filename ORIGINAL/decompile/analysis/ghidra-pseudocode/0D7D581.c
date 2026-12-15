/* Ghidra decompilation of payload RVA 0xD7D581.
   Recorded boundary 5 bytes; Ghidra body 5 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Removing unreachable block (ram,0x00d7dd2b) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffb0 : 0x00d7d671 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00d7d581(undefined8 param_1)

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
  undefined8 **ppuStack_50;
  undefined8 in_stack_ffffffffffffffd8;
  longlong lStack_8;
  
  LOCK();
  UNLOCK();
  ppuStack_50 = &ppuStack_50;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  lVar5 = lStack_8 + -0x15fcd2;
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
        *(longlong *)(lVar6 + 0xa5) = in_stack_ffffffffffffff80;
        *(longlong *)(lVar6 + 0xb9) = in_stack_ffffffffffffff80 + 0xbbf000;
        LOCK();
        UNLOCK();
        if (lVar6 == lVar5) {
          *(ulonglong *)(in_stack_ffffffffffffff80 + 0xc09eb4) =
               *(longlong *)(unaff_GS_OFFSET + 0x30) << 0x20 | unaff_retaddr & 0xffffffff;
          *(longlong *)(lVar6 + 0x122) = in_stack_ffffffffffffff80 + 0xc09eb4;
        }
        LOCK();
        UNLOCK();
        *(undefined8 *)(lVar6 + 0x11a) = in_stack_ffffffffffffffd8;
        LOCK();
        UNLOCK();
        *(longlong *)(lVar6 + 0x15c) = lStackX_18 + in_stack_ffffffffffffff80 + -0x7efec1cd;
        *(longlong *)(lVar6 + 0x15c) = *(longlong *)(lVar6 + 0x15c) + 0x7efec1cd;
        plVar1 = (longlong *)(in_stack_ffffffffffffff80 + 0xd50a20);
        plVar3 = *(longlong **)(lStack_8 + -0x15fc35);
        while ((plVar3 != plVar1 && (lVar6 != lVar5))) {
          plVar3 = *(longlong **)(lStack_8 + -0x15fc35);
        }
        lVar4 = 0x9d;
        if (plVar3 != plVar1) {
          LOCK();
          UNLOCK();
          iVar7 = 0xc0;
          LOCK();
          UNLOCK();
          plVar2 = plVar1;
          for (; iVar7 != 0; iVar7 = iVar7 + -1) {
            *plVar2 = *plVar2 + 0x57179421;
            *plVar2 = *plVar2 + 0x7cffc67c;
            *plVar2 = *plVar2 + 0x7f91d353;
            *plVar2 = *plVar2 + 0x7bd38d92;
            *plVar2 = *plVar2 + in_stack_ffffffffffffff80;
            *plVar2 = *plVar2 + -0x7bd38d92;
            *plVar2 = *plVar2 + -0x7f91d353;
            *plVar2 = *plVar2 + -0x7cffc67c;
            *plVar2 = *plVar2 + -0x57179421;
            plVar2 = plVar2 + 1;
          }
          LOCK();
          UNLOCK();
          LOCK();
          UNLOCK();
          *(longlong *)(lVar5 + in_stack_ffffffffffffff80) = in_stack_ffffffffffffff80 + 0x7bc03dd8;
          *(longlong *)(lVar5 + in_stack_ffffffffffffff80) =
               *(longlong *)(lVar5 + in_stack_ffffffffffffff80) + -0x7aeb33b8;
          lVar4 = in_stack_ffffffffffffff80;
        }
        if (*(longlong **)(lVar4 + lVar6) != plVar1) {
          *(longlong **)(lVar4 + lVar6) = plVar1;
        }
                    /* WARNING: Could not recover jumptable at 0x00d7e32f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)plVar1[lStackX_10])(in_stack_ffffffffffffff80,plVar3,param_1,unaff_retaddr);
        return;
      }
      lVar6 = lVar6 + 0x180;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  } while( true );
}

