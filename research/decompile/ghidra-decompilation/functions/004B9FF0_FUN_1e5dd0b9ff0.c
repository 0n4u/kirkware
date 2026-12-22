/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b9ff0
 * RVA: 0x4B9FF0
 * Ghidra symbol: FUN_1e5dd0b9ff0
 * Signature: undefined FUN_1e5dd0b9ff0(void)
 */

undefined8 * FUN_1e5dd0b9ff0(undefined8 *param_1,byte *param_2)

{
  byte bVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined4 uVar6;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  uVar6 = 1;
  pbVar5 = param_2;
  if (0xf < *(ulonglong *)(param_2 + 0x18)) {
    pbVar5 = *(byte **)param_2;
  }
  pbVar4 = pbVar5 + *(longlong *)(param_2 + 0x10);
  for (; pbVar5 != pbVar4; pbVar5 = pbVar5 + 1) {
    bVar1 = *pbVar5;
    if ((0x20 < bVar1) || ((0x100002400U >> ((longlong)(char)bVar1 & 0x3fU) & 1) == 0)) {
      uVar2 = param_1[2];
      if (uVar2 < (ulonglong)param_1[3]) {
        param_1[2] = uVar2 + 1;
        puVar3 = param_1;
        if (0xf < (ulonglong)param_1[3]) {
          puVar3 = (undefined8 *)*param_1;
        }
        *(byte *)((longlong)puVar3 + uVar2) = bVar1;
        *(undefined1 *)((longlong)puVar3 + uVar2 + 1) = 0;
      }
      else {
        FUN_1e5dcf62180(param_1,1,0,(longlong)(char)bVar1,uVar6);
      }
    }
  }
  return param_1;
}

