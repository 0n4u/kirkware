/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda67d21
 * RVA: 0xE67D21
 * Ghidra symbol: FUN_1e5dda67d21
 * Signature: undefined FUN_1e5dda67d21(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5dda67d6f) overlaps instruction at (ram,0x01e5dda67d69)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dda67d21(int param_1,undefined2 param_2,uint param_3)

{
  char *pcVar1;
  uint uVar2;
  char cVar3;
  uint in_EAX;
  int iVar4;
  char cVar8;
  longlong lVar5;
  char *pcVar6;
  ulonglong uVar7;
  ulonglong unaff_RBX;
  longlong unaff_RBP;
  int *unaff_RDI;
  char cVar9;
  char in_ZF;
  bool in_SF;
  float10 in_ST0;
  ulonglong uStack_8;
  
  uVar7 = (ulonglong)in_EAX;
  iVar4 = param_1;
  if (!in_SF) {
    lVar5 = uVar7 - 1;
    if (lVar5 != 0 && in_ZF != '\0') {
      *(double *)(ulonglong)(param_1 + 0x290015e8) = (double)in_ST0;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    pcVar6 = (char *)CONCAT71((int7)((ulonglong)lVar5 >> 8),(char)lVar5 >> 0x12);
    unaff_RDI[0x17] = unaff_RDI[0x17] + param_3 + (uint)(((char)lVar5 >> 0x11 & 1U) != 0);
    unaff_RBX = (ulonglong)param_3;
    cVar3 = (char)_DAT_9aa89e46b33571fa;
    iVar4 = CONCAT22((short)((uint)_DAT_9aa89e46b33571fa >> 0x10),
                     CONCAT11((byte)((uint)_DAT_9aa89e46b33571fa >> 8) | (byte)param_2,cVar3));
    pcVar1 = (char *)(unaff_RBX + 0x2bdabe1f);
    cVar9 = *pcVar1;
    cVar8 = (char)((ulonglong)lVar5 >> 8);
    *pcVar1 = *pcVar1 + cVar8;
    if (*pcVar1 == '\0' || SCARRY1(cVar9,cVar8) != *pcVar1 < '\0') {
      *pcVar6 = *pcVar6 + cVar3;
      FUN_1e5ddaa97f3(pcVar6,param_2,param_1);
      return;
    }
    if (*pcVar1 == '\0' || SCARRY1(cVar9,cVar8) != *pcVar1 < '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    register0x00000020 = (BADSPACEBASE *)&uStack_8;
    uStack_8 = (ulonglong)(uint)((int)unaff_RDI + *(int *)(unaff_RBP + 0xfe9c68e));
    uVar7 = 0;
    unaff_RDI = (int *)&DAT_9ba80006;
  }
  cVar3 = (char)uVar7;
  *unaff_RDI = iVar4;
  lVar5 = *(longlong *)register0x00000020;
  *(byte *)(unaff_RDI + 1) = *(byte *)(unaff_RDI + 1) | (byte)iVar4;
  out(param_2,iVar4);
  uVar2 = *(uint *)(unaff_RBX - 0x16feffff);
  uVar7 = (ulonglong)uVar2 << 5;
  *(uint *)(unaff_RBX - 0x16feffff) = (uint)uVar7 | uVar2 >> 0x1c;
  cVar9 = (uVar7 & 0x100000000) != 0;
  *(undefined8 *)register0x00000020 = 0x1e5dda67d75;
  func_0x01e5bacf7d8a();
  *(char *)(lVar5 + 0x44110fdd) = (*(char *)(lVar5 + 0x44110fdd) - cVar3) - cVar9;
  FUN_1e5dda99a7b();
  return;
}

