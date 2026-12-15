/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc6b513
 * RVA: 0x106B513
 * Ghidra symbol: FUN_1e5ddc6b513
 * Signature: undefined FUN_1e5ddc6b513(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5ddc6b51e) overlaps instruction at (ram,0x01e5ddc6b51d)
    */

void FUN_1e5ddc6b513(longlong param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4)

{
  uint *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint uVar6;
  longlong lVar7;
  ulonglong *puVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined1 uVar11;
  undefined8 in_RAX;
  uint uVar12;
  ulonglong uVar13;
  ulonglong unaff_RBX;
  ulonglong uVar14;
  ulonglong *puVar15;
  ulonglong uVar16;
  uint *unaff_RSI;
  uint unaff_EDI;
  undefined8 unaff_R12;
  undefined8 unaff_R13;
  bool in_CF;
  bool bVar17;
  char in_ZF;
  undefined1 in_OF;
  ulonglong *unaff_retaddr;
  undefined1 auStackX_8 [32];
  
  uVar11 = in((short)param_2);
  if (in_CF) {
    uVar6 = *unaff_RSI;
    uVar16 = *unaff_retaddr;
    puVar15 = unaff_retaddr + 1;
    bVar17 = true;
    while (uVar13 = param_1 - 1, uVar13 == 0 || in_ZF == '\0') {
      if ((bool)in_OF) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      *unaff_retaddr = param_2;
      unaff_RBX = *unaff_retaddr;
      if (!bVar17) {
        *unaff_retaddr =
             (ulonglong)
             (CONCAT31((int3)(uVar6 >> 8),(char)unaff_RSI[1]) + 0x6853419c +
             (uint)((uint)uVar16 < unaff_EDI));
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      puVar1 = (uint *)(uVar16 * 5 + -0x37);
      bVar17 = CARRY4(*puVar1,uVar6);
      in_OF = SCARRY4(*puVar1,uVar6);
      *puVar1 = *puVar1 + uVar6;
      in_ZF = *puVar1 == 0;
      param_1 = CONCAT71((int7)(uVar13 >> 8),(char)uVar13 + (char)(uVar6 >> 8) + '\x01');
    }
  }
  else {
    uVar12 = ~(uint)param_1;
    uVar13 = (ulonglong)uVar12;
    uVar6 = (int)auStackX_8 - (int)param_2;
    uVar14 = (ulonglong)uVar6;
    *(ulonglong *)(uVar14 - 8) = uVar14;
    if ((POPCOUNT(uVar6 & 0xff) & 1U) == 0) {
      *(uint *)(uVar13 - 0x59) = *(uint *)(uVar13 - 0x59) >> ((byte)uVar12 & 0x1f);
      *(uint **)(uVar14 - 0x10) = unaff_RSI;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(ulonglong **)(uVar14 - 0x10) = unaff_retaddr;
    puVar15 = (ulonglong *)(uVar14 - 0x18);
    *(uint **)(uVar14 - 0x18) = unaff_RSI;
    *(ulonglong *)(uVar14 - 8) =
         CONCAT62((int6)((ulonglong)in_RAX >> 0x10),CONCAT11((char)(uVar12 >> 8),uVar11));
  }
  uVar4 = puVar15[1];
  *puVar15 = param_3;
  LOCK();
  uVar2 = *puVar15;
  *puVar15 = (ulonglong)(puVar15 + 2);
  UNLOCK();
  lVar7 = *puVar15;
  *(undefined8 *)(lVar7 + -8) = 0x70f99dc8;
  *(undefined8 *)(lVar7 + -0x10) = 0x78bca6f9;
  *(undefined8 *)(lVar7 + -0x10) = param_4;
  LOCK();
  uVar3 = *(undefined8 *)(lVar7 + -0x10);
  *(longlong *)(lVar7 + -0x10) = lVar7 + -0x10;
  UNLOCK();
  puVar8 = *(ulonglong **)(lVar7 + -0x10);
  *puVar8 = unaff_RBX;
  puVar8[1] = *puVar8;
  *puVar8 = puVar8[5];
  puVar8[-1] = *puVar8;
  puVar8[-2] = puVar8[-1];
  uVar9 = puVar8[-2];
  *puVar8 = puVar8[3];
  puVar8[-1] = *puVar8;
  uVar5 = puVar8[-1];
  puVar8[-2] = unaff_R12;
  LOCK();
  puVar8[-2] = (ulonglong)puVar8;
  UNLOCK();
  puVar10 = (undefined8 *)puVar8[-2];
  *puVar10 = 0x77bffcac;
  puVar10[-1] = 0x7e2bb8a;
  puVar10[-2] = uVar9;
  puVar10[-1] = puVar10[-2];
  *puVar10 = puVar10[-1];
  puVar10[3] = *puVar10;
  *puVar10 = 0x6e6902b1;
  puVar10[-1] = 0x77fde26f;
  puVar10[-1] = uVar5;
  *puVar10 = puVar10[-1];
  puVar10[5] = *puVar10;
  *puVar10 = puVar10[1];
  puVar10[-1] = *puVar10;
  puVar10[1] = puVar10[2];
  *puVar10 = puVar10[1];
  puVar10[2] = uVar4;
  puVar10[1] = uVar4;
  puVar10[1] = puVar10[1] + 0x7bcfdd75;
  puVar10[1] = unaff_R13;
  puVar10[2] = 0x336daf;
  thunk_FUN_1e5dd97d586(uVar13,(char)param_2,uVar2,uVar3);
  return;
}

