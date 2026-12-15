/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd08b930
 * RVA: 0x48B930
 * Ghidra symbol: FUN_1e5dd08b930
 * Signature: undefined FUN_1e5dd08b930(void)
 */

byte FUN_1e5dd08b930(longlong *param_1,undefined8 param_2,byte *param_3,longlong param_4)

{
  longlong *plVar1;
  ulonglong uVar2;
  undefined4 *puVar3;
  uint *puVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  longlong *plVar8;
  byte bVar9;
  
  plVar1 = param_1 + 1;
  uVar2 = 0;
  *plVar1 = 0;
  plVar8 = &DAT_1e5dd1cb770;
  while (*plVar8 != *param_1) {
    uVar2 = uVar2 + 1;
    plVar8 = plVar8 + 4;
    if (0xb < uVar2) {
      return 8;
    }
  }
  if (uVar2 * 0x20 == -0x1e5dd1cb770) {
    return 8;
  }
  if ((&switchD_1e5dd08b988::switchdataD_1e5dd1cb788)[uVar2 * 4] != (undefined *)0x0) {
    switch(uVar2) {
    default:
      if (param_4 == 5) {
        puVar3 = (undefined4 *)FUN_1e5dd087470(0x70);
        if (puVar3 == (undefined4 *)0x0) {
          return 5;
        }
        bVar9 = *param_3;
        if (bVar9 < 0xe1) {
          iVar7 = (int)((ulonglong)bVar9 * 0x6c16c16d >> 0x20);
          uVar6 = ((uint)bVar9 - iVar7 >> 1) + iVar7 >> 5;
          puVar3[7] = uVar6;
          bVar9 = bVar9 + (char)uVar6 * -0x2d;
          uVar6 = bVar9 / 9;
          puVar3[6] = uVar6;
          iVar7 = (uint)bVar9 + uVar6 * -9;
          puVar3[5] = iVar7;
          if (iVar7 + uVar6 < 5) {
            *puVar3 = *(undefined4 *)(param_3 + 1);
            *(undefined8 *)(puVar3 + 2) = 0;
            puVar3[4] = 0;
            *plVar1 = (longlong)puVar3;
            return 0;
          }
        }
        FUN_1e5dd087a50(puVar3,param_2);
      }
      return 8;
    case 2:
      if (((param_4 == 1) && ((*param_3 & 0xc0) == 0)) && (*param_3 < 0x29)) {
        puVar4 = (uint *)FUN_1e5dd087470(0x70);
        if (puVar4 != (uint *)0x0) {
          if (*param_3 == 0x28) {
            uVar6 = 0xffffffff;
          }
          else {
            uVar6 = *param_3 & 1 | 2;
            *puVar4 = uVar6;
            uVar6 = uVar6 << ((*param_3 >> 1) + 0xb & 0x1f);
          }
          *puVar4 = uVar6;
          puVar4[2] = 0;
          puVar4[3] = 0;
          puVar4[4] = 0;
          *plVar1 = (longlong)puVar4;
          return 0;
        }
        return 5;
      }
      return 8;
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
      goto switchD_1e5dd08b988_caseD_3;
    case 0xb:
      if (param_4 != 1) {
        return 8;
      }
      puVar3 = (undefined4 *)FUN_1e5dd087470(0x28);
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = 0;
        puVar3[1] = *param_3 + 1;
        *plVar1 = (longlong)puVar3;
        return 0;
      }
      return 5;
    }
  }
  return -(param_4 != 0) & 8;
switchD_1e5dd08b988_caseD_3:
  if (param_4 != 0) {
    if (param_4 != 4) {
      return 8;
    }
    piVar5 = (int *)FUN_1e5dd087470(4);
    if (piVar5 == (int *)0x0) {
      return 5;
    }
    iVar7 = *(int *)param_3;
    *piVar5 = iVar7;
    if (iVar7 == 0) {
      FUN_1e5dd087a50(piVar5,param_2);
      return 0;
    }
    *plVar1 = (longlong)piVar5;
  }
  return 0;
}

