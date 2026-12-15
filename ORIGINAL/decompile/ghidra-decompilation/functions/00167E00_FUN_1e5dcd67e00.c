/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd67e00
 * RVA: 0x167E00
 * Ghidra symbol: FUN_1e5dcd67e00
 * Signature: undefined FUN_1e5dcd67e00(void)
 */

ulonglong FUN_1e5dcd67e00(longlong param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  longlong lVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  uint uVar12;
  ulonglong uVar13;
  uint local_res8 [2];
  
  if (*(int *)(param_1 + 0x32f74) == 0) {
    uVar1 = FUN_1e5dcd664b0(param_1,local_res8);
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x4d0);
    local_res8[0] = *(uint *)(param_1 + 0x4d4);
  }
  uVar9 = (ulonglong)uVar1;
  uVar2 = *(uint *)(param_1 + 0x4d8);
  *param_2 = -1;
  if (1 < uVar2) {
    if (0x111 < uVar2) {
      uVar2 = 0x111;
    }
    pcVar3 = (char *)(**(code **)(param_1 + 0x18))(*(undefined8 *)(param_1 + 0x30));
    uVar11 = 0;
    uVar8 = uVar11;
    uVar10 = uVar11;
    uVar13 = uVar11;
    do {
      lVar6 = -(ulonglong)(*(int *)(param_1 + 0x32f78 + uVar8 * 4) + 1);
      if ((pcVar3[-1] == pcVar3[lVar6 + -1]) && (*pcVar3 == pcVar3[lVar6])) {
        uVar7 = 2;
        pcVar4 = pcVar3;
        if (2 < uVar2) {
          do {
            pcVar4 = pcVar4 + 1;
            if (*pcVar4 != pcVar4[lVar6]) break;
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar2);
        }
        if (*(uint *)(param_1 + 0x32f70) <= uVar7) {
          *param_2 = (int)uVar8;
          if (uVar7 - 1 != 0) {
            *(int *)(param_1 + 0x32f74) = *(int *)(param_1 + 0x32f74) + (uVar7 - 1);
            (**(code **)(param_1 + 0x28))(*(undefined8 *)(param_1 + 0x30));
          }
          return (ulonglong)uVar7;
        }
        if ((uint)uVar13 < uVar7) {
          uVar13 = (ulonglong)uVar7;
          uVar10 = uVar8;
        }
      }
      uVar7 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar7;
    } while (uVar7 < 4);
    if (*(uint *)(param_1 + 0x32f70) <= uVar1) {
      uVar7 = *(uint *)(param_1 + 0x326dc + (ulonglong)(local_res8[0] - 1) * 4);
      iVar5 = uVar1 - 1;
LAB_1e5dcd67f06:
      *param_2 = uVar7 + 4;
      if (iVar5 != 0) {
        *(int *)(param_1 + 0x32f74) = *(int *)(param_1 + 0x32f74) + iVar5;
        (**(code **)(param_1 + 0x28))(*(undefined8 *)(param_1 + 0x30));
        return uVar9;
      }
      return uVar9;
    }
    uVar8 = uVar11;
    if (1 < uVar1) {
      uVar1 = *(uint *)(param_1 + 0x326dc + (ulonglong)(local_res8[0] - 1) * 4);
      while( true ) {
        uVar8 = (ulonglong)uVar1;
        if (((local_res8[0] < 3) ||
            ((int)uVar9 != *(int *)(param_1 + 0x326dc + (ulonglong)(local_res8[0] - 4) * 4) + 1)) ||
           (uVar1 >> 7 <= *(uint *)(param_1 + 0x326dc + (ulonglong)(local_res8[0] - 3) * 4))) break;
        uVar9 = (ulonglong)*(uint *)(param_1 + 0x326dc + (ulonglong)(local_res8[0] - 4) * 4);
        uVar1 = *(uint *)(param_1 + 0x326dc + (ulonglong)(local_res8[0] - 3) * 4);
        local_res8[0] = local_res8[0] - 2;
      }
      if (((int)uVar9 == 2) && (0x7f < uVar1)) {
        uVar9 = 1;
      }
    }
    uVar12 = (uint)uVar13;
    uVar1 = (uint)uVar9;
    uVar7 = (uint)uVar8;
    if ((1 < uVar12) &&
       (((uVar1 <= uVar12 + 1 || ((uVar1 <= uVar12 + 2 && (0x1ff < uVar7)))) ||
        ((uVar1 <= uVar12 + 3 && (0x7fff < uVar7)))))) {
      *param_2 = (int)uVar10;
      if (uVar12 - 1 != 0) {
        *(int *)(param_1 + 0x32f74) = *(int *)(param_1 + 0x32f74) + (uVar12 - 1);
        (**(code **)(param_1 + 0x28))(*(undefined8 *)(param_1 + 0x30));
        return uVar13;
      }
      return uVar13;
    }
    if ((1 < uVar1) && (2 < uVar2)) {
      uVar2 = FUN_1e5dcd664b0(param_1,param_1 + 0x4d4);
      *(uint *)(param_1 + 0x4d0) = uVar2;
      if ((uVar2 < 2) ||
         (((((uVar12 = *(uint *)(param_1 + 0x326dc + (ulonglong)(*(int *)(param_1 + 0x4d4) - 1) * 4)
             , uVar2 < uVar1 || (uVar7 <= uVar12)) &&
            ((uVar2 != uVar1 + 1 || (uVar7 < uVar12 >> 7)))) && (uVar2 <= uVar1 + 1)) &&
          (((uVar2 + 1 < uVar1 || (uVar1 < 3)) || ((uint)(uVar8 >> 7) <= uVar12)))))) {
        pcVar3 = (char *)(**(code **)(param_1 + 0x18))(*(undefined8 *)(param_1 + 0x30));
        do {
          lVar6 = -(ulonglong)(*(int *)(param_1 + 0x32f78 + uVar11 * 4) + 1);
          if ((pcVar3[-1] == pcVar3[lVar6 + -1]) && (*pcVar3 == pcVar3[lVar6])) {
            uVar2 = 2;
            pcVar4 = pcVar3;
            if (uVar1 - 1 < 3) {
              return 1;
            }
            while (pcVar4 = pcVar4 + 1, *pcVar4 == pcVar4[lVar6]) {
              uVar2 = uVar2 + 1;
              if (uVar1 - 1 <= uVar2) {
                return 1;
              }
            }
          }
          uVar2 = (int)uVar11 + 1;
          uVar11 = (ulonglong)uVar2;
        } while (uVar2 < 4);
        iVar5 = uVar1 - 2;
        goto LAB_1e5dcd67f06;
      }
    }
  }
  return 1;
}

