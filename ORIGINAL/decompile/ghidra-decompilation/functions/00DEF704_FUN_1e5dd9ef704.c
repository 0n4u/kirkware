/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9ef704
 * RVA: 0xDEF704
 * Ghidra symbol: FUN_1e5dd9ef704
 * Signature: undefined FUN_1e5dd9ef704(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5dd9ef705) overlaps instruction at (ram,0x01e5dd9ef704)
    */

void FUN_1e5dd9ef704(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  longlong *plVar7;
  undefined8 in_RAX;
  longlong unaff_RBX;
  ulonglong *puVar8;
  undefined1 *unaff_RSI;
  undefined1 *unaff_RDI;
  byte *pbVar9;
  undefined8 in_R10;
  undefined8 unaff_R13;
  byte unaff_R14B;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  ulonglong uVar14;
  ulonglong uStack_8;
  
  puVar8 = (ulonglong *)register0x00000020;
  while( true ) {
    uVar14 = *puVar8;
    bVar13 = (uVar14 & 0x800) != 0;
    bVar12 = (uVar14 & 0x80) != 0;
    bVar11 = (uVar14 & 0x40) != 0;
    bVar10 = (uVar14 & 1) != 0;
    *puVar8 = (ulonglong)unaff_RDI;
    if (!bVar10 && !bVar11) break;
    if (bVar11 || bVar13 != bVar12) {
      unaff_RSI = (undefined1 *)*puVar8;
      in_RAX = 0xfa7e6584;
      puVar8 = puVar8 + 1;
    }
  }
  pbVar9 = unaff_RDI + (ulonglong)((uVar14 & 0x400) != 0) * -2 + 1;
  *unaff_RDI = *unaff_RSI;
  if (param_1 != 1) {
    uVar3 = *puVar8;
    puVar8[2] = 0xe4bc44;
    *puVar8 = param_4;
    LOCK();
    lVar1 = *puVar8;
    *puVar8 = (ulonglong)puVar8;
    UNLOCK();
    puVar4 = (undefined8 *)*puVar8;
    puVar4[-1] = pbVar9;
    *puVar4 = puVar4[-1];
    puVar4[1] = in_RAX;
    uVar5 = *puVar4;
    *puVar4 = 0x6bdf4bb9;
    puVar4[-1] = 0x3fedfe19;
    puVar4[-2] = 0x392b51c6;
    puVar4[-2] = unaff_RBX;
    puVar4[-1] = puVar4[-2];
    *puVar4 = puVar4[-1];
    puVar4[-1] = puVar4[4];
    puVar4[-2] = puVar4[-1];
    uVar6 = puVar4[-2];
    puVar4[-2] = uVar5;
    LOCK();
    puVar4[-2] = puVar4;
    UNLOCK();
    lVar2 = puVar4[-2];
    *(undefined8 *)(lVar2 + -8) = *(undefined8 *)(lVar2 + 0x10);
    *(undefined8 *)(lVar2 + -0x10) = *(undefined8 *)(lVar2 + -8);
    *(undefined8 *)(lVar2 + -0x18) = *(undefined8 *)(lVar2 + -0x10);
    uVar5 = *(undefined8 *)(lVar2 + -0x18);
    *(undefined8 *)(lVar2 + -8) = in_R10;
    LOCK();
    *(longlong *)(lVar2 + -8) = lVar2 + -8;
    UNLOCK();
    puVar4 = *(undefined8 **)(lVar2 + -8);
    *puVar4 = uVar6;
    puVar4[3] = *puVar4;
    puVar4[-1] = 0x77ee9e4c;
    puVar4[-1] = uVar5;
    *puVar4 = puVar4[-1];
    puVar4[5] = *puVar4;
    *puVar4 = puVar4[1];
    puVar4[-1] = param_2;
    LOCK();
    uVar5 = puVar4[-1];
    puVar4[-1] = puVar4 + 1;
    UNLOCK();
    plVar7 = (longlong *)puVar4[-1];
    *plVar7 = plVar7[1];
    plVar7[-1] = *plVar7;
    *plVar7 = lVar1;
    LOCK();
    lVar1 = *plVar7;
    *plVar7 = (longlong)(plVar7 + 2);
    UNLOCK();
    lVar2 = *plVar7;
    *(undefined8 *)(lVar2 + -8) = unaff_R13;
    *(undefined8 *)(lVar2 + -0x10) = unaff_R13;
    *(undefined8 *)(lVar2 + -0x10) = param_3;
    *(undefined8 *)(lVar2 + -0x18) = 0x1940e;
    *(undefined8 *)(lVar2 + -8) = *(undefined8 *)(lVar2 + -0x18);
    thunk_FUN_1e5dd99b586(uVar3,uVar5,*(undefined8 *)(lVar2 + -0x10),lVar1);
    return;
  }
  if (!bVar11 && bVar13 == bVar12) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (bVar10) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (!bVar11 && bVar13 == bVar12) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar8[-1] = 0xffffffffbdbf6663;
  *(int *)(unaff_RBX * 2) = *(int *)(unaff_RBX * 2) + (int)pbVar9;
  *pbVar9 = *pbVar9 | (byte)param_2;
  *pbVar9 = unaff_R14B;
  FUN_1e5dd9ef6ab();
  return;
}

