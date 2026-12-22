/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbe4349
 * RVA: 0xFE4349
 * Ghidra symbol: FUN_1e5ddbe4349
 * Signature: undefined FUN_1e5ddbe4349(void)
 */

/* WARNING: Instruction at (ram,0x01e5ddbe434c) overlaps instruction at (ram,0x01e5ddbe4349)
    */
/* WARNING: Removing unreachable block (ram,0x01e5ddbe4378) */
/* WARNING: Heritage AFTER dead removal. Example location: r0xa9d97153 : 0x01e5ddbe4461 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_1e5ddbe4349(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  char cVar5;
  uint uVar6;
  int *in_RAX;
  longlong *plVar7;
  undefined4 *unaff_RDI;
  undefined8 unaff_R13;
  
  while( true ) {
    *in_RAX = *in_RAX + 0x13;
    uVar3 = (undefined2)param_2;
    uVar2 = in(uVar3);
    *unaff_RDI = uVar2;
    uVar4 = *(undefined8 *)((longlong)register0x00000020 + param_2 * 4);
    cVar5 = in(uVar3);
    puVar1 = (uint *)(param_2 + -0x7412b316);
    uVar6 = *puVar1;
    *puVar1 = *puVar1 + 0x157932fe;
    _DAT_a9d97153 = _DAT_a9d9717b;
    plVar7 = (longlong *)((longlong)register0x00000020 + -8);
    register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -8);
    *plVar7 = (longlong)(unaff_RDI + 1);
    if (-1 < (char)((cVar5 + '0') - (uVar6 < 0xea86cd02))) break;
    uVar6 = in(uVar3);
    in_RAX = (int *)(ulonglong)uVar6;
    unaff_RDI = unaff_RDI + 1;
  }
  LOCK();
  UNLOCK();
  _DAT_a9d9717b = _DAT_a9d9718b;
  _DAT_a9d9715b = _DAT_a9d97153;
  _DAT_a9d9718b = _DAT_a9d97153;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  _DAT_a9d97173 = 0x336daf;
  _DAT_a9d97163 = unaff_R13;
  _DAT_a9d9716b = unaff_R13;
  thunk_FUN_1e5dd97d586(param_1,uVar4,param_3,param_4);
  return;
}

