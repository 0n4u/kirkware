/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce9640
 * RVA: 0xE9640
 * Ghidra symbol: FUN_1e5dcce9640
 * Signature: undefined FUN_1e5dcce9640(void)
 */

undefined8
FUN_1e5dcce9640(undefined8 *param_1,longlong param_2,longlong param_3,longlong param_4,
               longlong param_5)

{
  undefined8 uVar1;
  longlong local_res10;
  longlong local_res18;
  longlong local_res20;
  longlong *local_a0;
  undefined1 local_98 [8];
  undefined8 *local_90;
  undefined8 *local_88;
  longlong *local_80;
  longlong *local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined1 local_60 [8];
  undefined1 local_58 [32];
  undefined1 local_38 [56];
  
  if (*(int *)*param_1 == 0) {
    uVar1 = CONCAT71((int7)((ulonglong)*param_1 >> 8),1);
  }
  else {
    local_res10 = param_2;
    local_res18 = param_3;
    local_res20 = param_4;
    FUN_1e5dcc29aa0(local_98,&DAT_1e5dd2fa040);
    local_90 = &DAT_1e5dd76b410;
    if (DAT_1e5dd76b410 != DAT_1e5dd76b418) {
      local_88 = &DAT_1e5dd76b410;
      local_a0 = (longlong *)FUN_1e5dcc0eab0(&DAT_1e5dd76b410);
      local_78 = (longlong *)FUN_1e5dcc0eaa0(local_88);
      for (; local_a0 != local_78; local_a0 = local_a0 + 2) {
        local_80 = local_a0;
        if ((*local_a0 == *(longlong *)param_1[1]) && ((int)local_a0[1] == *(int *)param_1[2])) {
          FUN_1e5dcc29a90(local_98);
          return 0;
        }
      }
    }
    if ((((*(longlong *)param_1[3] == local_res10) && (*(longlong *)param_1[4] == local_res18)) &&
        (*(longlong *)param_1[5] == local_res20)) && (*(longlong *)param_1[6] == param_5)) {
      FUN_1e5dcc29a90(local_98);
      uVar1 = 1;
    }
    else {
      *(longlong *)param_1[3] = local_res10;
      *(longlong *)param_1[4] = local_res18;
      *(longlong *)param_1[5] = local_res20;
      *(longlong *)param_1[6] = param_5;
      FUN_1e5dcc29aa0(local_60,&DAT_1e5dd2fa0e0);
      local_70 = FUN_1e5dccfea90(local_58,param_1[1],*param_1,param_1[7],&local_res10,&local_res18,
                                 &local_res20,&param_5);
      local_68 = local_70;
      FUN_1e5dccfeb10(&DAT_1e5dd76b428,local_70);
      thunk_FUN_1e5dcc10ce0(local_38);
      FUN_1e5dcc29a90(local_60);
      FUN_1e5dcc29a90(local_98);
      uVar1 = 1;
    }
  }
  return uVar1;
}

