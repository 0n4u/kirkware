/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda0a550
 * RVA: 0xE0A550
 * Ghidra symbol: FUN_1e5dda0a550
 * Signature: undefined FUN_1e5dda0a550(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5dda0a4f4) overlaps instruction at (ram,0x01e5dda0a4f3)
    */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffb8 : 0x01e5dd970c2c */
/* WARNING: Removing unreachable block (ram,0x01e5dd971246) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5dda0a550(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  byte bVar1;
  longlong *plVar2;
  longlong *plVar3;
  byte bVar4;
  longlong lVar5;
  char cVar7;
  longlong *plVar6;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  undefined1 *unaff_RSI;
  int iVar12;
  longlong unaff_GS_OFFSET;
  bool in_CF;
  bool bVar13;
  bool in_ZF;
  bool in_SF;
  longlong unaff_retaddr;
  ulonglong local_res8;
  longlong lStackX_18;
  longlong lStackX_20;
  longlong in_stack_ffffffffffffff88;
  undefined8 ***pppuStack_70;
  undefined8 uStack_68;
  longlong in_stack_ffffffffffffffe0;
  byte bVar8;
  
  cVar7 = cRam000001e576a2c79a;
  if (!in_CF && !in_ZF) {
    if ((uint)param_1 <= *(uint *)(param_1 + 0x6c + param_2 * 4)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    LOCK();
    UNLOCK();
    thunk_FUN_1e5dd99b586(param_1,param_2,param_3,param_4);
    return;
  }
  if (in_SF) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  cRam000001e576a2c79a = cRam000001e576a2c79a >> 0x19;
  bVar13 = (cVar7 >> 0x18 & 1U) != 0;
  if ((POPCOUNT(cRam000001e576a2c79a) & 1U) != 0) {
    bVar4 = (byte)param_1;
    bVar8 = (byte)((ulonglong)param_2 >> 8);
    bVar1 = bVar8 - bVar4;
    cVar7 = bVar1 - bVar13;
    if ((SBORROW1(bVar8,bVar4) != SBORROW1(bVar1,bVar13)) != cVar7 < '\0') {
      LOCK();
      UNLOCK();
      LOCK();
      UNLOCK();
      LOCK();
      UNLOCK();
      pppuStack_70 = &pppuStack_70;
      LOCK();
      UNLOCK();
      LOCK();
      UNLOCK();
      lVar5 = unaff_retaddr + -0xd70b70;
      do {
        lVar11 = unaff_retaddr + -0x1532bc;
        lVar10 = unaff_retaddr + -0x1532bc;
        iVar12 = 0x20;
        do {
          LOCK();
          bVar13 = *(int *)(lVar10 + 0xcd) == 0;
          if (bVar13) {
            *(int *)(lVar10 + 0xcd) = 1;
          }
          UNLOCK();
          if (bVar13) {
            LOCK();
            UNLOCK();
            *(longlong *)(lVar10 + 0xa5) = lVar5;
            *(ulonglong *)(lVar10 + 0xb9) = unaff_retaddr - 0x1b1b70U ^ 0x7f7b203d;
            *(ulonglong *)(lVar10 + 0xb9) = *(ulonglong *)(lVar10 + 0xb9) ^ 0x7f7b203d;
            if (lVar10 == lVar11) {
              *(ulonglong *)(unaff_retaddr + -0x166cbc) =
                   *(longlong *)(unaff_GS_OFFSET + 0x30) << 0x20 | local_res8 & 0xffffffff;
              LOCK();
              UNLOCK();
              *(longlong *)(lVar10 + 0x122) = unaff_retaddr + -0x166cbc;
            }
            LOCK();
            UNLOCK();
            LOCK();
            UNLOCK();
            *(longlong *)(lVar10 + 0x11a) = in_stack_ffffffffffffffe0 + -0x46a47d88;
            *(longlong *)(lVar10 + 0x11a) = *(longlong *)(lVar10 + 0x11a) + 0x46a47d88;
            *(longlong *)(lVar10 + 0x15c) = lStackX_20 + lVar5;
            plVar2 = (longlong *)(unaff_retaddr + -0x20150);
            plVar6 = *(longlong **)(unaff_retaddr + -0x15321f);
            while ((plVar6 != plVar2 && (lVar10 != lVar11))) {
              plVar6 = *(longlong **)(unaff_retaddr + -0x15321f);
            }
            lVar9 = 0x9d;
            if (plVar6 != plVar2) {
              LOCK();
              UNLOCK();
              plVar3 = plVar2;
              for (iVar12 = 0xc0; iVar12 != 0; iVar12 = iVar12 + -1) {
                *plVar3 = *plVar3 + lVar5;
                plVar3 = plVar3 + 1;
              }
              LOCK();
              UNLOCK();
              LOCK();
              UNLOCK();
              *(longlong *)(lVar11 + in_stack_ffffffffffffff88) = unaff_retaddr + -0x20150;
              lVar9 = in_stack_ffffffffffffff88;
            }
            if (*(longlong **)(lVar9 + lVar10) != plVar2) {
              *(longlong **)(lVar9 + lVar10) = plVar2;
            }
            LOCK();
            UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x01e5dd9718ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uStack_68 = param_4;
            (*(code *)plVar2[lStackX_18])(lVar5,plVar6,param_1,local_res8);
            return;
          }
          lVar10 = lVar10 + 0x180;
          iVar12 = iVar12 + -1;
        } while (iVar12 != 0);
      } while( true );
    }
    out(*unaff_RSI,CONCAT11(cVar7,(char)param_2));
    if ((bVar4 <= bVar8 && bVar13 <= bVar1) && cVar7 != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

