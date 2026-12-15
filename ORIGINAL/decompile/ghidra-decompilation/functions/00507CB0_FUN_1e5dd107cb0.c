/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd107cb0
 * RVA: 0x507CB0
 * Ghidra symbol: FUN_1e5dd107cb0
 * Signature: undefined FUN_1e5dd107cb0(void)
 */

int FUN_1e5dd107cb0(longlong *param_1,ulonglong param_2,uint param_3,undefined8 param_4,
                   undefined8 param_5)

{
  ushort uVar1;
  ulonglong uVar2;
  int iVar3;
  ulonglong *puVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  undefined4 uVar9;
  ulonglong uVar10;
  longlong local_48;
  undefined2 local_40;
  ushort uStack_3e;
  
  if (0x1ffd < param_2 - 3) {
    return -4;
  }
  uVar10 = 0;
  local_40 = 1;
  uStack_3e = 0;
  local_48 = 0;
  lVar5 = (ulonglong)((param_2 & 0x3f) != 0) + (param_2 >> 6);
  if ((param_3 & 2) == 0) {
    if (0x513 < param_2) {
      uVar9 = 2;
      goto LAB_1e5dd107e1b;
    }
    if (0x351 < param_2) {
      uVar9 = 3;
      goto LAB_1e5dd107e1b;
    }
    if (0x289 < param_2) {
      uVar9 = 4;
      goto LAB_1e5dd107e1b;
    }
    if (0x15d < param_2) {
      uVar9 = 8;
      goto LAB_1e5dd107e1b;
    }
    if (0xf9 < param_2) {
      uVar9 = 0xc;
      goto LAB_1e5dd107e1b;
    }
    uVar7 = 0x12;
    uVar9 = 0x1b;
  }
  else {
    if (0x5a9 < param_2) {
      uVar9 = 4;
      goto LAB_1e5dd107e1b;
    }
    if (0x47d < param_2) {
      uVar9 = 5;
      goto LAB_1e5dd107e1b;
    }
    if (999 < param_2) {
      uVar9 = 6;
      goto LAB_1e5dd107e1b;
    }
    if (0x351 < param_2) {
      uVar9 = 7;
      goto LAB_1e5dd107e1b;
    }
    if (0x2ed < param_2) {
      uVar9 = 8;
      goto LAB_1e5dd107e1b;
    }
    if (499 < param_2) {
      uVar9 = 0xd;
      goto LAB_1e5dd107e1b;
    }
    if (0xf9 < param_2) {
      uVar9 = 0x1c;
      goto LAB_1e5dd107e1b;
    }
    uVar7 = 0x28;
    uVar9 = 0x33;
  }
  if (0x95 < param_2) {
    uVar9 = uVar7;
  }
LAB_1e5dd107e1b:
  while( true ) {
    do {
      iVar3 = FUN_1e5dd1075a0(param_1,lVar5 * 8,param_4,param_5);
      if (iVar3 != 0) goto LAB_1e5dd108101;
      puVar4 = (ulonglong *)*param_1;
    } while (puVar4[lVar5 + -1] < 0xb504f333f9de6485);
    if ((param_2 < (ulonglong)(lVar5 * 0x40)) && (*(short *)((longlong)param_1 + 10) != 0)) {
      FUN_1e5dd12a4a0(puVar4,*(short *)((longlong)param_1 + 10),lVar5 * 0x40 - param_2);
      puVar4 = (ulonglong *)*param_1;
    }
    *puVar4 = *puVar4 | 1;
    if ((param_3 & 1) != 0) break;
    iVar3 = FUN_1e5dd109fc0(param_1,uVar9,param_4,param_5);
    if (iVar3 != -0xe) goto LAB_1e5dd108101;
  }
  *(ulonglong *)*param_1 = *(ulonglong *)*param_1 | 2;
  uVar1 = *(ushort *)((longlong)param_1 + 10);
  if (uVar1 == 0) goto LAB_1e5dd107f46;
  uVar8 = (ulonglong)uVar1;
  puVar4 = (ulonglong *)(*param_1 + -8 + (ulonglong)uVar1 * 8);
  do {
    uVar2 = *puVar4;
    puVar4 = puVar4 + -1;
    uVar10 = ((uVar2 >> 0x20 | uVar10 << 0x20) % 3 << 0x20 | uVar2 & 0xffffffff) % 3;
    uVar8 = uVar8 - 1;
  } while (uVar8 != 0);
  if (((short)param_1[1] < 0) && (uVar10 != 0)) {
    uVar10 = 3 - uVar10;
  }
  if (uVar10 == 0) {
LAB_1e5dd107f46:
    uVar7 = 8;
LAB_1e5dd107f4c:
    iVar3 = FUN_1e5dd105180(param_1,param_1,uVar7);
    if (iVar3 != 0) goto LAB_1e5dd108101;
  }
  else if (uVar10 == 1) {
    uVar7 = 4;
    goto LAB_1e5dd107f4c;
  }
  if (&local_48 == param_1) {
LAB_1e5dd108067:
    if (uStack_3e != 0) {
      FUN_1e5dd12a4a0(local_48,uStack_3e,1);
    }
  }
  else {
    if (*(ushort *)((longlong)param_1 + 10) != 0) {
      lVar5 = (ulonglong)*(ushort *)((longlong)param_1 + 10) - 1;
      if (lVar5 != 0) {
        plVar6 = (longlong *)(*param_1 + lVar5 * 8);
        do {
          if (*plVar6 != 0) break;
          plVar6 = plVar6 + -1;
          lVar5 = lVar5 + -1;
        } while (lVar5 != 0);
      }
      uVar10 = lVar5 + 1;
      local_40 = (undefined2)param_1[1];
      if (uStack_3e < uVar10) {
        if (10000 < uVar10) {
          iVar3 = -0x10;
          goto LAB_1e5dd108101;
        }
        lVar5 = _calloc_base(uVar10,8);
        if (lVar5 == 0) {
          iVar3 = -0x10;
          goto LAB_1e5dd108101;
        }
        if (local_48 != 0) {
          FUN_1e5dd16b4d0(lVar5,local_48,(ulonglong)uStack_3e << 3);
          FUN_1e5dd1016d0(local_48,(ulonglong)uStack_3e << 3);
        }
        uStack_3e = (ushort)uVar10;
        local_48 = lVar5;
      }
      else {
        FUN_1e5dd16b110(local_48 + uVar10 * 8,0,(uStack_3e - uVar10) * 8);
      }
      FUN_1e5dd16b4d0(local_48,*param_1,uVar10 * 8);
      goto LAB_1e5dd108067;
    }
    if (uStack_3e != 0) {
      FUN_1e5dd16b110(local_48,0,(ulonglong)uStack_3e << 3);
      goto LAB_1e5dd108067;
    }
  }
  while (((((iVar3 = FUN_1e5dd10b570(param_1), iVar3 != 0 ||
            (iVar3 = FUN_1e5dd10b570(&local_48), iVar3 != 0)) ||
           (iVar3 = FUN_1e5dd10b6c0(param_1,uVar9,param_4,param_5), iVar3 != 0)) ||
          (iVar3 = FUN_1e5dd10b6c0(&local_48,uVar9,param_4,param_5), iVar3 != 0)) && (iVar3 == -0xe)
         )) {
    iVar3 = FUN_1e5dd105180(param_1,param_1,0xc);
    if ((iVar3 != 0) || (iVar3 = FUN_1e5dd105180(&local_48,&local_48,6), iVar3 != 0)) break;
  }
LAB_1e5dd108101:
  if (local_48 != 0) {
    FUN_1e5dd1016d0(local_48,(ulonglong)uStack_3e << 3);
  }
  return iVar3;
}

