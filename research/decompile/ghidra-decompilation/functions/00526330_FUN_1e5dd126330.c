/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd126330
 * RVA: 0x526330
 * Ghidra symbol: FUN_1e5dd126330
 * Signature: undefined FUN_1e5dd126330(void)
 */

int FUN_1e5dd126330(undefined8 *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *(uint *)(param_1 + 8);
  *(undefined1 *)((ulonglong)(uVar2 & 0x3f) + (longlong)param_1) = 0x80;
  uVar2 = (uVar2 & 0x3f) + 1;
  if (uVar2 < 0x39) {
    FUN_1e5dd16b110((ulonglong)uVar2 + (longlong)param_1,0,0x38 - uVar2);
  }
  else {
    FUN_1e5dd16b110((ulonglong)uVar2 + (longlong)param_1,0,0x40 - uVar2);
    iVar1 = FUN_1e5dd125420(param_1,param_1);
    if (iVar1 != 0) goto LAB_1e5dd12641e;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
  }
  uVar2 = *(uint *)(param_1 + 8);
  uVar3 = *(uint *)((longlong)param_1 + 0x44) << 3;
  *(uint *)(param_1 + 7) =
       (*(uint *)((longlong)param_1 + 0x44) & 0x1fffffff) >> 0x15 | (uVar3 & 0xff0000) >> 8 |
       (uVar3 & 0xff00) << 8 | (uVar3 | uVar2 >> 0x1d) << 0x18;
  *(uint *)((longlong)param_1 + 0x3c) =
       (uVar2 & 0x1fffffff) >> 0x15 | (uVar2 * 8 & 0xff0000) >> 8 | (uVar2 * 8 & 0xff00) << 8 |
       uVar2 << 0x1b;
  iVar1 = FUN_1e5dd125420(param_1,param_1);
  if (iVar1 == 0) {
    uVar2 = *(uint *)(param_1 + 9);
    *param_2 = uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18;
    uVar2 = *(uint *)((longlong)param_1 + 0x4c);
    param_2[1] = uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18;
    uVar2 = *(uint *)(param_1 + 10);
    param_2[2] = uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18;
    uVar2 = *(uint *)((longlong)param_1 + 0x54);
    param_2[3] = uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18;
    uVar2 = *(uint *)(param_1 + 0xb);
    param_2[4] = uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18;
    uVar2 = *(uint *)((longlong)param_1 + 0x5c);
    param_2[5] = uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18;
    uVar2 = *(uint *)(param_1 + 0xc);
    param_2[6] = uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18;
    if (*(int *)(param_1 + 0xd) == 0) {
      uVar2 = *(uint *)((longlong)param_1 + 100);
      param_2[7] = uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18;
    }
    iVar1 = 0;
  }
LAB_1e5dd12641e:
  FUN_1e5dd1016b0(param_1,0x6c);
  return iVar1;
}

