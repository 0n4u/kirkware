/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda7e618
 * RVA: 0xE7E618
 * Ghidra symbol: FUN_1e5dda7e618
 * Signature: undefined FUN_1e5dda7e618(void)
 */

void FUN_1e5dda7e618(undefined8 param_1,int param_2)

{
  byte in_AL;
  byte in_AH;
  undefined6 in_register_00000002;
  int iVar1;
  
  iVar1 = param_2 + 0x1fec1201 + (uint)((in_AH & 1) != 0);
  *(byte *)(CONCAT62(in_register_00000002,CONCAT11(in_AH,in_AL)) & 0xffffffffffffffc0) =
       *(char *)(CONCAT62(in_register_00000002,CONCAT11(in_AH,in_AL)) & 0xffffffffffffffc0) +
       (in_AL & 0xc0);
  in((short)iVar1);
  FUN_1e5dda60cd8(0,iVar1);
  return;
}

