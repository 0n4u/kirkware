/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf49d00
 * RVA: 0x349D00
 * Ghidra symbol: FUN_1e5dcf49d00
 * Signature: undefined FUN_1e5dcf49d00(void)
 */

int FUN_1e5dcf49d00(longlong param_1,uint param_2,char *param_3,int param_4)

{
  longlong *plVar1;
  int iVar2;
  code *pcVar3;
  longlong *plVar4;
  undefined8 uVar5;
  
  if (((param_3 == (char *)0x0) || (*param_3 != '1')) || (param_4 != 0x58)) {
    return -6;
  }
  if (param_1 == 0) {
    return -2;
  }
  pcVar3 = *(code **)(param_1 + 0x30);
  uVar5 = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  if (pcVar3 == (code *)0x0) {
    *(code **)(param_1 + 0x30) = FUN_1e5dcf4e300;
    pcVar3 = FUN_1e5dcf4e300;
    *(undefined8 *)(param_1 + 0x40) = 0;
  }
  else {
    uVar5 = *(undefined8 *)(param_1 + 0x40);
  }
  if (*(longlong *)(param_1 + 0x38) == 0) {
    *(code **)(param_1 + 0x38) = FUN_1e5dcd69f30;
  }
  if (pcVar3 == FUN_1e5dcf4e300) {
    plVar4 = (longlong *)_malloc_base(0x1bf0);
  }
  else {
    plVar4 = (longlong *)(*pcVar3)(uVar5,1,0x1bf0);
  }
  if (plVar4 == (longlong *)0x0) {
    return -4;
  }
  *(longlong **)(param_1 + 0x28) = plVar4;
  *plVar4 = param_1;
  plVar4[8] = 0;
  *(undefined4 *)(plVar4 + 1) = 0x3f34;
  if (((*(longlong *)(param_1 + 0x30) != 0) &&
      (pcVar3 = *(code **)(param_1 + 0x38), pcVar3 != (code *)0x0)) &&
     ((plVar1 = *(longlong **)(param_1 + 0x28), plVar1 != (longlong *)0x0 &&
      ((*plVar1 == param_1 && ((int)plVar1[1] - 0x3f34U < 0x20)))))) {
    if ((int)param_2 < 0) {
      iVar2 = 0;
      param_2 = -param_2;
    }
    else {
      iVar2 = (param_2 >> 4) + 5;
      if ((int)param_2 < 0x30) {
        param_2 = param_2 & 0xf;
      }
    }
    if ((param_2 == 0) || (param_2 - 8 < 8)) {
      if ((plVar1[8] != 0) && (*(uint *)(plVar1 + 6) != param_2)) {
        if (pcVar3 == FUN_1e5dcd69f30) {
          thunk_FUN_1e5dd0e06e0(plVar1[8]);
        }
        else {
          (*pcVar3)(*(undefined8 *)(param_1 + 0x40));
        }
        plVar1[8] = 0;
      }
      *(int *)(plVar1 + 2) = iVar2;
      *(uint *)(plVar1 + 6) = param_2;
      iVar2 = inflateReset(param_1);
      if (iVar2 == 0) {
        return 0;
      }
      goto LAB_1e5dcf49e83;
    }
  }
  iVar2 = -2;
LAB_1e5dcf49e83:
  if (*(code **)(param_1 + 0x38) == FUN_1e5dcd69f30) {
    thunk_FUN_1e5dd0e06e0(plVar4);
  }
  else {
    (**(code **)(param_1 + 0x38))(*(undefined8 *)(param_1 + 0x40),plVar4);
  }
  *(undefined8 *)(param_1 + 0x28) = 0;
  return iVar2;
}

