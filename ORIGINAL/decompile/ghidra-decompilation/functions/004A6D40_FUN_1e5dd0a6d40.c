/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a6d40
 * RVA: 0x4A6D40
 * Ghidra symbol: FUN_1e5dd0a6d40
 * Signature: undefined FUN_1e5dd0a6d40(void)
 */

undefined1 *
FUN_1e5dd0a6d40(longlong *param_1,undefined1 *param_2,undefined1 *param_3,undefined2 *param_4)

{
  byte bVar1;
  
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    bVar1 = (**(code **)(*param_1 + 0x70))(param_1,*param_2,0);
    *param_4 = *(undefined2 *)(param_1[3] + (ulonglong)bVar1 * 2);
    param_4 = param_4 + 1;
  }
  return param_2;
}

