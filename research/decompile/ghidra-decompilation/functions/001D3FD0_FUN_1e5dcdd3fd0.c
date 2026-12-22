/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd3fd0
 * RVA: 0x1D3FD0
 * Ghidra symbol: FUN_1e5dcdd3fd0
 * Signature: undefined FUN_1e5dcdd3fd0(void)
 */

short * FUN_1e5dcdd3fd0(uint param_1)

{
  longlong lVar1;
  short sVar2;
  short *psVar3;
  longlong lVar4;
  uint uVar5;
  undefined4 local_18;
  undefined1 local_14;
  undefined8 local_10;
  
  lVar1 = DAT_1e5dd3ea8c8;
  if ((param_1 >> 0xb & 1) != 0) {
    uVar5 = 0x1000;
    if (*(char *)(DAT_1e5dd3ea8c8 + 0x59) != '\0') {
      uVar5 = 0x8000;
    }
    param_1 = uVar5 | param_1 & 0xfffff7ff;
  }
  uVar5 = param_1 & 0xf800;
  param_1 = param_1 & 0xffff07ff;
  if (param_1 == 0) {
    param_1 = FUN_1e5dcdc5a80(DAT_1e5dd3ea8c8,uVar5);
  }
  lVar4 = (longlong)(int)param_1;
  sVar2 = *(short *)(lVar1 + 0x4428 + lVar4 * 2);
  if (sVar2 != -1) {
    do {
      psVar3 = (short *)((longlong)sVar2 * 0x10 + *(longlong *)(lVar1 + 0x4968));
      if ((ushort)psVar3[1] == uVar5) {
        return psVar3;
      }
      sVar2 = *psVar3;
    } while (sVar2 != -1);
  }
  sVar2 = *(short *)(lVar1 + 0x4960);
  local_18 = 0xffff;
  local_14 = 0xff;
  local_10 = 0xffffffffffffffff;
  FUN_1e5dcddf0d0((short *)(lVar1 + 0x4960),&local_18);
  psVar3 = (short *)(*(longlong *)(lVar1 + 0x4968) + (longlong)sVar2 * 0x10);
  psVar3[1] = (short)uVar5;
  *psVar3 = *(short *)(lVar1 + 0x4428 + lVar4 * 2);
  *(short *)(lVar1 + 0x4428 + lVar4 * 2) = sVar2;
  return psVar3;
}

