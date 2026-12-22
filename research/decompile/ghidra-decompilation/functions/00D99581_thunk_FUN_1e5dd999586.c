/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd999581
 * RVA: 0xD99581
 * Ghidra symbol: thunk_FUN_1e5dd999586
 * Signature: undefined thunk_FUN_1e5dd999586(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffe8 : 0x01e5dd9995b3 */
/* WARNING: Removing unreachable block (ram,0x01e5dd999cd3) */
/* WARNING: Heritage AFTER dead removal. Example location: r0x01e5dd81d951 : 0x01e5dd99a0a6 */
/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void thunk_FUN_1e5dd999586(undefined8 param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  longlong unaff_GS_OFFSET;
  bool bVar7;
  ulonglong unaff_retaddr;
  longlong lStackX_10;
  longlong lStackX_18;
  longlong in_stack_ffffffffffffff80;
  undefined1 *puStack_78;
  undefined8 in_stack_ffffffffffffffd8;
  undefined8 ***pppuStack_10;
  code *pcStack_8;
  
  pcStack_8 = FUN_1e5dd999586;
  pppuStack_10 = &pppuStack_10;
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
  puStack_78 = (undefined1 *)&puStack_78;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  do {
    lVar5 = 0x1e5dd81d8b4;
    iVar6 = 0x20;
    do {
      LOCK();
      bVar7 = *(int *)(lVar5 + 0xcd) == 0;
      if (bVar7) {
        *(int *)(lVar5 + 0xcd) = 1;
      }
      UNLOCK();
      if (bVar7) {
        LOCK();
        UNLOCK();
        *(longlong *)(lVar5 + 0xa5) = in_stack_ffffffffffffff80;
        LOCK();
        UNLOCK();
        *(longlong *)(lVar5 + 0xb9) = in_stack_ffffffffffffff80 + 0xbbf000;
        LOCK();
        UNLOCK();
        if (lVar5 == 0x1e5dd81d8b4) {
          *(ulonglong *)(in_stack_ffffffffffffff80 + 0xc09eb4) =
               (*(longlong *)(unaff_GS_OFFSET + 0x30) << 0x20 | unaff_retaddr & 0xffffffff) +
               0x4e6f6728;
          *(longlong *)(in_stack_ffffffffffffff80 + 0xc09eb4) =
               *(longlong *)(in_stack_ffffffffffffff80 + 0xc09eb4) + -0x4e6f6728;
          lRam000001e5dd81d9d6 = in_stack_ffffffffffffff80 + 0xc09eb4;
        }
        LOCK();
        UNLOCK();
        *(undefined8 *)(lVar5 + 0x11a) = in_stack_ffffffffffffffd8;
        LOCK();
        UNLOCK();
        LOCK();
        UNLOCK();
        *(longlong *)(lVar5 + 0x15c) = lStackX_18 + in_stack_ffffffffffffff80;
        plVar1 = plRam000001e5dd81d951;
        plVar2 = (longlong *)(in_stack_ffffffffffffff80 + 0xd50a20);
        goto LAB_1e5dd99a092;
      }
      lVar5 = lVar5 + 0x180;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  } while( true );
  while (lVar5 != 0x1e5dd81d8b4) {
LAB_1e5dd99a092:
    if (plRam000001e5dd81d951 == plVar2) break;
  }
  lVar4 = 0x9d;
  if (plRam000001e5dd81d951 != plVar2) {
    plVar3 = plVar2;
    for (iVar6 = 0xc0; iVar6 != 0; iVar6 = iVar6 + -1) {
      *plVar3 = *plVar3 + 0x5ffbccdc;
      *plVar3 = *plVar3 + -0x70f978cc;
      *plVar3 = *plVar3 + 0x5db7bc2e;
      *plVar3 = *plVar3 + in_stack_ffffffffffffff80;
      *plVar3 = *plVar3 + -0x5db7bc2e;
      *plVar3 = *plVar3 + 0x70f978cc;
      *plVar3 = *plVar3 + -0x5ffbccdc;
      plVar3 = plVar3 + 1;
    }
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    *(longlong **)(in_stack_ffffffffffffff80 + 0x1e5dd81d8b4) = plVar2;
    lVar4 = in_stack_ffffffffffffff80;
  }
  if (*(longlong **)(lVar4 + lVar5) != plVar2) {
    *(longlong **)(lVar4 + lVar5) = plVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x01e5dd99a29f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)plVar2[lStackX_10])(in_stack_ffffffffffffff80,plVar1,param_1,unaff_retaddr);
  return;
}

