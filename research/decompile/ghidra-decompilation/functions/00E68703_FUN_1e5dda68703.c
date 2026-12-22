/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda68703
 * RVA: 0xE68703
 * Ghidra symbol: FUN_1e5dda68703
 * Signature: undefined FUN_1e5dda68703(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dda68703(undefined8 param_1)

{
  int *piVar1;
  byte in_AL;
  ulonglong *unaff_RBP;
  ulonglong uVar2;
  byte in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  bool in_OF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  float10 in_ST0;
  
  if (in_OF) {
    return;
  }
  uVar2 = *unaff_RBP;
  *(longlong *)(uVar2 - 0x58) = (longlong)ROUND(in_ST0 - (float10)(short)unaff_RBP[7]);
  *unaff_RBP = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)(in_IF & 1) * 0x200 |
               (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)(in_SF & 1) * 0x80 |
               (ulonglong)(in_ZF & 1) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
               (ulonglong)(in_PF & 1) * 4 | (ulonglong)(in_CF & 1) |
               (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
               (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
  piVar1 = (int *)(uVar2 + 0x48);
  *piVar1 = *piVar1 + (int)unaff_RBP + (uint)(in_AL < 0x29);
  FUN_1e5ddbed582(param_1,_DAT_00000058);
  return;
}

