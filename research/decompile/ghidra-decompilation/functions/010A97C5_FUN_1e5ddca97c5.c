/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddca97c5
 * RVA: 0x10A97C5
 * Ghidra symbol: FUN_1e5ddca97c5
 * Signature: undefined FUN_1e5ddca97c5(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddca97c5(undefined8 param_1,longlong param_2)

{
  char *pcVar1;
  byte *pbVar2;
  char cVar3;
  char cVar4;
  byte bVar5;
  byte unaff_BL;
  undefined7 unaff_00000019;
  undefined8 unaff_RDI;
  byte in_CF;
  bool in_ZF;
  char in_SF;
  char in_OF;
  
  bVar5 = (byte)((ulonglong)param_1 >> 8);
  cVar4 = (char)param_1;
  if (!in_ZF && in_OF == in_SF) {
    pbVar2 = (byte *)(param_2 * 2 + 0x2ad186e2);
    *pbVar2 = *pbVar2 << 1 | in_CF;
    return;
  }
  pcVar1 = (char *)(CONCAT71(unaff_00000019,0xac) + -0x48);
  cVar3 = cVar4 + *pcVar1;
  if ((SCARRY1(cVar4,*pcVar1) != SCARRY1(cVar3,CARRY1(bVar5,unaff_BL))) ==
      (char)(cVar3 + CARRY1(bVar5,unaff_BL)) < '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined8 *)
   ((ulonglong)
    *(uint *)(param_2 + 0x1786e2cd +
             CONCAT62((int6)((ulonglong)param_1 >> 0x10),CONCAT11(bVar5 + unaff_BL,cVar4)) * 2) - 8)
       = unaff_RDI;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

