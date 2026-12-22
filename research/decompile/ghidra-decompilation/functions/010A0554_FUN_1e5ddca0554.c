/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddca0554
 * RVA: 0x10A0554
 * Ghidra symbol: FUN_1e5ddca0554
 * Signature: undefined FUN_1e5ddca0554(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5ddca0554(int param_1)

{
  int *piVar1;
  uint uVar2;
  byte bVar3;
  undefined4 uVar4;
  undefined1 unaff_BL;
  byte unaff_BH;
  undefined6 unaff_0000001a;
  
  uVar4 = in(0xac);
  bVar3 = (char)uVar4 + 0xa8;
  uVar2 = CONCAT31((int3)((uint)uVar4 >> 8),bVar3);
  bVar3 = unaff_BH & bVar3;
  *(uint *)CONCAT62(unaff_0000001a,CONCAT11(bVar3,unaff_BL)) =
       *(uint *)CONCAT62(unaff_0000001a,CONCAT11(bVar3,unaff_BL)) >> 0x1a |
       *(int *)CONCAT62(unaff_0000001a,CONCAT11(bVar3,unaff_BL)) << 6;
  if ((POPCOUNT(bVar3) & 1U) != 0) {
    piVar1 = (int *)((ulonglong)uVar2 - 0x6fe9ba5c);
    _DAT_d419540c18b41393 = uVar2;
    *piVar1 = *piVar1 + 0x5c + (uint)(*(int *)CONCAT62(unaff_0000001a,CONCAT11(bVar3,unaff_BL)) < 0)
    ;
    FUN_1e5ddce7a4f(param_1,param_1 * 0x1000193);
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

