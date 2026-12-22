/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc1ec60
 * RVA: 0x1EC60
 * Ghidra symbol: FUN_1e5dcc1ec60
 * Signature: undefined FUN_1e5dcc1ec60(void)
 */

undefined8 *
FUN_1e5dcc1ec60(undefined8 *param_1,undefined4 *param_2,undefined4 *param_3,uint param_4,int param_5
               )

{
  undefined8 uVar1;
  uint uVar2;
  undefined4 *local_28;
  undefined4 local_20;
  
  if (param_4 == 0) {
    if (param_5 == 1) {
      if (4 < (longlong)param_3 - (longlong)param_2) {
        param_3 = (undefined4 *)((longlong)param_2 + 5);
        *param_2 = 0x302b6530;
        *(undefined1 *)(param_2 + 1) = 0x30;
        local_20 = 0;
        goto LAB_1e5dcc1ed4e;
      }
    }
    else if (param_2 != param_3) {
      *(undefined1 *)param_2 = 0x30;
      param_3 = (undefined4 *)((longlong)param_2 + 1);
      local_20 = 0;
      goto LAB_1e5dcc1ed4e;
    }
    local_20 = 0x84;
  }
  else {
    uVar2 = param_4 & 0x7fffff;
    param_4 = param_4 >> 0x17;
    if ((param_5 == 2) && (0 < (int)(param_4 - 0x96))) {
      FUN_1e5dcc21020(&local_28,param_2,param_3,uVar2 | 0x800000,param_4 - 0x96);
      param_3 = local_28;
    }
    else {
      uVar1 = FUN_1e5dcc181b0(uVar2,param_4);
      FUN_1e5dcc211f0(&local_28,param_2,param_3,uVar1,param_5,uVar2,param_4);
      param_3 = local_28;
    }
  }
LAB_1e5dcc1ed4e:
  *param_1 = param_3;
  *(undefined4 *)(param_1 + 1) = local_20;
  return param_1;
}

