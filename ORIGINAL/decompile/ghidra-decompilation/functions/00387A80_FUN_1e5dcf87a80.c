/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf87a80
 * RVA: 0x387A80
 * Ghidra symbol: FUN_1e5dcf87a80
 * Signature: undefined FUN_1e5dcf87a80(void)
 */

undefined8 FUN_1e5dcf87a80(longlong *param_1)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = *param_1;
  *(undefined1 *)(param_1 + 0x11) = 0;
  *(int *)(param_1 + 9) = (int)param_1[3];
  *(undefined4 *)((longlong)param_1 + 0x4c) = *(undefined4 *)((longlong)param_1 + 0x1c);
  *(int *)(param_1 + 10) = (int)param_1[4];
  *(undefined4 *)((longlong)param_1 + 0x54) = *(undefined4 *)((longlong)param_1 + 0x24);
  param_1[0xb] = param_1[5];
  *(int *)(param_1 + 0xc) = (int)param_1[6];
  if (((short)param_1[9] != 0) && (*(short *)((longlong)param_1 + 0x4a) != 0)) {
    if ((*(byte *)(lVar1 + 0x110) & 8) != 0) {
      iVar2 = FUN_1e5dcf77760((int)*(short *)(lVar1 + 0x6a),(int)param_1[10]);
      *(uint *)((longlong)param_1 + 0x54) = iVar2 + 0x20U & 0xffffffc0;
      iVar2 = FUN_1e5dcf77760((int)*(short *)(lVar1 + 0x6c),(int)param_1[10]);
      *(uint *)(param_1 + 0xb) = iVar2 + 0x20U & 0xffffffc0;
      iVar2 = FUN_1e5dcf77760((int)*(short *)(lVar1 + 0x6e),(int)param_1[10]);
      *(uint *)((longlong)param_1 + 0x5c) = iVar2 + 0x20U & 0xffffffc0;
    }
    *(undefined1 *)(param_1 + 0x11) = 1;
    return 0;
  }
  return 0x97;
}

