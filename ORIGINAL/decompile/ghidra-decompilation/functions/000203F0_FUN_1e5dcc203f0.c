/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc203f0
 * RVA: 0x203F0
 * Ghidra symbol: FUN_1e5dcc203f0
 * Signature: undefined FUN_1e5dcc203f0(void)
 */

undefined8 *
FUN_1e5dcc203f0(undefined8 *param_1,undefined4 *param_2,undefined4 *param_3,ulonglong param_4,
               int param_5)

{
  uint uVar1;
  ulonglong uVar2;
  undefined4 *puVar3;
  byte bVar4;
  int iVar5;
  undefined8 local_18;
  int iStack_10;
  undefined4 uStack_c;
  
  if (param_4 != 0) {
    uVar1 = (uint)(param_4 >> 0x34);
    iVar5 = uVar1 - 0x433;
    if ((param_5 == 2) && (0 < iVar5)) {
      FUN_1e5dcc205d0(param_1,param_2,param_3,0,0);
    }
    else {
      local_18 = param_4 & 0xfffffffffffff | 0x10000000000000;
      if ((uVar1 - 0x3ff < 0x35) &&
         (bVar4 = -(char)iVar5, (local_18 & (1L << (bVar4 & 0x3f)) - 1U) == 0)) {
        local_18 = local_18 >> (bVar4 & 0x3f);
        iVar5 = 0;
        iStack_10 = 0;
        uVar2 = local_18 / 10;
        if ((int)local_18 == (int)(local_18 / 10) * 10) {
          do {
            local_18 = uVar2;
            iVar5 = iVar5 + 1;
            uVar2 = local_18 / 10;
            iStack_10 = iVar5;
          } while ((int)local_18 == (int)(local_18 / 10) * 10);
        }
      }
      else {
        puVar3 = (undefined4 *)FUN_1e5dcc186f0(&local_18);
        local_18._0_4_ = *puVar3;
        local_18._4_4_ = puVar3[1];
        iStack_10 = puVar3[2];
        uStack_c = puVar3[3];
      }
      FUN_1e5dcc215a0(param_1,param_2,param_3,&local_18,param_5,param_4);
    }
    return param_1;
  }
  if (param_5 == 1) {
    if (4 < (longlong)param_3 - (longlong)param_2) {
      *param_2 = 0x302b6530;
      *(undefined1 *)(param_2 + 1) = 0x30;
      *param_1 = (undefined1 *)((longlong)param_2 + 5);
      *(undefined4 *)(param_1 + 1) = 0;
      return param_1;
    }
  }
  else if (param_2 != param_3) {
    *(undefined1 *)param_2 = 0x30;
    *param_1 = (undefined1 *)((longlong)param_2 + 1);
    *(undefined4 *)(param_1 + 1) = 0;
    return param_1;
  }
  *param_1 = param_3;
  *(undefined4 *)(param_1 + 1) = 0x84;
  return param_1;
}

