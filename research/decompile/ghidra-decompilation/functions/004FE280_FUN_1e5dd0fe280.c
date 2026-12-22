/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0fe280
 * RVA: 0x4FE280
 * Ghidra symbol: FUN_1e5dd0fe280
 * Signature: undefined FUN_1e5dd0fe280(void)
 */

int FUN_1e5dd0fe280(uint param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                   ulonglong param_5,ulonglong param_6,ulonglong *param_7)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  int iVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ushort *local_68;
  ulonglong local_60 [4];
  
  uVar4 = 0;
  iVar5 = 0;
  local_68 = (ushort *)0x0;
  local_60[0] = 0;
  uVar7 = 0;
  local_60[1] = 0;
  uVar3 = uVar4;
  uVar6 = uVar4;
  uVar8 = uVar4;
  if ((param_6 == 0) ||
     (uVar3 = _calloc_base(param_6,1), uVar6 = param_5, uVar8 = param_6, uVar3 != 0)) {
    if ((param_1 & 0x7f000000) == 0x9000000) {
      iVar1 = FUN_1e5dd0faf60(param_2,&local_68,0x4000,param_1);
      if (iVar1 == 0) {
        if (*(uint *)(local_68 + 2) < 0x100) {
          if (((*local_68 & 0xffffff00) - 0x7100 & 0xfffffeff) == 0) {
            uVar4 = (ulonglong)(local_68[1] + 7 >> 3);
          }
          if (param_6 < uVar4) {
            iVar1 = -0x8a;
          }
          else {
            iVar1 = FUN_1e5dd0fa310(param_3,param_4,local_60);
            uVar7 = local_60[0];
            if (iVar1 == 0) {
              iVar1 = FUN_1e5dd0fbd80(param_1,local_68,local_60[0],param_4,uVar3,param_6,param_7);
            }
          }
        }
        else {
          FUN_1e5dd117110();
          local_68 = (ushort *)0x0;
          iVar1 = -0x86;
        }
      }
    }
    else {
      iVar1 = -0x87;
      uVar7 = uVar4;
    }
    uVar4 = uVar7;
    if (uVar3 == 0) goto LAB_1e5dd0fe2f0;
    if (iVar1 != 0) {
      FUN_1e5dd0faec0(uVar3,param_6);
      *param_7 = param_6;
    }
    iVar2 = FUN_1e5dd117110(local_68);
    thunk_FUN_1e5dd0e06e0(uVar7);
    if (uVar6 == 0) {
      iVar5 = -0x97;
      goto LAB_1e5dd0fe308;
    }
    if (uVar8 != 0) {
      FUN_1e5dd16b4d0(uVar6,uVar3,uVar8);
    }
  }
  else {
    iVar1 = -0x8d;
LAB_1e5dd0fe2f0:
    uVar3 = uVar4;
    *param_7 = 0;
    iVar2 = FUN_1e5dd117110(local_68);
  }
  thunk_FUN_1e5dd0e06e0(uVar3);
LAB_1e5dd0fe308:
  if (iVar5 == 0) {
    iVar5 = iVar1;
  }
  if (iVar5 == 0) {
    iVar5 = iVar2;
  }
  return iVar5;
}

