/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda06c06
 * RVA: 0xE06C06
 * Ghidra symbol: FUN_1e5dda06c06
 * Signature: undefined FUN_1e5dda06c06(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda06c06(byte param_1,longlong param_2)

{
  byte *pbVar1;
  uint *puVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  char cVar7;
  uint in_EAX;
  char *unaff_RDI;
  
  cVar7 = (char)in_EAX;
  *unaff_RDI = cVar7;
  out(6,in_EAX);
  pbVar1 = (byte *)(unaff_RDI + -6);
  param_1 = param_1 & 0x1f;
  bVar4 = *pbVar1;
  *pbVar1 = *pbVar1 >> param_1;
  puVar2 = (uint *)((ulonglong)((int)unaff_RDI + 0x34) + 0xf);
  uVar5 = (uint)(byte)((param_1 == 0) * (in_EAX < 0x193f92c8) |
                      (param_1 != 0) * ((bVar4 >> param_1 - 1 & 1) != 0));
  uVar3 = *puVar2;
  iVar6 = *puVar2 - (int)&stack0x00000000;
  *puVar2 = iVar6 - uVar5;
  if (*puVar2 == 0 ||
      (SBORROW4(uVar3,(int)&stack0x00000000) != SBORROW4(iVar6,uVar5)) != (int)*puVar2 < 0) {
    FUN_1e5ddae2918();
    return;
  }
  if ((POPCOUNT(*puVar2 & 0xff) & 1U) == 0) {
    out(0x12,cVar7);
  }
  *(char *)(param_2 + -0x23) = *(char *)(param_2 + -0x23) - cVar7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

