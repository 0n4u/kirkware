/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a6ea0
 * RVA: 0x4A6EA0
 * Ghidra symbol: FUN_1e5dd0a6ea0
 * Signature: undefined FUN_1e5dd0a6ea0(void)
 */

undefined1 *
FUN_1e5dd0a6ea0(longlong *param_1,undefined2 param_2,undefined1 *param_3,undefined1 *param_4)

{
  char cVar1;
  
  while ((param_3 != param_4 &&
         (cVar1 = (**(code **)(*param_1 + 0x20))(param_1,param_2,*param_3), cVar1 != '\0'))) {
    param_3 = param_3 + 1;
  }
  return param_3;
}

