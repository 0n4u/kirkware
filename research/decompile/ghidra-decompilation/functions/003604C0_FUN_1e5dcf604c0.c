/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf604c0
 * RVA: 0x3604C0
 * Ghidra symbol: FUN_1e5dcf604c0
 * Signature: undefined FUN_1e5dcf604c0(void)
 */

longlong FUN_1e5dcf604c0(undefined8 *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  char cVar2;
  undefined8 *puVar3;
  undefined8 *local_48;
  undefined8 *puStack_40;
  undefined1 local_38 [16];
  longlong local_28;
  
  FUN_1e5dcf60320(param_1,local_38,param_2);
  if (*(char *)(local_28 + 0x19) == '\0') {
    cVar2 = FUN_1e5dcc2e7c0(param_1,param_2,local_28 + 0x20);
    if (cVar2 == '\0') goto LAB_1e5dcf605b5;
  }
  if (param_1[1] == 0x1e1e1e1e1e1e1e1) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc2d740();
  }
  uVar1 = *param_1;
  puStack_40 = (undefined8 *)0x0;
  local_48 = param_1;
  puVar3 = (undefined8 *)FUN_1e5dd09bee4(0x88);
  puStack_40 = puVar3;
  FUN_1e5dcc0f400(puVar3 + 4,param_2);
  puVar3[8] = &PTR_FUN_1e5dd190fe0;
  puVar3[9] = 0;
  puVar3[10] = 0;
  puVar3[0xb] = 0;
  puVar3[0xc] = 0xf;
  *(undefined1 *)(puVar3 + 9) = 0;
  puVar3[0xd] = 0;
  puVar3[0xe] = 0;
  puVar3[0xf] = 0;
  puVar3[0x10] = 0xf;
  *(undefined1 *)(puVar3 + 0xd) = 0;
  *puVar3 = uVar1;
  puVar3[1] = uVar1;
  puVar3[2] = uVar1;
  *(undefined2 *)(puVar3 + 3) = 0;
  local_28 = FUN_1e5dcf60620(param_1,&local_48,puVar3);
LAB_1e5dcf605b5:
  return local_28 + 0x40;
}

