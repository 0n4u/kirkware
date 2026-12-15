/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf7ef90
 * RVA: 0x37EF90
 * Ghidra symbol: FUN_1e5dcf7ef90
 * Signature: undefined FUN_1e5dcf7ef90(void)
 */

void FUN_1e5dcf7ef90(undefined8 *param_1)

{
  undefined8 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1 != (undefined8 *)0x0) {
    uVar1 = *param_1;
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == 0x6f75746c) || (iVar2 == 0x62697473)) {
      uVar3 = (int)((uint)*(ushort *)(*(longlong *)(param_1[1] + 0x80) + 0x18) * 0xaaa) >> 10;
      uVar4 = (int)((uint)*(ushort *)(*(longlong *)(param_1[1] + 0x80) + 0x1a) * 0xaaa) >> 10;
      if (iVar2 == 0x6f75746c) {
        FUN_1e5dcf78080(param_1 + 0x13,uVar3,uVar4);
      }
      else {
        uVar3 = uVar3 & 0xffffffc0;
        if (uVar3 == 0) {
          uVar3 = 0x40;
        }
        uVar4 = uVar4 & 0xffffffc0;
        iVar2 = FUN_1e5dcfdce60(param_1);
        if (iVar2 != 0) {
          return;
        }
        iVar2 = FUN_1e5dcfdc9b0(uVar1,param_1 + 0xd,uVar3,uVar4);
        if (iVar2 != 0) {
          return;
        }
      }
      if (*(int *)(param_1 + 0xb) != 0) {
        *(uint *)(param_1 + 0xb) = *(int *)(param_1 + 0xb) + uVar3;
      }
      if (*(int *)((longlong)param_1 + 0x5c) != 0) {
        *(uint *)((longlong)param_1 + 0x5c) = *(int *)((longlong)param_1 + 0x5c) + uVar4;
      }
      *(uint *)(param_1 + 6) = *(int *)(param_1 + 6) + uVar3;
      *(int *)((longlong)param_1 + 0x34) = *(int *)((longlong)param_1 + 0x34) + uVar4;
      *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + uVar3;
      *(int *)((longlong)param_1 + 0x4c) = *(int *)((longlong)param_1 + 0x4c) + uVar4;
      *(int *)((longlong)param_1 + 0x3c) = *(int *)((longlong)param_1 + 0x3c) + uVar4;
      if (*(int *)(param_1 + 0xc) == 0x62697473) {
        *(int *)((longlong)param_1 + 0x94) = *(int *)((longlong)param_1 + 0x94) + ((int)uVar4 >> 6);
      }
    }
  }
  return;
}

