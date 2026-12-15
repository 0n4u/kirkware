/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddcf0c3c
 * RVA: 0x10F0C3C
 * Ghidra symbol: FUN_1e5ddcf0c3c
 * Signature: undefined FUN_1e5ddcf0c3c(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5ddcf0c96) overlaps instruction at (ram,0x01e5ddcf0c95)
    */

void FUN_1e5ddcf0c3c(longlong param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  byte bVar4;
  ushort in_AX;
  ulonglong uVar5;
  undefined1 unaff_BL;
  undefined1 unaff_BH;
  undefined2 unaff_0000001a;
  undefined4 unaff_0000001c;
  char unaff_BPL;
  int *unaff_RSI;
  longlong unaff_retaddr;
  
  if ((short)(in_AX + 0xc7a) < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (!SBORROW2(in_AX,-0xc7a)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar5 = param_1 - 1;
  if (uVar5 == 0 || (char)(unaff_BPL + *(char *)(unaff_retaddr + -0x47) + (in_AX < 0xf386)) == '\0')
  {
    return;
  }
  piVar1 = (int *)(CONCAT44(unaff_0000001c,CONCAT22(unaff_0000001a,CONCAT11(unaff_BH,0x83))) + -0x25
                  );
  bVar4 = (byte)uVar5 & 0x1f;
  iVar2 = *piVar1;
  *piVar1 = *piVar1 << bVar4;
  bVar3 = (uVar5 & 0x1f) == 0;
  *unaff_RSI = *unaff_RSI + 0x33 +
               (uint)(byte)(bVar3 * (param_2 < CONCAT22(unaff_0000001a,CONCAT11(unaff_BH,unaff_BL)))
                           | !bVar3 * (iVar2 << bVar4 - 1 < 0));
  if (uVar5 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}

