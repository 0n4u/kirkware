/* Ghidra decompilation of payload RVA 0x4D363C.
   Recorded boundary 227 bytes; Ghidra body 227 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d363c(undefined4 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  short *psVar4;
  int *piVar5;
  bool bVar6;
  undefined4 auStackX_10 [2];
  int aiStackX_18 [2];
  undefined1 auStackX_20 [8];
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  undefined4 auStack_30 [2];
  undefined8 uStack_28;
  undefined4 *puStack_20;
  int *piStack_18;
  undefined1 *puStack_10;
  
  uStack_28 = 0xfffffffffffffffe;
  auStackX_10[0] = param_2;
  aiStackX_18[0] = param_3;
  if (param_3 == 0) {
    psVar4 = (short *)(*_DAT_0058f278)(0);
    if ((((psVar4 != (short *)0x0) && (*psVar4 == 0x5a4d)) &&
        (piVar5 = (int *)((longlong)*(int *)(psVar4 + 0x1e) + (longlong)psVar4), *piVar5 == 0x4550))
       && ((((short)piVar5[6] == 0x20b && (0xe < (uint)piVar5[0x21])) && (piVar5[0x3e] != 0)))) {
      FUN_004d3750(param_1);
    }
  }
  auStackX_20[0] = 0;
  puStack_20 = auStackX_10;
  piStack_18 = aiStackX_18;
  puStack_10 = auStackX_20;
  uStack_34 = 2;
  auStack_30[0] = 2;
  FUN_004d3544(auStack_38,auStack_30,&puStack_20,&uStack_34);
  if (aiStackX_18[0] == 0) {
    iVar3 = FUN_004e31bc();
    if (iVar3 == 1) {
      bVar6 = false;
    }
    else {
      cVar2 = FUN_004e65f4();
      bVar6 = cVar2 == '\0';
    }
    if (aiStackX_18[0] == 0) {
      FUN_004d3720(param_1,bVar6);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  return;
}

