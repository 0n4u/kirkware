/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddaba81a
 * RVA: 0xEBA81A
 * Ghidra symbol: FUN_1e5ddaba81a
 * Signature: undefined FUN_1e5ddaba81a(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5ddaba81a(uint param_1,undefined2 param_2)

{
  char *pcVar1;
  uint *puVar2;
  int *piVar3;
  undefined1 *puVar4;
  char cVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  char cVar8;
  code *pcVar9;
  undefined1 uVar10;
  uint in_EAX;
  uint uVar11;
  undefined8 unaff_RBX;
  longlong unaff_RBP;
  undefined4 *unaff_RDI;
  char in_CF;
  bool in_ZF;
  char in_SF;
  char in_OF;
  
  uVar7 = in(param_2);
  *unaff_RDI = uVar7;
  if (in_ZF || in_OF != in_SF) {
    pcVar9 = (code *)swi(3);
    (*pcVar9)();
    return;
  }
  pcVar1 = (char *)(unaff_RBP + -0x3d);
  cVar5 = *pcVar1;
  cVar8 = *pcVar1 + (char)in_EAX;
  *pcVar1 = cVar8 + in_CF;
  if (SCARRY1(cVar5,(char)in_EAX) == SCARRY1(cVar8,in_CF)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar10 = in(CONCAT11(0x3e,(char)param_2));
  _DAT_de5509e4bb6d0178 = in_EAX;
  *(undefined8 *)((ulonglong)in_EAX - 8) = unaff_RBX;
  uVar11 = (int)unaff_RDI + 4U ^ 0x9219e6c4;
  LOCK();
  puVar4 = (undefined1 *)((ulonglong)uVar11 - 0x15714782);
  uVar6 = *puVar4;
  *puVar4 = (char)unaff_RBX;
  UNLOCK();
  uVar11 = CONCAT22((short)(uVar11 >> 0x10),CONCAT11(0x2a,DAT_a8860079c49d253f)) | 0xfd669c68;
  pcVar1 = (char *)((CONCAT71((int7)((ulonglong)&stack0xfffffffffffffff8 >> 8),uVar10) & 0xffffffff)
                   + 0x2c);
  *pcVar1 = (*pcVar1 - (char)param_2) - (param_1 < uVar11);
  puVar2 = (uint *)(CONCAT62((int6)((ulonglong)unaff_RBX >> 0x10),CONCAT11((byte)param_1,uVar6)) +
                   -0x46);
  *puVar2 = *puVar2 ^ param_1;
  if (*puVar2 != 0) {
    piVar3 = (int *)((ulonglong)uVar11 + 0x66);
    *piVar3 = *piVar3 >> ((byte)param_1 & 0x1f);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

