/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdad3a0
 * RVA: 0x1AD3A0
 * Ghidra symbol: FUN_1e5dcdad3a0
 * Signature: undefined FUN_1e5dcdad3a0(void)
 */

uint FUN_1e5dcdad3a0(char *param_1)

{
  char cVar1;
  ushort *puVar2;
  double *pdVar3;
  byte *pbVar4;
  undefined8 uVar5;
  undefined8 local_res8 [4];
  undefined1 local_68 [32];
  undefined1 local_48 [72];
  
  cVar1 = *param_1;
  switch(cVar1) {
  default:
    local_res8[0] = FUN_1e5dcc45a80();
    uVar5 = FUN_1e5dcc44310(local_68,"type must be number, but is ",local_res8);
    FUN_1e5dcc43cd0(local_48,0x12e,uVar5);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(local_48,&DAT_1e5dd2f18d0);
  case '\x04':
    pbVar4 = (byte *)(param_1 + 8);
    if (cVar1 != '\x04') {
      pbVar4 = (byte *)0x0;
    }
    return (uint)*pbVar4;
  case '\x05':
    puVar2 = (ushort *)(param_1 + 8);
    if (1 < (byte)(cVar1 - 5U)) {
      puVar2 = (ushort *)0x0;
    }
    break;
  case '\x06':
    puVar2 = (ushort *)(param_1 + 8);
    if (cVar1 != '\x06') {
      puVar2 = (ushort *)0x0;
    }
    return (uint)*puVar2;
  case '\a':
    pdVar3 = (double *)(param_1 + 8);
    if (cVar1 != '\a') {
      pdVar3 = (double *)0x0;
    }
    return (int)*pdVar3;
  }
  return (uint)*puVar2;
}

