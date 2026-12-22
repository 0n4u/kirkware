/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd10a8b0
 * RVA: 0x50A8B0
 * Ghidra symbol: FUN_1e5dd10a8b0
 * Signature: undefined FUN_1e5dd10a8b0(void)
 */

undefined8
FUN_1e5dd10a8b0(undefined8 *param_1,longlong param_2,undefined8 *param_3,undefined8 param_4,
               undefined8 param_5)

{
  int iVar1;
  undefined8 uVar2;
  longlong local_res10;
  longlong *local_18;
  undefined4 local_10;
  
  if (-1 < param_2) {
    local_18 = &local_res10;
    local_10 = 0x10001;
    local_res10 = param_2;
    iVar1 = FUN_1e5dd1053e0(param_3,&local_18);
    if (0 < iVar1) {
      uVar2 = FUN_1e5dd10ac10(param_1,*(undefined2 *)((longlong)param_3 + 10));
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      uVar2 = FUN_1e5dd129eb0(*param_1,param_2,*param_3,*(undefined2 *)((longlong)param_1 + 10),
                              param_4,param_5);
      return uVar2;
    }
  }
  return 0xfffffffc;
}

