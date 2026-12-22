/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbe17f7
 * RVA: 0xFE17F7
 * Ghidra symbol: FUN_1e5ddbe17f7
 * Signature: undefined FUN_1e5ddbe17f7(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddbe17f7(longlong param_1,undefined2 param_2)

{
  byte bVar1;
  byte bVar2;
  ulonglong in_RAX;
  uint unaff_EBX;
  uint unaff_ESI;
  
  bVar1 = *(byte *)((ulonglong)(unaff_EBX ^ unaff_ESI) + (in_RAX & 0xff));
  bVar2 = bVar1 & 0xe5;
  if (param_1 == 1 || bVar2 == 0) {
    out(0x86,(uint)CONCAT71((int7)(in_RAX >> 8),bVar1) & 0xffffffe5);
    out(param_2,bVar2);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

