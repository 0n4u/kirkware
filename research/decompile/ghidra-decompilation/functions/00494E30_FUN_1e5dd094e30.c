/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd094e30
 * RVA: 0x494E30
 * Ghidra symbol: FUN_1e5dd094e30
 * Signature: undefined FUN_1e5dd094e30(void)
 */

longlong FUN_1e5dd094e30(longlong param_1,undefined8 *param_2)

{
  byte bVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar5 = *(uint *)(param_2 + 4);
  uVar2 = (ulonglong)uVar5;
  if (*(uint *)(param_2 + 3) == uVar5) {
    if (*(int *)(param_2 + 0xd) == 0) {
      return (ulonglong)(uint3)(uVar5 >> 8) << 8;
    }
  }
  else {
    (*(code *)param_2[7])(param_2,1);
    *(undefined4 *)((longlong)param_2 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x30 + *(longlong *)(param_1 + 0x20) * 4) = 0;
    *(longlong *)(param_1 + 0x108 + *(longlong *)(param_1 + 0x20) * 8) = param_1 + 0x6b84;
    *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
    bVar1 = *(byte *)*param_2;
    *(uint *)(param_1 + 0x30 + *(longlong *)(param_1 + 0x20) * 4) = (uint)(bVar1 >> 7);
    uVar5 = (bVar1 >> 7) + 2;
    *(longlong *)(param_1 + 0x108 + *(longlong *)(param_1 + 0x20) * 8) = param_1 + 0xb86;
    uVar3 = bVar1 >> 6 & 1;
    *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
    uVar6 = uVar3 + uVar5 * 2;
    *(uint *)(param_1 + 0x30 + *(longlong *)(param_1 + 0x20) * 4) = uVar3;
    uVar4 = bVar1 >> 5 & 1;
    uVar3 = uVar4 + uVar6 * 2;
    *(ulonglong *)(param_1 + 0x108 + *(longlong *)(param_1 + 0x20) * 8) =
         param_1 + ((ulonglong)uVar5 + 0x5c2) * 2;
    *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
    *(uint *)(param_1 + 0x30 + *(longlong *)(param_1 + 0x20) * 4) = uVar4;
    uVar5 = bVar1 >> 4 & 1;
    uVar7 = uVar5 + uVar3 * 2;
    *(ulonglong *)(param_1 + 0x108 + *(longlong *)(param_1 + 0x20) * 8) =
         param_1 + ((ulonglong)uVar6 + 0x5c2) * 2;
    *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
    *(uint *)(param_1 + 0x30 + *(longlong *)(param_1 + 0x20) * 4) = uVar5;
    uVar4 = bVar1 >> 3 & 1;
    uVar5 = uVar4 + uVar7 * 2;
    *(ulonglong *)(param_1 + 0x108 + *(longlong *)(param_1 + 0x20) * 8) =
         param_1 + ((ulonglong)uVar3 + 0x5c2) * 2;
    *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
    *(uint *)(param_1 + 0x30 + *(longlong *)(param_1 + 0x20) * 4) = uVar4;
    uVar3 = bVar1 >> 2 & 1;
    *(ulonglong *)(param_1 + 0x108 + *(longlong *)(param_1 + 0x20) * 8) =
         param_1 + ((ulonglong)uVar7 + 0x5c2) * 2;
    *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
    *(uint *)(param_1 + 0x30 + *(longlong *)(param_1 + 0x20) * 4) = uVar3;
    *(ulonglong *)(param_1 + 0x108 + *(longlong *)(param_1 + 0x20) * 8) =
         param_1 + ((ulonglong)uVar5 + 0x5c2) * 2;
    *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
    uVar3 = uVar3 + uVar5 * 2;
    uVar5 = bVar1 >> 1 & 1;
    *(uint *)(param_1 + 0x30 + *(longlong *)(param_1 + 0x20) * 4) = uVar5;
    *(ulonglong *)(param_1 + 0x108 + *(longlong *)(param_1 + 0x20) * 8) =
         param_1 + ((ulonglong)uVar3 + 0x5c2) * 2;
    *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
    *(uint *)(param_1 + 0x30 + *(longlong *)(param_1 + 0x20) * 4) = bVar1 & 1;
    uVar2 = *(ulonglong *)(param_1 + 0x20);
    *(ulonglong *)(param_1 + 0x108 + uVar2 * 8) =
         param_1 + ((ulonglong)(uVar5 + uVar3 * 2) + 0x5c2) * 2;
    *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
    *(longlong *)(param_1 + 0x2b0) = *(longlong *)(param_1 + 0x2b0) + 1;
  }
  *(undefined1 *)(param_1 + 0xb75) = 1;
  return CONCAT71((int7)(uVar2 >> 8),1);
}

