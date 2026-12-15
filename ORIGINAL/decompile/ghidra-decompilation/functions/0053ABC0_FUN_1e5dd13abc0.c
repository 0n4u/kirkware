/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd13abc0
 * RVA: 0x53ABC0
 * Ghidra symbol: FUN_1e5dd13abc0
 * Signature: undefined FUN_1e5dd13abc0(void)
 */

void FUN_1e5dd13abc0(longlong param_1)

{
  undefined8 uVar1;
  int iVar2;
  
  FUN_1e5dd101aa0(*(longlong *)(param_1 + 0x70) + 0x7c0);
  FUN_1e5dd101f30(*(longlong *)(param_1 + 0x70) + 0x7c0);
  uVar1 = FUN_1e5dd101e70(9);
  iVar2 = FUN_1e5dd101f40(*(longlong *)(param_1 + 0x70) + 0x7c0,uVar1,0);
  if (iVar2 == 0) {
    iVar2 = FUN_1e5dd1021d0(*(longlong *)(param_1 + 0x70) + 0x7c0);
    if (iVar2 == 0) {
      FUN_1e5dd101aa0(*(longlong *)(param_1 + 0x70) + 0x7d8);
      FUN_1e5dd101f30(*(longlong *)(param_1 + 0x70) + 0x7d8);
      uVar1 = FUN_1e5dd101e70(10);
      iVar2 = FUN_1e5dd101f40(*(longlong *)(param_1 + 0x70) + 0x7d8,uVar1,0);
      if (iVar2 == 0) {
        FUN_1e5dd1021d0(*(longlong *)(param_1 + 0x70) + 0x7d8);
        return;
      }
    }
  }
  return;
}

