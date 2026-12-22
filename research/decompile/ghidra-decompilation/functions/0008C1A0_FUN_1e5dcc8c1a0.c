/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8c1a0
 * RVA: 0x8C1A0
 * Ghidra symbol: FUN_1e5dcc8c1a0
 * Signature: undefined FUN_1e5dcc8c1a0(void)
 */

void FUN_1e5dcc8c1a0(longlong param_1,byte param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  if ((*(uint *)(param_1 + 0x10) & 0x100) != 0) {
    param_2 = (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0x18) + 8) + 0x20))();
  }
  lVar1 = *(longlong *)(param_1 + 8);
  puVar2 = *(undefined8 **)(lVar1 + 0x28);
  if (puVar2 == (undefined8 *)0x0) {
    puVar2 = (undefined8 *)FUN_1e5dd09bee4(0x20);
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    *(undefined8 **)(lVar1 + 0x28) = puVar2;
  }
  *(byte *)((ulonglong)(param_2 >> 3) + (longlong)puVar2) =
       *(byte *)((ulonglong)(param_2 >> 3) + (longlong)puVar2) | (byte)(1 << (param_2 & 7));
  return;
}

