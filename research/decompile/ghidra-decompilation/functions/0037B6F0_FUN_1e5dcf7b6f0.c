/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf7b6f0
 * RVA: 0x37B6F0
 * Ghidra symbol: FUN_1e5dcf7b6f0
 * Signature: undefined FUN_1e5dcf7b6f0(void)
 */

uint FUN_1e5dcf7b6f0(longlong *param_1,longlong param_2,longlong param_3,int param_4,uint param_5,
                    undefined8 param_6)

{
  uint uVar1;
  longlong lVar2;
  bool bVar3;
  undefined8 uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  char *pcVar8;
  uint uVar9;
  
  lVar2 = *param_1;
  uVar6 = ~param_5;
  if (-1 < (int)param_5) {
    uVar6 = param_5;
  }
  if ((int)uVar6 < param_4) {
    piVar7 = (int *)0x0;
    bVar3 = false;
    uVar9 = 0;
    uVar1 = *(uint *)(param_3 + (longlong)(int)uVar6 * 4);
    if (*(code **)(param_2 + 0x20) == (code *)0x0) {
      if (*(uint *)(param_2 + 8) < uVar1) {
        return 0x55;
      }
    }
    else {
      iVar5 = (**(code **)(param_2 + 0x20))(param_2,uVar1,0,0);
      uVar9 = -(uint)(iVar5 != 0) & 0x55;
      if (iVar5 != 0) {
        return uVar9;
      }
    }
    *(uint *)(param_2 + 0xc) = uVar1;
    param_5 = uVar9;
    uVar9 = FUN_1e5dcf7a760(param_2,&param_5);
    uVar4 = param_6;
    if (param_5 != 0) {
      return param_5;
    }
    if (uVar9 != 0) {
      if (0xffffff < uVar9) {
        return 9;
      }
      iVar5 = FUN_1e5dcf7e5a0(param_1,param_2,uVar6,0,0,param_6);
      if (iVar5 == 0) {
        return 0;
      }
      uVar6 = FUN_1e5dcf7aad0(param_2,uVar1 + 4);
      if (uVar6 != 0) {
        return uVar6;
      }
      if ((int)uVar9 < 1) {
        if ((int)uVar9 < 0) {
          return 6;
        }
      }
      else {
        piVar7 = (int *)(**(code **)(lVar2 + 8))(lVar2,uVar9);
        if (piVar7 == (int *)0x0) {
          return 0x40;
        }
      }
      uVar6 = FUN_1e5dcf7a320(param_2,piVar7,uVar9);
      if (uVar6 != 0) {
        if (piVar7 == (int *)0x0) {
          return uVar6;
        }
        (**(code **)(lVar2 + 0x10))(lVar2,piVar7);
        return uVar6;
      }
      if ((4 < uVar9) && (*piVar7 == 0x4f54544f)) {
        bVar3 = true;
      }
      pcVar8 = "truetype";
      if (bVar3) {
        pcVar8 = "cff";
      }
      uVar6 = FUN_1e5dcf7e730(param_1,piVar7,uVar9,0,pcVar8,uVar4);
      return uVar6;
    }
  }
  return 1;
}

