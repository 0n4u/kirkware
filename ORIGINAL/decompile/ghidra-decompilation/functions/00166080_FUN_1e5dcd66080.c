/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd66080
 * RVA: 0x166080
 * Ghidra symbol: FUN_1e5dcd66080
 * Signature: undefined FUN_1e5dcd66080(void)
 */

void FUN_1e5dcd66080(ushort *param_1,uint *param_2,uint param_3,int param_4)

{
  ushort uVar1;
  uint uVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  uVar1 = *param_1;
  uVar2 = (*param_2 >> 0xb) * (uint)uVar1;
  if (param_3 < 8) {
    *param_2 = uVar2;
    *param_1 = (short)(0x800 - uVar1 >> 5) + uVar1;
    if (*param_2 < 0x1000000) {
      *param_2 = *param_2 << 8;
      FUN_1e5dcd65450(param_2);
    }
    uVar4 = 3;
    lVar3 = (ulonglong)(uint)(param_4 * 8) * 2 + 4;
  }
  else {
    *(ulonglong *)(param_2 + 2) = *(longlong *)(param_2 + 2) + (ulonglong)uVar2;
    *param_2 = *param_2 - uVar2;
    *param_1 = uVar1 - (uVar1 >> 5);
    if (*param_2 < 0x1000000) {
      *param_2 = *param_2 << 8;
      FUN_1e5dcd65450(param_2);
    }
    uVar1 = param_1[1];
    uVar2 = (*param_2 >> 0xb) * (uint)uVar1;
    if (param_3 < 0x10) {
      *param_2 = uVar2;
      param_1[1] = (short)(0x800 - uVar1 >> 5) + uVar1;
      if (*param_2 < 0x1000000) {
        *param_2 = *param_2 << 8;
        FUN_1e5dcd65450(param_2);
      }
      uVar4 = 3;
      lVar3 = (ulonglong)(uint)(param_4 * 8) * 2 + 0x104;
      param_3 = param_3 - 8;
    }
    else {
      *(ulonglong *)(param_2 + 2) = *(longlong *)(param_2 + 2) + (ulonglong)uVar2;
      *param_2 = *param_2 - uVar2;
      param_1[1] = uVar1 - (uVar1 >> 5);
      if (*param_2 < 0x1000000) {
        *param_2 = *param_2 << 8;
        FUN_1e5dcd65450(param_2);
      }
      uVar4 = 8;
      param_3 = param_3 - 0x10;
      lVar3 = 0x204;
    }
  }
  FUN_1e5dcd65a40(param_2,lVar3 + (longlong)param_1,uVar4,param_3);
  return;
}

