/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcceb590
 * RVA: 0xEB590
 * Ghidra symbol: FUN_1e5dcceb590
 * Signature: undefined FUN_1e5dcceb590(void)
 */

undefined1 FUN_1e5dcceb590(undefined8 *param_1,undefined8 param_2)

{
  char cVar1;
  undefined8 uVar2;
  undefined1 local_205;
  uint local_204;
  longlong *local_200;
  undefined8 *local_1f8;
  undefined8 *local_1f0;
  longlong *local_1e8;
  undefined1 local_1e0 [8];
  longlong *local_1d8;
  undefined8 local_1d0;
  undefined1 *local_1c8;
  undefined8 local_1c0;
  undefined1 local_1b8 [8];
  undefined1 local_1b0 [8];
  undefined1 local_1a8 [32];
  undefined1 local_188 [32];
  undefined1 local_168 [32];
  undefined1 local_148 [16];
  undefined4 local_138;
  undefined1 local_130 [32];
  undefined1 local_110 [24];
  undefined1 local_f8 [176];
  undefined1 local_48 [72];
  
  FUN_1e5dcc29aa0(local_1e0,&DAT_1e5dd2f9f50);
  local_1f8 = &DAT_1e5dd76b470;
  local_204 = (uint)(DAT_1e5dd76b470 == DAT_1e5dd76b478);
  if (DAT_1e5dd76b470 != DAT_1e5dd76b478) {
    local_1f0 = &DAT_1e5dd76b470;
    local_200 = (longlong *)FUN_1e5dcc0eab0(&DAT_1e5dd76b470);
    local_1d8 = (longlong *)FUN_1e5dcc0eaa0(local_1f0);
    for (; local_200 != local_1d8; local_200 = local_200 + 2) {
      local_1e8 = local_200;
      if ((*local_200 == *(longlong *)*param_1) && ((int)local_200[1] == *(int *)param_1[1])) {
        FUN_1e5dcc29a90(local_1e0);
        return 0;
      }
    }
  }
  cVar1 = FUN_1e5dcc190d0(param_2);
  if (cVar1 == '\0') {
    FUN_1e5dcce9dc0(local_148);
    local_138 = 100;
    FUN_1e5dcd02910(local_110,param_1[2]);
    uVar2 = FUN_1e5dcc05b00(&local_205);
    local_1d0 = FUN_1e5dccfe220(local_188,param_2,uVar2);
    FUN_1e5dcc1eb30(local_130,local_1d0);
    thunk_FUN_1e5dcc10ce0(local_188);
    local_1c8 = local_168;
    local_1c0 = FUN_1e5dcc0f400(local_1c8,param_1[3]);
    FUN_1e5dcce6b60(local_1b0,local_1c0);
    FUN_1e5dcc1eb30(local_f8,local_1a8);
    FUN_1e5dcc07670(local_1b0);
    FUN_1e5dcc2d530(local_48,&DAT_1e5dd243c45);
    FUN_1e5dcc29aa0(local_1b8,&DAT_1e5dd2f9f00);
    FUN_1e5dccfefe0(&DAT_1e5dd76b458,*param_1,param_1[1],local_148);
    FUN_1e5dcc29a90(local_1b8);
    FUN_1e5dcce9f00(local_148);
  }
  FUN_1e5dcc29a90(local_1e0);
  return 1;
}

