/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf79350
 * RVA: 0x379350
 * Ghidra symbol: FUN_1e5dcf79350
 * Signature: undefined FUN_1e5dcf79350(void)
 */

ulonglong FUN_1e5dcf79350(longlong param_1,longlong param_2,undefined4 param_3)

{
  uint uVar1;
  longlong lVar2;
  code *pcVar3;
  longlong lVar4;
  char cVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined4 local_res10 [4];
  undefined4 local_res20 [2];
  undefined1 local_48 [8];
  undefined8 local_40;
  
  uVar11 = 0;
  lVar2 = *(longlong *)(param_2 + 8);
  if ((*(uint *)(*(longlong *)(param_2 + 0xf0) + 0x30) & 0x100000) != 0) {
    uVar1 = *(uint *)(param_2 + 0x18);
    local_40 = 0;
    if ((((lVar2 != 0) && (uVar1 < *(uint *)(lVar2 + 0x10))) && ((*(byte *)(lVar2 + 8) & 8) != 0))
       && ((pcVar3 = *(code **)(*(longlong *)(lVar2 + 0x2d0) + 0x118), pcVar3 != (code *)0x0 &&
           (cVar5 = (*pcVar3)(lVar2,uVar1,local_res20,local_res10,local_48), cVar5 != '\0')))) {
      iVar6 = FUN_1e5dcf77780(lVar2,0);
      if (iVar6 == 0) {
        lVar4 = *(longlong *)(lVar2 + 0x2d0);
        while (iVar6 = FUN_1e5dcf767a0(lVar2,local_res20[0],
                                       *(uint *)(*(longlong *)(param_2 + 0xf0) + 0x30) & 0xffefffff
                                       | 4), iVar6 == 0) {
          iVar6 = (**(code **)(lVar4 + 0x148))
                            (lVar2,local_res10[0],param_2,*(undefined8 *)(lVar2 + 0x78));
          if (iVar6 != 0) break;
          if (((*(uint *)(lVar2 + 0x10) <= uVar1) || ((*(byte *)(lVar2 + 8) & 8) == 0)) ||
             ((pcVar3 = *(code **)(*(longlong *)(lVar2 + 0x2d0) + 0x118), pcVar3 == (code *)0x0 ||
              (cVar5 = (*pcVar3)(lVar2,uVar1,local_res20,local_res10,local_48), cVar5 == '\0')))) {
            *(undefined4 *)(param_2 + 0x60) = 0x62697473;
            FUN_1e5dcf75530(*(undefined8 *)(lVar2 + 0x78));
            return 0;
          }
        }
        FUN_1e5dcf75530(*(undefined8 *)(lVar2 + 0x78));
      }
      *(undefined4 *)(param_2 + 0x60) = 0x6f75746c;
    }
  }
  if (*(int *)(param_2 + 0x60) == 0x6f75746c) {
    uVar10 = *(ulonglong *)(param_1 + 0x118);
    uVar8 = *(ulonglong *)(param_1 + 0x128);
  }
  else {
    uVar10 = uVar11;
    uVar8 = uVar11;
    if (param_1 != 0) {
      uVar7 = *(ulonglong *)(param_1 + 0x118);
      while ((uVar10 = 0, uVar8 = 0, uVar7 != 0 &&
             (uVar8 = *(ulonglong *)(uVar7 + 0x10), uVar10 = uVar7,
             *(int *)(uVar8 + 0x20) != *(int *)(param_2 + 0x60)))) {
        uVar7 = *(ulonglong *)(uVar7 + 8);
      }
    }
  }
  uVar7 = 0x13;
  if (uVar8 != 0) {
    do {
      uVar7 = (**(code **)(uVar8 + 0x70))(uVar8,param_2,param_3,0);
      if ((int)uVar7 == 0) break;
      if ((char)uVar7 != '\x13') {
        return uVar7;
      }
      uVar8 = uVar11;
      if (param_1 != 0) {
        uVar9 = *(ulonglong *)(param_1 + 0x118);
        if (uVar10 != 0) {
          uVar9 = *(ulonglong *)(uVar10 + 8);
        }
        uVar10 = uVar11;
        if (uVar9 != 0) {
          while (uVar8 = *(ulonglong *)(uVar9 + 0x10), uVar10 = uVar9,
                *(int *)(uVar8 + 0x20) != *(int *)(param_2 + 0x60)) {
            uVar9 = *(ulonglong *)(uVar9 + 8);
            if (uVar9 == 0) goto LAB_1e5dcf79581;
          }
        }
      }
    } while (uVar8 != 0);
    if ((char)uVar7 != '\x13') {
      return uVar7;
    }
  }
LAB_1e5dcf79581:
  uVar8 = uVar7 & 0xffffffff;
  if (*(int *)(param_2 + 0x60) == 0x62697473) {
    uVar8 = uVar11;
  }
  return uVar8;
}

