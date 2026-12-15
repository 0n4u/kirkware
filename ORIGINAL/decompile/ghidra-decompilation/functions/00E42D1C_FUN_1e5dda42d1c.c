/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda42d1c
 * RVA: 0xE42D1C
 * Ghidra symbol: FUN_1e5dda42d1c
 * Signature: undefined FUN_1e5dda42d1c(void)
 */

/* WARNING: Instruction at (ram,0x01e5dda42d1d) overlaps instruction at (ram,0x01e5dda42d1c)
    */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffc8 : 0x01e5dda3accc */
/* WARNING: Removing unreachable block (ram,0x01e5dd99bcfd) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5dda42d1c(undefined8 param_1,unkbyte10 *param_2,undefined8 param_3,undefined8 param_4)

{
  uint *puVar1;
  uint uVar2;
  longlong *plVar4;
  longlong *plVar5;
  undefined8 *in_RAX;
  undefined8 in_RCX;
  longlong *plVar6;
  undefined8 unaff_RBX;
  longlong lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  char *unaff_RSI;
  uint *unaff_RDI;
  undefined8 in_R10;
  undefined8 in_R11;
  int iVar12;
  undefined8 unaff_R14;
  undefined8 unaff_R15;
  longlong unaff_GS_OFFSET;
  char in_AF;
  bool bVar13;
  undefined2 in_FPUControlWord;
  undefined2 in_FPUStatusWord;
  undefined2 in_FPUTagWord;
  undefined2 in_FPULastInstructionOpcode;
  undefined8 in_FPUDataPointer;
  unkbyte10 in_ST0;
  unkbyte10 in_ST1;
  unkbyte10 in_ST2;
  unkbyte10 in_ST3;
  unkbyte10 in_ST4;
  unkbyte10 in_ST5;
  unkbyte10 in_ST6;
  undefined8 in_XMM0_Qb;
  longlong in_stack_ffffffffffffff60;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_48;
  longlong in_stack_ffffffffffffffd8;
  ulonglong uStack_20;
  longlong in_stack_fffffffffffffff8;
  uint uVar3;
  unkbyte10 Var14;
  
  lVar7 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),
                   (byte)unaff_RBX & (byte)((ulonglong)in_RCX >> 8));
  puVar1 = (uint *)((longlong)in_RAX + 0x6c8ad24f);
  *puVar1 = *puVar1 ^ (uint)in_RCX;
  uVar2 = *puVar1;
  uVar3 = *puVar1;
  if (*puVar1 != 0) {
    *unaff_RSI = *unaff_RSI << 1;
    *unaff_RDI = (uint)CONCAT62((int6)((ulonglong)in_RAX >> 0x10),
                                CONCAT11(((int)uVar2 < 0) << 7 | in_AF << 4 |
                                         ((POPCOUNT(uVar3 & 0xff) & 1U) == 0) << 2,(char)in_RAX)) |
                 0x200;
    Var14 = from_bcd(*param_2);
    *(undefined2 *)(lVar7 + 0x39) = in_FPUControlWord;
    *(undefined2 *)(lVar7 + 0x3d) = in_FPUStatusWord;
    *(undefined2 *)(lVar7 + 0x41) = in_FPUTagWord;
    *(undefined8 *)(lVar7 + 0x4d) = in_FPUDataPointer;
    *(undefined8 *)(lVar7 + 0x45) = 0x1e5dda42d1b;
    *(undefined2 *)(lVar7 + 0x4b) = in_FPULastInstructionOpcode;
    *(unkbyte10 *)(lVar7 + 0x55) = Var14;
    *(unkbyte10 *)(lVar7 + 0x5f) = in_ST0;
    *(unkbyte10 *)(lVar7 + 0x69) = in_ST1;
    *(unkbyte10 *)(lVar7 + 0x73) = in_ST2;
    *(unkbyte10 *)(lVar7 + 0x7d) = in_ST3;
    *(unkbyte10 *)(lVar7 + 0x87) = in_ST4;
    *(unkbyte10 *)(lVar7 + 0x91) = in_ST5;
    *(unkbyte10 *)(lVar7 + 0x9b) = in_ST6;
    in(0xa8);
    FUN_1e5dda3a7f1();
    return;
  }
  *in_RAX = param_1;
  in_RAX[1] = in_XMM0_Qb;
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
  LOCK();
  UNLOCK();
  uVar10 = in_stack_ffffffffffffffd8 - 0x17dcd2;
  do {
    iVar12 = 0x20;
    uVar11 = uVar10;
    do {
      LOCK();
      bVar13 = *(int *)(uVar11 + 0xcd) == 0;
      if (bVar13) {
        *(int *)(uVar11 + 0xcd) = 1;
      }
      UNLOCK();
      if (bVar13) {
        LOCK();
        UNLOCK();
        *(longlong *)(uVar11 + 0xa5) = in_stack_ffffffffffffff60 + -0x7ff6567e;
        *(longlong *)(uVar11 + 0xa5) = *(longlong *)(uVar11 + 0xa5) + 0x7ff6567e;
        LOCK();
        UNLOCK();
        *(longlong *)(uVar11 + 0xb9) = in_stack_ffffffffffffff60 + 0xbbf000;
        LOCK();
        UNLOCK();
        if (uVar11 == uVar10) {
          LOCK();
          UNLOCK();
          LOCK();
          UNLOCK();
          *(ulonglong *)(in_stack_ffffffffffffff60 + 0xc09eb4) =
               (*(longlong *)(unaff_GS_OFFSET + 0x30) << 0x20 | uStack_20 & 0xffffffff) ^ 0x4fefb938
          ;
          *(ulonglong *)(in_stack_ffffffffffffff60 + 0xc09eb4) =
               *(ulonglong *)(in_stack_ffffffffffffff60 + 0xc09eb4) ^ 0x4fefb938;
          LOCK();
          UNLOCK();
          *(longlong *)(uVar11 + 0x122) = in_stack_ffffffffffffff60 + 0xc09eb4;
        }
        puVar9 = &uStack_98;
        *(undefined8 *)(uVar11 + 0x11a) = uStack_48;
        LOCK();
        UNLOCK();
        *(longlong *)(uVar11 + 0x15c) =
             in_stack_fffffffffffffff8 + in_stack_ffffffffffffff60 + 0x3fde962a;
        *(longlong *)(uVar11 + 0x15c) = *(longlong *)(uVar11 + 0x15c) + -0x3fde962a;
        plVar5 = (longlong *)(in_stack_ffffffffffffff60 + 0xd50a20);
        lVar7 = 0x9d;
        plVar6 = *(longlong **)(in_stack_ffffffffffffffd8 + -0x17dc35);
        while ((plVar6 != plVar5 && (uVar11 != uVar10))) {
          plVar6 = *(longlong **)(in_stack_ffffffffffffffd8 + -0x17dc35);
        }
        if (plVar6 != plVar5) {
          puVar8 = (undefined8 *)&stack0xffffffffffffff58;
          for (iVar12 = 0xc0; iVar12 != 0; iVar12 = iVar12 + -1) {
            *plVar5 = *plVar5 + -0x4fcd3074;
            puVar8[-1] = in_R10;
            *plVar5 = *plVar5 + in_stack_ffffffffffffff60;
            in_R10 = puVar8[-1];
            *plVar5 = *plVar5 + 0x4fcd3074;
            plVar5 = plVar5 + 1;
            puVar8[-1] = uVar10;
            uVar10 = puVar8[-1];
            puVar8[-1] = puVar8[-1] ^ (ulonglong)(puVar8 + -1) ^ uVar10;
            uVar10 = (ulonglong)(puVar8 + -1) ^ uVar10 ^ puVar8[-1];
            puVar9 = (undefined8 *)puVar8[-1];
            *puVar9 = in_R11;
            in_R11 = *puVar9;
            puVar8 = puVar9 + 1;
          }
          plVar5 = (longlong *)*puVar8;
          puVar8[-1] = in_R11;
          puVar8[-2] = puVar8 + 1;
          puVar8[-3] = puVar8[-1];
          puVar8[-1] = puVar8[-2];
          plVar4 = (longlong *)puVar8[-1];
          lVar7 = *plVar4;
          plVar4[-1] = 0x2f5d69fd;
          plVar4[-2] = uVar11;
          plVar4[-1] = plVar4[-2];
          LOCK();
          uVar11 = plVar4[-1];
          plVar4[-1] = (longlong)(plVar4 + 1);
          UNLOCK();
          puVar9 = (undefined8 *)plVar4[-1];
          *(undefined8 *)((longlong)puVar9 + -8) = 0x7c5f9135;
          *(undefined8 *)((longlong)puVar9 + -0x10) = 0x7fbb6700;
          *(longlong **)((longlong)puVar9 + -0x10) = plVar5;
          *(undefined8 *)((longlong)puVar9 + -8) = *(undefined8 *)((longlong)puVar9 + -0x10);
          *(undefined8 *)(uVar10 + lVar7) = *(undefined8 *)((longlong)puVar9 + -8);
        }
        if (*(longlong **)(lVar7 + uVar11) != plVar5) {
          *(longlong **)((longlong)puVar9 + -8) = plVar5;
          *(undefined8 *)((longlong)puVar9 + -0x10) = in_R10;
          *(undefined8 *)((longlong)puVar9 + -0x18) = unaff_R15;
          *(ulonglong *)((longlong)puVar9 + -8) = *(ulonglong *)((longlong)puVar9 + -8) ^ 0x5ed7d9c4
          ;
          *(undefined8 *)(lVar7 + uVar11) = *(undefined8 *)((longlong)puVar9 + -8);
          *(ulonglong *)(lVar7 + uVar11) = *(ulonglong *)(lVar7 + uVar11) ^ 0x5ed7d9c4;
        }
        *(undefined8 *)((longlong)puVar9 + -8) = *(undefined8 *)((longlong)puVar9 + 0x88);
        *(undefined8 *)((longlong)puVar9 + -0x10) = *(undefined8 *)((longlong)puVar9 + -8);
        lVar7 = *(longlong *)((longlong)puVar9 + -0x10);
        *(undefined8 *)((longlong)puVar9 + -0x10) = unaff_R14;
        LOCK();
        *(undefined8 **)((longlong)puVar9 + -0x10) = puVar9;
        UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x01e5dd99c329. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uStack_98 = param_3;
        uStack_90 = param_4;
        (*(code *)plVar5[lVar7])(in_stack_ffffffffffffff60,plVar6,in_RCX,uStack_20);
        return;
      }
      uVar11 = uVar11 + 0x180;
      iVar12 = iVar12 + -1;
    } while (iVar12 != 0);
  } while( true );
}

