/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddad15e2
 * RVA: 0xED15E2
 * Ghidra symbol: FUN_1e5ddad15e2
 * Signature: undefined FUN_1e5ddad15e2(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5ddad1647) overlaps instruction at (ram,0x01e5ddad1646)
    */

void FUN_1e5ddad15e2(longlong param_1,undefined2 param_2)

{
  int *piVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 uVar5;
  byte bVar7;
  uint unaff_EBP;
  undefined4 unaff_0000002c;
  uint *unaff_RSI;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  ulonglong uVar6;
  
  *unaff_RSI = *unaff_RSI & unaff_EBP;
  uVar6 = (ulonglong)&stack0x00000000 & 0xffffffff;
  if (param_1 == 0) {
    puVar3 = (undefined4 *)(CONCAT44(unaff_0000002c,unaff_EBP) + 0x12dc6619);
    *puVar3 = *puVar3;
  }
  else {
    uVar5 = in(param_2);
    uVar6 = (ulonglong)CONCAT31((int3)((uint)((int)&stack0x00000000 + 0x2fd0993e) >> 8),uVar5);
    bVar7 = (byte)param_2;
    bVar8 = CARRY1(DAT_1e653b5fffe,bVar7);
    DAT_1e653b5fffe = DAT_1e653b5fffe + bVar7;
    bVar10 = (char)DAT_1e653b5fffe < '\0';
    bVar9 = DAT_1e653b5fffe == 0;
    piVar1 = (int *)(param_1 + 0x3f9ae451);
    iVar4 = *piVar1;
    *piVar1 = (int)(CONCAT14(bVar8,*piVar1) >> 1);
    if (bVar9 || (bVar8 != iVar4 < 0) != bVar10) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
  }
  puVar2 = (uint *)(CONCAT44(unaff_0000002c,unaff_EBP) + 0x12dc6619);
  bVar7 = ((byte)param_1 | (byte)*(undefined4 *)(uVar6 + 0x68)) & 0x1f;
  *puVar2 = *puVar2 >> bVar7 | *puVar2 << 0x20 - bVar7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

