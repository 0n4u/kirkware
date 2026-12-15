/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddaabf91
 * RVA: 0xEABF91
 * Ghidra symbol: FUN_1e5ddaabf91
 * Signature: undefined FUN_1e5ddaabf91(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5ddaabf91(undefined8 param_1,undefined8 param_2)

{
  byte in_AL;
  undefined1 extraout_AL;
  undefined1 in_AH;
  undefined1 extraout_AH;
  undefined6 in_register_00000002;
  undefined6 extraout_var;
  undefined1 uVar1;
  undefined7 uVar2;
  undefined1 unaff_BL;
  longlong unaff_RBP;
  int *unaff_RDI;
  undefined8 uVar3;
  undefined8 extraout_XMM0_Qb;
  
  uVar2 = (undefined7)((ulonglong)param_2 >> 8);
  uVar1 = (undefined1)param_2;
  *(byte *)CONCAT62(in_register_00000002,CONCAT11(in_AH,in_AL)) =
       *(byte *)CONCAT62(in_register_00000002,CONCAT11(in_AH,in_AL)) | in_AL;
  uVar3 = func_0x01e57035d45d();
  *(undefined1 *)(unaff_RBP + 0x613d1762) = unaff_BL;
  _DAT_a4fbc3cba2d6d7cb = CONCAT62(extraout_var,CONCAT11(extraout_AH,extraout_AL));
  *unaff_RDI = *unaff_RDI << 1;
  *(undefined8 *)((ulonglong)(uint)(*(int *)CONCAT71(uVar2,uVar1) * -0x25) - 8) = param_1;
  *(undefined8 *)(unaff_RBP + -0x10) = uVar3;
  *(undefined8 *)(unaff_RBP + -8) = extraout_XMM0_Qb;
  FUN_1e5ddbd8378();
  return;
}

