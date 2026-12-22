/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0387a0
 * RVA: 0x4387A0
 * Ghidra symbol: FUN_1e5dd0387a0
 * Signature: undefined FUN_1e5dd0387a0(void)
 */

void FUN_1e5dd0387a0(longlong param_1,undefined4 param_2,undefined8 param_3)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  
  puVar2 = &DAT_1e5dd243c45;
  puVar5 = &DAT_1e5dd243c45;
  if (*(undefined1 **)(param_1 + 0x28) != (undefined1 *)0x0) {
    puVar5 = *(undefined1 **)(param_1 + 0x28);
  }
  puVar4 = &DAT_1e5dd243c45;
  if (*(undefined1 **)(param_1 + 0x20) != (undefined1 *)0x0) {
    puVar4 = *(undefined1 **)(param_1 + 0x20);
  }
  puVar3 = &DAT_1e5dd243c45;
  if (*(undefined1 **)(param_1 + 0x18) != (undefined1 *)0x0) {
    puVar2 = &DAT_1e5dd2692fc;
    puVar3 = *(undefined1 **)(param_1 + 0x18);
  }
  iVar1 = FUN_1e5dcfe8520(param_3,"%s %s%s%s%s HTTP/1.%d\r\n",param_1,puVar3,puVar2,puVar4,puVar5,
                          param_2);
  if ((iVar1 == 0) && (iVar1 = FUN_1e5dd0385c0(param_1 + 0x30,param_3), iVar1 == 0)) {
    thunk_FUN_1e5dcfe86d0(param_3,&DAT_1e5dd26904c,2);
  }
  return;
}

