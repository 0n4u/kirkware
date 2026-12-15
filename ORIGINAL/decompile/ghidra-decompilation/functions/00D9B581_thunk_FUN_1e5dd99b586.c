/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd99b581
 * RVA: 0xD9B581
 * Ghidra symbol: thunk_FUN_1e5dd99b586
 * Signature: undefined thunk_FUN_1e5dd99b586(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffd8 : 0x01e5dd99b5ee */
/* WARNING: Removing unreachable block (ram,0x01e5dd99bcfd) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void thunk_FUN_1e5dd99b586
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined8 in_R10;
  undefined8 in_R11;
  int iVar9;
  undefined8 unaff_R14;
  undefined8 unaff_R15;
  longlong unaff_GS_OFFSET;
  bool bVar10;
  ulonglong unaff_retaddr;
  longlong lStackX_18;
  longlong in_stack_ffffffffffffff80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_28;
  longlong lStack_8;
  
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  uVar7 = lStack_8 - 0x17dcd2;
  do {
    iVar9 = 0x20;
    uVar8 = uVar7;
    do {
      LOCK();
      bVar10 = *(int *)(uVar8 + 0xcd) == 0;
      if (bVar10) {
        *(int *)(uVar8 + 0xcd) = 1;
      }
      UNLOCK();
      if (bVar10) {
        LOCK();
        UNLOCK();
        *(longlong *)(uVar8 + 0xa5) = in_stack_ffffffffffffff80 + -0x7ff6567e;
        *(longlong *)(uVar8 + 0xa5) = *(longlong *)(uVar8 + 0xa5) + 0x7ff6567e;
        LOCK();
        UNLOCK();
        *(longlong *)(uVar8 + 0xb9) = in_stack_ffffffffffffff80 + 0xbbf000;
        LOCK();
        UNLOCK();
        if (uVar8 == uVar7) {
          LOCK();
          UNLOCK();
          LOCK();
          UNLOCK();
          *(ulonglong *)(in_stack_ffffffffffffff80 + 0xc09eb4) =
               (*(longlong *)(unaff_GS_OFFSET + 0x30) << 0x20 | unaff_retaddr & 0xffffffff) ^
               0x4fefb938;
          *(ulonglong *)(in_stack_ffffffffffffff80 + 0xc09eb4) =
               *(ulonglong *)(in_stack_ffffffffffffff80 + 0xc09eb4) ^ 0x4fefb938;
          LOCK();
          UNLOCK();
          *(longlong *)(uVar8 + 0x122) = in_stack_ffffffffffffff80 + 0xc09eb4;
        }
        puVar6 = &uStack_78;
        *(undefined8 *)(uVar8 + 0x11a) = uStack_28;
        LOCK();
        UNLOCK();
        *(longlong *)(uVar8 + 0x15c) = lStackX_18 + in_stack_ffffffffffffff80 + 0x3fde962a;
        *(longlong *)(uVar8 + 0x15c) = *(longlong *)(uVar8 + 0x15c) + -0x3fde962a;
        plVar2 = (longlong *)(in_stack_ffffffffffffff80 + 0xd50a20);
        lVar4 = 0x9d;
        plVar3 = *(longlong **)(lStack_8 + -0x17dc35);
        while ((plVar3 != plVar2 && (uVar8 != uVar7))) {
          plVar3 = *(longlong **)(lStack_8 + -0x17dc35);
        }
        if (plVar3 != plVar2) {
          puVar5 = (undefined8 *)&stack0xffffffffffffff78;
          for (iVar9 = 0xc0; iVar9 != 0; iVar9 = iVar9 + -1) {
            *plVar2 = *plVar2 + -0x4fcd3074;
            puVar5[-1] = in_R10;
            *plVar2 = *plVar2 + in_stack_ffffffffffffff80;
            in_R10 = puVar5[-1];
            *plVar2 = *plVar2 + 0x4fcd3074;
            plVar2 = plVar2 + 1;
            puVar5[-1] = uVar7;
            uVar7 = puVar5[-1];
            puVar5[-1] = puVar5[-1] ^ (ulonglong)(puVar5 + -1) ^ uVar7;
            uVar7 = (ulonglong)(puVar5 + -1) ^ uVar7 ^ puVar5[-1];
            puVar6 = (undefined8 *)puVar5[-1];
            *puVar6 = in_R11;
            in_R11 = *puVar6;
            puVar5 = puVar6 + 1;
          }
          plVar2 = (longlong *)*puVar5;
          puVar5[-1] = in_R11;
          puVar5[-2] = puVar5 + 1;
          puVar5[-3] = puVar5[-1];
          puVar5[-1] = puVar5[-2];
          plVar1 = (longlong *)puVar5[-1];
          lVar4 = *plVar1;
          plVar1[-1] = 0x2f5d69fd;
          plVar1[-2] = uVar8;
          plVar1[-1] = plVar1[-2];
          LOCK();
          uVar8 = plVar1[-1];
          plVar1[-1] = (longlong)(plVar1 + 1);
          UNLOCK();
          puVar6 = (undefined8 *)plVar1[-1];
          *(undefined8 *)((longlong)puVar6 + -8) = 0x7c5f9135;
          *(undefined8 *)((longlong)puVar6 + -0x10) = 0x7fbb6700;
          *(longlong **)((longlong)puVar6 + -0x10) = plVar2;
          *(undefined8 *)((longlong)puVar6 + -8) = *(undefined8 *)((longlong)puVar6 + -0x10);
          *(undefined8 *)(uVar7 + lVar4) = *(undefined8 *)((longlong)puVar6 + -8);
        }
        if (*(longlong **)(lVar4 + uVar8) != plVar2) {
          *(longlong **)((longlong)puVar6 + -8) = plVar2;
          *(undefined8 *)((longlong)puVar6 + -0x10) = in_R10;
          *(undefined8 *)((longlong)puVar6 + -0x18) = unaff_R15;
          *(ulonglong *)((longlong)puVar6 + -8) = *(ulonglong *)((longlong)puVar6 + -8) ^ 0x5ed7d9c4
          ;
          *(undefined8 *)(lVar4 + uVar8) = *(undefined8 *)((longlong)puVar6 + -8);
          *(ulonglong *)(lVar4 + uVar8) = *(ulonglong *)(lVar4 + uVar8) ^ 0x5ed7d9c4;
        }
        *(undefined8 *)((longlong)puVar6 + -8) = *(undefined8 *)((longlong)puVar6 + 0x88);
        *(undefined8 *)((longlong)puVar6 + -0x10) = *(undefined8 *)((longlong)puVar6 + -8);
        lVar4 = *(longlong *)((longlong)puVar6 + -0x10);
        *(undefined8 *)((longlong)puVar6 + -0x10) = unaff_R14;
        LOCK();
        *(undefined8 **)((longlong)puVar6 + -0x10) = puVar6;
        UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x01e5dd99c329. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uStack_78 = param_3;
        uStack_70 = param_4;
        (*(code *)plVar2[lVar4])(in_stack_ffffffffffffff80,plVar3,param_1,unaff_retaddr);
        return;
      }
      uVar8 = uVar8 + 0x180;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  } while( true );
}

