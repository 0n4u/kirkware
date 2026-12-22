/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbfbb0e
 * RVA: 0xFFBB0E
 * Ghidra symbol: FUN_1e5ddbfbb0e
 * Signature: undefined FUN_1e5ddbfbb0e(void)
 */

void FUN_1e5ddbfbb0e(undefined8 param_1)

{
  char *pcVar1;
  char in_AL;
  undefined7 in_register_00000001;
  char unaff_SIL;
  undefined7 unaff_00000031;
  longlong unaff_RDI;
  longlong in_R11;
  
  *(char *)CONCAT71(in_register_00000001,in_AL) =
       *(char *)CONCAT71(in_register_00000001,in_AL) + in_AL;
  pcVar1 = (char *)(unaff_RDI * 5 + -0x267b0001);
  *pcVar1 = *pcVar1 + (char)((ulonglong)param_1 >> 8);
  pcVar1 = (char *)(in_R11 + -1 + CONCAT71(unaff_00000031,unaff_SIL) * 8);
  *pcVar1 = *pcVar1 + unaff_SIL;
                    /* WARNING: Could not recover jumptable at 0x01e5ddbfbb1e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((CONCAT71(in_register_00000001,in_AL) & 0xffffffffffffffcc) + 0x2f2004c))();
  return;
}

