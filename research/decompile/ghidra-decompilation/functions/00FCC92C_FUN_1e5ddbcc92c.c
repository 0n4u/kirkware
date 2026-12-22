/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbcc92c
 * RVA: 0xFCC92C
 * Ghidra symbol: FUN_1e5ddbcc92c
 * Signature: undefined FUN_1e5ddbcc92c(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddbcc92c(undefined8 param_1)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  code *pcVar4;
  uint uVar5;
  byte bVar6;
  char cVar7;
  char cVar8;
  byte in_CF;
  
  cVar7 = (char)((ulonglong)param_1 >> 8);
  bVar6 = (byte)param_1;
  pcVar4 = (code *)swi(0x1c);
  uVar5 = (*pcVar4)();
  uVar1 = (uint)in_CF;
  uVar2 = uVar5 + 0x3e810b25;
  bVar6 = bVar6 & 0x1f;
  cVar8 = cVar7 << bVar6;
  bVar3 = bVar6 != 0;
  if (((bVar3 || uVar2 + uVar1 != 0) && (!bVar3 || cVar8 != '\0')) &&
      (bool)((bVar6 == 1) *
             (((bVar6 == 0) * (0xc17ef4da < uVar5 || CARRY4(uVar2,uVar1)) |
              (bVar6 != 0) * ((char)(cVar7 << bVar6 - 1) < '\0')) ^ cVar8 < '\0') |
            (bVar6 != 1) * (SCARRY4(uVar5,0x3e810b25) != SCARRY4(uVar2,uVar1))) ==
      (!bVar3 && (int)(uVar2 + uVar1) < 0 || bVar3 && cVar8 < '\0')) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  in(0xf5);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

