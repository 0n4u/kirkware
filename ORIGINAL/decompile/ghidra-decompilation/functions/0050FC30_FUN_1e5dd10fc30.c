/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd10fc30
 * RVA: 0x50FC30
 * Ghidra symbol: FUN_1e5dd10fc30
 * Signature: undefined FUN_1e5dd10fc30(void)
 */

int FUN_1e5dd10fc30(int *param_1,int *param_2,longlong param_3,undefined8 param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 local_118 [16];
  undefined1 local_108 [16];
  undefined1 local_f8 [16];
  undefined1 local_e8 [56];
  longlong local_b0;
  longlong local_a0;
  
  if ((*param_1 == 0) || (*param_1 != *param_2)) {
    return -0x4f80;
  }
  iVar3 = FUN_1e5dd1053e0(param_1 + 0x34,param_2 + 0x34);
  if (iVar3 != 0) {
    return -0x4f80;
  }
  iVar3 = FUN_1e5dd1053e0(param_1 + 0x38,param_2 + 0x38);
  if (iVar3 != 0) {
    return -0x4f80;
  }
  iVar3 = FUN_1e5dd1053e0(param_1 + 0x3c,param_2 + 0x3c);
  if (iVar3 != 0) {
    return -0x4f80;
  }
  FUN_1e5dd108220(local_118);
  FUN_1e5dd108220(local_108);
  FUN_1e5dd108220(local_f8);
  FUN_1e5dd1104f0(local_e8);
  FUN_1e5dd113140(local_e8,*param_2);
  piVar1 = param_2 + 0xe;
  piVar2 = param_2 + 0x30;
  if (param_3 != 0) {
    iVar3 = FUN_1e5dd10fb60(local_e8,piVar2);
    if (((((iVar3 == 0) && (iVar3 = FUN_1e5dd10fe60(local_e8,piVar1), iVar3 == 0)) &&
         (iVar3 = -0x4f80, local_b0 != 0)) &&
        ((local_a0 != 0 ||
         (iVar3 = FUN_1e5dd10dc30(local_e8,local_118,piVar2,piVar1,param_3,param_4), iVar3 == 0))))
       && ((local_b0 != 0 && (local_a0 != 0)))) {
      iVar3 = FUN_1e5dd10d750(local_e8,local_118,piVar2,piVar1,param_3,param_4,0);
    }
    if ((iVar3 != 0) ||
       (((iVar4 = FUN_1e5dd1053e0(local_118,param_2 + 0x34), iVar4 == 0 &&
         (iVar4 = FUN_1e5dd1053e0(local_108,param_2 + 0x38), iVar4 == 0)) &&
        (iVar4 = FUN_1e5dd1053e0(local_f8,param_2 + 0x3c), iVar4 == 0)))) goto LAB_1e5dd10fe00;
  }
  iVar3 = -0x4f80;
LAB_1e5dd10fe00:
  FUN_1e5dd107710(local_118);
  FUN_1e5dd107710(local_108);
  FUN_1e5dd107710(local_f8);
  FUN_1e5dd1103e0(local_e8);
  return iVar3;
}

