/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc22630
 * RVA: 0x22630
 * Ghidra symbol: FUN_1e5dcc22630
 * Signature: undefined FUN_1e5dcc22630(void)
 */

char * FUN_1e5dcc22630(longlong param_1,char *param_2,longlong *param_3)

{
  longlong *plVar1;
  char cVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong lVar5;
  char *pcVar6;
  longlong local_res8;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined2 local_8c;
  undefined4 local_8a;
  undefined1 local_86;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  code *local_70;
  undefined4 *local_68;
  longlong *local_60;
  longlong *local_58;
  char local_50;
  undefined2 local_4f;
  longlong *local_48;
  undefined4 *local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  code *local_28;
  
  pcVar6 = (char *)(param_1 + 1);
  if (pcVar6 == param_2) goto LAB_1e5dcc22888;
  cVar2 = *pcVar6;
  if (cVar2 == '}') {
    lVar5 = param_3[3];
    if (lVar5 < 0) {
LAB_1e5dcc228af:
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc17520("Can not switch from manual to automatic indexing");
    }
    param_3[3] = lVar5 + 1;
    FUN_1e5dcc22ec0(param_3,lVar5,pcVar6);
  }
  else {
    if (cVar2 == '{') {
      FUN_1e5dcc228d0(param_3,pcVar6,param_1 + 2);
      goto LAB_1e5dcc22852;
    }
    if (cVar2 == ':') {
      uVar4 = param_3[3];
      if ((longlong)uVar4 < 0) goto LAB_1e5dcc228af;
      lVar5 = uVar4 + 1;
    }
    else {
      if (9 < (byte)(cVar2 - 0x30U)) {
LAB_1e5dcc22888:
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc17520("Invalid format string.");
      }
      uVar3 = 0;
      if (cVar2 == '0') {
        pcVar6 = (char *)(param_1 + 2);
      }
      else {
        do {
          if (0xccccccc < uVar3) goto LAB_1e5dcc228a2;
          cVar2 = *pcVar6;
          pcVar6 = pcVar6 + 1;
          uVar3 = ((int)cVar2 + uVar3 * 10) - 0x30;
        } while (((pcVar6 != param_2) && ('/' < *pcVar6)) && (*pcVar6 < ':'));
        if (0x7fffffff < uVar3) {
LAB_1e5dcc228a2:
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc17520("Number is too big");
        }
      }
      if ((pcVar6 == param_2) || ((*pcVar6 != '}' && (*pcVar6 != ':')))) goto LAB_1e5dcc22888;
      if (0 < param_3[3]) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc17520("Can not switch from automatic to manual indexing");
      }
      uVar4 = (ulonglong)uVar3;
      lVar5 = -1;
    }
    param_3[3] = lVar5;
    if (*pcVar6 == '}') {
      FUN_1e5dcc22ec0(param_3,uVar4,pcVar6);
      goto LAB_1e5dcc22852;
    }
    if (*pcVar6 != ':') {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc17520("Missing \'}\' in format string.");
    }
    pcVar6 = pcVar6 + 1;
    lVar5 = *param_3;
    *param_3 = (longlong)pcVar6;
    plVar1 = param_3 + 4;
    param_3[1] = param_3[1] + (lVar5 - (longlong)pcVar6);
    FUN_1e5dcc239b0(&local_80,plVar1,uVar4);
    if ((char)local_80 == '\r') {
      (*local_70)(param_3,plVar1,CONCAT44(uStack_74,uStack_78));
      pcVar6 = (char *)*param_3;
      if (pcVar6 == param_2) goto LAB_1e5dcc2287b;
    }
    else {
      local_98 = 0;
      local_86 = 0;
      local_68 = &local_98;
      local_94 = 0xffffffff;
      local_90 = 0;
      local_8c = 0;
      local_8a = 0x2001;
      local_50 = (char)local_80;
      local_4f = 0;
      local_60 = param_3;
      local_58 = plVar1;
      pcVar6 = (char *)FUN_1e5dcc23b40(pcVar6,param_2,&local_68);
      if ((pcVar6 == param_2) || (*pcVar6 != '}')) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc17520("Missing \'}\' in format string.");
      }
      local_40 = &local_98;
      local_38 = local_80;
      uStack_34 = uStack_7c;
      uStack_30 = uStack_78;
      uStack_2c = uStack_74;
      local_28 = local_70;
      local_48 = plVar1;
      FUN_1e5dcc229e0(&local_38,&local_res8,&local_48);
      *plVar1 = local_res8;
    }
    if (*pcVar6 != '}') {
LAB_1e5dcc2287b:
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc17520("Unknown format specifier.");
    }
  }
LAB_1e5dcc22852:
  return pcVar6 + 1;
}

