/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12fb00
 * RVA: 0x52FB00
 * Ghidra symbol: FUN_1e5dd12fb00
 * Signature: undefined FUN_1e5dd12fb00(void)
 */

int FUN_1e5dd12fb00(undefined8 param_1,uint param_2,uint param_3,void *param_4,size_t *param_5)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  size_t sVar3;
  FILE *local_18;
  uint local_10 [2];
  
  local_18 = (FILE *)0x0;
  iVar1 = FUN_1e5dd12fc30(param_1,local_10,&local_18);
  _File = local_18;
  if (iVar1 == 0) {
    iVar1 = -0x87;
    if ((param_2 <= param_2 + param_3) && (param_2 + param_3 <= local_10[0])) {
      iVar1 = -0x92;
      for (; 0x7fffffff < param_2; param_2 = param_2 + 0x80000001) {
        iVar2 = FUN_1e5dd0ccf50(_File,0x7fffffff,1);
        if (iVar2 != 0) goto LAB_1e5dd12fbbe;
      }
      iVar2 = FUN_1e5dd0ccf50(_File,param_2,1);
      if (((iVar2 == 0) && (sVar3 = fread(param_4,1,(ulonglong)param_3,_File), sVar3 == param_3)) &&
         (iVar1 = 0, param_5 != (size_t *)0x0)) {
        *param_5 = sVar3;
      }
    }
  }
LAB_1e5dd12fbbe:
  if (_File != (FILE *)0x0) {
    FUN_1e5dd0cbca8(_File);
  }
  return iVar1;
}

