/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1172d0
 * RVA: 0x5172D0
 * Ghidra symbol: FUN_1e5dd1172d0
 * Signature: undefined FUN_1e5dd1172d0(void)
 */

ulonglong FUN_1e5dd1172d0(undefined2 *param_1,longlong *param_2,ulonglong *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong *plVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong local_res8;
  undefined1 local_res20 [8];
  
  uVar1 = *(undefined4 *)(param_1 + 10);
  uVar3 = FUN_1e5dd12fbf0(uVar1,&local_res8);
  uVar6 = local_res8;
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  uVar3 = local_res8 & 0xffffffff;
  plVar4 = (longlong *)_calloc_base(1,uVar3);
  if (plVar4 == (longlong *)0x0) {
    return 0xffffff73;
  }
  local_res8 = 0;
  uVar2 = FUN_1e5dd12fbf0(uVar1,local_res20);
  uVar7 = (ulonglong)uVar2;
  if (uVar2 == 0) {
    uVar2 = FUN_1e5dd12fb00(uVar1,0,uVar6 & 0xffffffff,plVar4,&local_res8);
    uVar7 = (ulonglong)uVar2;
    if (uVar3 == local_res8) {
      if (uVar2 != 0) goto LAB_1e5dd117432;
      if (((0x23 < uVar3) && (*plVar4 == 0x59454b00415350)) && ((int)plVar4[1] == 0)) {
        uVar6 = (ulonglong)*(uint *)(plVar4 + 4);
        *param_3 = uVar6;
        if ((uVar6 <= uVar3 - 0x24) && (uVar6 < 0x2000)) {
          if (uVar6 == 0) {
            *param_2 = 0;
          }
          else {
            lVar5 = _calloc_base(1);
            *param_2 = lVar5;
            if (lVar5 == 0) {
              uVar7 = 0xffffff73;
              goto LAB_1e5dd117432;
            }
            FUN_1e5dd16b4d0(lVar5,(longlong)plVar4 + 0x24,*param_3);
          }
          uVar7 = 0;
          *(undefined4 *)(param_1 + 2) = *(undefined4 *)((longlong)plVar4 + 0xc);
          *param_1 = (short)plVar4[2];
          param_1[1] = *(undefined2 *)((longlong)plVar4 + 0x12);
          *(undefined4 *)(param_1 + 4) = *(undefined4 *)((longlong)plVar4 + 0x14);
          *(int *)(param_1 + 6) = (int)plVar4[3];
          *(undefined4 *)(param_1 + 8) = *(undefined4 *)((longlong)plVar4 + 0x1c);
          if ((*param_2 == 0) || (*param_3 == 0)) {
            uVar7 = 0xffffff6e;
          }
          goto LAB_1e5dd117432;
        }
      }
    }
    uVar7 = 0xffffff67;
  }
LAB_1e5dd117432:
  FUN_1e5dd1016d0(plVar4,uVar3);
  return uVar7;
}

