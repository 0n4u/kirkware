/* Ghidra decompilation of payload RVA 0xE9C6AC.
   Recorded boundary 350 bytes; Ghidra body 350 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffc0 : 0x00d70ba9 */
/* WARNING: Removing unreachable block (ram,0x00d71246) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00e9c6ac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  longlong in_stack_ffffffffffffff60;
  undefined8 **ppuStack_98;
  undefined8 uStack_90;
  longlong in_stack_ffffffffffffffb8;
  longlong in_stack_ffffffffffffffd8;
  ulonglong in_stack_ffffffffffffffe0;
  longlong in_stack_fffffffffffffff0;
  longlong lStack_8;
  
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  ppuStack_98 = &ppuStack_98;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  lVar3 = in_stack_ffffffffffffffd8 + -0xd70b70;
  do {
    lVar7 = in_stack_ffffffffffffffd8 + -0x1532bc;
    lVar6 = in_stack_ffffffffffffffd8 + -0x1532bc;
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
        *(ulonglong *)(lVar6 + 0xb9) = in_stack_ffffffffffffffd8 - 0x1b1b70U ^ 0x7f7b203d;
        *(ulonglong *)(lVar6 + 0xb9) = *(ulonglong *)(lVar6 + 0xb9) ^ 0x7f7b203d;
        if (lVar6 == lVar7) {
          *(ulonglong *)(in_stack_ffffffffffffffd8 + -0x166cbc) =
               *(longlong *)(unaff_GS_OFFSET + 0x30) << 0x20 |
               in_stack_ffffffffffffffe0 & 0xffffffff;
          LOCK();
          UNLOCK();
          *(longlong *)(lVar6 + 0x122) = in_stack_ffffffffffffffd8 + -0x166cbc;
        }
        LOCK();
        UNLOCK();
        LOCK();
        UNLOCK();
        *(longlong *)(lVar6 + 0x11a) = in_stack_ffffffffffffffb8 + -0x46a47d88;
        *(longlong *)(lVar6 + 0x11a) = *(longlong *)(lVar6 + 0x11a) + 0x46a47d88;
        *(longlong *)(lVar6 + 0x15c) = lStack_8 + lVar3;
        plVar1 = (longlong *)(in_stack_ffffffffffffffd8 + -0x20150);
        plVar4 = *(longlong **)(in_stack_ffffffffffffffd8 + -0x15321f);
        while ((plVar4 != plVar1 && (lVar6 != lVar7))) {
          plVar4 = *(longlong **)(in_stack_ffffffffffffffd8 + -0x15321f);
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
          *(longlong *)(lVar7 + in_stack_ffffffffffffff60) = in_stack_ffffffffffffffd8 + -0x20150;
          lVar5 = in_stack_ffffffffffffff60;
        }
        if (*(longlong **)(lVar5 + lVar6) != plVar1) {
          *(longlong **)(lVar5 + lVar6) = plVar1;
        }
        LOCK();
        UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x00d718ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uStack_90 = param_4;
        (*(code *)plVar1[in_stack_fffffffffffffff0])(lVar3,plVar4,param_1,in_stack_ffffffffffffffe0)
        ;
        return;
      }
      lVar6 = lVar6 + 0x180;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  } while( true );
}

