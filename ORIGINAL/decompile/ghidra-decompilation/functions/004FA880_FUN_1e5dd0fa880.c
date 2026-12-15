/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0fa880
 * RVA: 0x4FA880
 * Ghidra symbol: FUN_1e5dd0fa880
 * Signature: undefined FUN_1e5dd0fa880(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dd0fad56) */
/* WARNING: Removing unreachable block (ram,0x01e5dd0fad5f) */
/* WARNING: Removing unreachable block (ram,0x01e5dd0fad68) */
/* WARNING: Removing unreachable block (ram,0x01e5dd0fad79) */
/* WARNING: Removing unreachable block (ram,0x01e5dd0fad97) */
/* WARNING: Removing unreachable block (ram,0x01e5dd0fad7e) */
/* WARNING: Removing unreachable block (ram,0x01e5dd0fad83) */
/* WARNING: Removing unreachable block (ram,0x01e5dd0fada9) */
/* WARNING: Removing unreachable block (ram,0x01e5dd0fad88) */
/* WARNING: Removing unreachable block (ram,0x01e5dd0fad92) */
/* WARNING: Removing unreachable block (ram,0x01e5dd0fad95) */
/* WARNING: Removing unreachable block (ram,0x01e5dd0fadae) */
/* WARNING: Removing unreachable block (ram,0x01e5dd0fadc8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_1e5dd0fa880(ushort *param_1,int *param_2,undefined8 param_3,longlong param_4,
                   undefined4 *param_5)

{
  ushort uVar1;
  undefined4 uVar2;
  ushort uVar3;
  longlong lVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  ushort uVar9;
  bool bVar10;
  undefined4 local_res8 [2];
  
  *param_5 = 0;
  if ((param_1[1] == 0) || ((*param_1 & 0x7000) == 0x4000)) {
    return -0x87;
  }
  if (*param_1 == 0x7001) {
    bVar10 = *param_2 == 0;
  }
  else {
    if (*param_2 != 0) {
      return -0x87;
    }
    bVar10 = param_4 == 0;
  }
  if (!bVar10) {
    return -0x87;
  }
  iVar7 = *(int *)(param_1 + 10);
  uVar2 = *(undefined4 *)(param_1 + 2);
  iVar6 = FUN_1e5dcc15a70(uVar2);
  if (iVar6 != 0) {
    return iVar6;
  }
  iVar6 = FUN_1e5dd117150(uVar2);
  if (iVar6 != 0) {
    return iVar6;
  }
  if ((char)uVar2 == '\0') {
    if (iVar7 != 0) {
      return -0x87;
    }
  }
  else {
    iVar7 = FUN_1e5dd116ea0(*(undefined4 *)(param_1 + 10));
    if (iVar7 == 0) {
      return -0x87;
    }
  }
  if ((*(uint *)(param_1 + 4) & 0xffff00fc) != 0) {
    return -0x87;
  }
  if (0xfff8 < param_1[1]) {
    return -0x86;
  }
  uVar3 = param_1[2];
  puVar8 = local_res8;
  if ((char)uVar3 != '\0') {
    puVar8 = (undefined4 *)0x0;
  }
  iVar7 = FUN_1e5dd116ed0(puVar8);
  if (iVar7 != 0) {
    return iVar7;
  }
  uRam0000000000000000 = *(undefined4 *)param_1;
  uRam0000000000000004 = *(undefined4 *)(param_1 + 2);
  uRam0000000000000008 = *(undefined4 *)(param_1 + 4);
  uRam000000000000000c = *(undefined4 *)(param_1 + 6);
  uRam0000000000000010 = *(undefined8 *)(param_1 + 8);
  if ((char)uVar3 == '\0') {
    uRam0000000000000010 = CONCAT44(local_res8[0],(undefined4)uRam0000000000000010);
  }
  if (lRam0000000000000028 == 0) {
    if (*(uint *)(param_1 + 2) < 0x100) {
      uVar3 = *param_1;
      uVar1 = param_1[1];
      uVar9 = uVar3 & 0x7000;
      if ((uVar9 - 0x1000 & 0xefff) == 0) {
        iVar7 = FUN_1e5dd0fe950(uVar3);
        goto joined_r0x01e5dd0fac03;
      }
      if (((uVar3 & 0xcfff) == 0x4001) && (uVar9 == 0x7000)) {
        if (0x1000 < uVar1) {
          return -0x86;
        }
        if (uVar1 < 0x400) {
          return -0x86;
        }
        if ((uVar1 & 7) != 0) {
          return -0x86;
        }
      }
      else if ((uVar3 & 0xcf00) == 0x4100) {
        if (uVar9 != 0x7000) {
          return -0x86;
        }
      }
      else {
        if ((uVar3 & 0xcf00) != 0x4200) {
          return -0x86;
        }
        if (uVar9 != 0x7000) {
          return -0x86;
        }
        iVar7 = FUN_1e5dd0fbd40(uVar1);
        if (iVar7 == 0) {
          return -0x86;
        }
      }
    }
    else {
      iVar7 = FUN_1e5dd113f90(param_1);
joined_r0x01e5dd0fac03:
      if (iVar7 != 0) {
        return iVar7;
      }
    }
    iVar7 = FUN_1e5dd0fa080(0);
    if (iVar7 != 0) {
      return iVar7;
    }
  }
  uVar5 = _DAT_00000030;
  lVar4 = lRam0000000000000028;
  if (0xff < *(uint *)(param_1 + 2)) {
    iVar7 = -0x86 - (uint)(*param_2 == 0 && param_4 == 0);
    goto LAB_1e5dd0fad42;
  }
  uVar3 = *param_1;
  if (((uVar3 & 0x7000) - 0x1000 & 0xefff) == 0) {
    iVar7 = FUN_1e5dd0faec0(lRam0000000000000028);
    if (iVar7 != 0) goto LAB_1e5dd0fad42;
    if (uVar3 == 0x2301) {
      FUN_1e5dd0fa390(lVar4,uVar5);
    }
    goto LAB_1e5dd0fad1f;
  }
  if (uVar3 == 0x7001) {
    iVar7 = FUN_1e5dd1152a0(param_1,param_3,param_4,lRam0000000000000028,_DAT_00000030,0x30);
  }
  else if ((uVar3 & 0xcf00) == 0x4100) {
    if ((uVar3 & 0x7000) != 0x7000) {
LAB_1e5dd0fad3d:
      iVar7 = -0x86;
      goto LAB_1e5dd0fad42;
    }
    iVar7 = FUN_1e5dd115d20(param_1,lRam0000000000000028,_DAT_00000030);
  }
  else {
    if (((uVar3 & 0xcf00) != 0x4200) || ((uVar3 & 0x7000) != 0x7000)) goto LAB_1e5dd0fad3d;
    iVar7 = FUN_1e5dd116760(param_1,lRam0000000000000028,_DAT_00000030);
  }
  if (iVar7 == 0) {
LAB_1e5dd0fad1f:
    iVar7 = FUN_1e5dd0fa800(0,0,param_5);
    return iVar7;
  }
LAB_1e5dd0fad42:
  FUN_1e5dd0fe480(0);
  return iVar7;
}

