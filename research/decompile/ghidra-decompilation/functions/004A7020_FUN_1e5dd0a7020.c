/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a7020
 * RVA: 0x4A7020
 * Ghidra symbol: FUN_1e5dd0a7020
 * Signature: undefined FUN_1e5dd0a7020(void)
 */

undefined1 * FUN_1e5dd0a7020(longlong *param_1,undefined1 *param_2,undefined1 *param_3)

{
  char cVar1;
  undefined1 uVar2;
  
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    cVar1 = (**(code **)(*param_1 + 0x70))(param_1,*param_2,0);
    if (cVar1 != '\0') {
      uVar2 = FUN_1e5dd0a0b08(cVar1,param_1 + 2);
      uVar2 = (**(code **)(*param_1 + 0x60))(param_1,uVar2);
      *param_2 = uVar2;
    }
  }
  return param_2;
}

