/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf7a9e0
 * RVA: 0x37A9E0
 * Ghidra symbol: FUN_1e5dcf7a9e0
 * Signature: undefined FUN_1e5dcf7a9e0(void)
 */

undefined2 FUN_1e5dcf7a9e0(longlong *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined2 local_18 [8];
  
  uVar3 = *(uint *)((longlong)param_1 + 0xc);
  uVar4 = 0;
  if (*(uint *)(param_1 + 1) <= uVar3 + 1) {
LAB_1e5dcf7aa60:
    *param_2 = 0x55;
    return 0;
  }
  if ((code *)param_1[4] == (code *)0x0) {
    puVar2 = (undefined2 *)(*param_1 + (ulonglong)uVar3);
    if (puVar2 == (undefined2 *)0x0) goto LAB_1e5dcf7aa44;
  }
  else {
    iVar1 = (*(code *)param_1[4])(param_1,(ulonglong)uVar3,local_18,2);
    if (iVar1 != 2) goto LAB_1e5dcf7aa60;
    uVar3 = *(uint *)((longlong)param_1 + 0xc);
    puVar2 = local_18;
  }
  uVar4 = *puVar2;
LAB_1e5dcf7aa44:
  *(uint *)((longlong)param_1 + 0xc) = uVar3 + 2;
  *param_2 = 0;
  return uVar4;
}

