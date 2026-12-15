/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd114a70
 * RVA: 0x514A70
 * Ghidra symbol: thunk_FUN_1e5dd115000
 * Signature: undefined thunk_FUN_1e5dd115000(void)
 */

int thunk_FUN_1e5dd115000
              (uint *param_1,short *param_2,undefined8 param_3,undefined8 param_4,uint param_5)

{
  int iVar1;
  longlong lVar2;
  
  if (*param_1 != 0) {
    return -0x89;
  }
  *param_1 = param_5;
  if ((param_5 & 0xffc07fff) == 0x3c00200) {
    FUN_1e5dd12b740();
    if (((*param_2 == 0x2301) && ((param_2[1] == 0x40 || (param_2[1] == 0x80)))) ||
       (lVar2 = FUN_1e5dd113cd0(0x3c00200,*param_2,param_2[1],0), lVar2 == 0)) {
      FUN_1e5dd114810(param_1);
      return -0x86;
    }
    iVar1 = FUN_1e5dd12b8d0(param_1 + 2,lVar2);
    if (iVar1 == 0) {
      iVar1 = FUN_1e5dd12e740(param_1 + 2,param_3,param_2[1]);
    }
    iVar1 = FUN_1e5dd0f9d70(iVar1);
  }
  else {
    if ((param_5 & 0x7fc00000) != 0x3800000) {
      FUN_1e5dd16b110(param_1,0,0x188);
      return -0x86;
    }
    param_1[2] = 0;
    iVar1 = FUN_1e5dd114cb0(param_1 + 2,param_3,param_4,param_5 & 0xff | 0x2000000);
  }
  if (iVar1 == 0) {
    return 0;
  }
  FUN_1e5dd114810(param_1);
  return iVar1;
}

