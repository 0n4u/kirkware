/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd055090
 * RVA: 0x455090
 * Ghidra symbol: FUN_1e5dd055090
 * Signature: undefined FUN_1e5dd055090(void)
 */

int FUN_1e5dd055090(longlong param_1,ulonglong param_2,longlong param_3,ulonglong param_4,
                   longlong param_5,ulonglong *param_6,longlong *param_7,uint param_8)

{
  int iVar1;
  longlong lVar2;
  undefined4 *puVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong local_48 [2];
  
  uVar4 = 0;
  local_48[0] = 0;
  uVar7 = 0;
  uVar6 = 0;
  uVar5 = 0;
  FUN_1e5dd055270(param_8);
  iVar1 = 0;
  if (param_4 == 0) {
LAB_1e5dd0551a4:
    if (((param_8 & 2) != 0) ||
       (iVar1 = FUN_1e5dd054dc0(param_3,param_4,local_48,param_5,uVar7 >> 1), uVar4 = local_48[0],
       iVar1 == 0)) {
      if (param_5 != 0) {
        while ((uVar4 < param_4 &&
               (lVar2 = FUN_1e5dd0bdd7c(param_5,(int)*(char *)(uVar4 + param_3)), lVar2 != 0))) {
          uVar4 = uVar4 + 1;
        }
      }
      goto LAB_1e5dd05520a;
    }
  }
  else {
    do {
      uVar8 = (ulonglong)(uint)(int)*(char *)(uVar4 + param_3);
      if ((param_8 & 4) == 0) {
        iVar1 = FUN_1e5dd054f50(uVar8);
      }
      else {
        iVar1 = FUN_1e5dd054ff0();
      }
      if (iVar1 == 0xff) {
        iVar1 = 0;
        if ((param_5 == 0) ||
           (lVar2 = FUN_1e5dd0bdd7c(param_5,uVar8 & 0xffffffff), uVar8 = uVar7, iVar1 = 0,
           lVar2 == 0)) break;
      }
      else {
        uVar5 = uVar5 * 0x40 + iVar1;
        uVar8 = uVar7 + 6;
        if (7 < uVar7 + 6) {
          uVar7 = uVar7 - 2;
          if (param_2 <= uVar6) {
            puVar3 = (undefined4 *)FUN_1e5dd0c5c70();
            iVar1 = -1;
            *puVar3 = 0x22;
            break;
          }
          *(char *)(uVar6 + param_1) = (char)(uVar5 >> ((byte)uVar7 & 0x1f));
          uVar6 = uVar6 + 1;
          uVar8 = uVar7;
        }
      }
      uVar7 = uVar8;
      uVar4 = uVar4 + 1;
      iVar1 = 0;
      local_48[0] = uVar4;
    } while (uVar4 < param_4);
    if ((4 < uVar7) || ((uVar5 & (1 << ((byte)uVar7 & 0x1f)) - 1U) != 0)) {
      iVar1 = -1;
      uVar6 = 0;
      goto LAB_1e5dd05520a;
    }
    if (iVar1 == 0) goto LAB_1e5dd0551a4;
  }
  uVar6 = 0;
LAB_1e5dd05520a:
  if (param_7 == (longlong *)0x0) {
    if (uVar4 != param_4) {
      puVar3 = (undefined4 *)FUN_1e5dd0c5c70();
      iVar1 = -1;
      *puVar3 = 0x16;
    }
  }
  else {
    *param_7 = uVar4 + param_3;
  }
  if (param_6 != (ulonglong *)0x0) {
    *param_6 = uVar6;
  }
  return iVar1;
}

