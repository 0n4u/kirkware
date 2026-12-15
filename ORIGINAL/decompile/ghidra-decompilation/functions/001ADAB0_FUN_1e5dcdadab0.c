/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdadab0
 * RVA: 0x1ADAB0
 * Ghidra symbol: FUN_1e5dcdadab0
 * Signature: undefined FUN_1e5dcdadab0(void)
 */

void FUN_1e5dcdadab0(char *param_1,undefined1 *param_2)

{
  longlong lVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  undefined8 local_res8;
  undefined1 local_68 [32];
  undefined1 local_48 [64];
  
  if (*param_1 == '\0') {
    *param_1 = '\x02';
    FUN_1e5dcc4a610(&local_res8,2);
    *(undefined8 *)(param_1 + 8) = local_res8;
  }
  else if (*param_1 != '\x02') {
    local_res8 = FUN_1e5dcc45a80();
    uVar3 = FUN_1e5dcc44310(local_68,"cannot use push_back() with ",&local_res8);
    FUN_1e5dcc43cd0(local_48,0x134,uVar3);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(local_48,&DAT_1e5dd2f18d0);
  }
  lVar1 = *(longlong *)(param_1 + 8);
  puVar2 = *(undefined1 **)(lVar1 + 8);
  if (puVar2 == *(undefined1 **)(lVar1 + 0x10)) {
    FUN_1e5dcc4b060(lVar1,puVar2,param_2);
    return;
  }
  *puVar2 = *param_2;
  *(undefined8 *)(puVar2 + 8) = *(undefined8 *)(param_2 + 8);
  *param_2 = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(longlong *)(lVar1 + 8) = *(longlong *)(lVar1 + 8) + 0x10;
  return;
}

