/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc8a0fc
 * RVA: 0x108A0FC
 * Ghidra symbol: FUN_1e5ddc8a0fc
 * Signature: undefined FUN_1e5ddc8a0fc(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc8a0fc(longlong param_1,byte *param_2)

{
  uint *puVar1;
  byte *pbVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  int in_EAX;
  int iVar6;
  short sVar7;
  longlong unaff_RBP;
  char *unaff_RSI;
  char *unaff_RDI;
  ushort in_GS;
  float10 in_ST0;
  float10 in_ST6;
  
  bVar3 = *param_2;
  *param_2 = (byte)(CONCAT11(in_ST0 < in_ST6,bVar3) >> 2) | bVar3 << 7;
  iVar6 = (in_EAX + -0x2f00a84f) - (uint)((bVar3 & 2) != 0);
  *(int *)(unaff_RBP + -0x37) = *(int *)(unaff_RBP + -0x37) >> ((byte)param_1 & 0x1f);
  uVar4 = *(undefined1 *)(param_1 + -0x5f29f254);
  if (*unaff_RSI < *unaff_RDI) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  sVar7 = (short)(iVar6 >> 0x1f);
  uVar5 = in(sVar7);
  out(*(undefined4 *)(unaff_RSI + 1),sVar7);
  out(*(undefined4 *)(unaff_RSI + 5),sVar7);
  puVar1 = (uint *)((ulonglong)in_GS - 0x7a);
  *puVar1 = *puVar1 & iVar6 >> 0x1f;
  if ((int)*puVar1 < 0) {
    *(uint *)(unaff_RDI + 0x6c) =
         *(uint *)(unaff_RDI + 0x6c) ^
         CONCAT22((short)((ulonglong)param_1 >> 0x10),CONCAT11(uVar4,(byte)param_1));
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  pbVar2 = (byte *)((ulonglong)CONCAT31((int3)((uint)iVar6 >> 8),uVar5) + 0x39);
  *pbVar2 = *pbVar2 << 1 | (char)*pbVar2 < '\0';
  in(sVar7);
  func_0x01e63a4b1ee8();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

