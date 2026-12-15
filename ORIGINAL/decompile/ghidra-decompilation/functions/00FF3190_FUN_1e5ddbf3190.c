/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbf3190
 * RVA: 0xFF3190
 * Ghidra symbol: FUN_1e5ddbf3190
 * Signature: undefined FUN_1e5ddbf3190(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddbf3190(byte param_1,undefined8 param_2)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  int in_EAX;
  int *unaff_RBX;
  longlong unaff_RDI;
  
  iVar3 = *unaff_RBX;
  *(byte *)(unaff_RDI + -0x76ef4bcc) =
       *(byte *)(unaff_RDI + -0x76ef4bcc) | (byte)((ulonglong)param_2 >> 8);
  piVar1 = (int *)((ulonglong)(uint)((int)unaff_RBX + iVar3) - 7);
  *piVar1 = *piVar1 - (in_EAX + 0x518a9e82U);
  pbVar2 = (byte *)((ulonglong)(in_EAX + 0x518a9e82U) + 0x29aeee13);
  *pbVar2 = *pbVar2 >> (param_1 & 0x1f);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

