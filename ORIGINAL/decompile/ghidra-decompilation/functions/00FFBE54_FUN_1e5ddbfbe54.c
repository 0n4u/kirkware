/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbfbe54
 * RVA: 0xFFBE54
 * Ghidra symbol: FUN_1e5ddbfbe54
 * Signature: undefined FUN_1e5ddbfbe54(void)
 */

undefined8 FUN_1e5ddbfbe54(void)

{
  char *pcVar1;
  int *piVar2;
  ulonglong in_RAX;
  char unaff_BL;
  undefined7 unaff_00000019;
  undefined8 unaff_retaddr;
  
  pcVar1 = (char *)(CONCAT71(unaff_00000019,unaff_BL) + -0x58);
  *pcVar1 = *pcVar1 - unaff_BL;
  piVar2 = (int *)((in_RAX | 0xbf) * 2 + -0x5c);
  *piVar2 = *piVar2 + -1;
  DAT_82dffffb3dfa066 = (char)(in_RAX | 0xbf);
  return unaff_retaddr;
}

