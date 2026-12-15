/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd13b860
 * RVA: 0x53B860
 * Ghidra symbol: FUN_1e5dd13b860
 * Signature: undefined FUN_1e5dd13b860(void)
 */

undefined8 FUN_1e5dd13b860(undefined8 *param_1,longlong param_2,int param_3,int param_4)

{
  int iVar1;
  
  if (((param_2 != 0) && ((int)(uint)*(ushort *)(param_2 + 0x14) <= param_4)) &&
     (param_3 <= (int)(uint)*(ushort *)(param_2 + 0x16))) {
    iVar1 = FUN_1e5dd145e20(param_2);
    if ((iVar1 != 0) && (iVar1 = FUN_1e5dd137540(*param_1), iVar1 == 0)) {
      return 0xffffffff;
    }
    return 0;
  }
  return 0xffffffff;
}

