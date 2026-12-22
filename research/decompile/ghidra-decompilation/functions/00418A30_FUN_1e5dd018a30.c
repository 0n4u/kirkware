/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd018a30
 * RVA: 0x418A30
 * Ghidra symbol: FUN_1e5dd018a30
 * Signature: undefined FUN_1e5dd018a30(void)
 */

undefined8 FUN_1e5dd018a30(longlong param_1,longlong param_2)

{
  char cVar1;
  undefined1 *puVar2;
  
  *(undefined1 *)(param_2 + 0x7de) = 4;
  puVar2 = (undefined1 *)FUN_1e5dd0bde40(*(undefined8 *)(param_1 + 0x11b0),";mode=");
  if ((puVar2 == (undefined1 *)0x0) &&
     (puVar2 = (undefined1 *)FUN_1e5dd0bde40(*(undefined8 *)(param_2 + 0x58),";mode="),
     puVar2 == (undefined1 *)0x0)) {
    return 0;
  }
  *puVar2 = 0;
  cVar1 = FUN_1e5dcfe8280(puVar2[6]);
  if ((cVar1 != 'A') && ((cVar1 == 'I' || (cVar1 != 'N')))) {
    *(undefined1 *)(param_1 + 0x1364) = 0;
    return 0;
  }
  *(undefined1 *)(param_1 + 0x1364) = 1;
  return 0;
}

