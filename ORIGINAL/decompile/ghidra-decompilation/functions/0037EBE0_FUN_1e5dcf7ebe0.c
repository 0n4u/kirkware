/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf7ebe0
 * RVA: 0x37EBE0
 * Ghidra symbol: FUN_1e5dcf7ebe0
 * Signature: undefined FUN_1e5dcf7ebe0(void)
 */

ulonglong FUN_1e5dcf7ebe0(undefined8 param_1,longlong *param_2,ulonglong param_3,int param_4,
                         undefined4 *param_5)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  ulonglong local_res18 [2];
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  undefined1 local_20 [8];
  
  iVar6 = 0;
  uVar7 = *(uint *)((longlong)param_2 + 0xc);
  if (*(uint *)(param_2 + 1) <= uVar7 + 3) {
    return 0x55;
  }
  local_res18[0] = param_3;
  if ((code *)param_2[4] == (code *)0x0) {
    puVar4 = (undefined1 *)((ulonglong)uVar7 + *param_2);
    iVar2 = iVar6;
    if (puVar4 == (undefined1 *)0x0) goto LAB_1e5dcf7ec61;
  }
  else {
    iVar2 = (*(code *)param_2[4])(param_2,(ulonglong)uVar7,local_28,4);
    if (iVar2 != 4) {
      return 0x55;
    }
    uVar7 = *(uint *)((longlong)param_2 + 0xc);
    puVar4 = local_28;
  }
  iVar2 = CONCAT31(CONCAT21(CONCAT11(*puVar4,puVar4[1]),puVar4[2]),puVar4[3]);
LAB_1e5dcf7ec61:
  *(uint *)((longlong)param_2 + 0xc) = uVar7 + 4;
  local_res18[0] = local_res18[0] & 0xffffffff00000000;
  if (iVar2 == param_4) {
    FUN_1e5dcf7a760(param_2,local_res18);
    if ((int)local_res18[0] != 0) {
      return local_res18[0] & 0xffffffff;
    }
    uVar7 = *(int *)((longlong)param_2 + 0xc) + 0x10;
    if ((code *)param_2[4] == (code *)0x0) {
      uVar3 = 0;
      if (*(uint *)(param_2 + 1) < uVar7) {
LAB_1e5dcf7ee82:
        uVar3 = 0x55;
LAB_1e5dcf7ee87:
        return (ulonglong)uVar3;
      }
    }
    else {
      iVar2 = (*(code *)param_2[4])(param_2,uVar7,0,0);
      uVar3 = -(uint)(iVar2 != 0) & 0x55;
      if (iVar2 != 0) {
        return (ulonglong)uVar3;
      }
    }
    local_res18[0] = CONCAT44(local_res18[0]._4_4_,uVar3);
    *(uint *)((longlong)param_2 + 0xc) = uVar7;
    uVar1 = FUN_1e5dcf7a940(param_2,local_res18);
    if ((int)local_res18[0] != 0) {
      return local_res18[0] & 0xffffffff;
    }
    if ((uVar1 != 0) && (uVar1 != 0)) {
      do {
        uVar7 = *(uint *)((longlong)param_2 + 0xc);
        if (*(uint *)(param_2 + 1) <= uVar7 + 3) {
          return 0x55;
        }
        if ((code *)param_2[4] == (code *)0x0) {
          puVar4 = (undefined1 *)((ulonglong)uVar7 + *param_2);
          uVar3 = 0;
          if (puVar4 != (undefined1 *)0x0) goto LAB_1e5dcf7ed56;
        }
        else {
          iVar2 = (*(code *)param_2[4])(param_2,(ulonglong)uVar7,local_24,4);
          if (iVar2 != 4) {
            return 0x55;
          }
          uVar7 = *(uint *)((longlong)param_2 + 0xc);
          puVar4 = local_24;
LAB_1e5dcf7ed56:
          uVar3 = CONCAT31(CONCAT21(CONCAT11(*puVar4,puVar4[1]),puVar4[2]),puVar4[3]);
        }
        uVar5 = uVar7 + 4;
        *(uint *)((longlong)param_2 + 0xc) = uVar5;
        if (uVar3 == 2) {
          uVar3 = *(uint *)(param_2 + 1);
          uVar8 = 0;
          if (uVar7 + 7 < uVar3) {
            if ((code *)param_2[4] == (code *)0x0) {
              puVar4 = (undefined1 *)((ulonglong)uVar5 + *param_2);
              if (puVar4 != (undefined1 *)0x0) goto LAB_1e5dcf7edd5;
            }
            else {
              iVar2 = (*(code *)param_2[4])(param_2,uVar5,local_20);
              if (iVar2 != 4) goto LAB_1e5dcf7ee51;
              uVar5 = *(uint *)((longlong)param_2 + 0xc);
              puVar4 = local_20;
              uVar3 = *(uint *)(param_2 + 1);
LAB_1e5dcf7edd5:
              uVar8 = CONCAT31(CONCAT21(CONCAT11(*puVar4,puVar4[1]),puVar4[2]),puVar4[3]);
            }
            *(uint *)((longlong)param_2 + 0xc) = uVar5 + 4;
            if ((uVar5 + 7 < uVar3) &&
               (((code *)param_2[4] == (code *)0x0 ||
                (iVar2 = (*(code *)param_2[4])(param_2,uVar5 + 4,local_res18), iVar2 == 4)))) {
              *(int *)((longlong)param_2 + 0xc) = *(int *)((longlong)param_2 + 0xc) + 4;
              *param_5 = uVar8;
              return 0;
            }
          }
        }
        else {
          uVar7 = uVar7 + 0xc;
          if ((code *)param_2[4] == (code *)0x0) {
            if (*(uint *)(param_2 + 1) < uVar7) goto LAB_1e5dcf7ee82;
          }
          else {
            iVar2 = (*(code *)param_2[4])(param_2,uVar7,0,0);
            uVar3 = -(uint)(iVar2 != 0) & 0x55;
            if (iVar2 != 0) goto LAB_1e5dcf7ee87;
          }
          *(uint *)((longlong)param_2 + 0xc) = uVar7;
        }
LAB_1e5dcf7ee51:
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)(uint)uVar1);
    }
  }
  return 2;
}

