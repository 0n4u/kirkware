/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc67610
 * RVA: 0x67610
 * Ghidra symbol: FUN_1e5dcc67610
 * Signature: undefined FUN_1e5dcc67610(void)
 */

undefined8 FUN_1e5dcc67610(byte *param_1,uint param_2,longlong *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  ulonglong local_res8 [3];
  ulonglong local_res20;
  
  if ((0xd < param_2) && (*param_1 < 0xe1)) {
    if (0xfff < *(uint *)(param_1 + 1)) {
      iVar3 = *(int *)(param_1 + 5);
      local_res20 = (longlong)(int)((uint)*(uint3 *)(param_1 + 6) << 8) | (ulonglong)param_1[5];
      cVar1 = (**(code **)(*param_3 + 0x10))
                        (param_3,*(int *)((longlong)param_3 + 0x14) + (int)local_res20);
      if (cVar1 != '\0') {
        local_res8[0] = (ulonglong)(param_2 - 0xd);
        iVar2 = FUN_1e5dcd65040((ulonglong)*(uint *)((longlong)param_3 + 0x14) + param_3[1],
                                &local_res20,param_1 + 0xd,local_res8,param_1);
        if (iVar2 == 0) {
          iVar3 = iVar3 + *(int *)((longlong)param_3 + 0x14);
          *(int *)(param_3 + 3) = iVar3;
          *(int *)((longlong)param_3 + 0x14) = iVar3;
          return 1;
        }
      }
    }
  }
  return 0;
}

