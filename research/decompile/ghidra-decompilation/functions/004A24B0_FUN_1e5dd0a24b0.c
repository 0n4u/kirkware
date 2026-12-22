/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a24b0
 * RVA: 0x4A24B0
 * Ghidra symbol: FUN_1e5dd0a24b0
 * Signature: undefined FUN_1e5dd0a24b0(void)
 */

void FUN_1e5dd0a24b0(undefined8 param_1)

{
  int iVar1;
  int *piVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  
  puVar3 = (undefined8 *)FUN_1e5dd0bdb30();
  piVar2 = (int *)*puVar3;
  if (((piVar2 != (int *)0x0) && (*piVar2 != -0x1fbcb0b3)) && (*piVar2 != -0x1fbcbcae)) {
    if (((*piVar2 == -0x1f928c9d) && (piVar2[6] == 4)) &&
       ((iVar1 = piVar2[8], iVar1 == 0x19930520 ||
        ((iVar1 + 0xe66cfadfU < 2 || (iVar1 == 0x1994000)))))) {
      FUN_1e5dd0a1f38(param_1,piVar2);
    }
    else {
      uVar4 = _malloc_base(0xb0);
      FUN_1e5dd0a20fc(param_1,piVar2,uVar4);
    }
  }
  return;
}

