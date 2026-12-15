/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d59d8
 * RVA: 0x4D59D8
 * Ghidra symbol: FUN_1e5dd0d59d8
 * Signature: undefined FUN_1e5dd0d59d8(void)
 */

int FUN_1e5dd0d59d8(uint param_1,undefined8 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  __crt_seh_guarded_call<int> local_res8 [8];
  uint local_res10 [2];
  uint local_res18 [2];
  uint local_res20 [2];
  undefined8 *local_58;
  uint *local_50;
  undefined8 **local_48;
  undefined8 local_10;
  
  local_res10[0] = param_1;
  local_58 = param_2;
  if (param_2 == (undefined8 *)0x0) {
    puVar2 = (undefined4 *)FUN_1e5dd0c5c4c();
    *puVar2 = 0;
    puVar2 = (undefined4 *)FUN_1e5dd0c5c70();
    *puVar2 = 0x16;
  }
  else {
    local_10 = 0;
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    if (param_1 == 0xfffffffe) {
      puVar2 = (undefined4 *)FUN_1e5dd0c5c4c();
      *puVar2 = 0;
      puVar2 = (undefined4 *)FUN_1e5dd0c5c70();
      *puVar2 = 9;
      return -1;
    }
    if (((-1 < (int)param_1) && ((int)param_1 < DAT_1e5dd3e60d0)) &&
       ((*(byte *)((&DAT_1e5dd3e5cd0)[(longlong)(int)param_1 >> 6] + 0x38 +
                  (ulonglong)(param_1 & 0x3f) * 0x48) & 1) != 0)) {
      local_50 = local_res10;
      local_48 = &local_58;
      local_res18[0] = param_1;
      local_res20[0] = param_1;
      iVar1 = __crt_seh_guarded_call<int>::
              operator()<<lambda_d6a03b27cb314eb65d447ab85fffcbf2>,<lambda_3e61fc1153d2eec3991e8733eecb5419>&___ptr64,<lambda_8d9723598c44aced2bc47669cc68e4e1>_>
                        (local_res8,(<lambda_d6a03b27cb314eb65d447ab85fffcbf2> *)local_res20,
                         (<lambda_3e61fc1153d2eec3991e8733eecb5419> *)&local_50,
                         (<lambda_8d9723598c44aced2bc47669cc68e4e1> *)local_res18);
      return iVar1;
    }
    puVar2 = (undefined4 *)FUN_1e5dd0c5c4c();
    *puVar2 = 0;
    puVar2 = (undefined4 *)FUN_1e5dd0c5c70();
    *puVar2 = 9;
  }
  FUN_1e5dd0c1fd4();
  return -1;
}

