/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddacdeea
 * RVA: 0xECDEEA
 * Ghidra symbol: FUN_1e5ddacdeea
 * Signature: undefined FUN_1e5ddacdeea(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddacdeea(ulonglong param_1)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  byte bVar4;
  uint in_EAX;
  byte unaff_BL;
  uint *unaff_RSI;
  uint unaff_EDI;
  byte in_CF;
  
  uVar1 = (uint)(0xb1 < unaff_BL || CARRY1(unaff_BL + 0x4e,in_CF));
  uVar2 = unaff_EDI + 0xb3221fd1;
  bVar4 = (byte)param_1 & 0x1f;
  *unaff_RSI = *unaff_RSI >> bVar4 | *unaff_RSI << 0x20 - bVar4;
  bVar3 = (param_1 & 0x1f) == 0;
  if ((bool)((bVar4 == 1) *
             ((bVar3 * (unaff_EDI < 0x4cdde02f || uVar2 < uVar1) | !bVar3 * ((int)*unaff_RSI < 0)) ^
             (int)(*unaff_RSI << 1) < 0) |
            (bVar4 != 1) * (SBORROW4(unaff_EDI,0x4cdde02f) != SBORROW4(uVar2,uVar1))) ==
      (int)(uVar2 - uVar1) < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(byte *)((ulonglong)in_EAX + 0x20) = *(byte *)((ulonglong)in_EAX + 0x20) & (byte)(param_1 >> 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

