/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd162760
 * RVA: 0x562760
 * Ghidra symbol: FUN_1e5dd162760
 * Signature: undefined FUN_1e5dd162760(void)
 */

int FUN_1e5dd162760(longlong *param_1,undefined8 param_2,uint *param_3,uint param_4)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  longlong local_res18;
  
  iVar3 = FUN_1e5dd11e750(param_1,param_2,param_3 + 2,param_4 | 0xa0);
  if (iVar3 == 0) {
    *param_3 = param_4 | 0xa0;
    *(longlong *)(param_3 + 4) = *param_1;
    lVar1 = *param_1;
    lVar2 = *(longlong *)(param_3 + 2);
    iVar3 = FUN_1e5dd11e750(param_1,lVar1 + lVar2,&local_res18,0x30);
    if (iVar3 == 0) {
      if (lVar1 + lVar2 == local_res18 + *param_1) {
        return 0;
      }
      return -0x2566;
    }
  }
  return iVar3 + -0x2500;
}

