/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf505e0
 * RVA: 0x3505E0
 * Ghidra symbol: FUN_1e5dcf505e0
 * Signature: undefined FUN_1e5dcf505e0(void)
 */

void FUN_1e5dcf505e0(longlong param_1,undefined8 param_2,int param_3,ushort param_4)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  
  iVar1 = *(int *)(param_1 + 0x1714);
  uVar3 = param_4 << ((byte)iVar1 & 0x1f) | *(ushort *)(param_1 + 0x1710);
  if (iVar1 < 0xe) {
    iVar1 = iVar1 + 3;
  }
  else {
    *(ushort *)(param_1 + 0x1710) = uVar3;
    *(char *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) = (char)uVar3;
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
         *(undefined1 *)(param_1 + 0x1711);
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    uVar3 = param_4 >> (0x10U - (char)*(int *)(param_1 + 0x1714) & 0x1f);
    iVar1 = *(int *)(param_1 + 0x1714) + -0xd;
  }
  *(int *)(param_1 + 0x1714) = iVar1;
  *(ushort *)(param_1 + 0x1710) = uVar3;
  bi_windup(param_1);
  *(byte *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) = (byte)param_3;
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
  bVar2 = (byte)((uint)param_3 >> 8);
  *(byte *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) = bVar2;
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
  *(byte *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) = ~(byte)param_3;
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
  *(byte *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) = ~bVar2;
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
  FUN_1e5dd16b4d0((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10),param_2,
                  param_3);
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + param_3;
  return;
}

