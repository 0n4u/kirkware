/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd94d2b0
 * RVA: 0xD4D2B0
 * Ghidra symbol: thunk_FUN_1e5dd94d2b5
 * Signature: undefined thunk_FUN_1e5dd94d2b5(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dd94d955) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffd8 : 0x01e5dd94d306 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void thunk_FUN_1e5dd94d2b5(ulonglong param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulonglong *puVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong *plVar9;
  ulonglong in_RAX;
  longlong *plVar10;
  longlong lVar11;
  ulonglong uVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  longlong *plVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong *puVar19;
  ulonglong *puVar20;
  longlong lVar21;
  longlong lVar22;
  undefined8 uVar23;
  undefined8 in_R10;
  int iVar24;
  undefined8 unaff_R12;
  undefined8 unaff_R13;
  undefined8 unaff_R14;
  undefined8 unaff_R15;
  undefined8 uVar25;
  longlong unaff_GS_OFFSET;
  undefined8 unaff_retaddr;
  ulonglong in_stack_ffffffffffffff80;
  longlong lStack_8;
  
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  lVar22 = lStack_8 + -0x12fa01;
  uVar14 = (ulonglong)
           (((uint)&stack0xffffffffffffff80 ^ 0x3bffaaae ^ (uint)&stack0xffffffffffffff80) * 0x10 +
           0x400556a0);
  puVar19 = (ulonglong *)&stack0xffffffffffffff78;
  do {
    lVar21 = lStack_8 + -0x12fa01;
    puVar19[-1] = unaff_R12;
    puVar19[-2] = param_1;
    puVar19[-3] = in_RAX;
    param_1 = puVar19[-2];
    iVar24 = 0x20;
    unaff_R12 = puVar19[-1];
    do {
      in_RAX = 0;
      LOCK();
      uVar13 = *(uint *)(lVar21 + 0xcd);
      if (uVar13 == 0) {
        *(uint *)(lVar21 + 0xcd) = 1;
      }
      else {
        in_RAX = (ulonglong)uVar13;
      }
      UNLOCK();
      if (uVar13 == 0) {
        uVar12 = *puVar19;
        puVar19[-1] = unaff_R14;
        LOCK();
        uVar25 = puVar19[-1];
        puVar19[-1] = (ulonglong)(puVar19 + 1);
        UNLOCK();
        puVar3 = (undefined8 *)puVar19[-1];
        uVar1 = *puVar3;
        puVar3[-1] = uVar14;
        puVar3[-2] = puVar3 + -1;
        puVar3[-1] = puVar3[-1] ^ puVar3[-2] + 0x10 ^ puVar3[-1];
        plVar16 = (longlong *)puVar3[-1];
        *(undefined8 *)((longlong)plVar16 + -8) = 0x7a3bcf7f;
        *(undefined8 *)((longlong)plVar16 + -8) = uVar1;
        *(undefined8 *)((longlong)plVar16 + -0x10) = 0x5d578446;
        uVar1 = *(undefined8 *)((longlong)plVar16 + -0x10);
        uVar23 = *(undefined8 *)((longlong)plVar16 + -8);
        *(undefined8 *)((longlong)plVar16 + -8) = unaff_R13;
        uVar4 = *(undefined8 *)((longlong)plVar16 + -8);
        *(undefined8 *)((longlong)plVar16 + -8) = uVar25;
        *(ulonglong *)((longlong)plVar16 + -0x10) = in_RAX;
        uVar25 = *(undefined8 *)((longlong)plVar16 + -0x10);
        *(undefined8 *)((longlong)plVar16 + -0x10) = uVar23;
        *(undefined8 *)((ulonglong)((int)uVar1 + 0xa2a87c5f) + lVar21) =
             *(undefined8 *)((longlong)plVar16 + -0x10);
        uVar1 = *(undefined8 *)((longlong)plVar16 + -8);
        *(undefined8 *)((longlong)plVar16 + -8) = uVar23;
        *(ulonglong *)((longlong)plVar16 + -0x10) = uVar12;
        *(undefined8 *)((longlong)plVar16 + -0x10) = 0x713747d8;
        *(ulonglong *)((longlong)plVar16 + -0x10) =
             (ulonglong)
             ((((uint)*(undefined8 *)((longlong)plVar16 + -0x10) | 0x6ffb7ddc) >> 8) - 0x7fff7e);
        *(int *)((longlong)plVar16 + -0x10) = *(int *)((longlong)plVar16 + -0x10) + 0x2f737bfb;
        uVar13 = (int)*(undefined8 *)((longlong)plVar16 + -0x10) + 0xd08c8405;
        lVar11 = *(longlong *)((longlong)plVar16 + -8);
        if (uVar13 != 0) {
          *(undefined8 *)((longlong)plVar16 + -8) = 0x7bf683b5;
          *(longlong *)((longlong)plVar16 + -0x18) = lVar11;
          *(undefined8 *)((longlong)plVar16 + -0x10) = *(undefined8 *)((longlong)plVar16 + -0x18);
          *(undefined8 *)((longlong)plVar16 + -8) = *(undefined8 *)((longlong)plVar16 + -0x10);
          *(undefined8 *)((longlong)plVar16 + -0x10) = 0x6fee9254;
          *(undefined8 *)((longlong)plVar16 + -0x10) = in_R10;
          in_R10 = *(undefined8 *)((longlong)plVar16 + -0x10);
          *(undefined8 *)((longlong)plVar16 + -0x10) = 0x7b7981ed;
          *(ulonglong *)((longlong)plVar16 + -0x10) = uVar12;
          *(longlong *)((longlong)plVar16 + -0x18) = lVar22;
          lVar22 = *(longlong *)((longlong)plVar16 + -0x18);
          uVar12 = *(ulonglong *)((longlong)plVar16 + -0x10);
          *(undefined8 *)((longlong)plVar16 + -0x18) = 0x7ceab5d7;
          *(longlong *)((longlong)plVar16 + -0x20) = lVar11 + 0xbbf000;
          *(undefined8 *)((longlong)plVar16 + -0x18) = *(undefined8 *)((longlong)plVar16 + -0x20);
          *(undefined8 *)((longlong)plVar16 + -0x10) = *(undefined8 *)((longlong)plVar16 + -0x18);
          *(undefined8 *)(lVar21 + 0xb9) = *(undefined8 *)((longlong)plVar16 + -0x10);
          *(undefined8 *)((longlong)plVar16 + -0x10) = *(undefined8 *)((longlong)plVar16 + -8);
          lVar11 = *(longlong *)((longlong)plVar16 + -0x10);
          *(ulonglong *)((longlong)plVar16 + -0x18) = param_1;
          *(undefined8 *)((longlong)plVar16 + -0x10) = *(undefined8 *)((longlong)plVar16 + -0x18);
          LOCK();
          param_1 = *(ulonglong *)((longlong)plVar16 + -0x10);
          *(longlong **)((longlong)plVar16 + -0x10) = plVar16;
          UNLOCK();
          plVar16 = *(longlong **)((longlong)plVar16 + -0x10);
        }
        *(undefined8 *)((longlong)plVar16 + -8) = uVar25;
        *(ulonglong *)((longlong)plVar16 + -8) = (ulonglong)uVar13;
        *(undefined8 *)((longlong)plVar16 + -0x10) = *(undefined8 *)((longlong)plVar16 + -8);
        *(undefined8 *)((longlong)plVar16 + -0x18) = *(undefined8 *)((longlong)plVar16 + -0x10);
        *(undefined8 *)((longlong)plVar16 + -8) = *(undefined8 *)((longlong)plVar16 + -0x18);
        *(undefined8 *)((longlong)plVar16 + -0x10) = unaff_R15;
        *(undefined8 *)((longlong)plVar16 + -0x18) = unaff_retaddr;
        uVar14 = *(ulonglong *)((longlong)plVar16 + -0x18);
        uVar25 = *(undefined8 *)((longlong)plVar16 + -0x10);
        uVar15 = *(ulonglong *)((longlong)plVar16 + -8);
        lVar2 = *(longlong *)(unaff_GS_OFFSET + 0x30);
        if (lVar21 == lVar22) {
          *(undefined8 *)((longlong)plVar16 + -0x10) = 0x6fff0e41;
          *(longlong *)((longlong)plVar16 + -0x10) = lVar2 << 0x20;
          *(undefined8 *)((longlong)plVar16 + -8) = *(undefined8 *)((longlong)plVar16 + -0x10);
          uVar15 = *(ulonglong *)((longlong)plVar16 + -8);
          *(ulonglong *)((longlong)plVar16 + -8) = uVar14;
          *(int *)((longlong)plVar16 + -8) = *(int *)((longlong)plVar16 + -8) + -0x5fe79d74;
          uVar23 = *(undefined8 *)((longlong)plVar16 + -8);
          *(longlong *)((longlong)plVar16 + -0x10) = lVar22;
          LOCK();
          lVar22 = *(longlong *)((longlong)plVar16 + -0x10);
          *(longlong **)((longlong)plVar16 + -0x10) = plVar16;
          UNLOCK();
          lVar2 = *(longlong *)((longlong)plVar16 + -0x10);
          *(undefined8 *)(lVar2 + -8) = 0x2fbe1e3b;
          *(ulonglong *)(lVar2 + -8) = uVar15 | (int)uVar23 + 0x5fe79d74;
          *(ulonglong *)(lVar2 + -0x10) = in_stack_ffffffffffffff80;
          *(longlong *)(lVar2 + -8) = *(longlong *)(lVar2 + -8) + -0x75efe4c8;
          *(longlong *)(lVar2 + -8) = *(longlong *)(lVar2 + -8) + 0x637e0962;
          *(longlong *)(lVar2 + -8) = *(longlong *)(lVar2 + -8) + 0x75efe4c8;
          uVar5 = *(undefined8 *)(lVar2 + -0x10);
          *(undefined8 *)(lVar11 + 0xc09eb4) = *(undefined8 *)(lVar2 + -8);
          *(longlong *)(lVar11 + 0xc09eb4) = *(longlong *)(lVar11 + 0xc09eb4) + -0x637e0962;
          *(undefined8 *)(lVar2 + -8) = uVar25;
          *(undefined8 *)(lVar2 + -0x10) = 0x76d23623;
          uVar25 = *(undefined8 *)(lVar2 + -0x10);
          *(ulonglong *)(lVar2 + -0x10) = uVar15 | (int)uVar23 + 0x5fe79d74;
          *(undefined8 *)(lVar2 + -0x10) = 0x7c332e36;
          *(ulonglong *)(lVar2 + -0x10) = (ulonglong)(((uint)uVar25 | 0x57df7a3d) + 0x882082e3);
          *(int *)(lVar2 + -0x10) = *(int *)(lVar2 + -0x10) + 0x6ff7f449;
          uVar15 = (ulonglong)((int)*(undefined8 *)(lVar2 + -0x10) + 0x90080bb7);
          uVar25 = *(undefined8 *)(lVar2 + -8);
          *(undefined8 *)(lVar2 + -8) = 0xc09eb4;
          *(undefined8 *)(lVar2 + -0x10) = uVar5;
          *(ulonglong *)(lVar2 + -0x18) = param_1;
          *(undefined8 *)(lVar2 + -0x20) = 0x7dff10df;
          param_1 = *(ulonglong *)(lVar2 + -0x18);
          *(uint *)(lVar2 + -8) =
               *(int *)(lVar2 + -8) +
               (~(((uint)*(undefined8 *)(lVar2 + -0x20) & 0x4bfbcd07 ^ 0x46a2a811) * 0x80 +
                 0xac002a16) + 1 | 0x679f0432) + 0x8d7cc632;
          in_stack_ffffffffffffff80 = *(ulonglong *)(lVar2 + -0x10);
          uVar23 = *(undefined8 *)(lVar2 + -8);
          *(undefined8 *)(lVar2 + -8) = 0x77df3a3e;
          *(undefined8 *)(lVar2 + -0x10) = in_R10;
          LOCK();
          in_R10 = *(undefined8 *)(lVar2 + -0x10);
          *(longlong *)(lVar2 + -0x10) = lVar2 + -0x10;
          UNLOCK();
          plVar10 = *(longlong **)(lVar2 + -0x10);
          *plVar10 = (ulonglong)((int)uVar23 + 0x8ac36ad4) + lVar11;
          plVar10[1] = *plVar10;
          plVar16 = plVar10 + 2;
          *(longlong *)(uVar15 + lVar21) = plVar10[1];
        }
        *(undefined8 *)((longlong)plVar16 + -8) = 0x5bffe7db;
        *(longlong *)((longlong)plVar16 + -0x10) = lVar11;
        *(undefined8 *)((longlong)plVar16 + -8) = *(undefined8 *)((longlong)plVar16 + -0x10);
        LOCK();
        uVar23 = *(undefined8 *)((longlong)plVar16 + -8);
        *(undefined1 **)((longlong)plVar16 + -8) = (undefined1 *)((longlong)plVar16 + -8);
        UNLOCK();
        puVar6 = *(ulonglong **)((longlong)plVar16 + -8);
        *puVar6 = param_1;
        puVar6[0xf] = *puVar6;
        *puVar6 = in_stack_ffffffffffffff80;
        puVar6[-1] = uVar1;
        puVar6[-2] = 0x7d7c3029;
        uVar18 = puVar6[-1];
        puVar6[-1] = 0xc09eb4;
        puVar6[-1] = uVar23;
        uVar7 = puVar6[-1];
        uVar17 = (ulonglong)(0x29d9343 - (0x4ffd097f - ((int)puVar6[-2] + -0x301cb8d3)));
        uVar8 = *puVar6;
        *puVar6 = puVar6[0xb];
        puVar6[-1] = *puVar6;
        puVar6[-2] = puVar6[-1];
        *puVar6 = 0x7ccc9c7c;
        *puVar6 = puVar6[-2];
        puVar6[-1] = 0x7dabea3a;
        puVar6[-1] = in_R10;
        *puVar6 = *puVar6 - 0xff7dd2e;
        *(ulonglong *)(uVar17 + lVar21) = *puVar6;
        plVar16 = (longlong *)(uVar17 + lVar21);
        *plVar16 = *plVar16 + 0xff7dd2e;
        *puVar6 = uVar12;
        puVar6[-1] = uVar8;
        puVar6[-1] = *puVar6;
        *puVar6 = puVar6[0x13];
        puVar6[-1] = *puVar6;
        lVar11 = puVar6[-1];
        *puVar6 = uVar14;
        puVar6[-1] = uVar15;
        puVar6[-2] = puVar6[-1];
        puVar6[-1] = lVar11 + uVar7;
        puVar6[-1] = puVar6[-1] + -0x5ec803c;
        *(ulonglong *)(lVar21 + 0x15c) = puVar6[-1];
        *(longlong *)(lVar21 + 0x15c) = *(longlong *)(lVar21 + 0x15c) + 0x5ec803c;
        uVar12 = *puVar6;
        *puVar6 = uVar18;
        uVar14 = *puVar6;
        *puVar6 = uVar12;
        uVar15 = *puVar6;
        *puVar6 = uVar7;
        puVar6[-1] = uVar4;
        puVar6[-2] = 0x9d;
        *(uint *)(puVar6 + -2) = (uint)puVar6[-2] ^ 0x1fe902fe;
        lVar11 = puVar6[-1];
        puVar6[-1] = (ulonglong)((uint)puVar6[-2] ^ 0x1fe902fe);
        *(int *)(puVar6 + -1) = (int)puVar6[-1] + -0x3a7a0adc;
        uVar18 = (ulonglong)((int)puVar6[-1] + 0x3a7a0adc);
        uVar12 = *puVar6;
        *puVar6 = *(ulonglong *)(lVar22 + uVar18);
        puVar6[-1] = uVar7 + 0xd50a20;
        *puVar6 = *puVar6 ^ 0x7fbf1bc3;
        plVar10 = (longlong *)puVar6[-1];
        puVar6[-1] = *puVar6;
        puVar20 = puVar6 + 1;
        plVar16 = (longlong *)(puVar6[-1] ^ 0x7fbf1bc3);
        while ((plVar16 != plVar10 && (lVar21 != lVar22))) {
          *puVar6 = *(ulonglong *)(lVar22 + uVar18);
          puVar6[-1] = uVar25;
          *puVar6 = *puVar6 + 0x575e69d9;
          uVar25 = puVar6[-1];
          plVar16 = (longlong *)(*puVar6 - 0x575e69d9);
        }
        if (plVar16 != plVar10) {
          *puVar6 = 0x6ecfa02a;
          puVar6[-1] = 0x667c6cc1;
          puVar6[-2] = lVar22;
          puVar6[-1] = uVar18;
          uVar1 = puVar6[-2];
          *puVar6 = puVar6[-1];
          puVar6[-1] = uVar15;
          puVar6[-2] = param_1;
          param_1 = puVar6[-2];
          puVar6[-2] = 0x600;
          puVar6[-3] = uVar12;
          *(int *)(puVar6 + -2) = (int)puVar6[-2] + 0x73796d68;
          lVar22 = puVar6[-3];
          uVar25 = puVar6[-2];
          uVar23 = puVar6[-1];
          puVar6[-3] = unaff_R12;
          puVar6[-2] = puVar6[-3];
          puVar6[-1] = (ulonglong)plVar10;
          for (uVar13 = (int)uVar25 + 0x8c869298U >> 3; uVar13 != 0; uVar13 = uVar13 - 1) {
            *plVar10 = *plVar10 + 0x77f65371;
            puVar6[-2] = (ulonglong)plVar16;
            puVar6[-3] = 0;
            *(longlong *)(puVar6[-3] + (longlong)plVar10) =
                 *(longlong *)(puVar6[-3] + (longlong)plVar10) + lVar22;
            plVar16 = (longlong *)puVar6[-2];
            *plVar10 = *plVar10 + -0x77f65371;
            puVar6[-2] = (ulonglong)(plVar10 + 1);
            puVar6[-3] = uVar23;
            uVar23 = puVar6[-3];
            plVar10 = (longlong *)puVar6[-2];
          }
          puVar6[-2] = puVar6[-1];
          puVar6[-3] = puVar6[-2];
          plVar10 = (longlong *)puVar6[-3];
          puVar6[-3] = lVar11;
          LOCK();
          lVar11 = puVar6[-3];
          puVar6[-3] = (ulonglong)(puVar6 + -1);
          UNLOCK();
          plVar9 = (longlong *)puVar6[-3];
          *plVar9 = plVar9[1];
          plVar9[-1] = *plVar9;
          uVar18 = plVar9[-1];
          *plVar9 = lVar11;
          LOCK();
          lVar11 = *plVar9;
          *plVar9 = (longlong)(plVar9 + 2);
          UNLOCK();
          lVar2 = *plVar9;
          *(longlong *)(lVar2 + -0x10) = lVar22;
          *(longlong **)(lVar2 + -8) = plVar10;
          uVar12 = *(ulonglong *)(lVar2 + -0x10);
          *(undefined8 *)(lVar2 + -0x18) = uVar1;
          LOCK();
          lVar22 = *(longlong *)(lVar2 + -0x18);
          *(longlong *)(lVar2 + -0x18) = lVar2 + -8;
          UNLOCK();
          puVar20 = *(undefined8 **)(lVar2 + -0x18) + 1;
          *(undefined8 *)(lVar22 + uVar18) = **(undefined8 **)(lVar2 + -0x18);
        }
        if (*(longlong **)(uVar18 + lVar21) != plVar10) {
          *(ulonglong *)((longlong)puVar20 + -8) = uVar14;
          *(undefined8 *)((longlong)puVar20 + -0x10) = 0x377b378d;
          *(longlong *)((longlong)puVar20 + -0x10) = lVar11;
          *(longlong **)((longlong)puVar20 + -0x18) = plVar10;
          *(undefined8 *)(uVar18 + lVar21) = *(undefined8 *)((longlong)puVar20 + -0x18);
        }
        *(undefined8 *)((longlong)puVar20 + -8) = *(undefined8 *)((longlong)puVar20 + 0x88);
        *(longlong **)((longlong)puVar20 + -0x10) = plVar16;
        *(undefined1 **)((longlong)puVar20 + -0x18) = (undefined1 *)((longlong)puVar20 + -0x10);
        LOCK();
        uVar25 = *(undefined8 *)((longlong)puVar20 + -0x10);
        *(longlong *)((longlong)puVar20 + -0x10) = *(longlong *)((longlong)puVar20 + -0x18) + 0x10;
        UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x01e5dd94e006. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)plVar10[*(longlong *)((longlong)puVar20 + -8)])(uVar12,uVar25,param_1);
        return;
      }
      lVar21 = lVar21 + uVar14;
      iVar24 = iVar24 + -1;
    } while (iVar24 != 0);
    puVar19[-1] = unaff_R13;
    LOCK();
    unaff_R13 = puVar19[-1];
    puVar19[-1] = (ulonglong)(puVar19 + -1);
    UNLOCK();
    puVar3 = (undefined8 *)puVar19[-1];
    puVar3[-1] = unaff_R15;
    *puVar3 = puVar3[-1];
    puVar3[-1] = in_R10;
    in_R10 = puVar3[-1];
    unaff_R15 = *puVar3;
    puVar19 = puVar3 + 1;
  } while( true );
}

