/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda9da07
 * RVA: 0xE9DA07
 * Ghidra symbol: FUN_1e5dda9da07
 * Signature: undefined FUN_1e5dda9da07(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5dda9da41) overlaps instruction at (ram,0x01e5dda9da3d)
    */
/* WARNING: Removing unreachable block (ram,0x01e5dda9da24) */
/* WARNING: Removing unreachable block (ram,0x01e5dda9da3c) */
/* WARNING: Removing unreachable block (ram,0x01e5dda9da55) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dda9da07(byte param_1,undefined8 param_2)

{
  byte *pbVar1;
  int iVar2;
  ulonglong uVar3;
  code *pcVar4;
  byte bVar5;
  ulonglong uVar6;
  bool bVar7;
  uint5 uVar8;
  undefined8 uVar9;
  byte bVar10;
  char cVar11;
  undefined8 in_RAX;
  uint uVar12;
  undefined2 uVar13;
  undefined4 unaff_EBX;
  undefined4 unaff_0000001c;
  uint *unaff_RSI;
  undefined4 *unaff_RDI;
  bool bVar14;
  byte *unaff_retaddr;
  
  bVar10 = (byte)in_RAX;
  bVar14 = bVar10 < 6;
  uVar3 = (CONCAT62((int6)((ulonglong)param_2 >> 0x10),CONCAT11(0x5f,(char)param_2)) << 0x20 |
          CONCAT71((int7)((ulonglong)in_RAX >> 8),bVar10 - 6) & 0xffffffff) / (ulonglong)*unaff_RSI;
  bVar5 = param_1 & 0x1f;
  iVar2 = *(int *)CONCAT44(unaff_0000001c,unaff_EBX);
  uVar8 = CONCAT14(bVar14,*(undefined4 *)CONCAT44(unaff_0000001c,unaff_EBX));
  uVar6 = (ulonglong)(uVar8 >> bVar5) | (ulonglong)uVar8 << 0x21 - bVar5;
  *(int *)CONCAT44(unaff_0000001c,unaff_EBX) = (int)uVar6;
  bVar7 = (param_1 & 0x1f) == 0;
  *unaff_RDI = (int)uVar3;
  uVar9 = CONCAT71((int7)(uVar3 >> 8),
                   *(undefined1 *)(CONCAT44(unaff_0000001c,unaff_EBX) + (uVar3 & 0xff)));
  uVar13 = (undefined2)uVar9;
  if ((bool)((bVar5 == 1) * (bVar14 != iVar2 < 0) | (bVar5 != 1) * SBORROW1(bVar10,'\x06')) !=
      (char)(bVar10 - 6) < '\0') {
    return;
  }
  pbVar1 = (byte *)(CONCAT44(unaff_0000001c,unaff_EBX) + -0x607803e4);
  bVar10 = (param_1 & 0x1f) % 9;
  bVar5 = *pbVar1;
  *pbVar1 = (byte)(CONCAT11(bVar7 * bVar14 | !bVar7 * ((uVar6 & 0x100000000) != 0),bVar5) >> bVar10)
            | bVar5 << 9 - bVar10;
  _DAT_63a0443a82bac24e = (int)uVar9 >> 0x1f;
  *unaff_retaddr = *unaff_retaddr ^ (char)(uVar3 >> 0x18) >> 7;
  pcVar4 = (code *)swi(0xed);
  cVar11 = (*pcVar4)();
  *(char *)(unaff_RDI + 1) = cVar11;
  uVar12 = (uint)(byte)(cVar11 - (char)uVar13);
  func_0x01e619b51d6e();
  in(uVar13);
  if ((POPCOUNT((int)unaff_RDI + 5U & uVar12 & 0xff) & 1U) != 0) {
    thunk_FUN_1e5dd9ab586();
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

