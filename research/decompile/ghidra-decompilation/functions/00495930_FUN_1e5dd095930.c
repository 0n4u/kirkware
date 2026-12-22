/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd095930
 * RVA: 0x495930
 * Ghidra symbol: FUN_1e5dd095930
 * Signature: undefined FUN_1e5dd095930(void)
 */

undefined8
FUN_1e5dd095930(longlong *param_1,longlong param_2,undefined8 param_3,longlong *param_4,
               undefined8 param_5,uint param_6)

{
  int iVar1;
  longlong lVar2;
  char cVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  int *piVar7;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  uint uVar12;
  longlong *plVar13;
  uint local_res8 [2];
  undefined4 local_48 [4];
  
  if (((*(char *)((longlong)param_1 + 0xb75) != '\0') || (cVar3 = FUN_1e5dd094e30(), cVar3 != '\0'))
     && (cVar3 = FUN_1e5dd096d70(param_1,param_3,param_4,param_5), cVar3 == '\0')) {
    if (*(char *)((longlong)param_1 + 0xb76) != '\0') {
      return 1;
    }
    do {
      if ((param_6 != 0xffffffff) &&
         ((param_6 <= (uint)(*(int *)(param_2 + 0x18) - *(int *)(param_2 + 0x1c)) ||
          (0xeffe < (ulonglong)(param_1[1] + 4 + *param_4))))) goto LAB_1e5dd095c09;
      if (*(uint *)(param_2 + 0x20) <= *(uint *)(param_2 + 0x18)) {
        if (*(int *)(param_2 + 0x68) == 0) {
          return 0;
        }
        if (*(int *)(param_2 + 0x1c) == 0) goto LAB_1e5dd095c09;
      }
      if (*(char *)((longlong)param_1 + 0xb74) == '\0') {
        FUN_1e5dd09a7c0(param_1,param_2,local_48,local_res8,(int)param_1[0x56]);
      }
      else {
        FUN_1e5dd098880();
      }
      FUN_1e5dd095030(param_1,param_2,local_48[0],local_res8[0],(int)param_1[0x56]);
      lVar2 = param_1[0x57];
      if (lVar2 != 0) {
        lVar6 = param_1[5];
        lVar11 = *param_1;
        lVar9 = param_1[1];
        uVar12 = *(uint *)(param_1 + 2);
        lVar4 = param_1[3];
        plVar13 = param_1 + lVar6 + 0x21;
        piVar7 = (int *)((longlong)param_1 + lVar6 * 4 + 0x30);
        while( true ) {
          if (uVar12 < 0x1000000) {
            if (((uint)lVar11 < 0xff000000) ||
               (lVar10 = lVar9, (int)((ulonglong)lVar11 >> 0x20) != 0)) {
              do {
                if (lVar4 == lVar2) goto LAB_1e5dd095be9;
                lVar4 = lVar4 + 1;
                lVar9 = lVar9 + -1;
                lVar10 = 0;
              } while (lVar9 != 0);
            }
            lVar9 = lVar10 + 1;
            lVar11 = (ulonglong)((uint)lVar11 & 0xffffff) << 8;
            uVar12 = uVar12 << 8;
          }
          if (lVar6 == param_1[4]) break;
          iVar1 = *piVar7;
          if (iVar1 == 0) {
            uVar12 = (uVar12 >> 0xb) * (uint)*(ushort *)*plVar13;
LAB_1e5dd095b54:
            lVar6 = lVar6 + 1;
            piVar7 = piVar7 + 1;
            plVar13 = plVar13 + 1;
          }
          else if (iVar1 == 1) {
            lVar6 = lVar6 + 1;
            piVar7 = piVar7 + 1;
            uVar8 = (uVar12 >> 0xb) * (uint)*(ushort *)*plVar13;
            uVar12 = uVar12 - uVar8;
            lVar11 = lVar11 + (ulonglong)uVar8;
            plVar13 = plVar13 + 1;
          }
          else if (iVar1 == 2) {
            uVar12 = uVar12 >> 1;
            lVar6 = lVar6 + 1;
            piVar7 = piVar7 + 1;
            plVar13 = plVar13 + 1;
          }
          else {
            if (iVar1 != 3) goto LAB_1e5dd095b54;
            uVar12 = uVar12 >> 1;
            lVar6 = lVar6 + 1;
            piVar7 = piVar7 + 1;
            lVar11 = lVar11 + (ulonglong)uVar12;
            plVar13 = plVar13 + 1;
          }
        }
        uVar5 = 0;
        do {
          if (((uint)lVar11 < 0xff000000) || (lVar6 = lVar9, (int)((ulonglong)lVar11 >> 0x20) != 0))
          {
            do {
              if (lVar4 == lVar2) goto LAB_1e5dd095be9;
              lVar4 = lVar4 + 1;
              lVar9 = lVar9 + -1;
              lVar6 = 0;
            } while (lVar9 != 0);
          }
          lVar9 = lVar6 + 1;
          lVar11 = (ulonglong)((uint)lVar11 & 0xffffff) << 8;
          uVar5 = uVar5 + 1;
        } while (uVar5 < 5);
      }
      param_1[0x56] = param_1[0x56] + (ulonglong)local_res8[0];
      cVar3 = FUN_1e5dd096d70(param_1,param_3,param_4,param_5);
    } while (cVar3 == '\0');
  }
  return 0;
LAB_1e5dd095be9:
  param_1[4] = 0;
LAB_1e5dd095c09:
  if ((longlong *)param_1[0x58] != (longlong *)0x0) {
    *(longlong *)param_1[0x58] = param_1[0x56];
  }
  if (*(char *)((longlong)param_1 + 0xb77) != '\0') {
    uVar12 = *(uint *)(param_1 + 0x16f);
    lVar2 = param_1[0x59];
    uVar8 = *(uint *)(param_1 + 0x56);
    *(undefined4 *)((longlong)param_1 + param_1[4] * 4 + 0x30) = 1;
    param_1[param_1[4] + 0x21] =
         (longlong)param_1 +
         ((longlong)(int)lVar2 * 0x10 + 0x35c2 + (ulonglong)(uVar12 & uVar8)) * 2;
    param_1[4] = param_1[4] + 1;
    lVar2 = param_1[0x59];
    *(undefined4 *)((longlong)param_1 + param_1[4] * 4 + 0x30) = 0;
    param_1[param_1[4] + 0x21] = (longlong)param_1 + ((longlong)(int)lVar2 + 0x3682) * 2;
    param_1[4] = param_1[4] + 1;
    FUN_1e5dd096990(param_1,(ulonglong)(uVar12 & uVar8),0xffffffff,2);
  }
  *(undefined4 *)((longlong)param_1 + param_1[4] * 4 + 0x30) = 4;
  param_1[4] = param_1[4] + 1;
  *(undefined4 *)((longlong)param_1 + param_1[4] * 4 + 0x30) = 4;
  param_1[4] = param_1[4] + 1;
  *(undefined4 *)((longlong)param_1 + param_1[4] * 4 + 0x30) = 4;
  param_1[4] = param_1[4] + 1;
  *(undefined4 *)((longlong)param_1 + param_1[4] * 4 + 0x30) = 4;
  param_1[4] = param_1[4] + 1;
  *(undefined4 *)((longlong)param_1 + param_1[4] * 4 + 0x30) = 4;
  param_1[4] = param_1[4] + 1;
  cVar3 = FUN_1e5dd096d70(param_1,param_3,param_4,param_5);
  if (cVar3 != '\0') {
    *(undefined1 *)((longlong)param_1 + 0xb76) = 1;
    return 0;
  }
  return 1;
}

