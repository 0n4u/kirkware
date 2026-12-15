/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddce3f74
 * RVA: 0x10E3F74
 * Ghidra symbol: FUN_1e5ddce3f74
 * Signature: undefined FUN_1e5ddce3f74(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5ddce3f3e) overlaps instruction at (ram,0x01e5ddce3f3d)
    */

void FUN_1e5ddce3f74(char *param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 in_EAX;
  undefined4 in_register_00000004;
  byte *pbVar3;
  longlong unaff_RBX;
  int *unaff_RDI;
  bool in_CF;
  
  if (!in_CF) {
    pbVar3 = (byte *)(**(code **)(unaff_RBX + 0xed506))();
    *param_1 = *param_1 + param_2;
    *pbVar3 = *pbVar3 & (byte)pbVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar2 = CONCAT31((int3)((uint)in_EAX >> 8),DAT_e94af9004cffff);
  if (param_1 == (char *)0x1 || iVar2 != *unaff_RDI) {
    piVar1 = (int *)(CONCAT44(in_register_00000004,iVar2) + -0x65 +
                    CONCAT44(in_register_00000004,iVar2));
    *piVar1 = *piVar1 + -1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

