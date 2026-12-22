/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12f4a0
 * RVA: 0x52F4A0
 * Ghidra symbol: FUN_1e5dd12f4a0
 * Signature: undefined FUN_1e5dd12f4a0(void)
 */

int FUN_1e5dd12f4a0(longlong param_1,longlong *param_2,undefined8 param_3,ulonglong param_4,
                   undefined8 param_5,undefined8 param_6)

{
  longlong lVar1;
  int iVar2;
  ulonglong uVar3;
  undefined1 local_48 [48];
  
  if (*(int *)(param_1 + 8) != 1) {
    return -0x4f80;
  }
  lVar1 = param_1 + 0x10;
  if ((lVar1 != 0) && (*(longlong *)(param_1 + 0x88) != 0)) {
    FUN_1e5dd110ab0(local_48);
    iVar2 = FUN_1e5dd1106e0(lVar1,local_48,param_1 + 0xd0,param_1 + 0x110,param_5,param_6,0);
    if (iVar2 == 0) {
      iVar2 = FUN_1e5dd1105e0(local_48);
      if (iVar2 != 0) {
        FUN_1e5dd110a80(local_48);
        return -0x4f80;
      }
      iVar2 = FUN_1e5dd1054c0(param_1 + 0x140,local_48);
    }
    FUN_1e5dd110a80(local_48);
    if (iVar2 != 0) {
      return iVar2;
    }
    uVar3 = FUN_1e5dd10b1f0(param_1 + 0x140);
    if (uVar3 <= param_4) {
      *param_2 = (ulonglong)((*(ulonglong *)(param_1 + 0x88) & 7) != 0) +
                 (*(ulonglong *)(param_1 + 0x88) >> 3);
      iVar2 = FUN_1e5dd1103c0(lVar1);
      if (iVar2 == 2) {
        iVar2 = FUN_1e5dd10b550();
        return iVar2;
      }
      iVar2 = FUN_1e5dd10b530(param_1 + 0x140,param_3,*param_2);
      return iVar2;
    }
  }
  return -0x4f80;
}

