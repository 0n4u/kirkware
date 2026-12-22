/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce30a20
 * RVA: 0x230A20
 * Ghidra symbol: FUN_1e5dce30a20
 * Signature: undefined FUN_1e5dce30a20(void)
 */

void FUN_1e5dce30a20(longlong param_1,undefined8 param_2,undefined8 param_3,float param_4)

{
  longlong lVar1;
  longlong lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined1 local_38 [48];
  
  if (*(char *)(param_1 + 0x10) == '\0') {
    return;
  }
  FUN_1e5dce30e20(param_1,local_38);
  lVar1 = *(longlong *)(param_1 + 0x28);
  lVar2 = *(longlong *)(param_1 + 0x20);
  if ((lVar1 == 0) || (*(float *)(lVar1 + 0x80) <= 0.0)) {
    fVar4 = 0.0;
    if (lVar1 != 0) goto LAB_1e5dce30aab;
LAB_1e5dce30abb:
    fVar6 = 0.0;
  }
  else {
    fVar4 = *(float *)(lVar1 + 0x80) + param_4;
LAB_1e5dce30aab:
    if (*(float *)(lVar1 + 0x7c) <= 0.0) goto LAB_1e5dce30abb;
    fVar6 = *(float *)(lVar1 + 0x7c) + param_4;
  }
  if ((lVar2 == 0) || (*(float *)(lVar2 + 0x80) <= 0.0)) {
    fVar3 = 0.0;
    if (lVar2 != 0) goto LAB_1e5dce30ade;
  }
  else {
    fVar3 = *(float *)(lVar2 + 0x80) + param_4;
LAB_1e5dce30ade:
    if (0.0 < *(float *)(lVar2 + 0x7c)) {
      fVar5 = *(float *)(lVar2 + 0x7c) + param_4;
      goto LAB_1e5dce30af1;
    }
  }
  fVar5 = 0.0;
LAB_1e5dce30af1:
  FUN_1e5dce2f530(param_2,local_38,param_4 + *(float *)(param_1 + 0x38),fVar5,fVar3,fVar6,fVar4);
  return;
}

