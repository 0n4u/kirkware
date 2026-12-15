/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc49cf0
 * RVA: 0x49CF0
 * Ghidra symbol: FUN_1e5dcc49cf0
 * Signature: undefined FUN_1e5dcc49cf0(void)
 */

undefined8 FUN_1e5dcc49cf0(longlong param_1)

{
  byte bVar1;
  longlong *plVar2;
  undefined8 uVar3;
  char *pcVar4;
  char cVar5;
  byte *pbVar6;
  byte *pbVar7;
  ulonglong uVar8;
  byte *pbVar9;
  byte *in_R10;
  undefined1 local_res8 [8];
  int local_res10 [2];
  byte *local_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  byte *pbStack_68;
  ulonglong local_60;
  byte *local_40;
  undefined8 local_38;
  byte *pbStack_30;
  ulonglong local_28;
  
  pbVar7 = *(byte **)(*(longlong *)(param_1 + 0x10) + -8);
  if (pbVar7 != (byte *)0x0) {
    local_res10[0] = (int)(*(longlong *)(param_1 + 0x10) - *(longlong *)(param_1 + 8) >> 3) + -1;
    local_res8[0] = 1;
    plVar2 = *(longlong **)(param_1 + 0xa8);
    if (plVar2 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd09d5fc();
    }
    cVar5 = (**(code **)(*plVar2 + 0x10))(plVar2,local_res10,local_res8);
    if (cVar5 == '\0') {
      pbVar6 = (byte *)FUN_1e5dcc4e7c0(&local_78,param_1 + 0xb8);
      pbVar7 = *(byte **)(*(longlong *)(param_1 + 0x10) + -8);
      bVar1 = *pbVar7;
      *pbVar7 = *pbVar6;
      *pbVar6 = bVar1;
      pbVar9 = pbVar6 + 8;
      uVar3 = *(undefined8 *)(pbVar7 + 8);
      *(undefined8 *)(pbVar7 + 8) = *(undefined8 *)pbVar9;
      *(undefined8 *)pbVar9 = uVar3;
      FUN_1e5dcc454c0(pbVar9,*pbVar6);
    }
  }
  *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + -8;
  FUN_1e5dcc4acb0(param_1 + 0x20);
  if (((*(longlong *)(param_1 + 8) != *(longlong *)(param_1 + 0x10)) &&
      (pcVar4 = *(char **)(*(longlong *)(param_1 + 0x10) + -8), pcVar4 != (char *)0x0)) &&
     ((*pcVar4 == '\x02' || (*pcVar4 == '\x01')))) {
    FUN_1e5dcc436a0(pcVar4,&local_78);
LAB_1e5dcc49de0:
    pbVar9 = *(byte **)(*(longlong *)(param_1 + 0x10) + -8);
    local_38 = 0;
    pbStack_30 = (byte *)0x0;
    local_28 = 0x8000000000000000;
    bVar1 = *pbVar9;
    uVar8 = (ulonglong)bVar1;
    local_40 = pbVar9;
    switch(bVar1) {
    case 0:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
      pbVar6 = pbVar7;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
      switch(bVar1) {
      default:
        goto switchD_1e5dcc49e16_default;
      case 1:
        goto switchD_1e5dcc49e16_caseD_1;
      case 2:
        goto switchD_1e5dcc49e16_caseD_2;
      case 10:
      case 0xd:
      case 0xe:
      case 0xf:
      case 0x10:
      case 0x11:
      case 0x12:
      case 0x13:
        goto switchD_1e5dcc49e7f_caseD_0;
      case 0xb:
        goto switchD_1e5dcc49e7f_caseD_1;
      case 0xc:
        goto switchD_1e5dcc49e7f_caseD_2;
      case 0x14:
      case 0x17:
      case 0x18:
      case 0x19:
      case 0x1a:
      case 0x1b:
      case 0x1c:
      case 0x1d:
        goto switchD_1e5dcc49eb2_caseD_dcc49ecf;
      case 0x15:
        goto switchD_1e5dcc49eb2_caseD_dcc49eb4;
      case 0x16:
        goto switchD_1e5dcc49eb2_caseD_dcc49ec2;
      }
    case 1:
switchD_1e5dcc49e16_caseD_1:
      local_38 = **(undefined8 **)(pbVar9 + 8);
      break;
    case 2:
switchD_1e5dcc49e16_caseD_2:
      pbStack_30 = *(byte **)(*(longlong *)(pbVar9 + 8) + 8);
      break;
    default:
switchD_1e5dcc49e16_default:
      local_28 = 1;
    }
    cVar5 = FUN_1e5dcc42920(&local_78,&local_40);
    if (cVar5 == '\0') {
      return 1;
    }
    pbVar9 = (byte *)(ulonglong)*local_78;
    uVar8 = local_60;
    pbVar7 = local_78;
    pbVar6 = local_78;
    in_R10 = pbStack_68;
    switch(*local_78) {
    default:
switchD_1e5dcc49e7f_caseD_0:
      if (uVar8 != 0) {
        FUN_1e5dcc0ca20(&local_40,"cannot get value");
        FUN_1e5dcc44b00(&local_78,0xd6,&local_40);
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0be040(&local_78,&DAT_1e5dd2f1910);
      }
      uVar8 = 0;
      pbVar6 = pbVar7;
      break;
    case 1:
switchD_1e5dcc49e7f_caseD_1:
      pbVar7 = (byte *)(CONCAT44(uStack_6c,local_70) + 0x40);
      break;
    case 2:
switchD_1e5dcc49e7f_caseD_2:
      pbVar7 = in_R10;
      in_R10 = pbVar7;
    }
    if (*pbVar7 != 9) {
      pbVar7 = pbVar6;
      if ((uint)pbVar9 < 10) {
        switch(IMAGE_DOS_HEADER_1e5dcc00000.e_magic +
               (&switchD_1e5dcc49eb2::switchdataD_1e5dcc49fd0)[(longlong)pbVar9]) {
        case (char *)0x1e5dcc49eb4:
switchD_1e5dcc49eb2_caseD_dcc49eb4:
          FUN_1e5dcc44aa0(&local_70);
          break;
        case (char *)0x1e5dcc49ec2:
switchD_1e5dcc49eb2_caseD_dcc49ec2:
          in_R10 = in_R10 + 0x10;
          pbStack_68 = in_R10;
          break;
        case (char *)0x1e5dcc49ecf:
          goto switchD_1e5dcc49eb2_caseD_dcc49ecf;
        }
      }
      else {
switchD_1e5dcc49eb2_caseD_dcc49ecf:
        local_60 = uVar8 + 1;
      }
      goto LAB_1e5dcc49de0;
    }
    pbStack_30 = pbStack_68;
    local_28 = local_60;
    local_40 = pbVar6;
    FUN_1e5dcc4b470(*(undefined8 *)(*(longlong *)(param_1 + 0x10) + -8),&local_78,&local_40);
  }
  return 1;
}

