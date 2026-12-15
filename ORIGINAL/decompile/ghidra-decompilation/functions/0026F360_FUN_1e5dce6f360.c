/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6f360
 * RVA: 0x26F360
 * Ghidra symbol: FUN_1e5dce6f360
 * Signature: undefined FUN_1e5dce6f360(void)
 */

void FUN_1e5dce6f360(longlong *param_1,longlong param_2,longlong param_3)

{
  ulonglong uVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  longlong lVar7;
  undefined4 *puVar8;
  undefined1 local_res8 [8];
  
  if (*(int *)(*param_1 + 0x2c) != 0) {
    return;
  }
  FUN_1e5dce6f290(param_1,6,0x10);
  lVar7 = param_3 - param_2;
  *(longlong *)(*param_1 + 0x38) = lVar7;
  lVar3 = *param_1;
  uVar1 = lVar7 + 1;
  if ((ulonglong)(*(longlong *)(lVar3 + 0x158) - *(longlong *)(lVar3 + 0x168)) < uVar1) {
    FUN_1e5dce45040((longlong *)(lVar3 + 0x158),
                    (*(longlong *)(lVar3 + 0x168) - *(longlong *)(lVar3 + 0x160)) + uVar1);
  }
  lVar4 = *(longlong *)(lVar3 + 0x168);
  *(ulonglong *)(lVar3 + 0x168) = lVar4 + uVar1;
  *(longlong *)(*param_1 + 0x30) = lVar4;
  FUN_1e5dd16b4d0(lVar4,param_2,lVar7);
  puVar8 = (undefined4 *)0x0;
  *(undefined1 *)((lVar4 - param_2) + param_3) = 0;
  *(undefined4 *)(*param_1 + 0x2c) = 0;
  *(undefined8 *)(*param_1 + 0x48) = *(undefined8 *)(*param_1 + 0x160);
  puVar5 = *(undefined4 **)(*param_1 + 0x48);
  while (puVar5 != (undefined4 *)0x0) {
    switch(*puVar5) {
    case 0x12:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
      iVar2 = *(int *)((longlong)param_1 + 0x1c);
      *(int *)((longlong)param_1 + 0x1c) = iVar2 + 1;
      puVar5[0x4c] = iVar2;
    case 0x11:
      FUN_1e5dd16b110(puVar5 + 6,0,0x100);
      puVar5[0x46] = 0;
    case 0x10:
      *(longlong *)(puVar5 + 4) = *(longlong *)(puVar5 + 4) + (longlong)puVar5;
      break;
    case 0x1d:
      *(undefined1 *)(param_1 + 6) = 1;
      puVar6 = (undefined4 *)((longlong)puVar5 + *(longlong *)(puVar5 + 2));
      if (*(longlong *)(puVar5 + 2) == 0) {
        puVar6 = puVar8;
      }
      goto LAB_1e5dce6f49d;
    }
    if (*(longlong *)(puVar5 + 2) == 0) {
      *(undefined8 *)(puVar5 + 2) = 0;
      break;
    }
    puVar6 = (undefined4 *)((longlong)puVar5 + *(longlong *)(puVar5 + 2));
LAB_1e5dce6f49d:
    *(undefined4 **)(puVar5 + 2) = puVar6;
    puVar5 = puVar6;
  }
  if ((char)param_1[6] == '\0') {
    *(undefined1 *)(*param_1 + 400) = 0;
  }
  else {
    *(undefined1 *)(*param_1 + 400) = 1;
    FUN_1e5dce72900(param_1,*(undefined8 *)(*param_1 + 0x48));
    if (*(int *)(*param_1 + 0x2c) != 0) {
      return;
    }
  }
  FUN_1e5dce72bd0(param_1,*(undefined8 *)(*param_1 + 0x48));
  FUN_1e5dd16b110(*param_1 + 0x54,0,0x100);
  *(undefined4 *)(*param_1 + 0x154) = 0;
  param_1[5] = 0;
  if ((char)param_1[6] != '\0') {
    local_res8[0] = 0;
    FUN_1e5dce73a30(param_1 + 7,*(longlong *)(*param_1 + 0x40) + 1,local_res8);
  }
  lVar3 = *param_1;
  FUN_1e5dce730c0(param_1,*(undefined8 *)(lVar3 + 0x48),lVar3 + 0x54,lVar3 + 0x154,3);
  puVar5 = *(undefined4 **)(*param_1 + 0x48);
  puVar6 = puVar8;
  if (puVar5 != (undefined4 *)0x0) {
LAB_1e5dce6f561:
    puVar6 = puVar8;
    switch(*puVar5) {
    case 0:
    case 1:
      goto switchD_1e5dce6f57b_caseD_0;
    default:
      break;
    case 3:
      puVar6 = (undefined4 *)0x2;
      break;
    case 9:
      puVar6 = (undefined4 *)0x1;
      break;
    case 0xb:
      puVar6 = (undefined4 *)0x3;
      break;
    case 0x15:
      puVar6 = (undefined4 *)0x4;
    }
  }
switchD_1e5dce6f57b_caseD_2:
  *(int *)(*param_1 + 0x50) = (int)puVar6;
  puVar5 = *(undefined4 **)(*param_1 + 0x48);
  do {
    switch(*puVar5) {
    case 0:
      iVar2 = puVar5[4];
      if (-1 < iVar2) goto switchD_1e5dce6f5ca_caseD_1;
      if (iVar2 + 2U < 2) {
        puVar5 = *(undefined4 **)(*(longlong *)(*(longlong *)(puVar5 + 2) + 0x10) + 8);
      }
      else {
        if (iVar2 != -3) {
          return;
        }
        puVar5 = *(undefined4 **)(*(longlong *)(puVar5 + 2) + 8);
      }
      break;
    case 1:
    case 3:
    case 4:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0x15:
switchD_1e5dce6f5ca_caseD_1:
      puVar5 = *(undefined4 **)(puVar5 + 2);
      break;
    default:
      goto LAB_1e5dce6f61a;
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
      if ((char)param_1[4] == '\0') {
        *(undefined1 *)(puVar5 + 0x4d) = 1;
      }
      goto LAB_1e5dce6f61a;
    }
  } while (puVar5 != (undefined4 *)0x0);
LAB_1e5dce6f61a:
  return;
switchD_1e5dce6f57b_caseD_0:
  puVar5 = *(undefined4 **)(puVar5 + 2);
  puVar6 = (undefined4 *)0x0;
  if (puVar5 == (undefined4 *)0x0) goto switchD_1e5dce6f57b_caseD_2;
  goto LAB_1e5dce6f561;
}

