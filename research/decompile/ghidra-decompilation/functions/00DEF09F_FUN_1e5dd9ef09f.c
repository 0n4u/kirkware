/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9ef09f
 * RVA: 0xDEF09F
 * Ghidra symbol: FUN_1e5dd9ef09f
 * Signature: undefined FUN_1e5dd9ef09f(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dd9ef09f(undefined8 param_1,ulonglong param_2)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  char *in_RAX;
  byte *pbVar4;
  byte bVar5;
  char cVar6;
  char cVar7;
  char *unaff_RBX;
  longlong unaff_RBP;
  longlong unaff_RSI;
  char *unaff_RDI;
  undefined2 in_CS;
  bool bVar8;
  undefined1 in_PF;
  bool in_OF;
  undefined8 uVar9;
  unkbyte10 in_ST0;
  undefined8 unaff_XMM6_Qa;
  undefined8 unaff_XMM6_Qb;
  longlong unaff_retaddr;
  
  cVar7 = (char)((ulonglong)param_1 >> 8);
  bVar5 = (byte)param_1;
  if (in_OF) {
    piVar1 = (int *)(unaff_RBX + -0x7e);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    *in_RAX = '\0';
    if (*in_RAX == '\0' || SBORROW4(iVar3,1) != *in_RAX < '\0') {
      bVar8 = (uint)in_RAX < 0xc1c0db93;
      pbVar4 = (byte *)(ulonglong)_DAT_77cd0706c895dc4f;
      *(undefined8 *)(unaff_retaddr + -8) = param_1;
      cVar7 = *unaff_RBX;
      if (SCARRY1(bVar5,*unaff_RBX) == SCARRY1(bVar5 + cVar7,bVar8)) {
        unaff_RDI = *(char **)(unaff_retaddr + -8);
        uVar9 = paddsw((longlong)in_ST0,(longlong)in_ST0);
        *(undefined2 *)(unaff_RSI * 2 + 0x69685415) = in_CS;
        fRam0000000019f945b3 = (float)(float10)CONCAT28((short)((unkuint10)in_ST0 >> 0x40),uVar9);
        *pbVar4 = *pbVar4 ^ (byte)(bVar5 + cVar7 + bVar8) >> 1;
      }
      DAT_1e5b41958a8 = DAT_1e5b41958a8 >> 1;
      *(int *)(unaff_RDI + 0x280f6781) = *(int *)(unaff_RDI + 0x280f6781) + -0x44;
      FUN_1e5dda30b9e();
      return;
    }
    param_2 = (ulonglong)(uint)((int)param_2 << (bVar5 & 0x1f));
    puVar2 = (uint *)(unaff_RBX + 0x4170127b);
    *puVar2 = *puVar2 | (uint)unaff_RDI;
    in_PF = (POPCOUNT(*puVar2 & 0xff) & 1U) == 0;
  }
  if (!(bool)in_PF) {
    *unaff_RDI = *unaff_RDI + (char)unaff_RBX;
    return;
  }
  cVar6 = bVar5 + cVar7;
  pbVar4 = (byte *)(CONCAT62((int6)((ulonglong)param_1 >> 0x10),CONCAT11(cVar7,cVar6)) + -0x1712ffe9
                   );
  *pbVar4 = *pbVar4 ^ 0x12;
  *(undefined8 *)(unaff_RBP + -0x10) = unaff_XMM6_Qa;
  *(undefined8 *)(unaff_RBP + -8) = unaff_XMM6_Qb;
  FUN_1e5dda3790b(cVar6,param_2);
  return;
}

