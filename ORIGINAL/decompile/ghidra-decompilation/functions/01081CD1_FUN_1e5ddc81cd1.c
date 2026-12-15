/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc81cd1
 * RVA: 0x1081CD1
 * Ghidra symbol: FUN_1e5ddc81cd1
 * Signature: undefined FUN_1e5ddc81cd1(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x01e5ddc81cfe) */
/* WARNING: Removing unreachable block (ram,0x01e5ddc81d75) */
/* WARNING: Removing unreachable block (ram,0x01e5ddc81d1a) */
/* WARNING: Removing unreachable block (ram,0x01e5ddc81d28) */
/* WARNING: Removing unreachable block (ram,0x01e5ddc81d33) */

void FUN_1e5ddc81cd1(undefined8 param_1,longlong param_2)

{
  byte *pbVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong unaff_RBP;
  ulonglong uVar4;
  undefined1 in_OF;
  
  uVar2 = func_0x01e5ac107ce5();
  do {
    if (!(bool)in_OF) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar4 = uVar2 & 0xffffffff;
    lVar3 = CONCAT71((int7)((ulonglong)param_1 >> 8),0x4f);
    *(int *)(param_2 + -0x5d) = *(int *)(param_2 + -0x5d) + (int)unaff_RBP;
    pbVar1 = (byte *)(lVar3 + -0x122467a2 + (unaff_RBP & 0xffffffff) * 8);
    in_OF = false;
    *pbVar1 = *pbVar1 ^ 0x4f;
    param_1 = 0;
    uVar2 = unaff_RBP & 0xffffffff;
    unaff_RBP = uVar4;
  } while (lVar3 == 0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

