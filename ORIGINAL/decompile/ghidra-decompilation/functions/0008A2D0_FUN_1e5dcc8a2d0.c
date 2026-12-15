/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8a2d0
 * RVA: 0x8A2D0
 * Ghidra symbol: FUN_1e5dcc8a2d0
 * Signature: undefined FUN_1e5dcc8a2d0(void)
 */

byte * FUN_1e5dcc8a2d0(longlong param_1,byte *param_2,byte *param_3,longlong param_4)

{
  longlong lVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  ulonglong uVar6;
  
  if (param_4 == 0) {
    param_4 = *(longlong *)(param_1 + 0xb0);
  }
  if (param_2 == param_3) {
    return param_2;
  }
  do {
    if (param_4 == 0) {
      return param_2;
    }
    switch(*(undefined4 *)(param_4 + 8)) {
    default:
      return param_2;
    case 1:
    case 8:
    case 9:
    case 0xd:
    case 0xe:
    case 0x14:
      param_4 = *(longlong *)(param_4 + 0x10);
      break;
    case 2:
      if (param_2[-1] == 10) {
        return param_2;
      }
      goto LAB_1e5dcc8a340;
    case 3:
      goto switchD_1e5dcc8a328_caseD_3;
    case 6:
      goto switchD_1e5dcc8a328_caseD_6;
    case 7:
      goto switchD_1e5dcc8a328_caseD_7;
    case 0xc:
    case 0x15:
      param_4 = 0;
      break;
    case 0x10:
      goto switchD_1e5dcc8a328_caseD_10;
    }
  } while( true );
switchD_1e5dcc8a328_caseD_7:
  do {
    bVar2 = *param_2;
    if ((*(uint *)(param_1 + 0xb8) & 0x100) != 0) {
      bVar2 = (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0xd0) + 8) + 0x20))();
    }
    if ((*(longlong *)(param_4 + 0x20) == 0) ||
       (pbVar4 = (byte *)FUN_1e5dcc8ac50(), pbVar4 == param_2)) {
      lVar1 = *(longlong *)(param_4 + 0x38);
      if (lVar1 != 0) {
        uVar6 = 0;
        if (*(uint *)(lVar1 + 4) != 0) {
          do {
            if ((*(byte *)(uVar6 + *(longlong *)(lVar1 + 8)) <= bVar2) &&
               (bVar2 <= *(byte *)((ulonglong)((int)uVar6 + 1) + *(longlong *)(lVar1 + 8))))
            goto LAB_1e5dcc8a46a;
            uVar5 = (int)uVar6 + 2;
            uVar6 = (ulonglong)uVar5;
          } while (uVar5 < *(uint *)(lVar1 + 4));
        }
      }
      if ((*(longlong *)(param_4 + 0x28) == 0) ||
         ((*(byte *)((ulonglong)(bVar2 >> 3) + *(longlong *)(param_4 + 0x28)) &
          (byte)(1 << (bVar2 & 7))) == 0)) {
        bVar2 = 0;
      }
      else {
LAB_1e5dcc8a46a:
        bVar2 = 1;
      }
    }
    else {
      bVar2 = 1;
    }
    if (bVar2 != (*(byte *)(param_4 + 0xc) & 1)) {
      return param_2;
    }
    param_2 = param_2 + 1;
    if (param_2 == param_3) {
      return param_2;
    }
  } while( true );
switchD_1e5dcc8a328_caseD_10:
  do {
    if (param_4 == 0) {
      return param_3;
    }
    param_3 = (byte *)FUN_1e5dcc8a2d0(param_1,param_2,param_3,*(undefined8 *)(param_4 + 0x10));
    param_4 = *(longlong *)(param_4 + 0x28);
  } while (param_2 != param_3);
  return param_3;
switchD_1e5dcc8a328_caseD_6:
  do {
    pbVar4 = param_2 + 1;
    pbVar3 = (byte *)FUN_1e5dcc8ab40(param_2,pbVar4,*(longlong *)(param_4 + 0x28),
                                     *(longlong *)(param_4 + 0x28) + 1,
                                     *(undefined8 *)(param_1 + 0xd0),*(undefined4 *)(param_1 + 0xb8)
                                    );
    if (pbVar3 != param_2) {
      return param_2;
    }
    param_2 = pbVar4;
  } while (pbVar4 != param_3);
  return pbVar4;
switchD_1e5dcc8a328_caseD_3:
  do {
    if (*param_2 == 10) {
      return param_2;
    }
    param_2 = param_2 + 1;
  } while (param_2 != param_3);
  return param_2;
  while (param_2 = param_2 + 1, param_2 != param_3) {
LAB_1e5dcc8a340:
    if (*param_2 == 10) break;
  }
  if (param_2 != param_3) {
    param_2 = param_2 + 1;
  }
  return param_2;
}

