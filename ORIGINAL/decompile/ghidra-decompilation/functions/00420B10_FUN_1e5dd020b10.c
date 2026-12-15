/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd020b10
 * RVA: 0x420B10
 * Ghidra symbol: FUN_1e5dd020b10
 * Signature: undefined FUN_1e5dd020b10(void)
 */

undefined8 FUN_1e5dd020b10(longlong param_1,longlong param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined *puVar2;
  
  if ((param_1 == 0) || (*(longlong *)(param_1 + 0x18) == 0)) {
    puVar2 = &DAT_1e5dd26f54c;
  }
  else {
    puVar2 = (&PTR_DAT_1e5dd1b9240)[*(byte *)(*(longlong *)(param_1 + 0x18) + 0x7a6)];
  }
  FUN_1e5dcfe9350(param_1,"[%s] ftp_domore_getsock()",puVar2);
  if (*(char *)(param_2 + 0x7a6) == '\0') {
    *param_3 = *(undefined8 *)(param_2 + 0x238);
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_1e5dd03e250(param_1,param_2 + 0x698,param_3);
  }
  return uVar1;
}

