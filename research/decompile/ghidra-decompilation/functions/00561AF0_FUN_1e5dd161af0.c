/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd161af0
 * RVA: 0x561AF0
 * Ghidra symbol: FUN_1e5dd161af0
 * Signature: undefined FUN_1e5dd161af0(void)
 */

int FUN_1e5dd161af0(ulonglong *param_1,ulonglong param_2,undefined4 *param_3)

{
  undefined8 *puVar1;
  int *piVar2;
  longlong lVar3;
  int iVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  int iVar7;
  longlong local_res18;
  
  iVar7 = 0;
  iVar4 = FUN_1e5dd11e750(param_1,param_2,&local_res18,0x30);
  if (iVar4 != 0) {
    return iVar4 + -0x2500;
  }
  uVar5 = *param_1;
  if ((uVar5 + local_res18 == param_2) && (local_res18 != 0)) {
    do {
      if (param_2 <= uVar5) {
        *(undefined8 *)(param_3 + 6) = 0;
        if (*param_1 == param_2) {
          return iVar7;
        }
        return -0x2566;
      }
      iVar4 = FUN_1e5dd11e750(param_1,param_2,&local_res18,0x30);
      if (iVar4 != 0) {
LAB_1e5dd161c76:
        return iVar4 + -0x2500;
      }
      uVar6 = local_res18 + *param_1;
      iVar4 = FUN_1e5dd11e750(param_1,uVar6,&local_res18,6);
      lVar3 = local_res18;
      if (iVar4 != 0) goto LAB_1e5dd161c76;
      piVar2 = (int *)*param_1;
      if ((local_res18 != 4) || (*piVar2 != 0x201d55)) {
        iVar7 = -0x2080;
      }
      if (*(longlong *)(param_3 + 4) != 0) {
        puVar1 = (undefined8 *)(param_3 + 6);
        if (*(longlong *)(param_3 + 6) != 0) {
          return -0x2500;
        }
        param_3 = (undefined4 *)_calloc_base(1);
        *puVar1 = param_3;
        if (param_3 == (undefined4 *)0x0) {
          return -0x256a;
        }
      }
      *param_3 = 6;
      *(int **)(param_3 + 4) = piVar2;
      *(longlong *)(param_3 + 2) = lVar3;
      *param_1 = *param_1 + local_res18;
      uVar5 = *param_1;
      if (uVar5 < uVar6) {
        iVar4 = FUN_1e5dd11e750(param_1,uVar6,&local_res18,0x30);
        if (iVar4 != 0) goto LAB_1e5dd161c76;
        *param_1 = *param_1 + local_res18;
        uVar5 = *param_1;
      }
    } while (uVar5 == uVar6);
  }
  return -0x2566;
}

