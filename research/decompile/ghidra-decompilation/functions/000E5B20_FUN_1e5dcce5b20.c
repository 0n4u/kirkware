/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce5b20
 * RVA: 0xE5B20
 * Ghidra symbol: FUN_1e5dcce5b20
 * Signature: undefined FUN_1e5dcce5b20(void)
 */

undefined8 * FUN_1e5dcce5b20(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  char cVar6;
  uint uVar7;
  ulonglong uVar8;
  byte bVar9;
  
  uVar3 = param_1[3];
  uVar8 = param_1[4] * 0x40 + uVar3;
  param_1[3] = uVar3 + 1;
  *(undefined1 *)(uVar3 + 0x28 + (longlong)param_1) = 0x80;
  uVar4 = param_1[3];
  while (uVar4 < 0x40) {
    param_1[3] = uVar4 + 1;
    *(undefined1 *)(uVar4 + 0x28 + (longlong)param_1) = 0;
    uVar4 = param_1[3];
  }
  puVar1 = param_1 + 5;
  if (0x38 < uVar3) {
    FUN_1e5dcce4740(param_1,puVar1);
    *(undefined1 *)puVar1 = 0;
    *(undefined8 *)((longlong)param_1 + 0x29) = 0;
    *(undefined8 *)((longlong)param_1 + 0x31) = 0;
    *(undefined8 *)((longlong)param_1 + 0x39) = 0;
    *(undefined8 *)((longlong)param_1 + 0x41) = 0;
    *(undefined8 *)((longlong)param_1 + 0x49) = 0;
    *(undefined8 *)((longlong)param_1 + 0x51) = 0;
    *(undefined8 *)((longlong)param_1 + 0x59) = 0;
    *(undefined4 *)((longlong)param_1 + 0x61) = 0;
    *(undefined2 *)((longlong)param_1 + 0x65) = 0;
    *(undefined1 *)((longlong)param_1 + 0x67) = 0;
  }
  uVar7 = ((uint)(uVar8 >> 0x20) & 0x1fffffff) >> 5;
  cVar6 = FUN_1e5dcd05420(7);
  bVar9 = cVar6 * '\x02' | 1;
  *(byte *)(param_1 + 0xc) = (byte)(uVar7 >> 0x18) & bVar9;
  *(byte *)((longlong)param_1 + 0x61) = (byte)(uVar7 >> 0x10) & bVar9;
  *(byte *)((longlong)param_1 + 0x62) = (byte)(uVar7 >> 8) & bVar9;
  *(byte *)((longlong)param_1 + 99) = (byte)uVar7 & bVar9;
  *(byte *)((longlong)param_1 + 100) = (byte)(uVar8 * 8 >> 0x18) & bVar9;
  *(byte *)((longlong)param_1 + 0x65) = (byte)((uVar8 & 0x1fffffffffffffff) >> 0xd) & bVar9;
  *(byte *)((longlong)param_1 + 0x66) = (byte)((uVar8 & 0x1fffffffffffffff) >> 5) & bVar9;
  *(byte *)((longlong)param_1 + 0x67) = cVar6 * '\x02' & (byte)(uVar8 * 8);
  FUN_1e5dcce4740(param_1,puVar1);
  uVar2 = *(undefined4 *)(param_1 + 2);
  uVar5 = param_1[1];
  *param_2 = *param_1;
  param_2[1] = uVar5;
  *(undefined4 *)(param_2 + 2) = uVar2;
  return param_2;
}

