/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9e5a77
 * RVA: 0xDE5A77
 * Ghidra symbol: FUN_1e5dd9e5a77
 * Signature: undefined FUN_1e5dd9e5a77(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dd9e5a77(uint param_1,byte *param_2)

{
  int iVar1;
  int3 iVar2;
  byte bVar3;
  uint in_EAX;
  char *pcVar5;
  int unaff_EDI;
  byte *pbVar4;
  
  param_1 = param_1 ^ 0x53df44fc;
  iVar2 = (int3)(char)(param_1 >> 8);
  if ((short)param_1 < 0x68a09785) {
    pcVar5 = (char *)((ulonglong)CONCAT31(iVar2,(char)param_1) & 0xffffffffffffffe0);
    *pcVar5 = *pcVar5 + (char)pcVar5;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar1 = (int)param_2;
  if (SCARRY4(unaff_EDI,iVar1)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (0 < unaff_EDI + iVar1) {
    *param_2 = *param_2 << 1 |
               CONCAT31(iVar2,((char)param_1 - (char)(in_EAX >> 8)) -
                              ((uint)(int)(short)param_1 < 0x68a09784)) < 0x38e953e6;
    *(int *)((ulonglong)in_EAX + 0x2175b429) = *(int *)((ulonglong)in_EAX + 0x2175b429) + iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  bVar3 = in((short)param_2);
  pbVar4 = (byte *)(ulonglong)CONCAT31(iVar2,bVar3);
  *pbVar4 = *pbVar4 | bVar3;
  *pbVar4 = *pbVar4 + bVar3;
  thunk_FUN_1e5dd970b70();
  return;
}

