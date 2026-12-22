/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc75dd2
 * RVA: 0x1075DD2
 * Ghidra symbol: FUN_1e5ddc75dd2
 * Signature: undefined FUN_1e5ddc75dd2(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5ddc75e6d) overlaps instruction at (ram,0x01e5ddc75e6b)
    */

void FUN_1e5ddc75dd2(undefined8 param_1,uint *param_2,undefined8 param_3,undefined8 param_4)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined8 *puVar7;
  ulonglong *puVar8;
  byte bVar10;
  undefined8 in_RAX;
  ulonglong uVar9;
  byte bVar11;
  undefined6 uVar12;
  longlong unaff_RBX;
  undefined8 *puVar13;
  undefined8 *unaff_RBP;
  undefined8 uVar14;
  int *unaff_RSI;
  longlong unaff_RDI;
  int *piVar15;
  undefined8 in_R11;
  ulonglong unaff_R14;
  undefined8 unaff_R15;
  float10 in_ST0;
  
  uVar12 = (undefined6)((ulonglong)param_1 >> 0x10);
  bVar11 = (byte)param_1;
  uVar3 = *param_2;
  *param_2 = *param_2 - (uint)in_RAX;
  bVar10 = (char)((ulonglong)in_RAX >> 8) + *(char *)((longlong)param_2 + -0x178c988f) +
           (uVar3 < (uint)in_RAX);
  uVar9 = CONCAT62((int6)((ulonglong)in_RAX >> 0x10),CONCAT11(bVar10,(char)in_RAX));
  piVar15 = (int *)(ulonglong)*(uint *)(unaff_RDI + 0x20);
  *piVar15 = (int)ROUND(in_ST0);
  *piVar15 = *unaff_RSI;
  uVar14 = *unaff_RBP;
  puVar13 = unaff_RBP + 1;
  if ((int)(unaff_RSI + 1) < 0x402a326e) {
    *(byte *)CONCAT62(uVar12,CONCAT11(0x11,bVar11)) =
         *(byte *)CONCAT62(uVar12,CONCAT11(0x11,bVar11)) >> 1;
    pbVar1 = (byte *)(unaff_RBX + 0x1b687ea7);
    bVar2 = *pbVar1;
    *pbVar1 = *pbVar1 + bVar10;
    if (!CARRY1(bVar2,bVar10)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(byte *)(uVar9 - 0x77) = *(byte *)(uVar9 - 0x77) | bVar11;
    uVar9 = uVar9 ^ 0x24;
  }
  else {
    uVar9 = CONCAT71((int7)(uVar9 >> 8),(char)in_RAX + '$');
    *unaff_RBP = 0x7ae5a412;
    *unaff_RBP = param_2;
    param_2 = (uint *)*unaff_RBP;
    unaff_RBP[1] = 0x3b;
    *unaff_RBP = 0x7dfb0fa9;
    *unaff_RBP = in_R11;
    puVar13 = unaff_RBP + -1;
    unaff_RBP[-1] = unaff_RSI + 1;
  }
  puVar13[1] = 0x10b8239;
  *puVar13 = 0x7fbceb10;
  puVar13[-1] = 0x779ebcda;
  puVar13[-2] = param_4;
  puVar13[-1] = uVar9;
  uVar5 = puVar13[-2];
  *puVar13 = puVar13[-1];
  puVar13[-1] = unaff_RBX;
  LOCK();
  uVar4 = puVar13[-1];
  puVar13[-1] = puVar13 + -1;
  UNLOCK();
  puVar7 = (undefined8 *)puVar13[-1];
  puVar7[-1] = uVar14;
  puVar7[-2] = uVar4;
  *puVar7 = puVar7[-2];
  puVar7[-1] = puVar7[4];
  uVar14 = puVar7[-1];
  puVar7[-2] = unaff_R15;
  puVar7[-3] = puVar7 + -2;
  LOCK();
  puVar7[-2] = puVar7[-3] + 0x10;
  UNLOCK();
  lVar6 = puVar7[-2];
  *(undefined8 *)(lVar6 + -8) = *(undefined8 *)(lVar6 + 0x10);
  *(undefined8 *)(lVar6 + -0x10) = *(undefined8 *)(lVar6 + -8);
  uVar4 = *(undefined8 *)(lVar6 + -0x10);
  *(int **)(lVar6 + -0x18) = piVar15 + 1;
  LOCK();
  *(longlong *)(lVar6 + -0x18) = lVar6 + -8;
  UNLOCK();
  puVar8 = *(ulonglong **)(lVar6 + -0x18);
  *puVar8 = unaff_R14;
  puVar8[-1] = uVar14;
  puVar8[-1] = puVar8[-1] + -0x6b7d5042;
  puVar8[3] = puVar8[-1] + 0x6b7d5042;
  uVar9 = *puVar8;
  puVar8[-1] = uVar4;
  *puVar8 = puVar8[-1];
  puVar8[5] = *puVar8;
  *puVar8 = puVar8[1];
  *puVar8 = *puVar8 ^ (ulonglong)(puVar8 + 2) ^ *puVar8;
  puVar7 = (undefined8 *)*puVar8;
  puVar7[-1] = *puVar7;
  puVar7[-2] = uVar5;
  LOCK();
  uVar14 = puVar7[-2];
  puVar7[-2] = puVar7;
  UNLOCK();
  puVar7 = (undefined8 *)puVar7[-2];
  *puVar7 = 0xc6d718b;
  puVar7[-1] = 0x5fef181a;
  puVar7[-1] = uVar9;
  *puVar7 = puVar7[-1];
  puVar7[-1] = param_2;
  *puVar7 = 0x339866;
  thunk_FUN_1e5dd999586(bVar11,puVar7[-1],param_3,uVar14);
  return;
}

