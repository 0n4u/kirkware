/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf35670
 * RVA: 0x335670
 * Ghidra symbol: FUN_1e5dcf35670
 * Signature: undefined FUN_1e5dcf35670(void)
 */

void FUN_1e5dcf35670(undefined8 param_1,longlong param_2,uint param_3)

{
  float fVar1;
  short sVar2;
  char *pcVar3;
  longlong *plVar4;
  uint uVar5;
  short *psVar6;
  uint uVar7;
  undefined1 local_68 [16];
  char *local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  ulonglong uStack_40;
  
  uVar5 = 0;
  if (param_3 >> 1 != 0) {
    pcVar3 = (char *)(param_2 + 2);
    do {
      if ((((pcVar3[-2] == 'd') && (pcVar3[-1] == 'a')) && (*pcVar3 == 't')) && (pcVar3[1] == 'a'))
      {
        if (uVar5 == 0) {
          return;
        }
        uVar7 = *(uint *)((longlong)(int)uVar5 + 4 + param_2) >> 1;
        psVar6 = (short *)(param_2 + 8 + (longlong)(int)uVar5);
        uVar5 = 0;
        if (uVar7 == 0) {
          return;
        }
        do {
          sVar2 = *psVar6;
          local_58 = (char *)0x0;
          uStack_50 = 0;
          local_48 = 0;
          uStack_40 = 0;
          local_58 = (char *)FUN_1e5dcc108e0(0x20);
          local_48 = 0x1a;
          uStack_40 = 0x1f;
          builtin_strncpy(local_58,"esp_player_hitsound_volume",0x1b);
          plVar4 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,local_68);
          fVar1 = *(float *)(*plVar4 + 0x30);
          if (0xf < uStack_40) {
            if ((0xfff < uStack_40 + 1) &&
               ((char *)0x1f < local_58 + (-8 - *(longlong *)(local_58 + -8)))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          *psVar6 = (short)(int)((fVar1 / 100.0) * (float)(int)sVar2);
          psVar6 = psVar6 + 1;
          if ((short *)(((ulonglong)param_3 - 1) + param_2) <= psVar6) {
            return;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar7);
        return;
      }
      uVar5 = uVar5 + 1;
      pcVar3 = pcVar3 + 1;
    } while (uVar5 < param_3 >> 1);
  }
  return;
}

