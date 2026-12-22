/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbc7943
 * RVA: 0xFC7943
 * Ghidra symbol: FUN_1e5ddbc7943
 * Signature: undefined FUN_1e5ddbc7943(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddbc7943(undefined8 param_1)

{
  code *pcVar1;
  byte in_AL;
  char extraout_AL;
  undefined1 extraout_AH;
  undefined6 extraout_var;
  int iVar2;
  undefined4 uVar3;
  undefined3 uVar4;
  undefined4 uVar5;
  longlong unaff_RBX;
  int *unaff_RSI;
  longlong in_R11;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  
  uVar5 = (undefined4)((ulonglong)param_1 >> 0x20);
  uVar3 = (undefined4)param_1;
  *(byte *)(in_R11 + 0x6c) = *(byte *)(in_R11 + 0x6c) | in_AL;
  *unaff_RSI = *unaff_RSI << 1;
  bVar6 = false;
  bVar8 = (in_AL | 0xe3) == 0;
  bVar7 = (POPCOUNT(in_AL | 0xe3) & 1U) == 0;
  pcVar1 = (code *)swi(0xb3);
  (*pcVar1)();
  uVar4 = (undefined3)((uint)uVar3 >> 8);
  if ((!bVar7) && (bVar6 || bVar8)) {
    iVar2 = CONCAT31(uVar4,(char)uVar3 + *(char *)(unaff_RBX + -0x57958c5b));
    *(int *)CONCAT44(uVar5,iVar2) = *(int *)CONCAT44(uVar5,iVar2) - iVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(uint *)(unaff_RBX + -0x74b79a11) = *(uint *)(unaff_RBX + -0x74b79a11) ^ 0x582514;
  *(char *)CONCAT62(extraout_var,CONCAT11(extraout_AH,extraout_AL)) =
       *(char *)CONCAT62(extraout_var,CONCAT11(extraout_AH,extraout_AL)) + extraout_AL;
  FUN_1e5ddbfc823(CONCAT31(uVar4,0xac));
  return;
}

