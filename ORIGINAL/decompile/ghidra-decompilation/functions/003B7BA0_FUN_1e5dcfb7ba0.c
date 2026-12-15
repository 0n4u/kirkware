/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfb7ba0
 * RVA: 0x3B7BA0
 * Ghidra symbol: FUN_1e5dcfb7ba0
 * Signature: undefined FUN_1e5dcfb7ba0(void)
 */

ulonglong FUN_1e5dcfb7ba0(longlong param_1,ulonglong param_2,undefined8 *param_3)

{
  longlong lVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong local_18;
  uint local_10;
  
  lVar1 = *(longlong *)(param_1 + 8);
  uVar4 = 0;
  puVar2 = *(undefined8 **)(*(longlong *)(lVar1 + 0xd0) + 0x50);
  if (puVar2 == (undefined8 *)0x0) {
    local_18 = *(longlong *)(*(longlong *)(lVar1 + 0x250) + (param_2 & 0xffffffff) * 8);
    local_10 = *(uint *)(*(longlong *)(lVar1 + 600) + (param_2 & 0xffffffff) * 4);
  }
  else {
    uVar3 = (**(code **)*puVar2)(puVar2[1],param_2,&local_18);
    uVar4 = uVar3 & 0xffffffff;
    if ((int)uVar3 != 0) {
      return uVar3;
    }
  }
  *param_3 = 0;
  param_3[2] = (ulonglong)local_10 + local_18;
  param_3[3] = local_18;
  param_3[1] = local_18;
  return uVar4;
}

