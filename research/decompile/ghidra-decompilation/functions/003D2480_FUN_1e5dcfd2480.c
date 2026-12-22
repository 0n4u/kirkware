/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfd2480
 * RVA: 0x3D2480
 * Ghidra symbol: FUN_1e5dcfd2480
 * Signature: undefined FUN_1e5dcfd2480(void)
 */

ulonglong FUN_1e5dcfd2480(longlong *param_1,int param_2,int param_3,uint param_4,undefined4 param_5,
                         undefined4 param_6,undefined4 param_7,char param_8)

{
  byte *pbVar1;
  char cVar2;
  ushort uVar3;
  ushort uVar4;
  longlong lVar5;
  ushort *puVar6;
  uint *puVar7;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  byte *pbVar11;
  code *pcVar12;
  uint uVar13;
  byte *local_res8;
  
  lVar5 = param_1[1];
  if ((param_4 == 0) || (*(uint *)(param_1 + 5) < param_3 + param_4)) {
    return 6;
  }
  uVar9 = FUN_1e5dcf7aad0(lVar5,*(int *)((longlong)param_1 + 0x24) + param_3);
  if ((int)uVar9 != 0) {
    return uVar9;
  }
  uVar9 = FUN_1e5dcf79fb0(lVar5,(ulonglong)param_4,&local_res8);
  if ((int)uVar9 != 0) {
    return uVar9;
  }
  pbVar1 = local_res8 + param_4;
  switch(param_2 + -1) {
  case 0:
  case 1:
  case 7:
  case 0x10:
    puVar6 = (ushort *)param_1[3];
    pbVar11 = local_res8 + 5;
    if (pbVar1 < pbVar11) goto LAB_1e5dcfd25d4;
    uVar8 = 0;
    *puVar6 = (ushort)*local_res8;
    puVar6[1] = (ushort)local_res8[1];
    puVar6[2] = (short)(char)local_res8[2];
    puVar6[3] = (short)(char)local_res8[3];
    puVar6[4] = (ushort)local_res8[4];
    puVar6[5] = 0;
    puVar6[6] = 0;
    puVar6[7] = 0;
    *(undefined1 *)(param_1 + 4) = 1;
    break;
  default:
    uVar8 = 0;
    pbVar11 = local_res8;
    goto LAB_1e5dcfd25ed;
  case 5:
  case 6:
  case 8:
  case 0x11:
    puVar6 = (ushort *)param_1[3];
    uVar8 = 0;
    if (local_res8 + 5 <= pbVar1) {
      *puVar6 = (ushort)*local_res8;
      puVar6[1] = (ushort)local_res8[1];
      puVar6[2] = (short)(char)local_res8[2];
      puVar6[3] = (short)(char)local_res8[3];
      puVar6[4] = (ushort)local_res8[4];
      if (local_res8 + 8 <= pbVar1) {
        puVar6[5] = (short)(char)local_res8[5];
        puVar6[6] = (short)(char)local_res8[6];
        puVar6[7] = (ushort)local_res8[7];
        *(undefined1 *)(param_1 + 4) = 1;
        pbVar11 = local_res8 + 8;
        break;
      }
    }
LAB_1e5dcfd25d4:
    uVar8 = 6;
    pbVar11 = local_res8;
  }
  if (uVar8 != 0) goto LAB_1e5dcfd278d;
LAB_1e5dcfd25ed:
  switch(param_2 + -1) {
  case 0:
  case 5:
    pcVar12 = FUN_1e5dcfd2840;
    break;
  case 1:
  case 6:
    uVar3 = ((ushort *)param_1[3])[1];
    uVar10 = (uint)*(ushort *)param_1[3];
    uVar13 = (uVar3 + 7 >> 3) * uVar10;
    if ((uVar13 <= uVar10 * uVar3 + 7 >> 3) || (uVar13 != (int)pbVar1 - (int)pbVar11))
    goto switchD_1e5dcfd2602_caseD_4;
    pcVar12 = FUN_1e5dcfd2840;
    break;
  default:
    uVar8 = 8;
    goto LAB_1e5dcfd278d;
  case 4:
switchD_1e5dcfd2602_caseD_4:
    pcVar12 = FUN_1e5dcfd2230;
    break;
  case 7:
    pbVar11 = pbVar11 + 1;
    if (pbVar1 < pbVar11) goto LAB_1e5dcfd278d;
  case 8:
    pcVar12 = FUN_1e5dcfd2a20;
    break;
  case 0x10:
  case 0x11:
  case 0x12:
    pcVar12 = FUN_1e5dcfd30e0;
  }
  if (*(char *)((longlong)param_1 + 0x21) == '\0') {
    puVar7 = (uint *)param_1[2];
    if ((char)param_1[4] == '\0') {
      uVar8 = 6;
      goto LAB_1e5dcfd278d;
    }
    uVar3 = *(ushort *)param_1[3];
    uVar4 = ((ushort *)param_1[3])[1];
    uVar10 = (uint)uVar4;
    puVar7[1] = (uint)uVar4;
    uVar13 = (uint)uVar3;
    *puVar7 = uVar13;
    cVar2 = *(char *)((longlong)param_1 + 0x22);
    if (cVar2 == '\x01') {
      *(undefined1 *)((longlong)puVar7 + 0x1a) = 1;
      uVar10 = uVar4 + 7 >> 3;
      *(undefined2 *)(puVar7 + 6) = 2;
    }
    else if (cVar2 == '\x02') {
      *(undefined1 *)((longlong)puVar7 + 0x1a) = 3;
      uVar10 = uVar4 + 3 >> 2;
      *(undefined2 *)(puVar7 + 6) = 4;
    }
    else if (cVar2 == '\x04') {
      *(undefined1 *)((longlong)puVar7 + 0x1a) = 4;
      uVar10 = uVar4 + 1 >> 1;
      *(undefined2 *)(puVar7 + 6) = 0x10;
    }
    else if (cVar2 == '\b') {
      *(undefined1 *)((longlong)puVar7 + 0x1a) = 2;
      *(undefined2 *)(puVar7 + 6) = 0x100;
    }
    else {
      if (cVar2 != ' ') {
        uVar8 = 3;
        goto LAB_1e5dcfd278d;
      }
      *(undefined1 *)((longlong)puVar7 + 0x1a) = 7;
      uVar10 = uVar10 * 4;
      *(undefined2 *)(puVar7 + 6) = 0x100;
    }
    puVar7[2] = uVar10;
    uVar8 = 0;
    if (((uVar10 * uVar13 == 0) || (uVar8 = 0, param_8 != '\0')) ||
       (uVar8 = FUN_1e5dcf7be70(*(undefined8 *)(*param_1 + 0x78)), uVar8 != 0)) {
      if (uVar8 != 0) goto LAB_1e5dcfd278d;
      goto LAB_1e5dcfd2757;
    }
    *(undefined1 *)((longlong)param_1 + 0x21) = 1;
  }
  else {
LAB_1e5dcfd2757:
    if (param_8 != '\0') goto LAB_1e5dcfd278d;
  }
  uVar8 = (*pcVar12)(param_1,pbVar11,pbVar1,param_5,param_6,param_7);
LAB_1e5dcfd278d:
  FUN_1e5dcf7aa80(lVar5,&local_res8);
  return (ulonglong)uVar8;
}

