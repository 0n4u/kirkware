/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf63b60
 * RVA: 0x363B60
 * Ghidra symbol: FUN_1e5dcf63b60
 * Signature: undefined FUN_1e5dcf63b60(void)
 */

longlong FUN_1e5dcf63b60(undefined8 *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  char cVar2;
  undefined8 *puVar3;
  undefined8 *local_38;
  undefined8 *puStack_30;
  undefined1 local_28 [16];
  longlong local_18;
  
  FUN_1e5dcd0a030(param_1,local_28,param_2);
  if (*(char *)(local_18 + 0x19) == '\0') {
    cVar2 = FUN_1e5dcc2e7c0(param_1,param_2,local_18 + 0x20);
    if (cVar2 == '\0') goto LAB_1e5dcf63c3b;
  }
  if (param_1[1] == 0x2aaaaaaaaaaaaaa) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc2d740();
  }
  uVar1 = *param_1;
  puStack_30 = (undefined8 *)0x0;
  local_38 = param_1;
  puVar3 = (undefined8 *)FUN_1e5dd09bee4(0x60);
  puStack_30 = puVar3;
  FUN_1e5dcc0f400(puVar3 + 4,param_2);
  puVar3[8] = 0;
  puVar3[9] = 0;
  puVar3[10] = 0;
  puVar3[0xb] = 0xf;
  *(undefined1 *)(puVar3 + 8) = 0;
  *puVar3 = uVar1;
  puVar3[1] = uVar1;
  puVar3[2] = uVar1;
  *(undefined2 *)(puVar3 + 3) = 0;
  local_18 = FUN_1e5dcc2e560(param_1,&local_38,puVar3);
LAB_1e5dcf63c3b:
  return local_18 + 0x40;
}

