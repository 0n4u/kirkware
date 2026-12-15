/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd13b7d0
 * RVA: 0x53B7D0
 * Ghidra symbol: FUN_1e5dd13b7d0
 * Signature: undefined FUN_1e5dd13b7d0(void)
 */

ushort FUN_1e5dd13b7d0(longlong param_1,uint param_2)

{
  ushort uVar1;
  ulonglong uVar2;
  
  if (param_2 != 0) {
    uVar2 = 0;
    uVar1 = *(ushort *)(*(longlong *)(param_1 + 0x70) + 0x40);
    while (uVar1 != 0) {
      switch(uVar1 >> 8) {
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
        if (param_2 == (uVar1 & 0xff)) {
          return uVar1 >> 8;
        }
      }
      uVar2 = (ulonglong)((int)uVar2 + 1);
      uVar1 = *(ushort *)(*(longlong *)(param_1 + 0x70) + 0x40 + uVar2 * 2);
    }
  }
  return 0;
}

