/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9adeed
 * RVA: 0xDADEED
 * Ghidra symbol: FUN_1e5dd9adeed
 * Signature: undefined FUN_1e5dd9adeed(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dd9adeed(longlong param_1,undefined8 param_2)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 in_RAX;
  byte bVar5;
  undefined1 unaff_BL;
  undefined7 unaff_00000019;
  longlong unaff_RBP;
  longlong unaff_RSI;
  longlong unaff_RDI;
  undefined1 in_CF;
  char in_ZF;
  longlong lVar6;
  
  bVar5 = (byte)param_1 & 0x1f;
  uVar3 = *(uint *)(unaff_RBP + 0x38fd9885);
  *(uint *)(unaff_RBP + 0x38fd9885) = uVar3 << bVar5 | (uint)(CONCAT14(in_CF,uVar3) >> 0x21 - bVar5)
  ;
  if (param_1 != 1 && in_ZF != '\0') {
    *(ulonglong *)((ulonglong)(uint)((int)&stack0x00000000 + *(int *)(unaff_RSI + 0x7a)) - 8) =
         CONCAT71(unaff_00000019,unaff_BL);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  bVar5 = (byte)param_2 | (byte)in_RAX;
  lVar6 = CONCAT71((int7)((ulonglong)param_2 >> 8),bVar5);
  LOCK();
  puVar1 = (undefined1 *)(lVar6 + 0x1ca946a8);
  uVar2 = *puVar1;
  *puVar1 = (char)((ulonglong)in_RAX >> 8);
  UNLOCK();
  if (-1 < (char)bVar5) {
    _DAT_95484f3e27573fda =
         (undefined4)CONCAT62((int6)((ulonglong)in_RAX >> 0x10),CONCAT11(uVar2,(byte)in_RAX));
    out(0x95,0x1e);
    uVar4 = *(undefined4 *)(unaff_RDI + 0x181e11a4 + lVar6 * 8);
    *(int *)CONCAT71(unaff_00000019,0xf) = *(int *)CONCAT71(unaff_00000019,0xf) + -0x28a076e2;
    FUN_1e5dda62ea4(uVar4);
    return;
  }
  return;
}

