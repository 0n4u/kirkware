/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddced11e
 * RVA: 0x10ED11E
 * Ghidra symbol: FUN_1e5ddced11e
 * Signature: undefined FUN_1e5ddced11e(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5ddced11e(int *param_1,undefined2 param_2)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  undefined1 uVar4;
  int iVar5;
  undefined8 in_RAX;
  byte in_CF;
  bool in_ZF;
  
  if (in_ZF) {
    pcVar3 = (code *)swi(1);
    (*pcVar3)();
    return;
  }
  uVar4 = in(param_2);
  uVar1 = (uint)(CARRY1((byte)param_2,*(byte *)(param_1 + -0x26a870e)) ||
                CARRY1((byte)param_2 + *(byte *)(param_1 + -0x26a870e),in_CF));
  iVar5 = (int)CONCAT71((int7)((ulonglong)in_RAX >> 8),uVar4);
  uVar2 = iVar5 - *param_1;
  if (uVar2 != uVar1 &&
      (SBORROW4(iVar5,*param_1) != SBORROW4(uVar2,uVar1)) == (int)(uVar2 - uVar1) < 0) {
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

