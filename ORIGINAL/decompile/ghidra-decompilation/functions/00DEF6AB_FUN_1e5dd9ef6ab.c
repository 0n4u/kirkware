/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9ef6ab
 * RVA: 0xDEF6AB
 * Ghidra symbol: FUN_1e5dd9ef6ab
 * Signature: undefined FUN_1e5dd9ef6ab(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5dd9ef6bc) overlaps instruction at (ram,0x01e5dd9ef6bb)
    */
/* WARNING: Removing unreachable block (ram,0x01e5dd9ef711) */
/* WARNING: Removing unreachable block (ram,0x01e5dd9ef6f9) */
/* WARNING: Removing unreachable block (ram,0x01e5dd9ef713) */
/* WARNING: Removing unreachable block (ram,0x01e5dd9ef715) */
/* WARNING: Removing unreachable block (ram,0x01e5dd9ef6bc) */
/* WARNING: Removing unreachable block (ram,0x01e5dd9ef651) */

void FUN_1e5dd9ef6ab(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  longlong *plVar8;
  uint in_EAX;
  ulonglong unaff_RBX;
  undefined8 *puVar9;
  longlong unaff_RSI;
  undefined1 *unaff_RDI;
  undefined8 in_R10;
  undefined8 unaff_R13;
  char in_CF;
  bool bVar10;
  ulonglong uVar11;
  
  if (param_1 != 0) {
    pcVar1 = (char *)((unaff_RBX & 0xffffffff) - 0x70);
    *pcVar1 = (*pcVar1 - (char)param_1) - in_CF;
    *(uint *)(ulonglong)in_EAX = *(uint *)(ulonglong)in_EAX & in_EAX;
    in((short)param_2);
    *(byte *)(unaff_RSI + -0x6d) = *(byte *)(unaff_RSI + -0x6d) & (byte)(in_EAX >> 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar5 = (undefined8 *)&stack0xfffffffffffffff8;
  do {
    puVar9 = puVar5;
    do {
      uVar11 = puVar9[1];
      bVar10 = (uVar11 & 0x40) == 0;
      puVar9[1] = unaff_RDI;
      if ((uVar11 & 1) == 0 && bVar10) {
        *unaff_RDI = *(undefined1 *)*puVar9;
        uVar4 = puVar9[1];
        puVar9[3] = 0xe4bc44;
        puVar9[1] = param_4;
        LOCK();
        lVar2 = puVar9[1];
        puVar9[1] = puVar9 + 1;
        UNLOCK();
        puVar5 = (undefined8 *)puVar9[1];
        puVar5[-1] = unaff_RDI + (ulonglong)((uVar11 & 0x400) != 0) * -2 + 1;
        *puVar5 = puVar5[-1];
        puVar5[1] = 0xfa7e6584;
        uVar6 = *puVar5;
        *puVar5 = 0x6bdf4bb9;
        puVar5[-1] = 0x3fedfe19;
        puVar5[-2] = 0x392b51c6;
        puVar5[-2] = unaff_RBX;
        puVar5[-1] = puVar5[-2];
        *puVar5 = puVar5[-1];
        puVar5[-1] = puVar5[4];
        puVar5[-2] = puVar5[-1];
        uVar7 = puVar5[-2];
        puVar5[-2] = uVar6;
        LOCK();
        puVar5[-2] = puVar5;
        UNLOCK();
        lVar3 = puVar5[-2];
        *(undefined8 *)(lVar3 + -8) = *(undefined8 *)(lVar3 + 0x10);
        *(undefined8 *)(lVar3 + -0x10) = *(undefined8 *)(lVar3 + -8);
        *(undefined8 *)(lVar3 + -0x18) = *(undefined8 *)(lVar3 + -0x10);
        uVar6 = *(undefined8 *)(lVar3 + -0x18);
        *(undefined8 *)(lVar3 + -8) = in_R10;
        LOCK();
        *(longlong *)(lVar3 + -8) = lVar3 + -8;
        UNLOCK();
        puVar5 = *(undefined8 **)(lVar3 + -8);
        *puVar5 = uVar7;
        puVar5[3] = *puVar5;
        puVar5[-1] = 0x77ee9e4c;
        puVar5[-1] = uVar6;
        *puVar5 = puVar5[-1];
        puVar5[5] = *puVar5;
        *puVar5 = puVar5[1];
        puVar5[-1] = param_2;
        LOCK();
        uVar6 = puVar5[-1];
        puVar5[-1] = puVar5 + 1;
        UNLOCK();
        plVar8 = (longlong *)puVar5[-1];
        *plVar8 = plVar8[1];
        plVar8[-1] = *plVar8;
        *plVar8 = lVar2;
        LOCK();
        lVar2 = *plVar8;
        *plVar8 = (longlong)(plVar8 + 2);
        UNLOCK();
        lVar3 = *plVar8;
        *(undefined8 *)(lVar3 + -8) = unaff_R13;
        *(undefined8 *)(lVar3 + -0x10) = unaff_R13;
        *(undefined8 *)(lVar3 + -0x10) = param_3;
        *(undefined8 *)(lVar3 + -0x18) = 0x1940e;
        *(undefined8 *)(lVar3 + -8) = *(undefined8 *)(lVar3 + -0x18);
        thunk_FUN_1e5dd99b586(uVar4,uVar6,*(undefined8 *)(lVar3 + -0x10),lVar2);
        return;
      }
      puVar5 = puVar9 + 1;
    } while (bVar10 && ((uVar11 & 0x800) != 0) == ((uVar11 & 0x80) != 0));
  } while( true );
}

