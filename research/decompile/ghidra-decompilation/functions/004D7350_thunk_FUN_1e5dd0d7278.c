/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d7350
 * RVA: 0x4D7350
 * Ghidra symbol: thunk_FUN_1e5dd0d7278
 * Signature: undefined thunk_FUN_1e5dd0d7278(void)
 */

char * thunk_FUN_1e5dd0d7278(char *param_1,int param_2,_iobuf *param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  
  if ((param_1 != (char *)0x0) || (bVar1 = false, param_2 == 0)) {
    bVar1 = true;
  }
  if (((bVar1) && (-1 < param_2)) && (param_3 != (_iobuf *)0x0)) {
    if (param_2 != 0) {
      FUN_1e5dd0cc078(param_3);
      bVar1 = __acrt_stdio_char_traits<char>::validate_stream_is_ansi_if_required(param_3);
      pcVar5 = (char *)0x0;
      if (bVar1) {
        pcVar4 = param_1;
        for (iVar6 = 1; iVar6 != param_2; iVar6 = iVar6 + 1) {
          iVar2 = _fgetc_nolock(param_3);
          if (iVar2 == -1) {
            if (pcVar4 == param_1) goto LAB_1e5dd0d733e;
            break;
          }
          *pcVar4 = (char)iVar2;
          pcVar4 = pcVar4 + 1;
          if ((char)iVar2 == '\n') break;
        }
        *pcVar4 = '\0';
        pcVar5 = param_1;
      }
LAB_1e5dd0d733e:
      FUN_1e5dd0cc084(param_3);
      return pcVar5;
    }
  }
  else {
    puVar3 = (undefined4 *)FUN_1e5dd0c5c70();
    *puVar3 = 0x16;
    FUN_1e5dd0c1fd4();
  }
  return (char *)0x0;
}

