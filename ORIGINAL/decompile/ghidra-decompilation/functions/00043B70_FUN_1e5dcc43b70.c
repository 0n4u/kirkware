/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc43b70
 * RVA: 0x43B70
 * Ghidra symbol: FUN_1e5dcc43b70
 * Signature: undefined FUN_1e5dcc43b70(void)
 */

undefined8 *
FUN_1e5dcc43b70(char *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 local_res8;
  undefined8 *local_res10;
  undefined1 local_60 [32];
  undefined1 local_40 [56];
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0xf;
  *(undefined1 *)param_2 = 0;
  local_res10 = param_2;
  if (*param_1 == '\x03') {
    puVar3 = *(undefined8 **)(param_1 + 8);
    if (param_2 != puVar3) {
      puVar1 = puVar3 + 2;
      if (0xf < (ulonglong)puVar3[3]) {
        puVar3 = (undefined8 *)*puVar3;
      }
      FUN_1e5dcc2a700(param_2,puVar3,*puVar1,param_4,2);
    }
    return param_2;
  }
  local_res8 = FUN_1e5dcc45a80();
  uVar2 = FUN_1e5dcc44310(local_60,"type must be string, but is ",&local_res8);
  FUN_1e5dcc43cd0(local_40,0x12e,uVar2);
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0be040(local_40,&DAT_1e5dd2f18d0);
}

