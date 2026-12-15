/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd997581
 * RVA: 0xD97581
 * Ghidra symbol: thunk_FUN_1e5dd997586
 * Signature: undefined thunk_FUN_1e5dd997586(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffd8 : 0x01e5dd9975e9 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void thunk_FUN_1e5dd997586(ulonglong param_1)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong *puVar9;
  ulonglong in_RAX;
  ulonglong uVar10;
  longlong *plVar11;
  ulonglong uVar12;
  longlong lVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  undefined8 *puVar17;
  ulonglong *puVar18;
  ulonglong *puVar19;
  longlong lVar20;
  longlong lVar21;
  int iVar22;
  undefined8 unaff_RDI;
  ulonglong uVar23;
  undefined8 in_R10;
  uint uVar24;
  ulonglong in_R11;
  undefined8 uVar25;
  ulonglong unaff_R13;
  undefined8 unaff_R14;
  undefined8 unaff_R15;
  longlong unaff_GS_OFFSET;
  undefined8 unaff_retaddr;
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
  lVar20 = lStack_8 + -0x179cd2;
  lVar13 = 0x180;
  puVar17 = (undefined8 *)&stack0xffffffffffffff78;
  lVar21 = lVar20;
  do {
    puVar17[-1] = in_RAX;
    puVar17[-2] = unaff_R15;
    unaff_R15 = puVar17[-2];
    puVar17[-2] = 0x20;
    puVar17[-3] = unaff_RDI;
    *(int *)(puVar17 + -2) = *(int *)(puVar17 + -2) + 0x523f4969;
    iVar22 = (int)puVar17[-2] + -0x523f4969;
    do {
      in_RAX = 0;
      LOCK();
      uVar24 = *(uint *)(lVar21 + 0xcd);
      if (uVar24 == 0) {
        *(uint *)(lVar21 + 0xcd) = 1;
      }
      else {
        in_RAX = (ulonglong)uVar24;
      }
      UNLOCK();
      if (uVar24 == 0) {
        puVar17[-1] = *puVar17;
        puVar17[-1] = puVar17[-1];
        uVar12 = puVar17[-1];
        puVar17[-1] = puVar17[-1] ^ (ulonglong)(puVar17 + 1) ^ uVar12;
        uVar14 = puVar17[-1];
        puVar1 = (undefined8 *)puVar17[-1];
        puVar1[-1] = *puVar1;
        puVar1[-2] = puVar1[-1];
        uVar23 = puVar1[-2];
        puVar1[-2] = unaff_retaddr;
        LOCK();
        uVar25 = puVar1[-2];
        puVar1[-2] = puVar1;
        UNLOCK();
        puVar19 = (ulonglong *)puVar1[-2];
        *puVar19 = 0x7fd93bf3;
        *puVar19 = uVar23;
        puVar19[-1] = uVar25;
        puVar19[-2] = 0x7e5f660d;
        *(int *)(puVar19 + -2) = (int)puVar19[-2] + 0x7aff6ea3;
        uVar23 = puVar19[-1];
        uVar15 = (ulonglong)((int)puVar19[-2] + 0x6a12bf5);
        uVar10 = *puVar19;
        *puVar19 = 0x7fbf0007;
        *puVar19 = uVar10;
        puVar19[-1] = lVar21;
        *puVar19 = *puVar19 + 0x6bf700af;
        lVar13 = puVar19[-1];
        *(ulonglong *)(uVar15 + lVar13) = *puVar19;
        plVar11 = (longlong *)(uVar15 + lVar13);
        *plVar11 = *plVar11 + -0x6bf700af;
        *puVar19 = in_R11;
        puVar19[-1] = 0x7fd5c9f0;
        uVar25 = puVar19[-1];
        puVar19[-1] = (ulonglong)(puVar17 + 1) ^ uVar12 ^ uVar14;
        uVar24 = (uint)uVar25 ^ 0x7fd5c9f1;
        uVar25 = puVar19[-1];
        uVar12 = (ulonglong)uVar24;
        uVar14 = *puVar19;
        if (uVar24 != 0) {
          puVar19[-2] = uVar10;
          puVar19[-1] = puVar19[-2];
          *puVar19 = puVar19[-1];
          puVar19[-2] = lVar20;
          puVar19[-1] = puVar19[-2];
          puVar19[-2] = in_R10;
          in_R10 = puVar19[-2];
          puVar19[-2] = 0xbbf000;
          *(uint *)(puVar19 + -2) = (uint)puVar19[-2] ^ 0x43ffa811;
          uVar5 = puVar19[-2];
          lVar20 = puVar19[-1];
          puVar19[-1] = unaff_R13;
          puVar19[-2] = lVar13;
          puVar19[-3] = uVar14;
          uVar14 = puVar19[-3];
          puVar19[-3] = uVar12;
          lVar13 = puVar19[-2];
          unaff_R13 = puVar19[-1];
          puVar19[-1] = 0x5fb7259b;
          puVar19[-1] = puVar19[-3];
          puVar19[-2] = ((uint)uVar5 ^ 0x43ffa811) + uVar10;
          puVar19[-2] = puVar19[-2];
          *(ulonglong *)(lVar13 + 0xb9) = puVar19[-2];
          uVar12 = puVar19[-1];
          puVar19[-1] = *puVar19;
          puVar19[-2] = puVar19[-1];
          uVar10 = puVar19[-2];
        }
        puVar18 = puVar19 + 1;
        *puVar19 = unaff_R13;
        puVar19[-1] = 0x7abab6a9;
        uVar5 = puVar19[-1];
        puVar19[-1] = uVar25;
        uVar6 = puVar19[-1];
        uVar16 = (ulonglong)((((uint)uVar5 ^ 0x5ae715e3) >> 7) + 0x7fe36e);
        uVar15 = *puVar19;
        *puVar19 = uVar10;
        puVar19[-1] = 1;
        *(uint *)(puVar19 + -1) = (uint)puVar19[-1] ^ 0x7cdf8c00;
        uVar24 = (uint)puVar19[-1] ^ 0x7cdf8c00;
        uVar10 = (ulonglong)uVar24;
        uVar2 = *puVar19;
        if (uVar24 != 0) {
          *puVar19 = uVar12;
          puVar19[-1] = 0x6defc7bd;
          uVar25 = puVar19[-1];
          puVar19[-1] = in_R10;
          puVar19[-1] = (ulonglong)((int)uVar25 + 0x12056754);
          *(uint *)(puVar19 + -1) = (uint)puVar19[-1] ^ 0x5ffaeead;
          uVar12 = *puVar19;
          if ((int)puVar19[-1] == 0x200fc1bc) {
            uVar10 = *(ulonglong *)(unaff_GS_OFFSET + 0x30);
          }
          else {
            uVar10 = *(ulonglong *)(unaff_GS_OFFSET + 0x188);
          }
        }
        if (lVar13 == lVar20) {
          puVar19[-1] = uVar10 << 0x20;
          *puVar19 = puVar19[-1];
          uVar12 = *puVar19;
          puVar19[-1] = uVar23;
          LOCK();
          uVar25 = puVar19[-1];
          puVar19[-1] = (ulonglong)(puVar19 + 1);
          UNLOCK();
          lVar21 = puVar19[-1];
          *(undefined8 *)(lVar21 + -8) = uVar25;
          *(uint *)(lVar21 + -8) = *(uint *)(lVar21 + -8) ^ 0x77f5fe7e;
          uVar5 = *(undefined8 *)(lVar21 + -8);
          *(undefined8 *)(lVar21 + -0x10) = unaff_R15;
          *(longlong *)(lVar21 + -0x18) = lVar21 + -0x10;
          LOCK();
          *(longlong *)(lVar21 + -0x10) = *(longlong *)(lVar21 + -0x18) + 0x10;
          UNLOCK();
          lVar21 = *(longlong *)(lVar21 + -0x10);
          *(undefined8 *)(lVar21 + -8) = 0xa77a67c;
          *(longlong *)(lVar21 + -8) = lVar20;
          *(ulonglong *)(lVar21 + -0x10) = uVar12 | (uint)uVar5 ^ 0x77f5fe7e;
          *(ulonglong *)(lVar21 + -0x10) = *(ulonglong *)(lVar21 + -0x10) ^ 0x7f1e6b36;
          *(undefined8 *)(uVar2 + uVar16) = *(undefined8 *)(lVar21 + -0x10);
          *(ulonglong *)(uVar2 + uVar16) = *(ulonglong *)(uVar2 + uVar16) ^ 0x7f1e6b36;
          lVar20 = *(longlong *)(lVar21 + -8);
          *(undefined8 *)(lVar21 + -8) = 0x7cdf2da5;
          *(ulonglong *)(lVar21 + -8) = param_1;
          *(undefined8 *)(lVar21 + -0x10) = 0x6c7661a3;
          *(undefined8 *)(lVar21 + -0x18) = uVar25;
          LOCK();
          uVar23 = *(ulonglong *)(lVar21 + -0x18);
          *(longlong *)(lVar21 + -0x18) = lVar21 + -8;
          UNLOCK();
          puVar19 = *(ulonglong **)(lVar21 + -0x18);
          uVar12 = (ulonglong)((int)*(undefined8 *)(lVar21 + -0x10) + 0x93899f7f);
          param_1 = *puVar19;
          puVar18 = puVar19 + 1;
          *puVar19 = uVar16;
          *(int *)puVar19 = (int)*puVar19 + -0x7cce9c63;
          uVar10 = *puVar19;
          *puVar19 = uVar14;
          uVar14 = *puVar19;
          *puVar19 = 0x7f7db64c;
          puVar19[-1] = 0x3dfe5447;
          puVar19[-2] = ((int)uVar10 + 0x7cce9c63) + uVar2;
          puVar19[-1] = puVar19[-2];
          *puVar19 = puVar19[-1];
          *(ulonglong *)(uVar12 + lVar13) = *puVar19;
        }
        *(undefined8 *)((longlong)puVar18 + -8) = unaff_R14;
        *(undefined1 **)((longlong)puVar18 + -0x10) = (undefined1 *)((longlong)puVar18 + -8);
        uVar7 = *(ulonglong *)((longlong)puVar18 + -0x10);
        uVar10 = *(ulonglong *)((longlong)puVar18 + -8);
        *(ulonglong *)((longlong)puVar18 + -8) =
             *(ulonglong *)((longlong)puVar18 + -8) ^ uVar7 ^ uVar10;
        uVar16 = *(ulonglong *)((longlong)puVar18 + -8);
        puVar19 = *(ulonglong **)((longlong)puVar18 + -8);
        *puVar19 = param_1;
        puVar19[0xf] = *puVar19;
        *puVar19 = 0x73fdf04d;
        *puVar19 = uVar6;
        puVar19[-1] = 0x5fdf802a;
        puVar19[-2] = puVar19[-1];
        uVar5 = puVar19[-2];
        uVar6 = *puVar19;
        *puVar19 = puVar19[0xb];
        uVar3 = *puVar19;
        puVar19[-1] = uVar12;
        puVar19[-2] = (ulonglong)(puVar19 + -1);
        LOCK();
        uVar25 = puVar19[-1];
        puVar19[-1] = puVar19[-2] + 0x10;
        UNLOCK();
        lVar8 = puVar19[-1];
        *(longlong *)(lVar8 + -8) = lVar20;
        *(ulonglong *)(lVar8 + -0x10) = uVar3;
        *(undefined8 *)((ulonglong)(~((int)uVar5 - 1U) + 0x5fdf8144) + lVar13) =
             *(undefined8 *)(lVar8 + -0x10);
        lVar21 = *(longlong *)(lVar8 + -8);
        *(longlong *)(lVar8 + -0x10) = lVar13;
        LOCK();
        lVar13 = *(longlong *)(lVar8 + -0x10);
        *(longlong *)(lVar8 + -0x10) = lVar8;
        UNLOCK();
        lVar8 = *(longlong *)(lVar8 + -0x10);
        *(ulonglong *)(lVar8 + -0x10) = uVar14;
        *(undefined8 *)(lVar8 + -8) = *(undefined8 *)(lVar8 + -0x10);
        uVar4 = *(undefined8 *)(lVar8 + -8);
        *(undefined8 *)(lVar8 + -8) = *(undefined8 *)(lVar8 + 0x90);
        lVar20 = *(longlong *)(lVar8 + -8);
        *(ulonglong *)(lVar8 + -0x10) = uVar7 ^ uVar10 ^ uVar16;
        LOCK();
        uVar5 = *(undefined8 *)(lVar8 + -0x10);
        *(longlong *)(lVar8 + -0x10) = lVar8;
        UNLOCK();
        lVar8 = *(longlong *)(lVar8 + -0x10);
        *(undefined8 *)(lVar8 + -8) = 0x7efe2dd6;
        *(undefined8 *)(lVar8 + -8) = uVar5;
        *(ulonglong *)(lVar13 + 0x15c) = lVar20 + uVar2;
        *(undefined8 *)(lVar8 + -0x10) = *(undefined8 *)(lVar8 + -8);
        *(undefined8 *)(lVar8 + -8) = *(undefined8 *)(lVar8 + -0x10);
        *(undefined8 *)(lVar8 + -0x10) = uVar4;
        uVar4 = *(undefined8 *)(lVar8 + -0x10);
        *(undefined8 *)(lVar8 + -0x10) = 0x7f973244;
        *(ulonglong *)(lVar8 + -0x10) = uVar6;
        *(ulonglong *)(lVar8 + -8) = uVar2 + 0xd50a20;
        uVar12 = *(ulonglong *)(lVar8 + -8);
        *(ulonglong *)(lVar8 + -8) = uVar2;
        lVar20 = 0x9d;
        uVar5 = *(undefined8 *)(lVar8 + -8);
        *(undefined8 *)(lVar8 + -0x10) = uVar25;
        LOCK();
        *(longlong *)(lVar8 + -0x10) = lVar8;
        UNLOCK();
        puVar19 = *(ulonglong **)(lVar8 + -0x10);
        *(undefined8 *)((longlong)puVar19 + -8) = *(undefined8 *)(lVar21 + 0x9d);
        *(undefined8 *)((longlong)puVar19 + -0x10) = uVar4;
        *(longlong *)((longlong)puVar19 + -8) = *(longlong *)((longlong)puVar19 + -8) + 0x4fd7593b;
        *(longlong *)((longlong)puVar19 + -8) = *(longlong *)((longlong)puVar19 + -8) + -0x7b5f5267;
        *(longlong *)((longlong)puVar19 + -8) = *(longlong *)((longlong)puVar19 + -8) + 0x7db61167;
        *(longlong *)((longlong)puVar19 + -8) = *(longlong *)((longlong)puVar19 + -8) + 0x7b5f5267;
        *(longlong *)((longlong)puVar19 + -8) = *(longlong *)((longlong)puVar19 + -8) + -0x4fd7593b;
        uVar25 = *(undefined8 *)((longlong)puVar19 + -0x10);
        uVar14 = *(longlong *)((longlong)puVar19 + -8) - 0x7db61167;
        while ((uVar14 != uVar12 && (lVar13 != lVar21))) {
          *(undefined8 *)((longlong)puVar19 + -8) = *(undefined8 *)(lVar21 + 0x9d);
          *(ulonglong *)((longlong)puVar19 + -0x10) = uVar15;
          *(undefined8 *)((longlong)puVar19 + -0x18) = uVar25;
          *(ulonglong *)((longlong)puVar19 + -8) =
               *(ulonglong *)((longlong)puVar19 + -8) ^ 0x29ffa5bf;
          uVar25 = *(undefined8 *)((longlong)puVar19 + -0x18);
          uVar15 = *(ulonglong *)((longlong)puVar19 + -0x10);
          uVar14 = *(ulonglong *)((longlong)puVar19 + -8) ^ 0x29ffa5bf;
        }
        if (uVar14 != uVar12) {
          *(undefined8 *)((longlong)puVar19 + -8) = 0x6f9b713e;
          *(undefined8 *)((longlong)puVar19 + -0x10) = 0x5eff878a;
          *(undefined8 *)((longlong)puVar19 + -0x18) = 0x7fdd7e7a;
          *(undefined8 *)((longlong)puVar19 + -0x18) = 0x9d;
          *(undefined8 *)((longlong)puVar19 + -0x10) = *(undefined8 *)((longlong)puVar19 + -0x18);
          *(undefined8 *)((longlong)puVar19 + -8) = *(undefined8 *)((longlong)puVar19 + -0x10);
          *(undefined8 *)((longlong)puVar19 + -0x10) = 0x7f8d9565;
          *(ulonglong *)((longlong)puVar19 + -0x18) = uVar12;
          *(undefined8 *)((longlong)puVar19 + -0x10) = *(undefined8 *)((longlong)puVar19 + -0x18);
          *(undefined8 *)((longlong)puVar19 + -0x18) = 0x600;
          *(uint *)((longlong)puVar19 + -0x18) = *(uint *)((longlong)puVar19 + -0x18) ^ 0x7b67ec79;
          uVar25 = *(undefined8 *)((longlong)puVar19 + -0x18);
          *(undefined8 *)((longlong)puVar19 + -0x18) = uVar5;
          lVar20 = *(longlong *)((longlong)puVar19 + -0x18);
          uVar5 = *(undefined8 *)((longlong)puVar19 + -0x10);
          uVar24 = ((uint)uVar25 ^ 0x7b67ec79) >> 3;
          *(undefined8 *)((longlong)puVar19 + -0x10) = 0x75ce29f4;
          *(undefined8 *)((longlong)puVar19 + -0x18) = uVar5;
          LOCK();
          plVar11 = *(longlong **)((longlong)puVar19 + -0x18);
          *(undefined1 **)((longlong)puVar19 + -0x18) = (undefined1 *)((longlong)puVar19 + -0x18);
          UNLOCK();
          puVar19 = *(ulonglong **)((longlong)puVar19 + -0x18);
          puVar19[-1] = (ulonglong)plVar11;
          *puVar19 = puVar19[-1];
          puVar19[1] = *puVar19;
          for (; uVar24 != 0; uVar24 = uVar24 - 1) {
            *plVar11 = *plVar11 + 0x6ddf6e92;
            *plVar11 = *plVar11 + 0x75ce7503;
            *puVar19 = uVar23;
            puVar19[-1] = lVar21;
            puVar19[-1] = 0;
            *(longlong *)(puVar19[-1] + (longlong)plVar11) =
                 *(longlong *)(puVar19[-1] + (longlong)plVar11) + lVar20;
            uVar23 = *puVar19;
            *plVar11 = *plVar11 + -0x75ce7503;
            *plVar11 = *plVar11 + -0x6ddf6e92;
            plVar11 = plVar11 + 1;
          }
          *puVar19 = puVar19[1];
          uVar12 = *puVar19;
          puVar19[-1] = lVar21;
          LOCK();
          lVar21 = puVar19[-1];
          puVar19[-1] = (ulonglong)(puVar19 + 1);
          UNLOCK();
          puVar9 = (ulonglong *)puVar19[-1];
          *puVar9 = puVar9[1];
          puVar9[-1] = *puVar9;
          lVar20 = puVar9[-1];
          puVar9[1] = 0x6f7b49ea;
          *puVar9 = 0x6fdfa4f8;
          *puVar9 = uVar12;
          puVar9[1] = *puVar9;
          puVar19 = puVar9 + 2;
          *(ulonglong *)(lVar21 + lVar20) = puVar9[1];
        }
        if (*(ulonglong *)(lVar20 + lVar13) != uVar12) {
          *(undefined8 *)((longlong)puVar19 + -0x10) = 0x779f86e6;
          *(ulonglong *)((longlong)puVar19 + -0x18) = uVar12;
          *(undefined8 *)((longlong)puVar19 + -0x10) = *(undefined8 *)((longlong)puVar19 + -0x18);
          *(undefined8 *)((longlong)puVar19 + -8) = *(undefined8 *)((longlong)puVar19 + -0x10);
          *(undefined8 *)(lVar20 + lVar13) = *(undefined8 *)((longlong)puVar19 + -8);
        }
        *(undefined8 *)((longlong)puVar19 + -8) = *(undefined8 *)((longlong)puVar19 + 0x88);
        *(undefined8 *)((longlong)puVar19 + -0x10) = *(undefined8 *)((longlong)puVar19 + -8);
        *(ulonglong *)((longlong)puVar19 + -0x18) = uVar23;
        LOCK();
        *(undefined1 **)((longlong)puVar19 + -0x18) = (undefined1 *)((longlong)puVar19 + -8);
        UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x01e5dd99826c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(uVar12 + *(longlong *)((longlong)puVar19 + -0x10) * 8))();
        return;
      }
      lVar21 = lVar21 + lVar13;
      iVar22 = iVar22 + -1;
    } while (iVar22 != 0);
    puVar17[-1] = lVar13;
    puVar17[-2] = lVar20;
    lVar21 = puVar17[-2];
    lVar13 = puVar17[-1];
    puVar17[-2] = unaff_retaddr;
    puVar17[-3] = puVar17 + -2;
    LOCK();
    unaff_retaddr = puVar17[-2];
    puVar17[-2] = puVar17[-3] + 0x10;
    UNLOCK();
    puVar17 = (undefined8 *)puVar17[-2];
    unaff_RDI = 0;
  } while( true );
}

