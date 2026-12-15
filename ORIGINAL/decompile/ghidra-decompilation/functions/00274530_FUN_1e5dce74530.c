/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce74530
 * RVA: 0x274530
 * Ghidra symbol: FUN_1e5dce74530
 * Signature: undefined FUN_1e5dce74530(void)
 */

undefined8 FUN_1e5dce74530(longlong *param_1)

{
  char cVar1;
  undefined1 uVar2;
  longlong lVar3;
  longlong lVar4;
  byte *pbVar5;
  longlong local_res8;
  
  lVar4 = param_1[0x10];
  local_res8 = lVar4;
  lVar3 = FUN_1e5dce78c70(&local_res8,lVar4 + 1,10);
  if ((lVar3 == 0) || ((*(uint *)(*param_1 + 0x28) & 0x103) == 0x100)) {
    uVar2 = FUN_1e5dce77a50(param_1);
    FUN_1e5dce72800(param_1,uVar2);
  }
  else {
    if (lVar3 < 1) {
      pbVar5 = (byte *)(lVar4 + -1);
      param_1[0x10] = (longlong)pbVar5;
      cVar1 = *(char *)((ulonglong)*pbVar5 + 4 + *(longlong *)param_1[1]);
      while (cVar1 != '\f') {
        pbVar5 = pbVar5 + -1;
        param_1[0x10] = (longlong)pbVar5;
        cVar1 = *(char *)((ulonglong)*pbVar5 + 4 + *(longlong *)param_1[1]);
      }
      FUN_1e5dce6e650(param_1,6,(longlong)pbVar5 - param_1[0xe]);
      return 0;
    }
    param_1[0x10] = local_res8;
    lVar4 = FUN_1e5dce6f290(param_1,0xd,0x18);
    *(int *)(lVar4 + 0x10) = (int)lVar3;
    *(byte *)(lVar4 + 0x14) = (byte)(*(uint *)(*param_1 + 0x28) >> 0x14) & 1;
    if ((longlong)(ulonglong)*(uint *)(param_1 + 0x16) < lVar3) {
      *(int *)(param_1 + 0x16) = (int)lVar3;
      return 1;
    }
  }
  return 1;
}

