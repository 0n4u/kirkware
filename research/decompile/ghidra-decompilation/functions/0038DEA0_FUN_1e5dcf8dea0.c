/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf8dea0
 * RVA: 0x38DEA0
 * Ghidra symbol: FUN_1e5dcf8dea0
 * Signature: undefined FUN_1e5dcf8dea0(void)
 */

undefined8 FUN_1e5dcf8dea0(longlong *param_1,longlong param_2,int param_3,uint param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  ushort uVar6;
  undefined1 local_58 [2];
  short local_56;
  longlong local_50;
  
  lVar1 = param_1[3];
  local_50 = *(longlong *)(lVar1 + 0x20) + (ulonglong)param_4 * 8;
  local_56 = *(short *)(lVar1 + 0x1a) - (short)param_4;
  uVar6 = *(ushort *)(param_2 + 4) & 200;
  if (uVar6 != 0) {
    FUN_1e5dcf78810(local_58,param_2 + 0x10);
  }
  if ((*(ushort *)(param_2 + 4) & 2) == 0) {
    uVar4 = *(int *)(param_2 + 8) + param_3;
    if ((param_4 <= uVar4) ||
       (param_4 = *(int *)(param_2 + 0xc) + param_4, *(ushort *)(lVar1 + 0x1a) <= param_4)) {
      return 0x15;
    }
    lVar1 = *(longlong *)(lVar1 + 0x20);
    uVar5 = *(int *)(lVar1 + (ulonglong)uVar4 * 8) - *(int *)(lVar1 + (ulonglong)param_4 * 8);
    uVar4 = *(int *)(lVar1 + (ulonglong)uVar4 * 8 + 4) -
            *(int *)(lVar1 + 4 + (ulonglong)param_4 * 8);
  }
  else {
    uVar5 = *(uint *)(param_2 + 8);
    uVar4 = *(uint *)(param_2 + 0xc);
    if ((uVar5 == 0) && (uVar4 == 0)) {
      return 0;
    }
    if ((uVar6 != 0) && ((*(ushort *)(param_2 + 4) >> 0xb & 1) != 0)) {
      uVar2 = FUN_1e5dcf76550(*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14));
      uVar3 = FUN_1e5dcf76550(*(undefined4 *)(param_2 + 0x1c),*(undefined4 *)(param_2 + 0x18));
      uVar5 = FUN_1e5dcf77760(uVar5,uVar2);
      uVar4 = FUN_1e5dcf77760(uVar4,uVar3);
    }
    if ((*(byte *)(param_1 + 4) & 1) == 0) {
      uVar2 = *(undefined4 *)(*(longlong *)(param_1[1] + 0x40) + 8);
      uVar5 = FUN_1e5dcf77760(uVar5,*(undefined4 *)(*(longlong *)(param_1[1] + 0x40) + 4));
      uVar4 = FUN_1e5dcf77760(uVar4,uVar2);
      if (((*(byte *)(param_2 + 4) & 4) != 0) && ((*(byte *)(param_1 + 4) & 2) == 0)) {
        if (*(int *)(*(longlong *)(*param_1 + 0x90) + 0x78) == 0x23) {
          uVar5 = uVar5 + 0x20 & 0xffffffc0;
        }
        uVar4 = uVar4 + 0x20 & 0xffffffc0;
      }
    }
  }
  if ((uVar5 != 0) || (uVar4 != 0)) {
    FUN_1e5dcf78900(local_58,uVar5,uVar4);
  }
  return 0;
}

