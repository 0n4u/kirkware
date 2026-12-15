/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb6e8fc
 * RVA: 0xF6E8FC
 * Ghidra symbol: FUN_1e5ddb6e8fc
 * Signature: undefined FUN_1e5ddb6e8fc(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5ddb6e8eb) overlaps instruction at (ram,0x01e5ddb6e8ea)
    */
/* WARNING: Removing unreachable block (ram,0x01e5ddb6e936) */

void FUN_1e5ddb6e8fc(undefined8 param_1,undefined2 param_2)

{
  byte *pbVar1;
  uint uVar2;
  undefined8 in_RAX;
  longlong lVar3;
  longlong unaff_RDI;
  char cVar4;
  
  lVar3 = 0;
  in(param_2);
  in(param_2);
  pbVar1 = (byte *)(unaff_RDI + 0xace25af);
  *pbVar1 = *pbVar1 | (byte)((ulonglong)in_RAX >> 8);
  cVar4 = *pbVar1 == 0;
  if ((char)*pbVar1 < '\0') {
    in(0xc6);
    in(0x1a);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  while( true ) {
    uVar2 = func_0x01e590f247a3();
    lVar3 = lVar3 + -1;
    if (lVar3 == 0 || cVar4 == '\0') break;
    cVar4 = (uVar2 & 0xe1780ace) == 0;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

