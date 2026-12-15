/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9ef67c
 * RVA: 0xDEF67C
 * Ghidra symbol: FUN_1e5dd9ef67c
 * Signature: undefined FUN_1e5dd9ef67c(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dd9ef67c(ulonglong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint *puVar1;
  undefined1 uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  longlong *plVar8;
  undefined8 in_RAX;
  undefined8 uVar9;
  longlong unaff_RBX;
  undefined1 *unaff_RSI;
  undefined4 *unaff_RDI;
  byte *pbVar10;
  undefined8 in_R10;
  undefined8 unaff_R13;
  byte unaff_R14B;
  char in_CF;
  bool bVar11;
  char in_ZF;
  byte in_SF;
  char in_OF;
  byte bVar12;
  ulonglong uVar13;
  
  *unaff_RDI = (int)in_RAX;
  LOCK();
  uVar2 = unaff_RSI[-0x49108ec8];
  unaff_RSI[-0x49108ec8] = (char)((ulonglong)in_RAX >> 8);
  uVar9 = CONCAT62((int6)((ulonglong)in_RAX >> 0x10),CONCAT11(uVar2,(char)in_RAX));
  UNLOCK();
  if (!(bool)in_SF) {
    DAT_24327d685cae735e = (char)in_RAX;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar1 = (uint *)((longlong)unaff_RDI + unaff_RBX * 8 + 0x63e5e357);
  bVar12 = (byte)param_1 & 0x1f;
  *puVar1 = *puVar1 << bVar12 | *puVar1 >> 0x20 - bVar12;
  bVar11 = (param_1 & 0x1f) == 0;
  bVar12 = (bVar12 == 1) * ((bVar11 * in_CF | !bVar11 * ((*puVar1 & 1) != 0)) ^ (int)*puVar1 < 0) |
           (bVar12 != 1) * in_OF;
  if (param_1 == 1 || in_ZF != '\0') {
    FUN_1e5dd9ef704();
    return;
  }
  do {
    if ((bool)in_ZF || bVar12 != in_SF) {
      unaff_RSI = *(undefined1 **)register0x00000020;
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + 8);
      uVar9 = 0xfa7e6584;
    }
    uVar13 = *(ulonglong *)register0x00000020;
    bVar12 = (uVar13 & 0x800) != 0;
    in_SF = (uVar13 & 0x80) != 0;
    in_ZF = (uVar13 & 0x40) != 0;
    bVar11 = (uVar13 & 1) != 0;
    *(undefined4 **)register0x00000020 = unaff_RDI + 1;
  } while (bVar11 || (bool)in_ZF);
  pbVar10 = (byte *)((longlong)unaff_RDI + (ulonglong)((uVar13 & 0x400) != 0) * -2 + 5);
  *(undefined1 *)(unaff_RDI + 1) = *unaff_RSI;
  if (param_1 != 2) {
    uVar5 = *(undefined8 *)register0x00000020;
    *(undefined8 *)((longlong)register0x00000020 + 0x10) = 0xe4bc44;
    *(undefined8 *)register0x00000020 = param_4;
    LOCK();
    lVar3 = *(longlong *)register0x00000020;
    *(BADSPACEBASE **)register0x00000020 = register0x00000020;
    UNLOCK();
    puVar6 = *(undefined8 **)register0x00000020;
    puVar6[-1] = pbVar10;
    *puVar6 = puVar6[-1];
    puVar6[1] = uVar9;
    uVar9 = *puVar6;
    *puVar6 = 0x6bdf4bb9;
    puVar6[-1] = 0x3fedfe19;
    puVar6[-2] = 0x392b51c6;
    puVar6[-2] = unaff_RBX;
    puVar6[-1] = puVar6[-2];
    *puVar6 = puVar6[-1];
    puVar6[-1] = puVar6[4];
    puVar6[-2] = puVar6[-1];
    uVar7 = puVar6[-2];
    puVar6[-2] = uVar9;
    LOCK();
    puVar6[-2] = puVar6;
    UNLOCK();
    lVar4 = puVar6[-2];
    *(undefined8 *)(lVar4 + -8) = *(undefined8 *)(lVar4 + 0x10);
    *(undefined8 *)(lVar4 + -0x10) = *(undefined8 *)(lVar4 + -8);
    *(undefined8 *)(lVar4 + -0x18) = *(undefined8 *)(lVar4 + -0x10);
    uVar9 = *(undefined8 *)(lVar4 + -0x18);
    *(undefined8 *)(lVar4 + -8) = in_R10;
    LOCK();
    *(longlong *)(lVar4 + -8) = lVar4 + -8;
    UNLOCK();
    puVar6 = *(undefined8 **)(lVar4 + -8);
    *puVar6 = uVar7;
    puVar6[3] = *puVar6;
    puVar6[-1] = 0x77ee9e4c;
    puVar6[-1] = uVar9;
    *puVar6 = puVar6[-1];
    puVar6[5] = *puVar6;
    *puVar6 = puVar6[1];
    puVar6[-1] = param_2;
    LOCK();
    uVar9 = puVar6[-1];
    puVar6[-1] = puVar6 + 1;
    UNLOCK();
    plVar8 = (longlong *)puVar6[-1];
    *plVar8 = plVar8[1];
    plVar8[-1] = *plVar8;
    *plVar8 = lVar3;
    LOCK();
    lVar3 = *plVar8;
    *plVar8 = (longlong)(plVar8 + 2);
    UNLOCK();
    lVar4 = *plVar8;
    *(undefined8 *)(lVar4 + -8) = unaff_R13;
    *(undefined8 *)(lVar4 + -0x10) = unaff_R13;
    *(undefined8 *)(lVar4 + -0x10) = param_3;
    *(undefined8 *)(lVar4 + -0x18) = 0x1940e;
    *(undefined8 *)(lVar4 + -8) = *(undefined8 *)(lVar4 + -0x18);
    thunk_FUN_1e5dd99b586(uVar5,uVar9,*(undefined8 *)(lVar4 + -0x10),lVar3);
    return;
  }
  if (!(bool)in_ZF && bVar12 == in_SF) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (bVar11) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (!(bool)in_ZF && bVar12 == in_SF) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined8 *)((longlong)register0x00000020 + -8) = 0xffffffffbdbf6663;
  *(int *)(unaff_RBX * 2) = *(int *)(unaff_RBX * 2) + (int)pbVar10;
  *pbVar10 = *pbVar10 | (byte)param_2;
  *pbVar10 = unaff_R14B;
  FUN_1e5dd9ef6ab();
  return;
}

