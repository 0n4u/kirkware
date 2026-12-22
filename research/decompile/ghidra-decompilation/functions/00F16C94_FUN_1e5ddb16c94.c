/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb16c94
 * RVA: 0xF16C94
 * Ghidra symbol: FUN_1e5ddb16c94
 * Signature: undefined FUN_1e5ddb16c94(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddb16c94(ulonglong param_1,uint param_2)

{
  byte *pbVar1;
  byte bVar2;
  ulonglong uVar3;
  uint5 uVar4;
  char cVar5;
  uint in_EAX;
  uint unaff_EBP;
  int *unaff_RSI;
  longlong unaff_RDI;
  byte in_CF;
  bool bVar7;
  bool bVar8;
  char in_AF;
  byte bVar6;
  
  bVar6 = (byte)(param_1 >> 8);
  *unaff_RSI = (*unaff_RSI - (int)unaff_RSI) - (uint)in_CF;
  bVar7 = unaff_EBP < (uint)&stack0x00000000;
  bVar2 = (byte)param_1 & 0x1f;
  uVar4 = CONCAT14(bVar7,*(undefined4 *)((longlong)unaff_RSI + 0xf23297d));
  uVar3 = (ulonglong)(uVar4 >> bVar2) | (ulonglong)uVar4 << 0x21 - bVar2;
  *(undefined4 *)((longlong)unaff_RSI + 0xf23297d) = (int)uVar3;
  bVar8 = (param_1 & 0x1f) == 0;
  pbVar1 = (byte *)((longlong)unaff_RSI + unaff_RDI * 2);
  bVar8 = bVar6 < *pbVar1 ||
          (byte)(bVar6 - *pbVar1) < (byte)(bVar8 * bVar7 | !bVar8 * ((uVar3 & 0x100000000) != 0));
  pbVar1 = (byte *)((ulonglong)(param_2 & in_EAX) - 0x5d);
  bVar6 = (byte)(in_EAX >> 8);
  bVar2 = bVar6 + *pbVar1;
  cVar5 = bVar2 + bVar8;
  out(0x6c,CONCAT22((short)(in_EAX >> 0x10),
                    CONCAT11((cVar5 < '\0') << 7 | (cVar5 == '\0') << 6 | in_AF << 4 |
                             ((POPCOUNT(cVar5) & 1U) == 0) << 2 | 2U |
                             (CARRY1(bVar6,*pbVar1) || CARRY1(bVar2,bVar8)),(char)in_EAX)));
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

