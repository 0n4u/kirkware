/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda7a93c
 * RVA: 0xE7A93C
 * Ghidra symbol: FUN_1e5dda7a93c
 * Signature: undefined FUN_1e5dda7a93c(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dd995c90) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffc0 : 0x01e5ddafd749 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5dda7a93c(undefined8 param_1,undefined2 param_2)

{
  undefined8 uVar1;
  ulonglong *puVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  longlong *plVar8;
  ulonglong uVar9;
  uint uVar10;
  longlong lVar11;
  longlong *plVar12;
  ulonglong *puVar13;
  undefined8 *puVar14;
  longlong lVar15;
  longlong lVar16;
  undefined4 *unaff_RSI;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 in_R10;
  longlong lVar22;
  undefined8 uVar23;
  longlong in_R11;
  longlong unaff_R12;
  undefined8 unaff_R13;
  undefined8 unaff_R14;
  int iVar24;
  undefined8 uVar25;
  undefined8 unaff_R15;
  longlong unaff_GS_OFFSET;
  bool bVar26;
  longlong in_stack_ffffffffffffffd0;
  undefined8 in_stack_ffffffffffffffd8;
  
  out(*unaff_RSI,param_2);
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
  lVar15 = in_stack_ffffffffffffffd0 + -0x177cd2;
  puVar14 = (undefined8 *)&stack0xffffffffffffff50;
  lVar16 = lVar15;
  do {
    puVar14[-1] = unaff_R15;
    puVar14[-2] = in_R11;
    puVar14[-3] = lVar16;
    lVar16 = puVar14[-3];
    puVar14[-2] = puVar14[-2];
    in_R11 = puVar14[-2];
    puVar14[-2] = param_1;
    iVar24 = 0x20;
    uVar25 = puVar14[-2];
    unaff_R15 = puVar14[-1];
    do {
      LOCK();
      bVar26 = *(int *)(lVar15 + 0xcd) == 0;
      if (bVar26) {
        *(int *)(lVar15 + 0xcd) = 1;
      }
      UNLOCK();
      if (bVar26) {
        puVar14[-1] = *puVar14;
        uVar1 = puVar14[-1];
        puVar14[-2] = in_R10;
        LOCK();
        uVar19 = puVar14[-2];
        puVar14[-2] = puVar14;
        UNLOCK();
        plVar8 = (longlong *)puVar14[-2];
        *plVar8 = plVar8[1];
        plVar8[-1] = *plVar8;
        plVar8[1] = plVar8[-1];
        *plVar8 = in_R11;
        plVar8[-1] = uVar19;
        uVar17 = plVar8[-1];
        lVar22 = *plVar8;
        uVar9 = plVar8[1];
        plVar8[1] = 0x6d7fa31c;
        *plVar8 = 0x6ff72f86;
        plVar8[-1] = uVar9;
        *plVar8 = plVar8[-1];
        plVar8[1] = *plVar8;
        *(longlong *)(lVar15 + 0xa5) = plVar8[1];
        plVar8[1] = in_stack_ffffffffffffffd8;
        *plVar8 = 0x4fcf3df3;
        *plVar8 = lVar16;
        plVar8[-1] = uVar1;
        plVar8[-2] = 0x7ea7f124;
        lVar16 = plVar8[-1];
        lVar3 = *plVar8;
        uVar10 = ((int)plVar8[-2] - 1U & 0x7dff55fc) + 0x8358aee1;
        uVar7 = (ulonglong)uVar10;
        uVar19 = plVar8[1];
        plVar12 = plVar8 + 2;
        if (uVar10 != 0) {
          *plVar8 = lVar15;
          plVar8[-1] = uVar9;
          plVar8[-1] = plVar8[-1] + 0x583f1ef2;
          lVar15 = plVar8[-1];
          plVar8[-1] = 0x4fff07e5;
          plVar8[-1] = lVar15 + -0x583f1ef2;
          plVar8[1] = plVar8[-1];
          lVar15 = *plVar8;
          *plVar8 = unaff_R12;
          plVar8[-1] = uVar19;
          plVar8[-2] = 0x3bfa91d8;
          uVar19 = plVar8[-1];
          plVar8[-1] = (ulonglong)((int)plVar8[-2] + 0xc4c15e28);
          *(int *)(plVar8 + -1) = (int)plVar8[-1] + -0x57b3c63c;
          uVar20 = plVar8[-1];
          unaff_R12 = *plVar8;
          *plVar8 = 0x7fd54da7;
          *plVar8 = lVar16;
          plVar8[-1] = 0x7ffe7820;
          uVar1 = plVar8[-1];
          plVar8[-1] = uVar7;
          uVar7 = plVar8[-1];
          lVar16 = *plVar8;
          *plVar8 = lVar15;
          LOCK();
          lVar15 = *plVar8;
          *plVar8 = (longlong)plVar8;
          UNLOCK();
          plVar8 = (longlong *)*plVar8;
          plVar8[-1] = lVar22;
          *plVar8 = ((int)uVar20 + 0x57b3c63c) + uVar9;
          lVar22 = plVar8[-1];
          *(longlong *)((ulonglong)(((int)uVar1 + 0x3ffd7f8d) * 8 ^ 0xffdfbdd1) + lVar15) = *plVar8;
          *plVar8 = plVar8[1];
          plVar8[-1] = *plVar8;
          uVar9 = plVar8[-1];
          plVar12 = plVar8 + 2;
        }
        *(undefined8 *)((longlong)plVar12 + -8) = 0x7fbb6c0b;
        *(undefined8 *)((longlong)plVar12 + -8) = uVar19;
        *(undefined8 *)((longlong)plVar12 + -0x10) = 0x76fc9f5f;
        uVar1 = *(undefined8 *)((longlong)plVar12 + -0x10);
        *(undefined8 *)((longlong)plVar12 + -0x10) = uVar17;
        uVar19 = *(undefined8 *)((longlong)plVar12 + -0x10);
        *(ulonglong *)((longlong)plVar12 + -0x10) =
             (ulonglong)(0x73b928b7 - ((uint)uVar1 & 0x7afbaa03));
        *(int *)((longlong)plVar12 + -0x10) = *(int *)((longlong)plVar12 + -0x10) + -0x7bfffdce;
        uVar20 = *(undefined8 *)((longlong)plVar12 + -8);
        *(ulonglong *)((longlong)plVar12 + -8) =
             (ulonglong)((int)*(undefined8 *)((longlong)plVar12 + -0x10) + 0x7bfffdce);
        *(undefined8 *)((longlong)plVar12 + -0x10) = 0x7df6a28e;
        uVar1 = *(undefined8 *)((longlong)plVar12 + -0x10);
        *(longlong *)((longlong)plVar12 + -0x10) = lVar16;
        uVar17 = *(undefined8 *)((longlong)plVar12 + -0x10);
        *(ulonglong *)((longlong)plVar12 + -0x10) =
             (ulonglong)(((uint)uVar1 | 0x7bd5621f) + 0x80081d62);
        *(int *)((longlong)plVar12 + -0x10) = *(int *)((longlong)plVar12 + -0x10) + 0x5e99521d;
        uVar1 = *(undefined8 *)((longlong)plVar12 + -0x10);
        *(ulonglong *)((longlong)plVar12 + -0x10) = uVar7;
        uVar7 = (ulonglong)((int)uVar1 + 0xa166ade3U);
        lVar11 = *(longlong *)((longlong)plVar12 + -0x10);
        lVar16 = *(longlong *)((longlong)plVar12 + -8);
        if ((int)uVar1 + 0xa166ade3U != 0) {
          *(undefined8 *)((longlong)plVar12 + -8) = uVar19;
          *(undefined8 *)((longlong)plVar12 + -0x10) = uVar17;
          uVar17 = *(undefined8 *)((longlong)plVar12 + -0x10);
          uVar19 = *(undefined8 *)((longlong)plVar12 + -8);
          uVar7 = *(ulonglong *)(unaff_GS_OFFSET + 0x30);
        }
        if (lVar15 == lVar3) {
          *(ulonglong *)((longlong)plVar12 + -0x10) = uVar7 << 0x20;
          *(undefined8 *)((longlong)plVar12 + -8) = *(undefined8 *)((longlong)plVar12 + -0x10);
          *(ulonglong *)((longlong)plVar12 + -8) =
               *(ulonglong *)((longlong)plVar12 + -8) ^ 0x377d3db4;
          uVar7 = *(ulonglong *)((longlong)plVar12 + -8);
          *(undefined8 *)((longlong)plVar12 + -8) = uVar20;
          *(int *)((longlong)plVar12 + -8) = *(int *)((longlong)plVar12 + -8) + 0x7f76f318;
          uVar1 = *(undefined8 *)((longlong)plVar12 + -8);
          *(undefined8 *)((longlong)plVar12 + -8) = uVar20;
          *(undefined8 *)((longlong)plVar12 + -0x10) = unaff_R14;
          unaff_R14 = *(undefined8 *)((longlong)plVar12 + -0x10);
          uVar20 = *(undefined8 *)((longlong)plVar12 + -8);
          *(undefined8 *)((longlong)plVar12 + -8) = uVar19;
          LOCK();
          uVar19 = *(undefined8 *)((longlong)plVar12 + -8);
          *(undefined1 **)((longlong)plVar12 + -8) = (undefined1 *)((longlong)plVar12 + -8);
          UNLOCK();
          plVar8 = *(longlong **)((longlong)plVar12 + -8);
          plVar8[-1] = uVar7 ^ 0x377d3db4 | (ulonglong)((int)uVar1 + 0x80890ce8);
          *plVar8 = plVar8[-1];
          *(longlong *)(uVar9 + lVar16) = *plVar8;
          *plVar8 = lVar22;
          lVar22 = *plVar8;
          plVar8[-1] = unaff_R12;
          plVar8[-2] = (longlong)(plVar8 + -2);
          plVar8[-2] = plVar8[-2] + 8;
          LOCK();
          unaff_R12 = plVar8[-1];
          plVar8[-1] = plVar8[-2] + 0x10;
          UNLOCK();
          plVar12 = (longlong *)plVar8[-1];
          *(longlong *)((longlong)plVar12 + -8) = lVar16;
          *(uint *)((longlong)plVar12 + -8) = *(uint *)((longlong)plVar12 + -8) ^ 0x3dbf7cbb;
          uVar1 = *(undefined8 *)((longlong)plVar12 + -8);
          *(undefined8 *)((longlong)plVar12 + -8) = unaff_R13;
          *(longlong *)((longlong)plVar12 + -0x10) = lVar16;
          unaff_R13 = *(undefined8 *)((longlong)plVar12 + -8);
          uVar7 = ((uint)uVar1 ^ 0x3dbf7cbb) + uVar9;
          *(ulonglong *)((longlong)plVar12 + -8) = uVar7;
          *(undefined8 *)((longlong)plVar12 + -0x10) = 0x122;
          *(longlong *)((longlong)plVar12 + -0x18) = lVar15;
          lVar15 = *(longlong *)((longlong)plVar12 + -0x18);
          *(longlong *)((longlong)plVar12 + -8) = *(longlong *)((longlong)plVar12 + -8) + 0x7feec58f
          ;
          lVar11 = *(longlong *)((longlong)plVar12 + -0x10);
          *(undefined8 *)(lVar11 + lVar15) = *(undefined8 *)((longlong)plVar12 + -8);
          *(longlong *)(lVar11 + lVar15) = *(longlong *)(lVar11 + lVar15) + -0x7feec58f;
        }
        *(ulonglong *)((longlong)plVar12 + -8) = uVar7;
        *(undefined8 *)((longlong)plVar12 + -0x10) = uVar25;
        uVar1 = *(undefined8 *)((longlong)plVar12 + -0x10);
        *(longlong *)((longlong)plVar12 + -0x10) = unaff_R12;
        *(undefined8 *)((longlong)plVar12 + -0x18) = uVar1;
        *(undefined8 *)((longlong)plVar12 + 0x70) = *(undefined8 *)((longlong)plVar12 + -0x18);
        uVar4 = *(undefined8 *)((longlong)plVar12 + -0x10);
        uVar1 = *(undefined8 *)((longlong)plVar12 + -8);
        *(longlong *)((longlong)plVar12 + -8) = lVar15;
        *(undefined8 *)((longlong)plVar12 + -0x10) = 0x6dff79f0;
        uVar21 = *(undefined8 *)((longlong)plVar12 + -0x10);
        *(longlong *)((longlong)plVar12 + -0x10) = lVar3;
        uVar5 = *(undefined8 *)((longlong)plVar12 + -0x10);
        lVar15 = *(longlong *)((longlong)plVar12 + -8);
        *(undefined8 *)((longlong)plVar12 + -0x10) = uVar1;
        LOCK();
        *(longlong **)((longlong)plVar12 + -0x10) = plVar12;
        UNLOCK();
        lVar16 = *(longlong *)((longlong)plVar12 + -0x10);
        *(undefined8 *)(lVar16 + -8) = *(undefined8 *)(lVar16 + 0x50);
        uVar23 = *(undefined8 *)(lVar16 + -8);
        *(undefined8 *)(lVar16 + -0x10) = unaff_R15;
        *(longlong *)(lVar16 + -0x18) = lVar16 + -0x10;
        LOCK();
        uVar1 = *(undefined8 *)(lVar16 + -0x10);
        *(longlong *)(lVar16 + -0x10) = *(longlong *)(lVar16 + -0x18) + 0x10;
        UNLOCK();
        lVar3 = *(longlong *)(lVar16 + -0x10);
        *(undefined8 *)(lVar3 + -8) = 0x5ef7d701;
        *(undefined8 *)(lVar3 + -0x10) = uVar25;
        *(longlong *)(lVar3 + -8) = lVar22;
        uVar18 = *(undefined8 *)(lVar3 + -0x10);
        *(undefined8 *)((ulonglong)((int)uVar21 + 0x9200872a) + lVar15) = uVar23;
        uVar23 = *(undefined8 *)(lVar3 + -8);
        *(longlong *)(lVar3 + -8) = lVar15;
        *(undefined8 *)(lVar3 + -0x10) = 0x779f5e29;
        *(undefined8 *)(lVar3 + -0x18) = uVar4;
        *(undefined8 *)(lVar3 + -0x10) = *(undefined8 *)(lVar3 + -0x18);
        uVar4 = *(undefined8 *)(lVar3 + -0x10);
        lVar15 = *(longlong *)(lVar3 + -8);
        *(undefined8 *)(lVar3 + -8) = *(undefined8 *)(lVar3 + 0x90);
        *(undefined8 *)(lVar3 + -0x10) = *(undefined8 *)(lVar3 + -8);
        lVar16 = *(longlong *)(lVar3 + -0x10);
        *(undefined8 *)(lVar3 + -0x10) = uVar19;
        LOCK();
        uVar25 = *(undefined8 *)(lVar3 + -0x10);
        *(longlong *)(lVar3 + -0x10) = lVar3;
        UNLOCK();
        puVar14 = *(undefined8 **)(lVar3 + -0x10);
        *(undefined8 *)((longlong)puVar14 + -8) = unaff_R14;
        *(undefined8 *)((longlong)puVar14 + -0x10) = unaff_R13;
        *(undefined8 *)((longlong)puVar14 + -0x18) = uVar23;
        uVar23 = *(undefined8 *)((longlong)puVar14 + -0x18);
        uVar19 = *(undefined8 *)((longlong)puVar14 + -0x10);
        *(ulonglong *)(lVar15 + 0x15c) = lVar16 + uVar9;
        *(undefined8 *)((longlong)puVar14 + -8) = uVar19;
        *(undefined8 *)((longlong)puVar14 + -0x10) = uVar25;
        uVar21 = *(undefined8 *)((longlong)puVar14 + -0x10);
        *(undefined8 *)((longlong)puVar14 + -0x10) = 0xd50a20;
        *(int *)((longlong)puVar14 + -0x10) = *(int *)((longlong)puVar14 + -0x10) + -0x7ddfcf33;
        uVar25 = *(undefined8 *)((longlong)puVar14 + -0x10);
        *(undefined8 *)((longlong)puVar14 + -0x10) = *(undefined8 *)((longlong)puVar14 + -8);
        uVar19 = *(undefined8 *)((longlong)puVar14 + -0x10);
        plVar8 = (longlong *)(((int)uVar25 + 0x7ddfcf33) + uVar9);
        *(undefined8 *)((longlong)puVar14 + -8) = uVar1;
        *(undefined8 *)((longlong)puVar14 + -0x10) = 0x6dee08c4;
        uVar25 = *(undefined8 *)((longlong)puVar14 + -0x10);
        *(undefined8 *)((longlong)puVar14 + -0x10) = uVar5;
        *(longlong *)((longlong)puVar14 + -0x18) = lVar11;
        uVar1 = *(undefined8 *)((longlong)puVar14 + -0x18);
        *(undefined8 *)((longlong)puVar14 + -0x18) = uVar23;
        uVar23 = *(undefined8 *)((longlong)puVar14 + -0x18);
        lVar16 = *(longlong *)((longlong)puVar14 + -0x10);
        uVar7 = (ulonglong)((int)uVar25 + 0x9211f7d9);
        uVar25 = *(undefined8 *)((longlong)puVar14 + -8);
        *(undefined8 *)((longlong)puVar14 + -8) = *(undefined8 *)(lVar16 + uVar7);
        *(undefined8 *)((longlong)puVar14 + -0x10) = uVar1;
        *(undefined8 *)((longlong)puVar14 + -0x18) = uVar4;
        *(undefined8 *)((longlong)puVar14 + -0x20) = uVar17;
        *(ulonglong *)((longlong)puVar14 + -8) = *(ulonglong *)((longlong)puVar14 + -8) ^ 0x3e7e990c
        ;
        uVar1 = *(undefined8 *)((longlong)puVar14 + -0x20);
        uVar17 = *(undefined8 *)((longlong)puVar14 + -0x18);
        plVar12 = (longlong *)(*(ulonglong *)((longlong)puVar14 + -8) ^ 0x3e7e990c);
        while ((plVar12 != plVar8 && (lVar15 != lVar16))) {
          *(undefined8 *)((longlong)puVar14 + -8) = *(undefined8 *)(lVar16 + uVar7);
          *(undefined8 *)((longlong)puVar14 + -0x10) = uVar23;
          *(ulonglong *)((longlong)puVar14 + -8) =
               *(ulonglong *)((longlong)puVar14 + -8) ^ 0x1d7ee4dd;
          uVar23 = *(undefined8 *)((longlong)puVar14 + -0x10);
          plVar12 = (longlong *)(*(ulonglong *)((longlong)puVar14 + -8) ^ 0x1d7ee4dd);
        }
        if (plVar12 != plVar8) {
          *(ulonglong *)((longlong)puVar14 + -8) = uVar9;
          uVar9 = *(ulonglong *)((longlong)puVar14 + -8);
          *(ulonglong *)((longlong)puVar14 + -8) =
               *(ulonglong *)((longlong)puVar14 + -8) ^ (ulonglong)((longlong)puVar14 + -8) ^ uVar9;
          uVar9 = (ulonglong)((longlong)puVar14 + -8) ^ uVar9 ^
                  *(ulonglong *)((longlong)puVar14 + -8);
          puVar2 = *(ulonglong **)((longlong)puVar14 + -8);
          *puVar2 = uVar7;
          puVar2[-1] = uVar20;
          puVar2[-2] = (ulonglong)plVar12;
          puVar2[-3] = lVar16;
          puVar2[-4] = 0x46276c06;
          *(uint *)(puVar2 + -4) = (uint)puVar2[-4] ^ 0x7397d9c8;
          lVar16 = puVar2[-3];
          plVar12 = (longlong *)puVar2[-2];
          puVar2[-2] = (ulonglong)
                       ((((uint)puVar2[-4] ^ 0x4b4f6a05) + 0x77779216 ^ 0x7ddbc907) * 2 + 0xe8a69434
                       );
          *(int *)(puVar2 + -2) = (int)puVar2[-2] + -0x72370414;
          uVar20 = puVar2[-1];
          uVar10 = (int)puVar2[-2] + 0x72370414U >> 3;
          puVar2[-1] = 0x348f7888;
          puVar2[-3] = (ulonglong)plVar8;
          puVar2[-2] = puVar2[-3];
          puVar13 = puVar2 + -1;
          puVar2[-1] = puVar2[-2];
          while (uVar10 != 0) {
            *plVar8 = *plVar8 + 0x5fa6c429;
            puVar13[-1] = 0x7bab0230;
            puVar13[-2] = lVar16;
            puVar13[-1] = uVar25;
            lVar16 = puVar13[-2];
            puVar13[-2] = uVar17;
            uVar17 = puVar13[-2];
            *plVar8 = *plVar8 + uVar9;
            uVar25 = puVar13[-1];
            *plVar8 = *plVar8 + -0x5fa6c429;
            plVar8 = plVar8 + 1;
            puVar13[-1] = uVar19;
            puVar13[-2] = uVar21;
            puVar13[-3] = 0x7ff61bb5;
            uVar21 = puVar13[-2];
            uVar10 = uVar10 - (~(uint)puVar13[-3] * 0x100 + 1 ^ 0x9e44a00);
            uVar19 = puVar13[-1];
            puVar13[-2] = uVar25;
            LOCK();
            uVar25 = puVar13[-2];
            puVar13[-2] = (ulonglong)puVar13;
            UNLOCK();
            puVar13 = (ulonglong *)puVar13[-2];
          }
          puVar13[-1] = *puVar13;
          uVar19 = puVar13[-1];
          puVar13[-2] = uVar18;
          LOCK();
          uVar25 = puVar13[-2];
          puVar13[-2] = (ulonglong)puVar13;
          UNLOCK();
          lVar22 = puVar13[-2];
          *(undefined8 *)(lVar22 + -8) = uVar1;
          LOCK();
          *(longlong *)(lVar22 + -8) = lVar22 + 8;
          UNLOCK();
          puVar6 = *(undefined8 **)(lVar22 + -8);
          puVar6[-1] = *puVar6;
          puVar6[-2] = puVar6[-1];
          uVar7 = puVar6[-2];
          *puVar6 = uVar19;
          LOCK();
          plVar8 = (longlong *)*puVar6;
          *puVar6 = puVar6;
          UNLOCK();
          puVar6 = (undefined8 *)*puVar6;
          puVar6[-1] = uVar25;
          *puVar6 = plVar8;
          uVar18 = puVar6[-1];
          puVar14 = puVar6 + 1;
          *(undefined8 *)(lVar16 + uVar7) = *puVar6;
        }
        if (*(longlong **)(uVar7 + lVar15) != plVar8) {
          *(undefined8 *)((longlong)puVar14 + -8) = 0x7f7597e8;
          *(undefined8 *)((longlong)puVar14 + -0x10) = 0x43f9f515;
          *(longlong **)((longlong)puVar14 + -0x18) = plVar8;
          *(undefined8 *)((longlong)puVar14 + -0x10) = *(undefined8 *)((longlong)puVar14 + -0x18);
          *(undefined8 *)((longlong)puVar14 + -8) = *(undefined8 *)((longlong)puVar14 + -0x10);
          *(undefined8 *)(uVar7 + lVar15) = *(undefined8 *)((longlong)puVar14 + -8);
        }
        *(undefined8 *)((longlong)puVar14 + -8) = *(undefined8 *)((longlong)puVar14 + 0x88);
        *(undefined8 *)((longlong)puVar14 + -0x10) = *(undefined8 *)((longlong)puVar14 + -8);
        *(undefined8 *)((longlong)puVar14 + -0x18) = *(undefined8 *)((longlong)puVar14 + -0x10);
                    /* WARNING: Could not recover jumptable at 0x01e5dd9962fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)plVar8[*(longlong *)((longlong)puVar14 + -0x18)])(uVar9,plVar12,uVar18,uVar20);
        return;
      }
      lVar15 = lVar15 + 0x180;
      iVar24 = iVar24 + -1;
    } while (iVar24 != 0);
    puVar14[-1] = unaff_R12;
    puVar14[-2] = lVar16;
    puVar14[-2] = puVar14[-2] + -0x47e35423;
    lVar15 = puVar14[-2] + 0x47e35423;
    unaff_R12 = puVar14[-1];
    puVar14[-2] = uVar25;
    LOCK();
    param_1 = puVar14[-2];
    puVar14[-2] = puVar14;
    UNLOCK();
    puVar14 = (undefined8 *)puVar14[-2];
  } while( true );
}

