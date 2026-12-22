/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddaabd4f
 * RVA: 0xEABD4F
 * Ghidra symbol: FUN_1e5ddaabd4f
 * Signature: undefined FUN_1e5ddaabd4f(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5ddaabd97) overlaps instruction at (ram,0x01e5ddaabd96)
    */
/* WARNING: Removing unreachable block (ram,0x01e5ddaabd97) */

void FUN_1e5ddaabd4f(longlong param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  bool bVar4;
  uint5 uVar5;
  undefined4 in_EAX;
  uint uVar6;
  char *pcVar7;
  uint *puVar8;
  uint *puVar9;
  byte bVar10;
  longlong unaff_RBX;
  int unaff_ESI;
  longlong unaff_RDI;
  byte *in_R11;
  ulonglong unaff_R12;
  
  out(0xad,in_EAX);
  uVar1 = *(uint *)(unaff_RDI + -4);
  puVar8 = (uint *)(CONCAT44(param_2,in_EAX) % (ulonglong)uVar1 + 0x74);
  *puVar8 = *puVar8 ^ 0xf1a92bd5;
  if (0 < (int)*puVar8) {
    puVar8 = (uint *)(unaff_RBX * 5 + 0x19);
    *puVar8 = *puVar8 >> ((byte)param_1 & 0x1f);
    pcVar7 = (char *)(unaff_R12 & 0xffffff40);
    puVar8 = (uint *)CONCAT71((int7)((ulonglong)pcVar7 >> 8),(char)pcVar7 + *pcVar7);
    bVar10 = ((byte)param_1 |
             *(byte *)((ulonglong)((uint)(CONCAT44(param_2,in_EAX) / (ulonglong)uVar1) & 0x172e6cb5)
                      + 0xf)) + (char)((ulonglong)param_1 >> 8);
    uVar1 = unaff_ESI + 1;
    puVar9 = (uint *)(ulonglong)uVar1;
    uVar2 = *puVar9;
    uVar6 = uVar1 + *puVar9;
    if (uVar6 == 0 || SCARRY4(uVar1,*puVar9) != (int)uVar6 < 0) {
      LOCK();
      *in_R11 = bVar10;
      UNLOCK();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar5 = CONCAT14(CARRY4(uVar1,uVar2),*(undefined4 *)(unaff_RBX + 0x14680be3c));
    uVar3 = (ulonglong)(uVar5 >> (bVar10 & 0x1f)) | (ulonglong)uVar5 << 0x21 - (bVar10 & 0x1f);
    *(undefined4 *)(unaff_RBX + 0x14680be3c) = (int)uVar3;
    bVar4 = (bVar10 & 0x1f) == 0;
    *puVar8 = *puVar8 << 1 |
              (uint)(byte)(bVar4 * CARRY4(uVar1,uVar2) | !bVar4 * ((uVar3 & 0x100000000) != 0));
    LOCK();
    *(char *)((ulonglong)uVar6 - 0x3086495) = (char)(uVar6 >> 8);
    UNLOCK();
    func_0x01e62df46de6();
    *puVar8 = *puVar8 + (int)unaff_RBX;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (*puVar8 != 0) {
    if (param_1 != 1) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

