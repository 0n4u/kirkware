/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd02b760
 * RVA: 0x42B760
 * Ghidra symbol: FUN_1e5dd02b760
 * Signature: undefined FUN_1e5dd02b760(void)
 */

char * FUN_1e5dd02b760(longlong param_1,undefined1 *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  undefined1 *puVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  char *pcVar13;
  char *pcVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  undefined *puVar19;
  undefined1 *local_res8;
  undefined1 *local_res10;
  undefined1 *local_res18;
  char *local_res20;
  undefined *puVar20;
  undefined4 uVar21;
  ulonglong in_stack_ffffffffffffff50;
  undefined1 local_70 [48];
  
  puVar1 = *(undefined4 **)(param_1 + 0x1c8);
  pcVar13 = (char *)0x0;
  lVar8 = *(longlong *)(param_1 + 0x18);
  uVar3 = *(uint *)(param_1 + 0x988);
  *param_2 = 1;
  local_res20 = (char *)0x0;
  local_res18 = (undefined1 *)0x0;
  local_res10 = (undefined1 *)0x0;
  local_res8 = (undefined1 *)0x0;
  FUN_1e5dcfe85a0(local_70,0x10000);
  *puVar1 = *(undefined4 *)(param_1 + 0x1130);
  puVar1[1] = 0;
  if (*(longlong *)(param_1 + 0xc90) == 0) {
    lVar5 = (*(code *)PTR_FUN_1e5dd2f6db0)(*(undefined8 *)(lVar8 + 0x68));
    *(longlong *)(param_1 + 0xc90) = lVar5;
    if (lVar5 == 0) {
      return (char *)0x1b;
    }
    *(undefined4 *)(param_1 + 0xc98) = *(undefined4 *)(lVar8 + 0x7cc);
    *(undefined4 *)(param_1 + 0xc9c) = *(undefined4 *)(*(longlong *)(lVar8 + 0x3e0) + 0x94);
  }
  *(undefined1 *)(param_1 + 0x1ea) = 1;
  switch(uVar3) {
  case 1:
    pcVar14 = "OPTIONS";
    break;
  case 2:
    pcVar14 = "DESCRIBE";
    *(undefined1 *)(param_1 + 0x1ea) = 0;
    break;
  case 3:
    pcVar14 = "ANNOUNCE";
    break;
  case 4:
    pcVar14 = "SETUP";
    break;
  case 5:
    pcVar14 = "PLAY";
    break;
  case 6:
    pcVar14 = "PAUSE";
    break;
  case 7:
    pcVar14 = "TEARDOWN";
    break;
  case 8:
    pcVar14 = "GET_PARAMETER";
    *(undefined1 *)(param_1 + 0x1ea) = 0;
    break;
  case 9:
    pcVar14 = "SET_PARAMETER";
    break;
  case 10:
    pcVar14 = "RECORD";
    break;
  case 0xb:
    *(undefined1 *)(param_1 + 0x1ea) = 0;
    FUN_1e5dd033720(param_1,1,0xffffffffffffffff,1);
    goto LAB_1e5dd02bfa9;
  case 0xc:
    pcVar13 = "Got invalid RTSP request: RTSPREQ_LAST";
    goto LAB_1e5dd02bfc7;
  default:
    pcVar13 = "Got invalid RTSP request";
LAB_1e5dd02bfc7:
    FUN_1e5dcfe90a0(param_1,pcVar13);
    return (char *)0x2b;
  }
  lVar5 = *(longlong *)(param_1 + 0x898);
  if ((lVar5 == 0) && ((uVar3 & 0xfffffff8) != 0)) {
    FUN_1e5dcfe90a0(param_1,"Refusing to issue an RTSP request [%s] without a session ID.",pcVar14);
    FUN_1e5dcfe8570(local_70);
    return (char *)0x2b;
  }
  puVar19 = &DAT_1e5dd2731fc;
  if (*(undefined **)(param_1 + 0x8a0) != (undefined *)0x0) {
    puVar19 = *(undefined **)(param_1 + 0x8a0);
  }
  puVar6 = (undefined1 *)FUN_1e5dd032ca0(param_1,"Transport",9);
  if (uVar3 == 4) {
    if (puVar6 == (undefined1 *)0x0) {
      if (*(longlong *)(param_1 + 0x8a8) == 0) {
        FUN_1e5dcfe90a0(param_1,"Refusing to issue an RTSP SETUP without a Transport: header.");
        FUN_1e5dcfe8570(local_70);
        return (char *)0x2b;
      }
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x1318));
      *(undefined8 *)(param_1 + 0x1318) = 0;
      puVar6 = (undefined1 *)FUN_1e5dcfe99d0("Transport: %s\r\n",*(undefined8 *)(param_1 + 0x8a8));
      *(undefined1 **)(param_1 + 0x1318) = puVar6;
      if (puVar6 == (undefined1 *)0x0) {
        return (char *)0x1b;
      }
    }
  }
  else if (uVar3 == 2) {
    lVar7 = FUN_1e5dd032ca0(param_1,"Accept",6);
    local_res20 = "Accept: application/sdp\r\n";
    if (lVar7 != 0) {
      local_res20 = pcVar13;
    }
    lVar7 = FUN_1e5dd032ca0(param_1,"Accept-Encoding",0xf);
    if ((lVar7 == 0) && (*(longlong *)(param_1 + 0x808) != 0)) {
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x12e8));
      *(undefined8 *)(param_1 + 0x12e8) = 0;
      local_res18 = (undefined1 *)
                    FUN_1e5dcfe99d0("Accept-Encoding: %s\r\n",*(undefined8 *)(param_1 + 0x808));
      *(undefined1 **)(param_1 + 0x12e8) = local_res18;
      if (local_res18 == (undefined1 *)0x0) {
        FUN_1e5dcfe8570(local_70);
        return (char *)0x1b;
      }
    }
  }
  lVar7 = FUN_1e5dd032ca0(param_1,"User-Agent",10);
  if ((lVar7 == 0) || (*(longlong *)(param_1 + 0x12e0) == 0)) {
    lVar7 = FUN_1e5dd032ca0(param_1,"User-Agent",10);
    if ((lVar7 == 0) && (*(longlong *)(param_1 + 0x858) != 0)) {
      local_res8 = *(undefined1 **)(param_1 + 0x12e0);
    }
  }
  else {
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)();
    *(undefined8 *)(param_1 + 0x12e0) = 0;
  }
  puVar20 = puVar19;
  uVar2 = FUN_1e5dd028320(param_1,lVar8,pcVar14,0,puVar19,
                          in_stack_ffffffffffffff50 & 0xffffffffffffff00);
  uVar21 = (undefined4)((ulonglong)puVar20 >> 0x20);
  pcVar13 = (char *)(ulonglong)uVar2;
  if (uVar2 == 0) {
    puVar18 = *(undefined1 **)(param_1 + 0x12f0);
    puVar17 = *(undefined1 **)(param_1 + 0x1338);
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x1300));
    *(undefined8 *)(param_1 + 0x1300) = 0;
    if ((*(longlong *)(param_1 + 0x11c8) != 0) &&
       (lVar8 = FUN_1e5dd032ca0(param_1,"Referer",7), lVar8 == 0)) {
      uVar9 = FUN_1e5dcfe99d0("Referer: %s\r\n",*(undefined8 *)(param_1 + 0x11c8));
      *(undefined8 *)(param_1 + 0x1300) = uVar9;
    }
    puVar11 = *(undefined1 **)(param_1 + 0x1300);
    if ((((*(char *)(param_1 + 0x1360) != '\0') && ((uVar3 & 0xf) != 0)) &&
        (lVar8 = FUN_1e5dd032ca0(param_1,"Range",5), lVar8 == 0)) &&
       (*(longlong *)(param_1 + 0x1120) != 0)) {
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x12f8));
      *(undefined8 *)(param_1 + 0x12f8) = 0;
      local_res10 = (undefined1 *)FUN_1e5dcfe99d0("Range: %s\r\n",*(undefined8 *)(param_1 + 0x1120))
      ;
      *(undefined1 **)(param_1 + 0x12f8) = local_res10;
    }
    lVar8 = FUN_1e5dd032ca0(param_1,&DAT_1e5dd1bb83c,4);
    if (lVar8 != 0) {
      FUN_1e5dcfe90a0(param_1,"CSeq cannot be set as a custom header.");
      FUN_1e5dcfe8570(local_70);
      return (char *)0x55;
    }
    lVar8 = FUN_1e5dd032ca0(param_1,"Session",7);
    if (lVar8 != 0) {
      FUN_1e5dcfe90a0(param_1,"Session ID cannot be set as a custom header.");
      FUN_1e5dcfe8570(local_70);
      return (char *)0x2b;
    }
    uVar2 = FUN_1e5dcfe8520(local_70,"%s %s RTSP/1.0\r\nCSeq: %ld\r\n",pcVar14,puVar19,
                            CONCAT44(uVar21,*puVar1));
    pcVar13 = (char *)(ulonglong)uVar2;
    if (uVar2 == 0) {
      if (lVar5 != 0) {
        uVar2 = FUN_1e5dcfe8520(local_70,"Session: %s\r\n",lVar5);
        pcVar13 = (char *)(ulonglong)uVar2;
        if (uVar2 != 0) goto LAB_1e5dd02bfa9;
      }
      puVar15 = &DAT_1e5dd243c45;
      if (puVar18 != (undefined1 *)0x0) {
        puVar15 = puVar18;
      }
      puVar18 = &DAT_1e5dd243c45;
      if (puVar17 != (undefined1 *)0x0) {
        puVar18 = puVar17;
      }
      puVar17 = &DAT_1e5dd243c45;
      if (local_res8 != (undefined1 *)0x0) {
        puVar17 = local_res8;
      }
      puVar12 = &DAT_1e5dd243c45;
      if (puVar11 != (undefined1 *)0x0) {
        puVar12 = puVar11;
      }
      puVar11 = &DAT_1e5dd243c45;
      if (local_res10 != (undefined1 *)0x0) {
        puVar11 = local_res10;
      }
      puVar10 = &DAT_1e5dd243c45;
      if (local_res18 != (undefined1 *)0x0) {
        puVar10 = local_res18;
      }
      pcVar13 = "";
      if (local_res20 != (char *)0x0) {
        pcVar13 = local_res20;
      }
      puVar16 = &DAT_1e5dd243c45;
      if (puVar6 != (undefined1 *)0x0) {
        puVar16 = puVar6;
      }
      uVar2 = FUN_1e5dcfe8520(local_70,"%s%s%s%s%s%s%s%s",puVar16,pcVar13,puVar10,puVar11,puVar12,
                              puVar17,puVar18,puVar15);
      pcVar13 = (char *)(ulonglong)uVar2;
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x12f0));
      *(undefined8 *)(param_1 + 0x12f0) = 0;
      if (uVar2 == 0) {
        if ((uVar3 - 2 & 0xfffffffd) == 0) {
          uVar2 = FUN_1e5dd0278c0(param_1,local_70);
          pcVar13 = (char *)(ulonglong)uVar2;
          if (uVar2 != 0) goto LAB_1e5dd02bfa9;
        }
        uVar2 = FUN_1e5dd027580(param_1,0,0xb,local_70);
        pcVar13 = (char *)(ulonglong)uVar2;
        if (uVar2 == 0) {
          if ((uVar3 == 3) || (uVar3 - 8 < 2)) {
            if (*(char *)(param_1 + 0x1369) == '\0') {
              lVar8 = *(longlong *)(param_1 + 0x230);
              if (lVar8 == 0) {
                lVar5 = *(longlong *)(param_1 + 0x1160);
                if (lVar5 < 0) {
                  lVar5 = 0;
                  uVar2 = FUN_1e5dcfe7780(param_1);
                }
                else {
                  uVar2 = FUN_1e5dcfe76c0(param_1,lVar5);
                }
              }
              else {
                lVar5 = -1;
                do {
                  lVar5 = lVar5 + 1;
                } while (*(char *)(lVar8 + lVar5) != '\0');
                uVar2 = FUN_1e5dcfe7610(param_1,lVar8,lVar5);
              }
            }
            else {
              lVar5 = *(longlong *)(param_1 + 0x1160);
              *(undefined1 *)(param_1 + 0x1352) = 4;
              uVar2 = FUN_1e5dcfe76c0(param_1,lVar5);
            }
            pcVar13 = (char *)(ulonglong)uVar2;
            if (uVar2 != 0) goto LAB_1e5dd02bfa9;
            if (lVar5 < 1) {
              if (uVar3 == 8) {
                *(undefined1 *)(param_1 + 0x1352) = 5;
                *(undefined1 *)(param_1 + 0x1ea) = 1;
              }
            }
            else {
              lVar8 = FUN_1e5dd032ca0(param_1,"Content-Length",0xe);
              if (lVar8 == 0) {
                uVar2 = FUN_1e5dcfe8520(local_70,"Content-Length: %lld\r\n",lVar5);
                pcVar13 = (char *)(ulonglong)uVar2;
                if (uVar2 != 0) goto LAB_1e5dd02bfa9;
              }
              if ((uVar3 - 8 < 2) &&
                 (lVar8 = FUN_1e5dd032ca0(param_1,"Content-Type",0xc), lVar8 == 0)) {
                uVar2 = thunk_FUN_1e5dcfe86d0(local_70,"Content-Type: text/parameters\r\n",0x1f);
                pcVar13 = (char *)(ulonglong)uVar2;
                if (uVar2 != 0) goto LAB_1e5dd02bfa9;
              }
              if ((uVar3 == 3) && (lVar8 = FUN_1e5dd032ca0(param_1,"Content-Type",0xc), lVar8 == 0))
              {
                uVar3 = thunk_FUN_1e5dcfe86d0(local_70,"Content-Type: application/sdp\r\n",0x1f);
                pcVar13 = (char *)(ulonglong)uVar3;
                if (uVar3 != 0) goto LAB_1e5dd02bfa9;
              }
            }
          }
          else {
            uVar3 = FUN_1e5dcfe7780(param_1);
            if (uVar3 != 0) {
              FUN_1e5dcfe8570(local_70);
              return (char *)(ulonglong)uVar3;
            }
          }
          uVar3 = thunk_FUN_1e5dcfe86d0(local_70,&DAT_1e5dd26904c,2);
          pcVar13 = (char *)(ulonglong)uVar3;
          if (uVar3 == 0) {
            FUN_1e5dd033720(param_1,3,0xffffffffffffffff,1);
            uVar3 = FUN_1e5dcffe9c0(param_1,local_70,0xb);
            if (uVar3 != 0) {
              FUN_1e5dcfe90a0(param_1,"Failed sending RTSP request");
              FUN_1e5dcfe8570(local_70);
              return (char *)(ulonglong)uVar3;
            }
            *(int *)(param_1 + 0x1130) = *(int *)(param_1 + 0x1130) + 1;
            pcVar13 = (char *)0x0;
            if (*(longlong *)(param_1 + 0x118) != 0) {
              FUN_1e5dd0070e0(param_1);
              iVar4 = FUN_1e5dd007590(param_1);
              pcVar13 = (char *)0x0;
              if (iVar4 != 0) {
                pcVar13 = (char *)0x2a;
              }
              FUN_1e5dcfe8570(local_70);
              return pcVar13;
            }
          }
        }
      }
    }
  }
LAB_1e5dd02bfa9:
  FUN_1e5dcfe8570(local_70);
  return pcVar13;
}

