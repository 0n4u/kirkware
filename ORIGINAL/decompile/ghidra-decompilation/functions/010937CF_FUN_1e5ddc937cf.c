/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc937cf
 * RVA: 0x10937CF
 * Ghidra symbol: FUN_1e5ddc937cf
 * Signature: undefined FUN_1e5ddc937cf(void)
 */

/* WARNING: Control flow encountered bad instruction data */

int FUN_1e5ddc937cf(undefined8 param_1,longlong param_2)

{
  undefined1 uVar1;
  char cVar2;
  char cVar3;
  undefined8 in_RAX;
  undefined7 uVar4;
  longlong unaff_RBX;
  undefined8 *unaff_RBP;
  undefined8 unaff_RDI;
  char in_CF;
  bool bVar5;
  
  uVar4 = (undefined7)((ulonglong)in_RAX >> 8);
  bVar5 = SCARRY1(DAT_e1e44961970f6a1a,-0x12);
  cVar2 = DAT_e1e44961970f6a1a + -0x12;
  cVar3 = cVar2 + in_CF;
  uVar1 = *(undefined1 *)(param_2 + -0xd);
  *(byte *)(unaff_RBX + -0x5c4eb754) = ~*(byte *)(unaff_RBX + -0x5c4eb754);
  if (cVar3 != '\0' && (bVar5 != SCARRY1(cVar2,in_CF)) == cVar3 < '\0') {
    return ((uint)CONCAT71(uVar4,cVar3) | 10) + 0xf0eadff5;
  }
  *unaff_RBP = unaff_RDI;
  out(CONCAT11(uVar1,(char)param_2),(int)CONCAT71(uVar4,cVar3));
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

