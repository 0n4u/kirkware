/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc4a610
 * RVA: 0x4A610
 * Ghidra symbol: FUN_1e5dcc4a610
 * Signature: undefined FUN_1e5dcc4a610(void)
 */

undefined8 * FUN_1e5dcc4a610(undefined8 *param_1,char param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined1 local_78 [32];
  undefined1 local_58 [80];
  
  switch(param_2) {
  case '\0':
  case '\x05':
  case '\x06':
  case '\a':
    *param_1 = 0;
    return param_1;
  case '\x01':
    uVar1 = FUN_1e5dcc486e0();
    *param_1 = uVar1;
    break;
  case '\x02':
    puVar2 = (undefined8 *)FUN_1e5dd09bee4();
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    *param_1 = puVar2;
    return param_1;
  case '\x03':
    puVar2 = (undefined8 *)FUN_1e5dd09bee4();
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0xf;
    *(undefined1 *)puVar2 = 0;
    *param_1 = puVar2;
    return param_1;
  case '\x04':
    *(undefined1 *)param_1 = 0;
    return param_1;
  case '\b':
    puVar2 = (undefined8 *)FUN_1e5dd09bee4();
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    *(undefined1 *)(puVar2 + 4) = 0;
    *param_1 = puVar2;
    return param_1;
  default:
    *param_1 = 0;
    if (param_2 == '\0') {
      FUN_1e5dcc0ca20(local_78,"961c151d2e87f2686a955a9be24d316f1362bf21 3.11.2");
      FUN_1e5dcc4c880(local_58);
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0be040(local_58,&DAT_1e5dd2f1870);
    }
  }
  return param_1;
}

