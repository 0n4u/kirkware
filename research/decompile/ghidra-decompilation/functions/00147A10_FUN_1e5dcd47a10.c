/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd47a10
 * RVA: 0x147A10
 * Ghidra symbol: FUN_1e5dcd47a10
 * Signature: undefined FUN_1e5dcd47a10(void)
 */

undefined8 FUN_1e5dcd47a10(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 *puVar2;
  longlong lVar3;
  undefined1 *puVar4;
  int local_68;
  undefined1 local_40 [8];
  char local_38;
  undefined8 local_30;
  undefined1 local_28 [24];
  
  local_30 = FUN_1e5dcc29bd0(param_1);
  (*DAT_1e5dd3ea278)(param_2,param_3,5);
  iVar1 = (*DAT_1e5dd3ea438)(param_2,param_3);
  FUN_1e5dcd49f20(param_1,(longlong)iVar1);
  for (local_68 = 1; local_68 <= iVar1; local_68 = local_68 + 1) {
    (*DAT_1e5dd3ea150)(param_2,param_3,local_68);
    puVar2 = (undefined1 *)FUN_1e5dcd402b0(local_28,param_2,0xffffffff);
    puVar4 = local_40;
    for (lVar3 = 0xc; lVar3 != 0; lVar3 = lVar3 + -1) {
      *puVar4 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar4 = puVar4 + 1;
    }
    FUN_1e5dcc55e80(param_2,1);
    if (local_38 != '\0') {
      thunk_FUN_1e5dcd4a740(param_1,local_40);
    }
  }
  return param_1;
}

