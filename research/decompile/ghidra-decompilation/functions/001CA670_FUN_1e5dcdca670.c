/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdca670
 * RVA: 0x1CA670
 * Ghidra symbol: FUN_1e5dcdca670
 * Signature: undefined FUN_1e5dcdca670(void)
 */

bool FUN_1e5dcdca670(longlong param_1,int param_2,uint param_3)

{
  int iVar1;
  longlong lVar2;
  code *pcVar3;
  longlong lVar4;
  char cVar5;
  undefined1 uVar6;
  longlong lVar7;
  undefined8 uVar8;
  
  lVar4 = DAT_1e5dd3ea8c8;
  lVar7 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  if (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4050) != lVar7) {
    return false;
  }
  cVar5 = FUN_1e5dcdd4650(param_1,param_1 + 8,1);
  if (cVar5 == '\0') {
    return false;
  }
  if (((*(int *)(lVar4 + 0x4094) != 0) && (*(int *)(lVar4 + 0x4094) != param_2)) &&
     (*(char *)(lVar4 + 0x409c) == '\0')) {
    return false;
  }
  iVar1 = *(int *)(lVar4 + 0x40a8);
  if (((iVar1 != 0) && (iVar1 != param_2)) && (*(char *)(lVar4 + 0x40b5) == '\0')) {
    return false;
  }
  if (((((param_3 >> 8 & 1) == 0) && (*(longlong *)(lVar4 + 0x4b18) != 0)) &&
      ((lVar2 = *(longlong *)(*(longlong *)(lVar4 + 0x4b18) + 0x378), lVar2 != 0 &&
       ((*(char *)(lVar2 + 0xb7) != '\0' && (lVar7 = *(longlong *)(lVar7 + 0x378), lVar2 != lVar7)))
       ))) && ((((*(uint *)(lVar2 + 0x14) >> 0x1b & 1) != 0 ||
                ((*(uint *)(lVar2 + 0x14) >> 0x1a & 1) != 0)) &&
               (*(longlong *)(lVar7 + 0x378) != lVar2)))) {
    do {
      if (lVar7 == lVar2) goto LAB_1e5dcdca753;
      lVar7 = *(longlong *)(lVar7 + 0x370);
    } while (lVar7 != 0);
  }
  else {
LAB_1e5dcdca753:
    if (param_2 != 0) {
      if (((*(char *)(lVar4 + 0x4d30) != '\0') && (*(int *)(lVar4 + 0x4d4c) == param_2)) &&
         ((*(byte *)(lVar4 + 0x4d34) & 2) == 0)) {
        return false;
      }
      *(int *)(lVar4 + 0x4094) = param_2;
      *(undefined1 *)(lVar4 + 0x409c) = 0;
      if (*(int *)(lVar4 + 0x4098) != param_2) {
        *(undefined8 *)(lVar4 + 0x40a0) = 0;
      }
      if (((param_3 >> 9 & 1) != 0) &&
         (*(undefined1 *)(lVar4 + 0x409c) = 1, *(int *)(lVar4 + 0x4098) != param_2)) {
        return false;
      }
    }
    if ((param_3 & 4) == 0) {
      if (param_2 != 0) {
        if ((*(char *)(lVar4 + 0x6023) != '\0') && (*(int *)(lVar4 + 0x4098) == param_2)) {
          uVar8 = FUN_1e5dcdcaa90(**(undefined8 **)(lVar4 + 0x4b10),1,"##Foreground");
          FUN_1e5dcdf9eb0(uVar8,param_1,param_1 + 8,0xff00ffff,0,0,0x3f800000);
        }
        if (*(int *)(lVar4 + 0x6028) == param_2) {
          pcVar3 = (code *)swi(3);
          uVar6 = (*pcVar3)();
          return (bool)uVar6;
        }
      }
      return *(char *)(lVar4 + 0x4b63) == '\0';
    }
    if ((iVar1 == param_2) && (param_2 != 0)) {
      FUN_1e5dcdca250(0,0);
    }
  }
  *(undefined1 *)(lVar4 + 0x409d) = 1;
  return false;
}

