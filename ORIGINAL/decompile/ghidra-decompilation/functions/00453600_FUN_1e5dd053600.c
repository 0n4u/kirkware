/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd053600
 * RVA: 0x453600
 * Ghidra symbol: FUN_1e5dd053600
 * Signature: undefined FUN_1e5dd053600(void)
 */

int FUN_1e5dd053600(longlong param_1,undefined8 param_2,uint param_3,uint *param_4,
                   undefined8 param_5,ulonglong *param_6,int param_7)

{
  uint uVar1;
  ulonglong uVar2;
  uint uVar3;
  int iVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  
  if (*(int *)(param_1 + 0x170) != *(int *)(param_1 + 0x238)) {
    *(char **)(param_1 + 0x198) = "zstream unclaimed";
    return -2;
  }
  *(undefined8 *)(param_1 + 0x188) = param_5;
  *(undefined4 *)(param_1 + 400) = 0;
  do {
    uVar1 = *(uint *)(param_1 + 0x180);
    if (*(uint *)(param_1 + 0x180) == 0) {
      uVar1 = *param_4;
      uVar3 = uVar1;
      if (param_3 <= uVar1) {
        uVar3 = param_3;
      }
      param_3 = uVar3;
      *param_4 = uVar1 - param_3;
      if (param_3 != 0) {
        FUN_1e5dd04db90(param_1,param_2,param_3);
        FUN_1e5dd0460f0(param_1,param_2,param_3);
      }
      *(undefined8 *)(param_1 + 0x178) = param_2;
      *(uint *)(param_1 + 0x180) = param_3;
      uVar1 = param_3;
    }
    if (*(int *)(param_1 + 400) == 0) {
      uVar2 = *param_6;
      uVar5 = 0xffffffff;
      if (uVar2 < 0xffffffff) {
        uVar5 = uVar2 & 0xffffffff;
      }
      *(int *)(param_1 + 400) = (int)uVar5;
      *param_6 = uVar2 - uVar5;
    }
    if (*param_4 == 0) {
      uVar6 = 2;
      if (param_7 != 0) {
        uVar6 = 4;
      }
    }
    else {
      uVar6 = 0;
    }
    if ((*(char *)(param_1 + 0x290) != '\0') && (uVar1 != 0)) {
      if (0x70 < (**(byte **)(param_1 + 0x178) & 0xf0)) {
        iVar4 = -3;
        *(char **)(param_1 + 0x198) = "invalid window size (libpng)";
LAB_1e5dd05376e:
        *param_6 = *param_6 + (ulonglong)*(uint *)(param_1 + 400);
        *(undefined4 *)(param_1 + 400) = 0;
        FUN_1e5dd048c50(param_1,iVar4);
        return iVar4;
      }
      *(undefined1 *)(param_1 + 0x290) = 0;
    }
    iVar4 = FUN_1e5dcf49ff0(param_1 + 0x178,uVar6);
    if ((iVar4 != 0) || ((*param_6 == 0 && (*(int *)(param_1 + 400) == 0)))) goto LAB_1e5dd05376e;
  } while( true );
}

