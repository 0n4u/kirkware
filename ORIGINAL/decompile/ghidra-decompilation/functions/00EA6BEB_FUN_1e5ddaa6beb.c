/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddaa6beb
 * RVA: 0xEA6BEB
 * Ghidra symbol: FUN_1e5ddaa6beb
 * Signature: undefined FUN_1e5ddaa6beb(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x01e5dd97696a) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffd0 : 0x01e5dd976267 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddaa6beb(char param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  char unaff_BL;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  longlong unaff_GS_OFFSET;
  bool bVar8;
  longlong unaff_retaddr;
  longlong lStackX_8;
  longlong in_stack_ffffffffffffff70;
  undefined8 **ppuStack_88;
  undefined8 uStack_80;
  undefined8 **ppuStack_38;
  undefined8 uStack_30;
  longlong in_stack_ffffffffffffffe8;
  uint in_stack_fffffffffffffff0;
  
  if (!SCARRY1(unaff_BL,param_1)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  LOCK();
  UNLOCK();
  uStack_30 = 0xf285da;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  uStack_80 = 0x5f7dbe29;
  ppuStack_88 = &ppuStack_88;
  LOCK();
  UNLOCK();
  lVar5 = in_stack_ffffffffffffffe8 + -0x158999;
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
        *(longlong *)(lVar6 + 0xa5) = in_stack_ffffffffffffff70;
        LOCK();
        UNLOCK();
        *(ulonglong *)(lVar6 + 0xb9) = in_stack_ffffffffffffff70 + 0xbbf000U ^ 0x757f5b2c;
        *(ulonglong *)(lVar6 + 0xb9) = *(ulonglong *)(lVar6 + 0xb9) ^ 0x757f5b2c;
        LOCK();
        UNLOCK();
        if (lVar6 == lVar5) {
          LOCK();
          UNLOCK();
          *(ulonglong *)(in_stack_ffffffffffffff70 + 0xc09eb4) =
               *(longlong *)(unaff_GS_OFFSET + 0x30) << 0x20 | (ulonglong)in_stack_fffffffffffffff0;
          *(longlong *)(lVar6 + 0x122) = in_stack_ffffffffffffff70 + 0xc09eb4;
        }
        *(undefined8 ***)(lVar6 + 0x11a) = ppuStack_38;
        *(ulonglong *)(lVar6 + 0x15c) = lStackX_8 + in_stack_ffffffffffffff70 ^ 0x4dbf3732;
        *(ulonglong *)(lVar6 + 0x15c) = *(ulonglong *)(lVar6 + 0x15c) ^ 0x4dbf3732;
        plVar1 = (longlong *)(in_stack_ffffffffffffff70 + 0xd50a20);
        plVar2 = *(longlong **)(in_stack_ffffffffffffffe8 + -0x1588fc);
        while ((plVar2 != plVar1 && (lVar6 != lVar5))) {
          plVar2 = *(longlong **)(in_stack_ffffffffffffffe8 + -0x1588fc);
        }
        lVar4 = 0x9d;
        if (plVar2 != plVar1) {
          uVar3 = ((uint)&stack0xffffffffffffff68 ^ 0x5ff1436d ^ (uint)&stack0xffffffffffffff68 |
                  0x7bfdbc31) + 0x80020683 >> 3;
          LOCK();
          UNLOCK();
          plVar2 = plVar1;
          for (; uVar3 != 0; uVar3 = uVar3 - 1) {
            *plVar2 = *plVar2 + 0x7bfff467;
            *plVar2 = *plVar2 + -0x5652832e;
            *plVar2 = *plVar2 + 0x17ff09e7;
            *plVar2 = *plVar2 + in_stack_ffffffffffffff70;
            *plVar2 = *plVar2 + -0x17ff09e7;
            *plVar2 = *plVar2 + 0x5652832e;
            *plVar2 = *plVar2 + -0x7bfff467;
            plVar2 = plVar2 + 1;
          }
          *(longlong **)(lVar5 + in_stack_ffffffffffffff70) = plVar1;
          lVar4 = in_stack_ffffffffffffff70;
        }
        if (*(longlong **)(lVar4 + lVar6) != plVar1) {
          *(longlong **)(lVar4 + lVar6) = plVar1;
        }
                    /* WARNING: Could not recover jumptable at 0x01e5dd976f01. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        ppuStack_38 = &ppuStack_38;
        (*(code *)plVar1[unaff_retaddr])();
        return;
      }
      lVar6 = lVar6 + 0x180;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  } while( true );
}

