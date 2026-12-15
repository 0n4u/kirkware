/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddacee0f
 * RVA: 0xECEE0F
 * Ghidra symbol: FUN_1e5ddacee0f
 * Signature: undefined FUN_1e5ddacee0f(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5ddaceea2) overlaps instruction at (ram,0x01e5ddaceea0)
    */

void FUN_1e5ddacee0f(int param_1,byte *param_2)

{
  char *pcVar1;
  int iVar2;
  byte bVar4;
  char cVar5;
  uint uVar6;
  ulonglong in_RAX;
  undefined7 uVar8;
  char cVar9;
  undefined1 uVar10;
  undefined6 uVar11;
  char *unaff_RBX;
  longlong unaff_RBP;
  longlong unaff_RSI;
  bool bVar12;
  ulonglong uStackX_8;
  int iVar3;
  int *piVar7;
  
  uVar11 = (undefined6)((ulonglong)param_2 >> 0x10);
  uVar10 = (undefined1)((ulonglong)param_2 >> 8);
  cVar9 = (char)param_2;
  bVar12 = (in_RAX & 0x100) != 0;
  uVar8 = (undefined7)(in_RAX >> 8);
  cVar5 = in(0);
  piVar7 = (int *)CONCAT71(uVar8,cVar5);
  if (bVar12 || (in_RAX & 0x4000) != 0) {
    *param_2 = *param_2 | (byte)((uint)param_1 >> 8);
    uVar6 = CONCAT11((char)(in_RAX >> 8) - *unaff_RBX,cVar5) ^ 0x7f6ee361;
    cVar9 = cVar9 + *(char *)(unaff_RSI + -0x3f + unaff_RBP * 2);
    bVar4 = (byte)param_1 & 7;
    *(byte *)CONCAT62(uVar11,CONCAT11(uVar10,cVar9)) =
         *(char *)CONCAT62(uVar11,CONCAT11(uVar10,cVar9)) << bVar4 |
         *(byte *)CONCAT62(uVar11,CONCAT11(uVar10,cVar9)) >> 8 - bVar4;
    pcVar1 = (char *)(CONCAT62(uVar11,CONCAT11(uVar10,cVar9)) + 0x5cae54f3);
    *pcVar1 = *pcVar1 + (char)(uVar6 >> 8);
    uRam4f10c63185f7e0a1 = (char)uVar6;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar6 = (uint)bVar12;
  iVar2 = *piVar7;
  iVar3 = *piVar7;
  *piVar7 = iVar3 + param_1 + uVar6;
  if ((SCARRY4(iVar2,param_1) != SCARRY4(iVar3 + param_1,uVar6)) == *piVar7 < 0) {
    uVar6 = (uint)CONCAT71(uVar8,cVar5) & 0xa36e7af7;
    cVar5 = ((byte)uVar6 | 0xb0) + 0x45;
    piVar7 = (int *)(ulonglong)CONCAT31((int3)(uVar6 >> 8),cVar5);
    out((short)param_2,cVar5);
    if (((uStackX_8 & 0x800) != 0) == ((uStackX_8 & 0x80) != 0)) {
      FUN_1e5ddafc166();
      return;
    }
  }
  else {
    *(char *)piVar7 = (char)*piVar7 + cVar5;
    *(char *)piVar7 = (char)*piVar7 + cVar5;
    unaff_RBX[0x4c000002] = unaff_RBX[0x4c000002] + cVar5;
    cVar9 = cVar9 + cVar5;
  }
  *(undefined4 *)CONCAT62(uVar11,CONCAT11(uVar10,cVar9)) =
       *(undefined4 *)CONCAT62(uVar11,CONCAT11(uVar10,cVar9));
  pcVar1 = (char *)((longlong)piVar7 * 2 + -0x3e);
  *pcVar1 = *pcVar1 + (byte)param_1;
  return;
}

