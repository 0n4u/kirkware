/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd976248
 * RVA: 0xD76248
 * Ghidra symbol: thunk_FUN_1e5dd97624d
 * Signature: undefined thunk_FUN_1e5dd97624d(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dd97696a) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffa8 : 0x01e5dd976332 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void thunk_FUN_1e5dd97624d(void)

{
  longlong *plVar1;
  longlong *plVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  longlong unaff_GS_OFFSET;
  bool bVar8;
  uint unaff_retaddr;
  longlong lStackX_10;
  longlong lStackX_18;
  longlong in_stack_ffffffffffffff80;
  undefined8 **ppuStack_78;
  undefined8 uStack_70;
  undefined8 in_stack_ffffffffffffffd8;
  longlong lStack_8;
  
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  uStack_70 = 0x5f7dbe29;
  ppuStack_78 = &ppuStack_78;
  LOCK();
  UNLOCK();
  lVar5 = lStack_8 + -0x158999;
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
        LOCK();
        UNLOCK();
        *(ulonglong *)(lVar6 + 0xb9) = in_stack_ffffffffffffff80 + 0xbbf000U ^ 0x757f5b2c;
        *(ulonglong *)(lVar6 + 0xb9) = *(ulonglong *)(lVar6 + 0xb9) ^ 0x757f5b2c;
        LOCK();
        UNLOCK();
        if (lVar6 == lVar5) {
          LOCK();
          UNLOCK();
          *(ulonglong *)(in_stack_ffffffffffffff80 + 0xc09eb4) =
               *(longlong *)(unaff_GS_OFFSET + 0x30) << 0x20 | (ulonglong)unaff_retaddr;
          *(longlong *)(lVar6 + 0x122) = in_stack_ffffffffffffff80 + 0xc09eb4;
        }
        *(undefined8 *)(lVar6 + 0x11a) = in_stack_ffffffffffffffd8;
        *(ulonglong *)(lVar6 + 0x15c) = lStackX_18 + in_stack_ffffffffffffff80 ^ 0x4dbf3732;
        *(ulonglong *)(lVar6 + 0x15c) = *(ulonglong *)(lVar6 + 0x15c) ^ 0x4dbf3732;
        plVar1 = (longlong *)(in_stack_ffffffffffffff80 + 0xd50a20);
        plVar2 = *(longlong **)(lStack_8 + -0x1588fc);
        while ((plVar2 != plVar1 && (lVar6 != lVar5))) {
          plVar2 = *(longlong **)(lStack_8 + -0x1588fc);
        }
        lVar4 = 0x9d;
        if (plVar2 != plVar1) {
          uVar3 = ((uint)&stack0xffffffffffffff78 ^ 0x5ff1436d ^ (uint)&stack0xffffffffffffff78 |
                  0x7bfdbc31) + 0x80020683 >> 3;
          LOCK();
          UNLOCK();
          plVar2 = plVar1;
          for (; uVar3 != 0; uVar3 = uVar3 - 1) {
            *plVar2 = *plVar2 + 0x7bfff467;
            *plVar2 = *plVar2 + -0x5652832e;
            *plVar2 = *plVar2 + 0x17ff09e7;
            *plVar2 = *plVar2 + in_stack_ffffffffffffff80;
            *plVar2 = *plVar2 + -0x17ff09e7;
            *plVar2 = *plVar2 + 0x5652832e;
            *plVar2 = *plVar2 + -0x7bfff467;
            plVar2 = plVar2 + 1;
          }
          *(longlong **)(lVar5 + in_stack_ffffffffffffff80) = plVar1;
          lVar4 = in_stack_ffffffffffffff80;
        }
        if (*(longlong **)(lVar4 + lVar6) != plVar1) {
          *(longlong **)(lVar4 + lVar6) = plVar1;
        }
                    /* WARNING: Could not recover jumptable at 0x01e5dd976f01. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)plVar1[lStackX_10])();
        return;
      }
      lVar6 = lVar6 + 0x180;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  } while( true );
}

