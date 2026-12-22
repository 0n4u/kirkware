/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd64650
 * RVA: 0x164650
 * Ghidra symbol: FUN_1e5dcd64650
 * Signature: undefined FUN_1e5dcd64650(void)
 */

undefined8 FUN_1e5dcd64650(longlong param_1,ulonglong param_2,ulonglong param_3)

{
  uint uVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  while( true ) {
    uVar4 = param_2;
    if (*(int *)(param_1 + 0x44) == 0) {
      uVar3 = (ulonglong)(*(uint *)(param_1 + 0xc) - *(uint *)(param_1 + 0x40));
      if (uVar3 < param_2 - *(longlong *)(param_1 + 0x30)) {
        uVar4 = *(longlong *)(param_1 + 0x30) + uVar3;
      }
    }
    uVar2 = FUN_1e5dcd637f0(param_1,uVar4,param_3);
    if ((int)uVar2 != 0) break;
    uVar1 = *(uint *)(param_1 + 0xc);
    if (uVar1 <= *(uint *)(param_1 + 0x40)) {
      *(uint *)(param_1 + 0x44) = uVar1;
    }
    FUN_1e5dcd64590(param_1,param_2);
    if (((param_2 <= *(ulonglong *)(param_1 + 0x30)) || (param_3 <= *(ulonglong *)(param_1 + 0x20)))
       || (0x111 < *(uint *)(param_1 + 0x5c))) {
      if (0x112 < *(uint *)(param_1 + 0x5c)) {
        *(undefined4 *)(param_1 + 0x5c) = 0x112;
      }
      return 0;
    }
  }
  return uVar2;
}

