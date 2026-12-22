/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda6428d
 * RVA: 0xE6428D
 * Ghidra symbol: FUN_1e5dda6428d
 * Signature: undefined FUN_1e5dda6428d(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5dda642bd) overlaps instruction at (ram,0x01e5dda642ba)
    */

void FUN_1e5dda6428d(longlong param_1,undefined8 param_2,longlong param_3,undefined8 param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  byte bVar6;
  longlong lVar7;
  undefined8 uVar8;
  longlong *plVar9;
  longlong lVar10;
  longlong lVar11;
  char cVar12;
  uint in_EAX;
  ulonglong uVar13;
  undefined2 uVar14;
  undefined1 *unaff_RBX;
  longlong unaff_RBP;
  byte *unaff_RSI;
  byte *unaff_RDI;
  undefined8 in_R10;
  undefined8 in_R11;
  undefined8 unaff_R12;
  undefined8 unaff_R15;
  undefined1 in_CF;
  ulonglong uStack_8;
  undefined8 uVar15;
  char cVar16;
  byte bVar17;
  
  *unaff_RBX = (char)(CONCAT11(in_CF,*unaff_RBX) >> 1);
  bVar2 = *unaff_RDI;
  bVar1 = *unaff_RSI;
  bVar3 = unaff_RDI[-0x5e];
  bVar17 = (byte)((ulonglong)param_2 >> 8);
  bVar6 = bVar17 + unaff_RDI[-0x5e];
  cVar16 = bVar6 + (bVar1 < bVar2);
  uVar14 = CONCAT11(cVar16,(char)param_2);
  uVar15 = CONCAT62((int6)((ulonglong)param_2 >> 0x10),uVar14);
  uVar13 = (ulonglong)(unaff_RSI + 1) & 0xffffffff;
  param_1 = param_1 + -1;
  cVar12 = (char)uVar13;
  if (param_1 != 0 && cVar16 == '\0') {
    *(char *)(unaff_RBP + -0x3785f950) = (char)((ulonglong)param_1 >> 8);
    if ((CARRY1(bVar17,bVar3) || CARRY1(bVar6,bVar1 < bVar2)) || cVar16 == '\0') {
      out(uVar14,cVar12);
      uStack_8 = 0x1e5dda64281;
      func_0x01e5d878159d();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(byte *)(uVar13 - 0x75) = *(byte *)(uVar13 - 0x75) | (byte)param_1;
    uVar13 = CONCAT71((int7)(uVar13 >> 8),cVar12 + '$');
  }
  else {
    register0x00000020 = (BADSPACEBASE *)&uStack_8;
    uStack_8 = (ulonglong)in_EAX;
    uVar13 = uVar13 ^ 0x43;
    if (cVar12 != 'C') {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  *(undefined8 *)((longlong)register0x00000020 + -8) = 0x6fa6c24a;
  *(undefined8 *)((longlong)register0x00000020 + -8) = uVar15;
  *(undefined8 *)((longlong)register0x00000020 + -0x10) = uVar15;
  *(undefined8 *)((longlong)register0x00000020 + -0x18) = 0xb7;
  *(undefined8 *)((longlong)register0x00000020 + -8) =
       *(undefined8 *)((longlong)register0x00000020 + -0x18);
  uVar15 = *(undefined8 *)((longlong)register0x00000020 + -0x10);
  *(undefined8 *)((longlong)register0x00000020 + -0x10) = param_4;
  *(undefined8 *)((longlong)register0x00000020 + -0x18) = param_4;
  *(longlong *)((longlong)register0x00000020 + -0x18) =
       *(longlong *)((longlong)register0x00000020 + -0x18) + -0x1efdfa57;
  lVar7 = *(longlong *)((longlong)register0x00000020 + -0x18);
  *(undefined8 *)((longlong)register0x00000020 + -0x18) = 0x777e4d76;
  *(undefined8 *)((longlong)register0x00000020 + -0x18) = unaff_R15;
  *(undefined8 *)((longlong)register0x00000020 + -0x10) = 0xeac5d5;
  *(undefined8 *)((longlong)register0x00000020 + -0x18) = 0x3ffe8930;
  *(undefined8 *)((longlong)register0x00000020 + -0x20) = 0x7a7d66cd;
  *(ulonglong *)((longlong)register0x00000020 + -0x28) = uVar13;
  *(undefined8 *)((longlong)register0x00000020 + -0x20) =
       *(undefined8 *)((longlong)register0x00000020 + -0x28);
  *(undefined8 *)((longlong)register0x00000020 + -0x18) =
       *(undefined8 *)((longlong)register0x00000020 + -0x20);
  *(undefined8 *)((longlong)register0x00000020 + -0x20) = 0x57fe0444;
  *(undefined8 *)((longlong)register0x00000020 + -0x30) = in_R11;
  *(undefined1 **)((longlong)register0x00000020 + -0x28) = unaff_RBX;
  *(undefined8 *)((longlong)register0x00000020 + -0x20) =
       *(undefined8 *)((longlong)register0x00000020 + -0x28);
  *(undefined8 *)((longlong)register0x00000020 + -0x28) = *(undefined8 *)register0x00000020;
  uVar4 = *(undefined8 *)((longlong)register0x00000020 + -0x28);
  *(undefined8 *)((longlong)register0x00000020 + -0x30) = unaff_R12;
  LOCK();
  *(undefined8 **)((longlong)register0x00000020 + -0x30) =
       (undefined8 *)((longlong)register0x00000020 + -0x20);
  UNLOCK();
  puVar5 = *(undefined8 **)((longlong)register0x00000020 + -0x30);
  puVar5[-1] = puVar5[2];
  puVar5[-2] = puVar5[-1];
  uVar8 = puVar5[-2];
  puVar5[-1] = 0x77f3b75f;
  puVar5[-3] = uVar4;
  puVar5[-2] = puVar5[-3];
  puVar5[-1] = puVar5[-2];
  puVar5[2] = puVar5[-1];
  puVar5[-1] = 0x5fdf75dd;
  puVar5[-2] = 0x3bfdadfe;
  puVar5[-3] = uVar8;
  puVar5[-2] = puVar5[-3];
  puVar5[-1] = puVar5[-2];
  puVar5[4] = puVar5[-1];
  puVar5[-1] = *puVar5;
  uVar4 = puVar5[-1];
  puVar5[-2] = uVar15;
  puVar5[-3] = puVar5;
  puVar5[-4] = puVar5[-2];
  uVar15 = puVar5[-4];
  puVar5[-2] = puVar5[-3];
  plVar9 = (longlong *)puVar5[-2];
  *plVar9 = plVar9[1];
  lVar10 = *plVar9;
  *plVar9 = param_3;
  plVar9[-1] = (longlong)(plVar9 + 2);
  plVar9[-2] = *plVar9;
  uVar8 = plVar9[-2];
  *plVar9 = plVar9[-1];
  lVar11 = *plVar9;
  *(undefined8 *)(lVar11 + -8) = uVar15;
  *(undefined8 *)(lVar11 + -0x10) = 0x793da992;
  *(undefined8 *)(lVar11 + -0x10) = uVar4;
  *(undefined8 *)(lVar11 + -0x18) = in_R10;
  *(longlong *)(lVar11 + -0x20) = lVar10;
  *(undefined8 *)(lVar11 + -8) = 0x318c5f;
  thunk_FUN_1e5dd98b586(param_1,uVar15,uVar8,lVar7 + 0x1efdfa57);
  return;
}

