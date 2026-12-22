/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda67d28
 * RVA: 0xE67D28
 * Ghidra symbol: FUN_1e5dda67d28
 * Signature: undefined FUN_1e5dda67d28(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dda67d28(undefined8 param_1,undefined2 param_2)

{
  char *pcVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  undefined4 uVar6;
  byte bVar7;
  uint in_EAX;
  char cVar8;
  char cVar9;
  undefined6 uVar10;
  longlong unaff_RBP;
  longlong unaff_RDI;
  char cVar11;
  
  uVar10 = (undefined6)((ulonglong)param_1 >> 0x10);
  cVar9 = (char)((ulonglong)param_1 >> 8);
  cVar8 = (char)param_1 >> 0x12;
  *(int *)(unaff_RDI + 0x5c) =
       *(int *)(unaff_RDI + 0x5c) + in_EAX + (uint)(((char)param_1 >> 0x11 & 1U) != 0);
  bVar7 = (byte)_DAT_9aa89e46b33571fa;
  uVar6 = CONCAT22((short)((uint)_DAT_9aa89e46b33571fa >> 0x10),
                   CONCAT11((byte)((uint)_DAT_9aa89e46b33571fa >> 8) | (byte)param_2,bVar7));
  pcVar1 = (char *)((ulonglong)in_EAX + 0x2bdabe1f);
  cVar11 = *pcVar1;
  *pcVar1 = *pcVar1 + cVar9;
  if (*pcVar1 == '\0' || SCARRY1(cVar11,cVar9) != *pcVar1 < '\0') {
    *(byte *)CONCAT62(uVar10,CONCAT11(cVar9,cVar8)) =
         *(char *)CONCAT62(uVar10,CONCAT11(cVar9,cVar8)) + bVar7;
    FUN_1e5ddaa97f3();
    return;
  }
  if (*pcVar1 != '\0' && SCARRY1(cVar11,cVar9) == *pcVar1 < '\0') {
    iVar3 = *(int *)(unaff_RBP + 0xfe9c68e);
    cVar8 = '\0';
    DAT_9ba8000a = DAT_9ba8000a | bVar7;
    out(param_2,uVar6);
    puVar2 = (uint *)((ulonglong)in_EAX - 0x16feffff);
    uVar4 = *puVar2;
    uVar5 = (ulonglong)uVar4 << 5;
    _DAT_9ba80006 = uVar6;
    *puVar2 = (uint)uVar5 | uVar4 >> 0x1c;
    cVar11 = (uVar5 & 0x100000000) != 0;
    func_0x01e5bacf7d8a();
    pcVar1 = (char *)((ulonglong)(uint)((int)unaff_RDI + iVar3) + 0x44110fdd);
    *pcVar1 = (*pcVar1 - cVar8) - cVar11;
    FUN_1e5dda99a7b();
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

