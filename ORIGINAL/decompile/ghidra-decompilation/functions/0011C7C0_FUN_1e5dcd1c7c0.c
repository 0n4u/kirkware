/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1c7c0
 * RVA: 0x11C7C0
 * Ghidra symbol: FUN_1e5dcd1c7c0
 * Signature: undefined FUN_1e5dcd1c7c0(void)
 */

void FUN_1e5dcd1c7c0(undefined8 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  int *local_res20;
  int *piVar6;
  undefined1 local_30 [24];
  
  piVar4 = (int *)FUN_1e5dd09bee4(4);
  if (*(longlong *)(param_2 + 0x20) != 0) {
    pcVar2 = *(code **)(*(longlong *)(param_2 + 0x30) + 0x18);
    piVar6 = piVar4;
    uVar5 = (**(code **)(*(longlong *)(param_2 + 0x18) + 0x18))(param_2);
    (*pcVar2)(&local_res20,uVar5,param_3,param_4,piVar6);
    iVar1 = *local_res20;
    thunk_FUN_1e5dcd2e250(local_res20,4);
    iVar3 = 0;
    if (iVar1 != 1) {
      iVar3 = iVar1;
    }
    *piVar4 = iVar3;
    *param_1 = piVar4;
    return;
  }
  FUN_1e5dccd6690(local_30);
                    /* WARNING: Subroutine does not return */
  FUN_1e5dccfe190(local_30);
}

