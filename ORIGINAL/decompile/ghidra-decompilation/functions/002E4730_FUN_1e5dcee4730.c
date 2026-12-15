/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcee4730
 * RVA: 0x2E4730
 * Ghidra symbol: FUN_1e5dcee4730
 * Signature: undefined FUN_1e5dcee4730(void)
 */

longlong FUN_1e5dcee4730(undefined8 *param_1)

{
  longlong *plVar1;
  byte *pbVar2;
  char cVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 *puVar6;
  char local_108 [46];
  undefined1 local_da;
  
  plVar1 = param_1 + 2;
  if (0xf < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  if (*plVar1 == 0) {
    return -1;
  }
  lVar4 = *plVar1 + -1;
  lVar5 = -1;
  if (lVar4 != -1) {
    lVar5 = lVar4;
  }
  if (lVar5 + 2U < 0x10) {
    FUN_1e5dd16b110(local_108,0,0x100);
    puVar6 = (undefined8 *)(lVar5 + (longlong)param_1);
    local_da = 1;
    cVar3 = local_108[*(byte *)(lVar5 + (longlong)param_1)];
    while( true ) {
      if (cVar3 != '\0') {
        return (longlong)puVar6 - (longlong)param_1;
      }
      if (puVar6 == param_1) break;
      pbVar2 = (byte *)((longlong)puVar6 + -1);
      puVar6 = (undefined8 *)((longlong)puVar6 + -1);
      cVar3 = local_108[*pbVar2];
    }
    return -1;
  }
  lVar5 = thunk_FUN_1e5dd09d730(param_1,lVar5 + 1,&DAT_1e5dd25f8d8,1);
  return lVar5;
}

