/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc41830
 * RVA: 0x41830
 * Ghidra symbol: FUN_1e5dcc41830
 * Signature: undefined FUN_1e5dcc41830(void)
 */

float FUN_1e5dcc41830(char *param_1)

{
  char cVar1;
  ulonglong uVar2;
  ulonglong *puVar3;
  double *pdVar4;
  byte *pbVar5;
  undefined8 uVar6;
  longlong *plVar7;
  undefined8 local_res8 [4];
  undefined1 local_68 [32];
  undefined1 local_48 [72];
  
  cVar1 = *param_1;
  switch(cVar1) {
  default:
    local_res8[0] = FUN_1e5dcc45a80();
    uVar6 = FUN_1e5dcc44310(local_68,"type must be number, but is ",local_res8);
    FUN_1e5dcc43cd0(local_48,0x12e,uVar6);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(local_48,&DAT_1e5dd2f18d0);
  case '\x04':
    pbVar5 = (byte *)(param_1 + 8);
    if (cVar1 != '\x04') {
      pbVar5 = (byte *)0x0;
    }
    return (float)*pbVar5;
  case '\x05':
    plVar7 = (longlong *)(param_1 + 8);
    if (1 < (byte)(cVar1 - 5U)) {
      plVar7 = (longlong *)0x0;
    }
    return (float)*plVar7;
  case '\x06':
    break;
  case '\a':
    pdVar4 = (double *)(param_1 + 8);
    if (cVar1 != '\a') {
      pdVar4 = (double *)0x0;
    }
    return (float)*pdVar4;
  }
  puVar3 = (ulonglong *)(param_1 + 8);
  if (cVar1 != '\x06') {
    puVar3 = (ulonglong *)0x0;
  }
  uVar2 = *puVar3;
  if (-1 < (longlong)uVar2) {
    return (float)(longlong)uVar2;
  }
  return (float)uVar2;
}

