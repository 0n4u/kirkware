/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb2b1d8
 * RVA: 0xF2B1D8
 * Ghidra symbol: FUN_1e5ddb2b1d8
 * Signature: undefined FUN_1e5ddb2b1d8(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5ddb2b1a7) overlaps instruction at (ram,0x01e5ddb2b1a4)
    */
/* WARNING: This function may have set the stack pointer */
/* WARNING: Removing unreachable block (ram,0x01e5ddb2b1ef) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_1e5ddb2b1d8(longlong param_1,undefined8 param_2,ulonglong param_3)

{
  byte *pbVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  char *pcVar7;
  ulonglong in_RAX;
  undefined8 unaff_RBX;
  ulonglong unaff_RSI;
  
  if (param_1 == 1) {
    pbVar1 = (byte *)((in_RAX & 0xffffffffffffff26) + 0x48);
    *pbVar1 = *pbVar1 | (byte)unaff_RBX;
    _DAT_d4d8c93b = 0xf7692b;
    LOCK();
    UNLOCK();
    _DAT_d4d8c923 = &DAT_d4d8c92b;
    puVar2 = (ulonglong *)(param_3 ^ param_3 ^ 0xd4d8c92b);
    _DAT_d4d8c92b = puVar2;
    _DAT_d4d8c933 = in_RAX & 0xffffffffffffff26;
    puVar2[-1] = unaff_RBX;
    *puVar2 = puVar2[-1];
    puVar2[-1] = puVar2[4];
    puVar2[-2] = puVar2[-1];
    puVar2[-3] = puVar2[-2];
    uVar5 = puVar2[-3];
    puVar2[-1] = puVar2[2];
    puVar2[-2] = puVar2[-1];
    puVar2[-3] = puVar2[-2];
    uVar6 = puVar2[-3];
    puVar2[-1] = 0x5fa55f67;
    puVar2[-2] = 0x4dfd341f;
    puVar2[-3] = uVar5;
    puVar2[-2] = puVar2[-3];
    puVar2[-1] = puVar2[-2];
    puVar2[2] = puVar2[-1];
    puVar2[-1] = 0x5e3f3916;
    puVar2[-2] = 0x3f393e8e;
    puVar2[-3] = uVar6;
    puVar2[-2] = puVar2[-3];
    puVar2[-1] = puVar2[-2];
    puVar2[4] = puVar2[-1];
    puVar2[-1] = *puVar2;
    puVar2[-2] = puVar2[-1];
    *puVar2 = puVar2[1];
    puVar2[-1] = *puVar2;
    puVar2[1] = puVar2[-2];
    *puVar2 = puVar2[-2];
    *puVar2 = 0x7f4ebd75;
    *puVar2 = unaff_RSI;
    puVar2[1] = 0x32fe77;
    thunk_FUN_1e5dd995586(0,0x2007e984,param_3);
    return;
  }
  if ((in_RAX & 0x26) == 0) {
    pcVar7 = (char *)(unaff_RSI & 0xffffffff);
  }
  else {
    if ((in_RAX & 6) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar3 = (longlong)*(int *)(param_1 + -0x26) * 0x32;
    pcVar7 = (char *)0xf9899e63;
    if ((longlong)(int)uVar3 != uVar3) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if ((uVar3 & 0xffffffff) != 0) {
      pcVar4 = (code *)swi(0x33);
      (*pcVar4)();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  cRam5825148b48655334 = (char)pcVar7;
  *pcVar7 = *pcVar7 + cRam5825148b48655334;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

