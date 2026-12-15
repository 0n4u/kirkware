/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc80a3e
 * RVA: 0x1080A3E
 * Ghidra symbol: FUN_1e5ddc80a3e
 * Signature: undefined FUN_1e5ddc80a3e(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc80a3e(undefined8 param_1,longlong param_2)

{
  byte *pbVar1;
  byte bVar2;
  ushort uVar3;
  undefined1 in_AL;
  char in_AH;
  char cVar4;
  undefined2 in_register_00000002;
  undefined4 in_register_00000004;
  byte bVar5;
  undefined8 unaff_RBP;
  longlong unaff_RSI;
  longlong unaff_RDI;
  bool bVar6;
  undefined1 auStack_8 [8];
  
  bVar5 = (byte)((ulonglong)param_1 >> 8);
  bVar6 = bVar5 < *(byte *)(param_2 + 0x6f1e40a6);
  bVar2 = ((byte)param_1 & 0x1f) % 9;
  uVar3 = CONCAT11(bVar6,*(undefined1 *)(param_2 + -5));
  uVar3 = uVar3 << bVar2 | uVar3 >> 9 - bVar2;
  *(undefined1 *)(param_2 + -5) = (char)uVar3;
  if (!(bool)((bVar2 == 0) * bVar6 | (bVar2 != 0) * ((uVar3 & 0x100) != 0))) {
    cVar4 = in_AH - *(char *)(CONCAT44(in_register_00000004,
                                       CONCAT22(in_register_00000002,CONCAT11(in_AH,in_AL))) +
                             0x243badf9);
    pbVar1 = (byte *)(CONCAT62((int6)((ulonglong)param_1 >> 0x10),
                               CONCAT11(bVar5 - *(byte *)(param_2 + 0x6f1e40a6),(byte)param_1)) +
                     -0x233638eb);
    *pbVar1 = *pbVar1 ^ (byte)param_2;
    *(undefined1 *)(unaff_RDI + 4) = *(undefined1 *)(unaff_RSI + 4);
    out(0x14,CONCAT22(in_register_00000002,CONCAT11(cVar4,in_AL)));
    *(undefined8 *)
     (ulonglong)
     ((uint)auStack_8 |
     *(uint *)CONCAT44(in_register_00000004,CONCAT22(in_register_00000002,CONCAT11(cVar4,in_AL)))) =
         unaff_RBP;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}

