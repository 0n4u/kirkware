/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddabb7c9
 * RVA: 0xEBB7C9
 * Ghidra symbol: FUN_1e5ddabb7c9
 * Signature: undefined FUN_1e5ddabb7c9(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5ddabb7c9(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint *puVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  longlong *plVar10;
  ulonglong *puVar11;
  char cVar12;
  short sVar14;
  int iVar15;
  ulonglong uVar16;
  ulonglong in_RAX;
  ulonglong *puVar17;
  undefined8 unaff_RBP;
  uint *unaff_RSI;
  ulonglong uVar18;
  longlong unaff_RDI;
  undefined8 in_R10;
  undefined8 unaff_R12;
  undefined8 unaff_R13;
  undefined8 unaff_R14;
  byte bVar13;
  
  do {
    if (param_1 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar18 = (ulonglong)(uint)((int)unaff_RDI + *(int *)(in_RAX + 0x4c1be4a8));
    param_1 = 0xf900;
    uVar16 = in_RAX | 0x23;
    puVar11 = (ulonglong *)register0x00000020;
    do {
      puVar17 = puVar11;
      iVar15 = (int)uVar16 * *unaff_RSI;
      unaff_RSI = (uint *)(ulonglong)*unaff_RSI;
      bVar13 = (byte)iVar15;
      cVar12 = bVar13 + 0x7c;
      if (SBORROW1(bVar13,-0x7c)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (cVar12 == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      register0x00000020 = (BADSPACEBASE *)(puVar17 + -1);
      puVar17[-1] = (ulonglong)puVar17;
      sVar14 = (short)CONCAT31((int3)((uint)iVar15 >> 8),cVar12);
      _DAT_b8f87ef3ad18c17b = (uint)sVar14;
      uVar16 = (ulonglong)_DAT_b8f87ef3ad18c17b;
      if (cVar12 < '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      puVar11 = puVar17 + -1;
    } while (bVar13 < 0x84);
    uVar16 = (ulonglong)_DAT_b8f87ef3ad18c17b;
    in_RAX = in(sVar14);
    unaff_RDI = uVar18 + 1;
    puVar1 = (uint *)(uVar18 - 0x21f2fbb9);
    *puVar1 = *puVar1 ^ 0x57;
    if (*puVar1 != 0) {
      *puVar17 = (ulonglong)unaff_RSI;
      uVar5 = puVar17[-1];
      uVar6 = *puVar17;
      puVar17[1] = 0x3b;
      *puVar17 = unaff_R14;
      *puVar17 = *puVar17 ^ (ulonglong)puVar17 ^ *puVar17;
      puVar7 = (undefined8 *)*puVar17;
      *puVar7 = unaff_RBP;
      *puVar7 = 0xf1eabe;
      puVar7[-1] = unaff_RDI;
      puVar7[-1] = puVar7[-1] ^ (ulonglong)(puVar7 + -1) ^ puVar7[-1];
      puVar7 = (undefined8 *)puVar7[-1];
      puVar7[-1] = in_RAX;
      *puVar7 = puVar7[-1];
      puVar7[-1] = 0x65fd01a0;
      puVar7[-1] = 0xf900;
      LOCK();
      uVar2 = puVar7[-1];
      puVar7[-1] = puVar7 + -1;
      UNLOCK();
      puVar7 = (undefined8 *)puVar7[-1];
      puVar7[-1] = 0x68711024;
      puVar7[-1] = uVar5;
      *puVar7 = puVar7[-1];
      puVar7[-1] = puVar7[4];
      puVar7[-2] = puVar7[-1];
      puVar7[-3] = puVar7[-2];
      uVar8 = puVar7[-3];
      puVar7[-1] = puVar7[2];
      lVar3 = puVar7[-1];
      puVar7[-2] = 0x2feb6945;
      puVar7[-2] = unaff_R12;
      LOCK();
      uVar5 = puVar7[-2];
      puVar7[-2] = puVar7;
      UNLOCK();
      lVar4 = puVar7[-2];
      *(undefined8 *)(lVar4 + -8) = uVar5;
      *(undefined8 *)(lVar4 + -0x10) = 0x7f6fe33b;
      *(undefined8 *)(lVar4 + -0x10) = in_R10;
      *(undefined8 *)(lVar4 + -0x18) = uVar6;
      uVar9 = *(undefined8 *)(lVar4 + -0x18);
      *(undefined8 *)(lVar4 + 0x10) = uVar8;
      *(undefined8 *)(lVar4 + -8) = 0x7efd119e;
      *(undefined8 *)(lVar4 + -0x10) = param_4;
      LOCK();
      uVar5 = *(undefined8 *)(lVar4 + -0x10);
      *(longlong *)(lVar4 + -0x10) = lVar4 + -0x10;
      UNLOCK();
      plVar10 = *(longlong **)(lVar4 + -0x10);
      *plVar10 = lVar3;
      plVar10[1] = *plVar10;
      plVar10[6] = plVar10[1];
      plVar10[1] = plVar10[2];
      plVar10[1] = unaff_R13;
      *plVar10 = (longlong)(plVar10 + 1);
      *plVar10 = *plVar10 + 0x10;
      plVar10[-1] = plVar10[1];
      plVar10[1] = *plVar10;
      puVar7 = (undefined8 *)plVar10[1];
      puVar7[-1] = *puVar7;
      puVar7[-2] = puVar7[-1];
      puVar7[-1] = uVar16;
      LOCK();
      uVar6 = puVar7[-1];
      puVar7[-1] = puVar7 + 1;
      UNLOCK();
      lVar3 = puVar7[-1];
      *(undefined8 *)(lVar3 + -0x10) = uVar9;
      *(undefined8 *)(lVar3 + -8) = *(undefined8 *)(lVar3 + -0x10);
      *(undefined8 *)(lVar3 + -0x10) = uVar9;
      *(undefined8 *)(lVar3 + -0x10) = uVar5;
      *(undefined8 *)(lVar3 + -8) = 0x32f40c;
      thunk_FUN_1e5dd97624d(uVar2,uVar6,param_3,*(undefined8 *)(lVar3 + -0x10));
      return;
    }
  } while( true );
}

