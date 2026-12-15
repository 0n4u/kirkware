/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda37729
 * RVA: 0xE37729
 * Ghidra symbol: FUN_1e5dda37729
 * Signature: undefined FUN_1e5dda37729(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x01e5dda376da) */

void FUN_1e5dda37729(undefined8 param_1,longlong param_2)

{
  uint *puVar1;
  longlong lVar2;
  undefined1 uVar3;
  byte bVar4;
  undefined8 in_RAX;
  undefined7 uVar5;
  longlong unaff_RBX;
  undefined8 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  ulonglong unaff_RBP;
  undefined4 *unaff_RSI;
  undefined4 *unaff_RDI;
  undefined8 uStack_10;
  undefined1 auStack_8 [8];
  
  puVar7 = auStack_8;
  while( true ) {
    uVar5 = (undefined7)((ulonglong)in_RAX >> 8);
    bVar4 = (char)in_RAX + 0x3d;
    if ((char)bVar4 < '\0') {
      *unaff_RDI = *unaff_RSI;
      *(byte *)(unaff_RDI + 1) = bVar4 & 0x42 ^ 0x54;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    puVar1 = (uint *)(unaff_RBP + 0x5b);
    *puVar1 = *puVar1 & 0x53;
    if ((POPCOUNT(*puVar1 & 0xff) & 1U) != 0) break;
    uVar3 = in(0x59);
    in_RAX = CONCAT71(uVar5,uVar3);
    puVar6 = (undefined8 *)(puVar7 + -8);
    puVar7 = puVar7 + -8;
    *puVar6 = unaff_RDI;
    lVar2 = (longlong)(int)in_RAX * 5;
    iVar8 = (int)lVar2;
    unaff_RBP = (ulonglong)(iVar8 + *(int *)(unaff_RBX + 0x12) + (uint)(iVar8 != lVar2));
    *(uint *)(param_2 + 0x15) = *(uint *)(param_2 + 0x15) >> 0x1b;
  }
  out((short)param_2,(int)CONCAT71(uVar5,bVar4));
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

