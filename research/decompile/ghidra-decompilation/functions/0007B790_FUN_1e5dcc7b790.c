/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc7b790
 * RVA: 0x7B790
 * Ghidra symbol: FUN_1e5dcc7b790
 * Signature: undefined FUN_1e5dcc7b790(void)
 */

undefined8 * FUN_1e5dcc7b790(undefined8 *param_1,uint *param_2,uint *param_3)

{
  short sVar1;
  byte bVar2;
  uint *puVar3;
  undefined4 local_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint *local_38;
  longlong lStack_30;
  undefined4 local_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  longlong local_18;
  
  local_18 = *(longlong *)(param_3 + 4);
  puVar3 = param_3;
  if (7 < *(ulonglong *)(param_3 + 6)) {
    puVar3 = *(uint **)param_3;
  }
  if (((local_18 == 0) ||
      (((3 < local_18 * 2 && ((*puVar3 & 0xffffffdf) - 0x3a0041 < 0x1a)) || ((short)*puVar3 == 0x5c)
       ))) || ((short)*puVar3 == 0x2f)) {
    FUN_1e5dcc7b910();
    FUN_1e5dcc7a660(param_1,param_3);
    return param_1;
  }
  lStack_30 = *(longlong *)(param_2 + 4);
  if (7 < *(ulonglong *)(param_2 + 6)) {
    param_2 = *(uint **)param_2;
  }
  if (lStack_30 == 2) {
    if (0x19 < (*param_2 & 0xffffffdf) - 0x3a0041) {
LAB_1e5dcc7b8a7:
      sVar1 = *(short *)((longlong)param_2 + lStack_30 * 2 + -2);
      if ((sVar1 != 0x5c) && (sVar1 != 0x2f)) {
        bVar2 = 1;
        goto LAB_1e5dcc7b82d;
      }
    }
  }
  else if (lStack_30 != 0) goto LAB_1e5dcc7b8a7;
  bVar2 = 0;
LAB_1e5dcc7b82d:
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 7;
  *(undefined2 *)param_1 = 0;
  local_58 = CONCAT31(local_58._1_3_,bVar2);
  uStack_50 = SUB84(puVar3,0);
  uStack_4c = (undefined4)((ulonglong)puVar3 >> 0x20);
  local_28 = local_58;
  uStack_20 = uStack_50;
  uStack_1c = uStack_4c;
  local_38 = param_2;
  FUN_1e5dcc84910(param_1,(ulonglong)bVar2 + lStack_30 + local_18,&local_38);
  return param_1;
}

