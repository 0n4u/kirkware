/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddaaf862
 * RVA: 0xEAF862
 * Ghidra symbol: FUN_1e5ddaaf862
 * Signature: undefined FUN_1e5ddaaf862(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5ddaaf866) overlaps instruction at (ram,0x01e5ddaaf862)
    */

void FUN_1e5ddaaf862(longlong param_1)

{
  char *pcVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  char cVar4;
  char cVar5;
  ushort uVar6;
  ulonglong uVar7;
  longlong unaff_RBX;
  uint *unaff_RSI;
  undefined4 *puVar8;
  undefined4 *unaff_RDI;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  
  *(int *)((longlong)unaff_RDI * 2 + 0x2ef8a1f6) = (int)&stack0x00000000;
  uVar7 = (ulonglong)(uint)(*(int *)(unaff_RBX + -0x1c) * -0x41dc3984);
  pcVar1 = (char *)(uVar7 + 0xc + param_1 * 2);
  cVar5 = (char)((ulonglong)param_1 >> 8);
  bVar11 = SBORROW1(cVar5,*pcVar1);
  cVar4 = *pcVar1;
  bVar10 = (char)(cVar5 - cVar4) < '\0';
  bVar9 = cVar5 == cVar4;
  while( true ) {
    uVar6 = CONCAT11(0xd7,(char)uVar7);
    uVar7 = (ulonglong)uVar6;
    uVar3 = in(uVar6);
    *unaff_RDI = uVar3;
    puVar8 = unaff_RDI + 1;
    if (bVar9) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    while (bVar11 == bVar10) {
      *(char *)puVar8 = (char)*unaff_RSI;
      in(uVar6);
      unaff_RSI = (uint *)((longlong)unaff_RSI + 1);
      puVar8 = (undefined4 *)((longlong)puVar8 + 1);
    }
    if (!bVar10) break;
    unaff_RDI = (undefined4 *)((longlong)puVar8 + 1);
    uVar2 = in(uVar6);
    *(undefined1 *)puVar8 = uVar2;
    bVar11 = false;
    bVar10 = (int)(*unaff_RSI & 0xf63fa489) < 0;
    bVar9 = (*unaff_RSI & 0xf63fa489) == 0;
    unaff_RSI = (uint *)0xc4a6c2a;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

