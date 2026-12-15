/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf51830
 * RVA: 0x351830
 * Ghidra symbol: FUN_1e5dcf51830
 * Signature: undefined FUN_1e5dcf51830(void)
 */

void FUN_1e5dcf51830(longlong param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  
  bVar1 = *(byte *)(param_1 + 0x5c);
  if (0 < (int)*(uint *)(param_1 + 0x60)) {
    uVar3 = *(uint *)(param_1 + 0x288);
    uVar4 = (ulonglong)*(uint *)(param_1 + 0x60);
    do {
      uVar3 = uVar3 << 8 ^
              *(uint *)(&DAT_1e5dd2f6880 + ((ulonglong)(uVar3 >> 0x18) ^ (ulonglong)bVar1) * 4);
      *(uint *)(param_1 + 0x288) = uVar3;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0x5c) + 0x80 + param_1) = 1;
  iVar2 = *(int *)(param_1 + 0x60);
  if (iVar2 != 1) {
    if (iVar2 == 2) {
      *(byte *)((longlong)*(int *)(param_1 + 0x6c) + *(longlong *)(param_1 + 0x40)) = bVar1;
    }
    else {
      if (iVar2 != 3) {
        *(undefined1 *)((longlong)iVar2 + 0x7c + param_1) = 1;
        *(byte *)((longlong)*(int *)(param_1 + 0x6c) + *(longlong *)(param_1 + 0x40)) = bVar1;
        iVar2 = *(int *)(param_1 + 0x6c);
        *(int *)(param_1 + 0x6c) = iVar2 + 1;
        *(byte *)((longlong)iVar2 + 1 + *(longlong *)(param_1 + 0x40)) = bVar1;
        iVar2 = *(int *)(param_1 + 0x6c);
        *(int *)(param_1 + 0x6c) = iVar2 + 1;
        *(byte *)((longlong)iVar2 + 1 + *(longlong *)(param_1 + 0x40)) = bVar1;
        iVar2 = *(int *)(param_1 + 0x6c);
        *(int *)(param_1 + 0x6c) = iVar2 + 1;
        *(byte *)((longlong)iVar2 + 1 + *(longlong *)(param_1 + 0x40)) = bVar1;
        iVar2 = *(int *)(param_1 + 0x6c);
        *(int *)(param_1 + 0x6c) = iVar2 + 1;
        *(char *)((longlong)iVar2 + 1 + *(longlong *)(param_1 + 0x40)) =
             *(char *)(param_1 + 0x60) + -4;
        *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + 1;
        return;
      }
      *(byte *)((longlong)*(int *)(param_1 + 0x6c) + *(longlong *)(param_1 + 0x40)) = bVar1;
      iVar2 = *(int *)(param_1 + 0x6c);
      *(int *)(param_1 + 0x6c) = iVar2 + 1;
      *(byte *)((longlong)iVar2 + 1 + *(longlong *)(param_1 + 0x40)) = bVar1;
    }
    iVar2 = *(int *)(param_1 + 0x6c);
    *(int *)(param_1 + 0x6c) = iVar2 + 1;
    *(byte *)((longlong)iVar2 + 1 + *(longlong *)(param_1 + 0x40)) = bVar1;
    *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + 1;
    return;
  }
  *(byte *)((longlong)*(int *)(param_1 + 0x6c) + *(longlong *)(param_1 + 0x40)) = bVar1;
  *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + 1;
  return;
}

