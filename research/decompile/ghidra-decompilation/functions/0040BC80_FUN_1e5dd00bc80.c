/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd00bc80
 * RVA: 0x40BC80
 * Ghidra symbol: FUN_1e5dd00bc80
 * Signature: undefined FUN_1e5dd00bc80(void)
 */

undefined8
FUN_1e5dd00bc80(longlong param_1,undefined8 param_2,int param_3,undefined4 *param_4,
               undefined8 *param_5)

{
  int *piVar1;
  longlong *plVar2;
  int *piVar3;
  undefined8 uVar4;
  char cVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  undefined1 local_28 [16];
  
  if (*(char *)(param_1 + 0x24) == '\0') {
    if (param_3 == 4) {
      uVar6 = 4;
    }
    else {
      if (param_3 != 5) {
        if (param_3 == 7) {
          piVar1 = *(int **)(param_1 + 0x10);
          uVar8 = 0;
          piVar3 = piVar1;
          if (*(longlong *)(piVar1 + 0x26) != 0) {
            do {
              if (((*(longlong *)(piVar3 + 0xc) != 0) && (piVar3[0xe] == 0)) &&
                 (cVar5 = FUN_1e5dd0023b0(*(longlong *)(piVar3 + 0xc),param_2), cVar5 != '\0')) {
                *param_4 = 1;
                return 0;
              }
              uVar8 = uVar8 + 1;
              piVar3 = piVar3 + 0xe;
            } while (uVar8 < *(ulonglong *)(piVar1 + 0x26));
          }
        }
        goto LAB_1e5dd00bd0a;
      }
      uVar6 = 5;
    }
    puVar7 = (undefined8 *)FUN_1e5dd00c2e0(local_28,param_1,param_2,uVar6);
    uVar4 = puVar7[1];
    uVar6 = 0;
    *param_5 = *puVar7;
    param_5[1] = uVar4;
  }
  else {
LAB_1e5dd00bd0a:
    plVar2 = *(longlong **)(param_1 + 8);
    if (plVar2 == (longlong *)0x0) {
      uVar6 = 0x30;
    }
    else {
      uVar6 = (**(code **)(*plVar2 + 0x70))(plVar2,param_2,param_3,param_4,param_5);
    }
  }
  return uVar6;
}

