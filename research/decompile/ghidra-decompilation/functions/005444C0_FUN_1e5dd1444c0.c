/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1444c0
 * RVA: 0x5444C0
 * Ghidra symbol: FUN_1e5dd1444c0
 * Signature: undefined FUN_1e5dd1444c0(void)
 */

void FUN_1e5dd1444c0(undefined8 *param_1,longlong *param_2,undefined8 *param_3,int param_4,
                    short param_5)

{
  byte *pbVar1;
  undefined8 *puVar2;
  ushort *puVar3;
  ushort uVar4;
  
  uVar4 = (ushort)param_3[5];
  pbVar1 = (byte *)(param_3 + 6);
  if (param_4 == 0x304) {
    uVar4 = uVar4 + param_5;
    puVar2 = param_1;
  }
  else {
    puVar2 = param_1 + 1;
    if (*pbVar1 == 0) {
      *param_1 = *param_3;
    }
    else {
      *param_1 = 0xffffffffffffffff;
      *(undefined1 *)puVar2 = *(undefined1 *)(param_3 + 1);
      *(byte *)((longlong)param_1 + 9) = *pbVar1;
      puVar2 = (undefined8 *)((longlong)param_1 + 10);
    }
  }
  *(undefined1 *)puVar2 = *(undefined1 *)(param_3 + 1);
  *(undefined2 *)((longlong)puVar2 + 1) = *(undefined2 *)((longlong)param_3 + 9);
  puVar3 = (ushort *)((longlong)puVar2 + 3);
  if (*pbVar1 != 0) {
    *(undefined8 *)puVar3 = *param_3;
    FUN_1e5dd16b4d0((longlong)puVar2 + 0xb,(longlong)param_3 + 0x31,*pbVar1);
    puVar3 = (ushort *)((longlong)puVar2 + 0xb + (ulonglong)*pbVar1);
  }
  *puVar3 = uVar4 >> 8 | uVar4 << 8;
  *param_2 = (longlong)puVar3 + (2 - (longlong)param_1);
  return;
}

