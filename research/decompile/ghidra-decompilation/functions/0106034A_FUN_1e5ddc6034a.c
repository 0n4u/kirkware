/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc6034a
 * RVA: 0x106034A
 * Ghidra symbol: FUN_1e5ddc6034a
 * Signature: undefined FUN_1e5ddc6034a(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc6034a(undefined8 param_1,undefined2 param_2,int param_3)

{
  int *piVar1;
  char *pcVar2;
  uint uVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined2 in_register_00000002;
  undefined4 in_register_00000004;
  uint unaff_EBX;
  longlong unaff_RBP;
  longlong unaff_RSI;
  longlong unaff_GS_OFFSET;
  
  uVar5 = in(param_2);
  bVar4 = (byte)param_1 & 0x1f;
  uVar3 = *(uint *)(unaff_RSI + 100);
  *(uint *)(unaff_RSI + 100) =
       uVar3 << bVar4 |
       (uint)(CONCAT14(unaff_EBX <
                       *(uint *)(CONCAT44(in_register_00000004,
                                          CONCAT22(in_register_00000002,CONCAT11(0x89,uVar5))) +
                                -0x34),uVar3) >> 0x21 - bVar4);
  piVar1 = (int *)(CONCAT71((int7)((ulonglong)param_1 >> 8),0x31) + 0x77eb4f17);
  *piVar1 = *piVar1 + param_3;
  pcVar2 = (char *)(unaff_GS_OFFSET + unaff_RBP + 0x55);
  *pcVar2 = *pcVar2 >> 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

