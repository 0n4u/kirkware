/* Ghidra decompilation of payload RVA 0x109D399.
   Recorded boundary 405 bytes; Ghidra body 405 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Removing unreachable block (ram,0x00d7dd2b) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffc8 : 0x0109d43b */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0109d399(undefined8 param_1)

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
  longlong in_stack_ffffffffffffff60;
  undefined8 **ppuStack_70;
  undefined8 uStack_48;
  longlong in_stack_ffffffffffffffd8;
  ulonglong in_stack_ffffffffffffffe0;
  longlong lStack_10;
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
  ppuStack_70 = &ppuStack_70;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  lVar5 = in_stack_ffffffffffffffd8 + -0x15fcd2;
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
        *(longlong *)(lVar6 + 0xa5) = in_stack_ffffffffffffff60;
        *(longlong *)(lVar6 + 0xb9) = in_stack_ffffffffffffff60 + 0xbbf000;
        LOCK();
        UNLOCK();
        if (lVar6 == lVar5) {
          *(ulonglong *)(in_stack_ffffffffffffff60 + 0xc09eb4) =
               *(longlong *)(unaff_GS_OFFSET + 0x30) << 0x20 |
               in_stack_ffffffffffffffe0 & 0xffffffff;
          *(longlong *)(lVar6 + 0x122) = in_stack_ffffffffffffff60 + 0xc09eb4;
        }
        LOCK();
        UNLOCK();
        *(undefined8 *)(lVar6 + 0x11a) = uStack_48;
        LOCK();
        UNLOCK();
        *(longlong *)(lVar6 + 0x15c) = lStack_8 + in_stack_ffffffffffffff60 + -0x7efec1cd;
        *(longlong *)(lVar6 + 0x15c) = *(longlong *)(lVar6 + 0x15c) + 0x7efec1cd;
        plVar1 = (longlong *)(in_stack_ffffffffffffff60 + 0xd50a20);
        plVar3 = *(longlong **)(in_stack_ffffffffffffffd8 + -0x15fc35);
        while ((plVar3 != plVar1 && (lVar6 != lVar5))) {
          plVar3 = *(longlong **)(in_stack_ffffffffffffffd8 + -0x15fc35);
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
            *plVar2 = *plVar2 + in_stack_ffffffffffffff60;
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
          *(longlong *)(lVar5 + in_stack_ffffffffffffff60) = in_stack_ffffffffffffff60 + 0x7bc03dd8;
          *(longlong *)(lVar5 + in_stack_ffffffffffffff60) =
               *(longlong *)(lVar5 + in_stack_ffffffffffffff60) + -0x7aeb33b8;
          lVar4 = in_stack_ffffffffffffff60;
        }
        if (*(longlong **)(lVar4 + lVar6) != plVar1) {
          *(longlong **)(lVar4 + lVar6) = plVar1;
        }
                    /* WARNING: Could not recover jumptable at 0x00d7e32f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)plVar1[lStack_10])
                  (in_stack_ffffffffffffff60,plVar3,param_1,in_stack_ffffffffffffffe0);
        return;
      }
      lVar6 = lVar6 + 0x180;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  } while( true );
}

