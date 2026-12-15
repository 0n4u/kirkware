/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc23b40
 * RVA: 0x23B40
 * Ghidra symbol: FUN_1e5dcc23b40
 * Signature: undefined FUN_1e5dcc23b40(void)
 */

char * FUN_1e5dcc23b40(char *param_1,char *param_2,longlong *param_3)

{
  char cVar1;
  longlong lVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  char *pcVar6;
  undefined1 uVar7;
  ulonglong uVar8;
  bool bVar9;
  longlong *local_res8;
  undefined1 local_38 [16];
  
  if (param_1 == param_2) {
    return param_1;
  }
  if (*param_1 == '}') {
    return param_1;
  }
  piVar4 = (int *)FUN_1e5dcc18e10(local_38,param_1,param_2,&local_res8);
  if (((char)piVar4[2] == '\0') || (iVar3 = *piVar4 - (int)param_1, iVar3 < 0))
  goto LAB_1e5dcc23ecf;
  pcVar6 = param_1;
  if (param_1 + iVar3 != param_2) {
    pcVar6 = param_1 + iVar3;
  }
  do {
    cVar1 = *pcVar6;
    if (cVar1 == '<') {
      uVar7 = 1;
LAB_1e5dcc23bde:
      if (pcVar6 != param_1) {
        if (*param_1 == '{') {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc17520("invalid fill character \'{\'");
        }
        uVar8 = (longlong)pcVar6 - (longlong)param_1;
        if (4 < uVar8) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc17520("Invalid fill (too long).");
        }
        lVar2 = *param_3;
        FUN_1e5dd16b4d0(lVar2 + 0xf,param_1,uVar8);
        lVar2 = lVar2 + 0xf + uVar8;
        FUN_1e5dd16b110(lVar2,0,(*param_3 - lVar2) + 0x13);
        *(char *)(*param_3 + 0xe) = (char)uVar8;
        param_1 = pcVar6;
      }
      param_1 = param_1 + 1;
      *(undefined1 *)(*param_3 + 9) = uVar7;
      break;
    }
    if (cVar1 == '>') {
      uVar7 = 2;
      goto LAB_1e5dcc23bde;
    }
    if (cVar1 == '^') {
      uVar7 = 3;
      goto LAB_1e5dcc23bde;
    }
    bVar9 = pcVar6 != param_1;
    pcVar6 = param_1;
  } while (bVar9);
  if (param_1 == param_2) {
    return param_1;
  }
  cVar1 = *param_1;
  if (cVar1 == ' ') {
    *(undefined1 *)((longlong)param_3 + 0x19) = 1;
    if (8 < (byte)((char)param_3[3] - 1U)) goto LAB_1e5dcc23ec2;
    *(undefined1 *)(*param_3 + 10) = 3;
LAB_1e5dcc23ca4:
    param_1 = param_1 + 1;
  }
  else {
    if (cVar1 == '+') {
      *(undefined1 *)((longlong)param_3 + 0x19) = 1;
      if (8 < (byte)((char)param_3[3] - 1U)) goto LAB_1e5dcc23ec2;
      *(undefined1 *)(*param_3 + 10) = 1;
      goto LAB_1e5dcc23ca4;
    }
    if (cVar1 == '-') {
      *(undefined1 *)((longlong)param_3 + 0x19) = 1;
      if (8 < (byte)((char)param_3[3] - 1U)) goto LAB_1e5dcc23ec2;
      *(undefined1 *)(*param_3 + 10) = 2;
      goto LAB_1e5dcc23ca4;
    }
  }
  if (param_1 != param_2) {
    if (*param_1 == '#') {
      *(undefined1 *)((longlong)param_3 + 0x19) = 1;
      if (8 < (byte)((char)param_3[3] - 1U)) goto LAB_1e5dcc23ec2;
      param_1 = param_1 + 1;
      *(undefined1 *)(*param_3 + 0xb) = 1;
      if (param_1 == param_2) {
        return param_1;
      }
    }
    if (*param_1 == '0') {
      *(undefined1 *)((longlong)param_3 + 0x1a) = 1;
      if ((8 < (byte)((char)param_3[3] - 1U)) && ((char)param_3[3] != '\n')) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc17520("Format specifier requires numeric or pointer argument.");
      }
      param_1 = param_1 + 1;
      *(undefined1 *)(*param_3 + 0xd) = 1;
      if (param_1 == param_2) {
        return param_1;
      }
    }
    if ((byte)(*param_1 - 0x31U) < 9) {
      uVar5 = 0;
      do {
        if (0xccccccc < uVar5) goto LAB_1e5dcc23f10;
        cVar1 = *param_1;
        param_1 = param_1 + 1;
        uVar5 = (int)cVar1 + (uVar5 * 5 + -0x18) * 2;
      } while (((param_1 != param_2) && ('/' < *param_1)) && (*param_1 < ':'));
      if (0x7fffffff < uVar5) goto LAB_1e5dcc23f10;
      *(uint *)*param_3 = uVar5;
    }
    else if (*param_1 == '{') {
      if (((param_1 + 1 == param_2) ||
          (local_res8 = param_3, param_1 = (char *)FUN_1e5dcc25ce0(param_1 + 1,param_2,&local_res8),
          param_1 == param_2)) || (*param_1 != '}')) goto LAB_1e5dcc23ecf;
      param_1 = param_1 + 1;
    }
    if (param_1 != param_2) {
      pcVar6 = param_1;
      if (*param_1 == '.') {
        pcVar6 = param_1 + 1;
        if (pcVar6 == param_2) {
LAB_1e5dcc23f1d:
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc17520("Missing precision specifier.");
        }
        if ((byte)(*pcVar6 - 0x30U) < 10) {
          uVar5 = 0;
          do {
            if (0xccccccc < uVar5) goto LAB_1e5dcc23f10;
            cVar1 = *pcVar6;
            pcVar6 = pcVar6 + 1;
            uVar5 = (int)cVar1 + (uVar5 * 5 + -0x18) * 2;
          } while (((pcVar6 != param_2) && ('/' < *pcVar6)) && (*pcVar6 < ':'));
          if (0x7fffffff < uVar5) {
LAB_1e5dcc23f10:
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc17520("Number is too big");
          }
          if (((byte)((char)param_3[3] - 1U) < 6) || ((char)param_3[3] == '\n')) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc17520("Precision not allowed for this argument type.");
          }
          *(uint *)(*param_3 + 4) = uVar5;
        }
        else {
          if (*pcVar6 != '{') goto LAB_1e5dcc23f1d;
          if (((param_1 + 2 == param_2) ||
              (local_res8 = param_3,
              pcVar6 = (char *)FUN_1e5dcc25e50(param_1 + 2,param_2,&local_res8), pcVar6 == param_2))
             || (*pcVar6 != '}')) {
LAB_1e5dcc23ecf:
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc17520("Invalid format string.");
          }
          pcVar6 = pcVar6 + 1;
        }
        if (pcVar6 == param_2) {
          return pcVar6;
        }
      }
      if (*pcVar6 == 'L') {
        if (8 < (byte)((char)param_3[3] - 1U)) {
LAB_1e5dcc23ec2:
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc17520("Format specifier requires numeric argument.");
        }
        pcVar6 = pcVar6 + 1;
        *(undefined1 *)(*param_3 + 0xc) = 1;
        if (pcVar6 == param_2) {
          return pcVar6;
        }
      }
      param_1 = pcVar6 + 1;
      cVar1 = *pcVar6;
      if (*pcVar6 == '}') {
        param_1 = pcVar6;
        cVar1 = '\0';
      }
      FUN_1e5dcc24110(param_3,cVar1);
    }
  }
  return param_1;
}

