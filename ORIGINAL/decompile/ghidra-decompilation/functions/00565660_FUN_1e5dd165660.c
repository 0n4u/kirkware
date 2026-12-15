/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd165660
 * RVA: 0x565660
 * Ghidra symbol: FUN_1e5dd165660
 * Signature: undefined FUN_1e5dd165660(void)
 */

int FUN_1e5dd165660(longlong param_1,undefined8 param_2,undefined1 *param_3,longlong *param_4,
                   undefined8 param_5,undefined8 param_6)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 *puVar5;
  
  iVar1 = FUN_1e5dd165090(param_1,param_2,param_5,param_6);
  if (iVar1 == 0) {
    lVar2 = FUN_1e5dd10b1f0(param_1);
    lVar3 = FUN_1e5dd10b1f0(param_1 + 0x10);
    lVar4 = FUN_1e5dd10b1f0(param_1 + 0x30);
    iVar1 = FUN_1e5dd10b530(param_1,param_3 + 2,lVar2);
    if (iVar1 == 0) {
      *param_3 = (char)((ulonglong)lVar2 >> 8);
      param_3[1] = (char)lVar2;
      iVar1 = FUN_1e5dd10b530(param_1 + 0x10,param_3 + lVar2 + 4,lVar3);
      if (iVar1 == 0) {
        param_3[lVar2 + 2] = (char)((ulonglong)lVar3 >> 8);
        puVar5 = param_3 + lVar2 + 3;
        *puVar5 = (char)lVar3;
        iVar1 = FUN_1e5dd10b530(param_1 + 0x30,puVar5 + lVar3 + 3,lVar4);
        if (iVar1 == 0) {
          puVar5[lVar3 + 1] = (char)((ulonglong)lVar4 >> 8);
          puVar5[lVar3 + 2] = (char)lVar4;
          *param_4 = (longlong)(puVar5 + lVar3 + 2 + lVar4 + (1 - (longlong)param_3));
          return 0;
        }
      }
    }
  }
  if (iVar1 < -0x7f) {
    return iVar1;
  }
  return iVar1 + -0x3180;
}

