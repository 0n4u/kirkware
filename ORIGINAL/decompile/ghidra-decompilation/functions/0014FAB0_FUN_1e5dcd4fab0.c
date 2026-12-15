/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd4fab0
 * RVA: 0x14FAB0
 * Ghidra symbol: FUN_1e5dcd4fab0
 * Signature: undefined FUN_1e5dcd4fab0(void)
 */

undefined8 * FUN_1e5dcd4fab0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 local_30 [24];
  
  uVar1 = param_2[2];
  lVar2 = FUN_1e5dd055280(uVar1,1);
  FUN_1e5dcc16ef0(param_1,lVar2 + -1,0);
  puVar4 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    puVar4 = (undefined8 *)*param_2;
  }
  puVar3 = param_1;
  if (0xf < (ulonglong)param_1[3]) {
    puVar3 = (undefined8 *)*param_1;
  }
  lVar2 = FUN_1e5dd055300(puVar3,lVar2,puVar4,uVar1,1);
  if (lVar2 != 0) {
    FUN_1e5dcc10ce0(param_2);
    return param_1;
  }
  FUN_1e5dcc17240(local_30,"sodium.base64.encode: Error encoding base64");
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0be040(local_30,&DAT_1e5dd2f1b08);
}

