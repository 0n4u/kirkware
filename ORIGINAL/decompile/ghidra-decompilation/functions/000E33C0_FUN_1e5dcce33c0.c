/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce33c0
 * RVA: 0xE33C0
 * Ghidra symbol: FUN_1e5dcce33c0
 * Signature: undefined FUN_1e5dcce33c0(void)
 */

void FUN_1e5dcce33c0(ulonglong *param_1)

{
  byte bVar1;
  ulonglong *puVar2;
  byte bVar3;
  ulonglong *puVar4;
  ulonglong uVar5;
  
  puVar4 = param_1 + 1;
  puVar2 = puVar4;
  if (0xf < param_1[4]) {
    puVar2 = (ulonglong *)*puVar4;
  }
  *(byte *)(param_1 + 5) = (byte)*puVar2 >> 7;
  puVar2 = puVar4;
  if (0xf < param_1[4]) {
    puVar2 = (ulonglong *)*puVar4;
  }
  *(byte *)((longlong)param_1 + 0x29) = (byte)((uint)(int)(char)(byte)*puVar2 >> 6) & 1;
  puVar2 = puVar4;
  if (0xf < param_1[4]) {
    puVar2 = (ulonglong *)*puVar4;
  }
  *(byte *)((longlong)param_1 + 0x2a) = (byte)((uint)(int)(char)(byte)*puVar2 >> 5) & 1;
  puVar2 = puVar4;
  if (0xf < param_1[4]) {
    puVar2 = (ulonglong *)*puVar4;
  }
  *(byte *)((longlong)param_1 + 0x2b) = (byte)((uint)(int)(char)(byte)*puVar2 >> 4) & 1;
  puVar2 = puVar4;
  if (0xf < param_1[4]) {
    puVar2 = (ulonglong *)*puVar4;
  }
  *(byte *)((longlong)param_1 + 0x2c) = (byte)*puVar2 & 0xf;
  puVar2 = puVar4;
  if (0xf < param_1[4]) {
    puVar2 = (ulonglong *)*puVar4;
  }
  bVar1 = *(byte *)((longlong)puVar2 + 1);
  *(byte *)((longlong)param_1 + 0x2d) = bVar1 >> 7;
  if (0xf < param_1[4]) {
    puVar4 = (ulonglong *)*puVar4;
  }
  puVar2 = param_1 + 1;
  bVar3 = *(byte *)((longlong)puVar4 + 1) & 0x7f;
  *(byte *)((longlong)param_1 + 0x2e) = bVar3;
  param_1[3] = 0;
  if (0x7d < bVar3) {
    uVar5 = 8;
    if (bVar3 == 0x7e) {
      uVar5 = 2;
    }
    *param_1 = uVar5;
    if (0xf < param_1[4]) {
      puVar2 = (ulonglong *)*puVar2;
    }
    *(undefined1 *)puVar2 = 0;
    FUN_1e5dcc1e9f0(param_1 + 1);
    *(undefined4 *)(param_1 + 8) = 1;
    return;
  }
  if ((char)bVar1 < '\0') {
    *param_1 = 4;
    if (0xf < param_1[4]) {
      puVar2 = (ulonglong *)*puVar2;
    }
    *(undefined1 *)puVar2 = 0;
    FUN_1e5dcc1e9f0(param_1 + 1,4);
    *(undefined4 *)(param_1 + 8) = 2;
    return;
  }
  *param_1 = (ulonglong)bVar3;
  if (0xf < param_1[4]) {
    puVar2 = (ulonglong *)*puVar2;
  }
  *(undefined1 *)puVar2 = 0;
  FUN_1e5dcc1e9f0(param_1 + 1);
  *(undefined4 *)(param_1 + 8) = 3;
  return;
}

