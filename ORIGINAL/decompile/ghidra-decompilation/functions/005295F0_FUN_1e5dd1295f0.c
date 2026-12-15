/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1295f0
 * RVA: 0x5295F0
 * Ghidra symbol: FUN_1e5dd1295f0
 * Signature: undefined FUN_1e5dd1295f0(void)
 */

void FUN_1e5dd1295f0(undefined8 param_1,longlong param_2)

{
  int iVar1;
  
  iVar1 = FUN_1e5dd10a240(param_1,1);
  if (iVar1 == 0) {
    iVar1 = FUN_1e5dd10b010(param_1,(ulonglong)*(ushort *)(param_2 + 10) << 7);
    if (iVar1 == 0) {
      iVar1 = FUN_1e5dd10a300(param_1,param_1,param_2);
      if (iVar1 == 0) {
        FUN_1e5dd10b110(param_1,*(undefined2 *)(param_2 + 10));
      }
    }
  }
  return;
}

