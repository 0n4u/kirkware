/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdac440
 * RVA: 0x1AC440
 * Ghidra symbol: FUN_1e5dcdac440
 * Signature: undefined FUN_1e5dcdac440(void)
 */

undefined8 * FUN_1e5dcdac440(longlong param_1,undefined8 *param_2,undefined4 *param_3)

{
  longlong lVar1;
  longlong *plVar2;
  undefined *puVar3;
  undefined *puVar4;
  longlong lVar5;
  ulonglong uVar6;
  char *pcVar7;
  undefined8 *puVar8;
  char *pcVar9;
  float fVar10;
  char local_108 [256];
  
  switch(*param_3) {
  case 0:
    fVar10 = (float)param_3[0x4e];
    if (fVar10 <= 0.0) {
      fVar10 = 40.0;
    }
    puVar4 = &DAT_1e5dd26ce10;
    puVar3 = &DAT_1e5dd26ce10;
    if (*(char *)((longlong)param_3 + 0x12d) != '\0') {
      puVar3 = &DAT_1e5dd26ce14;
    }
    if (*(char *)(param_3 + 0x4d) != '\0') {
      puVar4 = &DAT_1e5dd26ce14;
    }
    FUN_1e5dcc2b4f0(local_108,0x100,
                    "Pos (%.0f, %.0f, %.0f)  node %d  dest radius %.0f  Run:%s  LookAtWaypoint:%s",
                    (double)(float)param_3[1],(double)(float)param_3[2],(double)(float)param_3[3],
                    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xb8),(double)fVar10,puVar4,puVar3)
    ;
    break;
  case 1:
    puVar4 = &DAT_1e5dd26ce10;
    puVar3 = &DAT_1e5dd26ce10;
    if (*(char *)(param_3 + 0x4b) != '\0') {
      puVar3 = &DAT_1e5dd26ce14;
    }
    if (*(char *)(param_3 + 0x49) != '\0') {
      puVar4 = &DAT_1e5dd26ce14;
    }
    FUN_1e5dcc2b4f0(local_108,0x100,"Pitch %.0f  Yaw %.0f  Lerp:%s  Silent:%s",
                    (double)(float)param_3[4],(double)(float)param_3[5],puVar4,puVar3);
    break;
  case 2:
    FUN_1e5dcc2b4f0(local_108,0x100,"Mask %d  Hold %.0f ms",param_3[7],(double)(float)param_3[8]);
    break;
  case 3:
    plVar2 = (longlong *)(param_3 + 0xc);
    if (0xf < *(ulonglong *)(param_3 + 0x12)) {
      plVar2 = (longlong *)*plVar2;
    }
    uVar6 = *(ulonglong *)(param_3 + 0x10);
    if (0x30 < uVar6) {
      uVar6 = 0x30;
    }
    FUN_1e5dcc2b4f0(local_108,0x100,&DAT_1e5dd26ce30,uVar6,plVar2);
    break;
  case 4:
    fVar10 = (float)param_3[9];
    pcVar9 = "Wait %.0f ms";
    goto LAB_1e5dcdac60a;
  case 5:
    pcVar9 = "client";
    if (*(char *)(param_3 + 0x24) != '\0') {
      pcVar9 = "menu";
    }
    if (*(longlong *)(param_3 + 0x20) == 0) {
      pcVar7 = "inline";
    }
    else {
      pcVar7 = (char *)(param_3 + 0x1c);
      if (0xf < *(ulonglong *)(param_3 + 0x22)) {
        pcVar7 = *(char **)pcVar7;
      }
    }
    FUN_1e5dcc2b4f0(local_108,0x100,"%s  %s",pcVar7,pcVar9);
    break;
  case 6:
    FUN_1e5dcc2b4f0(local_108,0x100,"Box (%.0f,%.0f,%.0f)-(%.0f,%.0f,%.0f)",
                    (double)(float)param_3[0x25],(double)(float)param_3[0x26],
                    (double)(float)param_3[0x27],(double)(float)param_3[0x28],
                    (double)(float)param_3[0x29],(double)(float)param_3[0x2a]);
    break;
  case 7:
    fVar10 = (float)param_3[0x2b];
    pcVar9 = "Stuck after %.0f ms";
    goto LAB_1e5dcdac60a;
  case 8:
    FUN_1e5dcc2b4f0(local_108,0x100,"Fwd %.0f  Side %.0f",(double)(float)param_3[0x2c],
                    (double)(float)param_3[0x2d]);
    break;
  case 9:
    FUN_1e5dcc2b4f0(local_108,0x100,"Mouse %d %d",(int)*(short *)(param_3 + 0x2e),
                    (int)*(short *)((longlong)param_3 + 0xba));
    break;
  case 10:
    fVar10 = (float)param_3[8];
    pcVar9 = "Hold %.0f ms (0=until next step)";
LAB_1e5dcdac60a:
    FUN_1e5dcc2b4f0(local_108,0x100,pcVar9,(double)fVar10);
    break;
  case 0xb:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
    FUN_1e5dcc2b4f0(local_108,0x100,"Jump to step %d",param_3[0x44]);
    break;
  case 0xc:
    if (param_3[0x46] == 0) {
      FUN_1e5dcc2b4f0(local_108,0x100,"Jump to step %d, unlimited",param_3[0x44]);
    }
    else {
      FUN_1e5dcc2b4f0(local_108,0x100,"Jump to step %d, %d times",param_3[0x44],param_3[0x46]);
    }
    break;
  case 0x11:
    FUN_1e5dcc2b4f0(local_108,0x100,"(%.0f,%.0f,%.0f) r%.0f -> step %d",(double)(float)param_3[1],
                    (double)(float)param_3[2],(double)(float)param_3[3],(double)(float)param_3[0x47]
                    ,param_3[0x44]);
    break;
  case 0x19:
    if (*(longlong *)(param_3 + 0x58) == 0) {
      FUN_1e5dcc2b4f0(local_108,0x100,"Signal \"%s\" -> step %d",&DAT_1e5dd263ee8,param_3[0x44]);
    }
    else {
      puVar8 = (undefined8 *)(param_3 + 0x54);
      if (0xf < *(ulonglong *)(param_3 + 0x5a)) {
        puVar8 = (undefined8 *)*puVar8;
      }
      FUN_1e5dcc2b4f0(local_108,0x100,"Signal \"%s\" -> step %d",puVar8,param_3[0x44]);
    }
    break;
  case 0x1a:
    FUN_1e5dcc2b4f0(local_108,0x100,"Stop routine");
    break;
  case 0x1b:
    if (*(longlong *)(param_3 + 0x60) == 0) {
      FUN_1e5dcc2b4f0(local_108,0x100,"%s in box -> step %d","Any entity",param_3[0x44]);
    }
    else {
      puVar8 = (undefined8 *)(param_3 + 0x5c);
      if (0xf < *(ulonglong *)(param_3 + 0x62)) {
        puVar8 = (undefined8 *)*puVar8;
      }
      FUN_1e5dcc2b4f0(local_108,0x100,"%s in box -> step %d",puVar8,param_3[0x44]);
    }
    break;
  case 0x1c:
    if ((int)param_3[100] < 0) {
      if (*(longlong *)(param_3 + 0x60) == 0) {
        pcVar9 = "Any entity";
      }
      else {
        pcVar9 = (char *)(param_3 + 0x5c);
        if (0xf < *(ulonglong *)(param_3 + 0x62)) {
          pcVar9 = *(char **)pcVar9;
        }
      }
    }
    else {
      pcVar9 = "Entity index";
    }
    FUN_1e5dcc2b4f0(local_108,0x100,"%s within %.0f -> step %d",pcVar9,(double)(float)param_3[0x47],
                    param_3[0x44]);
    break;
  case 0x1d:
    if ((int)param_3[100] < 0) {
      if (*(longlong *)(param_3 + 0x60) == 0) {
        pcVar9 = "Any";
      }
      else {
        pcVar9 = (char *)(param_3 + 0x5c);
        if (0xf < *(ulonglong *)(param_3 + 0x62)) {
          pcVar9 = *(char **)pcVar9;
        }
      }
    }
    else {
      pcVar9 = "By index";
    }
    FUN_1e5dcc2b4f0(local_108,0x100,&DAT_1e5dd24786c,pcVar9);
    break;
  case 0x1e:
    puVar4 = &DAT_1e5dd26ce10;
    puVar3 = &DAT_1e5dd26ce10;
    if (*(char *)(param_3 + 0x4b) != '\0') {
      puVar3 = &DAT_1e5dd26ce14;
    }
    if (*(char *)(param_3 + 0x49) != '\0') {
      puVar4 = &DAT_1e5dd26ce14;
    }
    if ((int)param_3[100] < 0) {
      if (*(longlong *)(param_3 + 0x60) == 0) {
        pcVar9 = "Any";
      }
      else {
        pcVar9 = (char *)(param_3 + 0x5c);
        if (0xf < *(ulonglong *)(param_3 + 0x62)) {
          pcVar9 = *(char **)pcVar9;
        }
      }
    }
    else {
      pcVar9 = "By index";
    }
    FUN_1e5dcc2b4f0(local_108,0x100,"%s  Lerp:%s  Silent:%s",pcVar9,puVar4,puVar3);
    break;
  default:
    local_108[0] = '\0';
  }
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  lVar5 = -1;
  do {
    lVar1 = lVar5 + 1;
    lVar5 = lVar5 + 1;
  } while (local_108[lVar1] != '\0');
  FUN_1e5dcc0ca90(param_2,local_108);
  return param_2;
}

