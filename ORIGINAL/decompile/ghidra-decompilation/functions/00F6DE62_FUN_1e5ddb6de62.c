/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb6de62
 * RVA: 0xF6DE62
 * Ghidra symbol: FUN_1e5ddb6de62
 * Signature: undefined FUN_1e5ddb6de62(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5ddb6dee0) overlaps instruction at (ram,0x01e5ddb6dedf)
    */
/* WARNING: This function may have set the stack pointer */
/* WARNING: Removing unreachable block (ram,0x01e5ddb6df7e) */
/* WARNING: Removing unreachable block (ram,0x01e5ddb6def1) */
/* WARNING: Removing unreachable block (ram,0x01e5ddb6def8) */
/* WARNING: Removing unreachable block (ram,0x01e5ddb6de8e) */

void FUN_1e5ddb6de62(longlong param_1,undefined8 param_2)

{
  char *pcVar1;
  uint *puVar2;
  ulonglong in_RAX;
  ushort uVar3;
  longlong lVar4;
  undefined1 unaff_BL;
  undefined7 unaff_00000019;
  undefined4 *unaff_RSI;
  char in_ZF;
  float10 in_ST1;
  undefined7 uVar5;
  
  param_1 = param_1 + -1;
  if (param_1 == 0 || in_ZF == '\0') {
    out(0x65,(char)in_RAX);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar5 = (undefined7)((ulonglong)param_2 >> 8);
  lVar4 = CONCAT71(uVar5,0xd6);
  uVar3 = (ushort)lVar4;
  out(*unaff_RSI,uVar3);
  if ((short)(*(ushort *)(in_RAX & 0xffffffffffffff01) - uVar3) < 0) {
    pcVar1 = (char *)(lVar4 + -0x4b);
    *pcVar1 = *pcVar1 + '\x01';
  }
  else if (*(ushort *)(in_RAX & 0xffffffffffffff01) < uVar3) {
    in(uVar3);
    puVar2 = (uint *)((CONCAT71(uVar5,*(undefined1 *)CONCAT71(unaff_00000019,0x75)) ^ 0xd6) -
                     0x3e3416b4);
    *puVar2 = *puVar2 >> 1;
    *(longlong *)(CONCAT71(unaff_00000019,0x75) + -0x7f) = (longlong)in_ST1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (CONCAT62((int6)((ulonglong)param_1 >> 0x10),CONCAT11(unaff_BL,(char)param_1)) == 1) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uRamfffffffffffffff8 = 0x1e5ddb6df48;
  func_0x01e5c84d2666();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

