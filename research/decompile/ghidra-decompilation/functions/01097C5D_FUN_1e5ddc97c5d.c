/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc97c5d
 * RVA: 0x1097C5D
 * Ghidra symbol: FUN_1e5ddc97c5d
 * Signature: undefined FUN_1e5ddc97c5d(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5ddc97cb0) overlaps instruction at (ram,0x01e5ddc97cac)
    */

void FUN_1e5ddc97c5d(longlong param_1,undefined8 param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  byte bVar5;
  code *pcVar6;
  undefined3 uVar7;
  undefined1 in_AL;
  undefined1 uVar8;
  uint uVar9;
  unkbyte10 *pVar10;
  ulonglong uVar11;
  byte bVar12;
  byte bVar14;
  undefined8 unaff_RBX;
  longlong lVar13;
  char *unaff_RSI;
  int unaff_EDI;
  undefined4 *puVar15;
  undefined4 *puVar16;
  byte in_CF;
  unkbyte10 in_ST0;
  undefined4 *unaff_retaddr;
  
  DAT_3974292d418f5aab = in_AL;
  uVar9 = in(0x1d);
  pVar10 = (unkbyte10 *)(ulonglong)uVar9;
  bVar12 = (byte)((ulonglong)param_2 >> 8);
  bVar14 = (byte)((ulonglong)unaff_RBX >> 8);
  bVar5 = bVar14 + bVar12;
  lVar13 = CONCAT62((int6)((ulonglong)unaff_RBX >> 0x10),CONCAT11(bVar5 + in_CF,(char)unaff_RBX));
  if ((byte)(bVar5 + in_CF) != '\0') {
code_r0x01e5ddc97c42:
    *pVar10 = in_ST0;
    in(0xc6);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (SCARRY1(bVar14,bVar12) != SCARRY1(bVar5,in_CF)) {
    return;
  }
  cVar3 = *unaff_RSI;
  uVar7 = (undefined3)(uVar9 >> 8);
  pVar10 = (unkbyte10 *)(ulonglong)CONCAT31(uVar7,cVar3);
  if (!CARRY1(bVar14,bVar12) && !CARRY1(bVar5,in_CF)) goto code_r0x01e5ddc97c42;
  puVar15 = (undefined4 *)(ulonglong)(uint)(unaff_EDI - *(int *)((longlong)pVar10 - 0x26));
  *puVar15 = *unaff_retaddr;
  puVar16 = (undefined4 *)((longlong)puVar15 + 5);
  *(undefined1 *)(puVar15 + 1) = uRam0000000000000000;
  uVar11 = (ulonglong)CONCAT31(uVar7,*(undefined1 *)(lVar13 + 0x7a));
  if (param_1 != 1 && cVar3 != -0x4a) {
    out((short)param_2,*(undefined1 *)(lVar13 + 0x7a));
  }
  else {
    if (cVar3 != -0x4a) {
      if (param_1 == 2) {
        iRamffffffffffffff99 = iRamffffffffffffff99 + (int)&stack0x00000000;
        pcVar6 = (code *)swi(3);
        (*pcVar6)(0,0xa8236605);
        return;
      }
      lVar13 = 0x6d90ee29;
      goto code_r0x01e5ddc97cb5;
    }
    uVar8 = in((short)param_2);
    uVar11 = (ulonglong)CONCAT31(uVar7,uVar8);
    param_2 = 1;
    piVar1 = (int *)(uVar11 + 0x2652fc0f);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -0x7dca4755;
    uVar4 = in(1);
    *puVar16 = uVar4;
    puVar16 = (undefined4 *)((longlong)puVar15 + 9);
    if (!SBORROW4(iVar2,0x7dca4755)) {
      out(uRam0000000000000001,1);
      *(undefined4 *)(param_1 + 0x77) = *(undefined4 *)(param_1 + 0x77);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  uVar4 = in((short)param_2);
  *puVar16 = uVar4;
code_r0x01e5ddc97cb5:
  out(CONCAT11(0xb4,(char)param_2),*(byte *)(lVar13 + (uVar11 & 0xff)) & 0xd4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

