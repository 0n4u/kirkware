/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc437b0
 * RVA: 0x437B0
 * Ghidra symbol: FUN_1e5dcc437b0
 * Signature: undefined FUN_1e5dcc437b0(void)
 */

longlong FUN_1e5dcc437b0(char *param_1,ulonglong param_2)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined1 local_68 [32];
  undefined1 local_48 [64];
  
  if (*param_1 == '\0') {
    *param_1 = '\x02';
    puVar2 = (undefined8 *)FUN_1e5dd09bee4();
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    *(undefined8 **)(param_1 + 8) = puVar2;
  }
  if (*param_1 == '\x02') {
    plVar1 = *(longlong **)(param_1 + 8);
    if ((ulonglong)(plVar1[1] - *plVar1 >> 4) <= param_2) {
      FUN_1e5dcc48470(plVar1,param_2 + 1);
    }
    return param_2 * 0x10 + **(longlong **)(param_1 + 8);
  }
  FUN_1e5dcc45a80(param_1);
  uVar3 = FUN_1e5dcc44d80(local_68);
  FUN_1e5dcc43cd0(local_48,0x131,uVar3);
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0be040(local_48,&DAT_1e5dd2f18d0);
}

