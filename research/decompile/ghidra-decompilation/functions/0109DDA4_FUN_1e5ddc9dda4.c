/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc9dda4
 * RVA: 0x109DDA4
 * Ghidra symbol: FUN_1e5ddc9dda4
 * Signature: undefined FUN_1e5ddc9dda4(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc9dda4(ulonglong param_1,char *param_2)

{
  byte *pbVar1;
  uint uVar2;
  char cVar3;
  bool bVar6;
  bool bVar7;
  byte bVar8;
  uint in_EAX;
  undefined8 *unaff_RBP;
  longlong unaff_RSI;
  undefined1 *unaff_RDI;
  char cVar4;
  char cVar5;
  
  uVar2 = *(uint *)(unaff_RSI + 0x755beaaf);
  bVar8 = (byte)param_1 & 0x1f;
  cVar3 = *param_2;
  *param_2 = *param_2 << bVar8;
  bVar7 = (param_1 & 0x1f) == 0;
  cVar4 = *param_2;
  bVar6 = (param_1 & 0x1f) != 0;
  cVar5 = *param_2;
  *unaff_RDI = (char)in_EAX;
  if ((bool)((bVar8 == 1) *
             ((bVar7 * (in_EAX < uVar2) | !bVar7 * ((char)(cVar3 << bVar8 - 1) < '\0')) ^
             cVar4 < '\0') | (bVar8 != 1) * SBORROW4(in_EAX,uVar2)) !=
      (!bVar6 && (int)(in_EAX - uVar2) < 0 || bVar6 && cVar5 < '\0')) {
    pbVar1 = (byte *)(param_1 + 0x3e535d39);
    *pbVar1 = *pbVar1 << 3 | *pbVar1 >> 5;
    return;
  }
  if ((byte)param_2 < *(byte *)(unaff_RSI + 0xbfc90c7)) {
    *unaff_RBP = 0x36;
    *(uint *)(unaff_RDI + 1) = in_EAX;
    out((short)param_2,(int)unaff_RBP);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

