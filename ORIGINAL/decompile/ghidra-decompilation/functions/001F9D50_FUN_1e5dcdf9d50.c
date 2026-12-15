/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdf9d50
 * RVA: 0x1F9D50
 * Ghidra symbol: FUN_1e5dcdf9d50
 * Signature: undefined FUN_1e5dcdf9d50(void)
 */

void FUN_1e5dcdf9d50(longlong param_1,float *param_2,float *param_3,uint param_4,undefined4 param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if ((param_4 & 0xff000000) != 0) {
    fVar1 = *param_2;
    iVar3 = *(int *)(param_1 + 0x7c);
    iVar6 = 8;
    fVar2 = param_2[1];
    if (*(int *)(param_1 + 0x78) == iVar3) {
      iVar4 = *(int *)(param_1 + 0x78) + 1;
      if (iVar3 == 0) {
        iVar3 = 8;
      }
      else {
        iVar3 = iVar3 / 2 + iVar3;
      }
      if (iVar4 < iVar3) {
        iVar4 = iVar3;
      }
      FUN_1e5dcddf040(param_1 + 0x78,iVar4);
    }
    *(ulonglong *)(*(longlong *)(param_1 + 0x80) + (longlong)*(int *)(param_1 + 0x78) * 8) =
         CONCAT44(fVar2 + 0.5,fVar1 + 0.5);
    iVar3 = *(int *)(param_1 + 0x78);
    iVar5 = iVar3 + 1;
    *(int *)(param_1 + 0x78) = iVar5;
    fVar1 = *param_3;
    fVar2 = param_3[1];
    iVar4 = *(int *)(param_1 + 0x7c);
    if (iVar5 == iVar4) {
      iVar3 = iVar3 + 2;
      if (iVar4 != 0) {
        iVar6 = iVar4 + iVar4 / 2;
      }
      if (iVar3 < iVar6) {
        iVar3 = iVar6;
      }
      FUN_1e5dcddf040(param_1 + 0x78,iVar3);
    }
    *(ulonglong *)(*(longlong *)(param_1 + 0x80) + (longlong)*(int *)(param_1 + 0x78) * 8) =
         CONCAT44(fVar2 + 0.5,fVar1 + 0.5);
    *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
    FUN_1e5dcdf7b00(param_1,*(undefined8 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x78),param_4,
                    0,param_5);
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  return;
}

