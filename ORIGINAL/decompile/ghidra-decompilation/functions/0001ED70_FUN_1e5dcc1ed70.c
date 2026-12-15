/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc1ed70
 * RVA: 0x1ED70
 * Ghidra symbol: FUN_1e5dcc1ed70
 * Signature: undefined FUN_1e5dcc1ed70(void)
 */

undefined8 * FUN_1e5dcc1ed70(undefined8 *param_1,char *param_2,char *param_3,uint param_4)

{
  char *pcVar1;
  ulonglong uVar2;
  char cVar3;
  byte bVar4;
  char *pcVar5;
  undefined1 *puVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  char local_9;
  
  if (param_4 == 0) {
    if (3 < (longlong)param_3 - (longlong)param_2) {
      builtin_strncpy(param_2,"0p+0",4);
      *param_1 = param_2 + 4;
      *(undefined4 *)(param_1 + 1) = 0;
      return param_1;
    }
  }
  else {
    uVar9 = 0xffffff82;
    if (param_4 >> 0x17 != 0) {
      uVar9 = (param_4 >> 0x17) - 0x7f;
    }
    if (param_2 != param_3) {
      *param_2 = (param_4 >> 0x17 != 0) + '0';
      pcVar5 = param_2 + 1;
      if ((param_4 & 0x7fffff) != 0) {
        if (pcVar5 == param_3) goto LAB_1e5dcc1ed8d;
        *pcVar5 = '.';
        pcVar5 = param_2 + 2;
        bVar4 = 0x18;
        uVar7 = (param_4 & 0x7fffff) * 2;
        do {
          bVar4 = bVar4 - 4;
          if (pcVar5 == param_3) goto LAB_1e5dcc1eec6;
          *pcVar5 = "0123456789abcdefghijklmnopqrstuvwxyz"[uVar7 >> (bVar4 & 0x3f)];
          pcVar5 = pcVar5 + 1;
          uVar7 = uVar7 & (1 << (bVar4 & 0x1f)) - 1U;
        } while (uVar7 != 0);
      }
      if (1 < (longlong)param_3 - (longlong)pcVar5) {
        *pcVar5 = 'p';
        pcVar1 = pcVar5 + 2;
        cVar3 = '-';
        if (-1 < (int)uVar9) {
          cVar3 = '+';
        }
        pcVar5[1] = cVar3;
        uVar8 = (ulonglong)-uVar9;
        pcVar5 = &stack0xfffffffffffffff8;
        if ((int)-uVar9 < 0) {
          uVar8 = (ulonglong)uVar9;
          pcVar5 = &stack0xfffffffffffffff8;
        }
        do {
          pcVar5 = pcVar5 + -1;
          uVar2 = uVar8 / 10;
          *pcVar5 = (char)uVar8 + (char)uVar2 * -10 + '0';
          uVar8 = uVar2;
        } while ((int)uVar2 != 0);
        puVar6 = &stack0xfffffffffffffff8 + -(longlong)pcVar5;
        if ((longlong)param_3 - (longlong)pcVar1 < (longlong)puVar6) {
          *(undefined4 *)(param_1 + 1) = 0x84;
        }
        else {
          FUN_1e5dd16b4d0(pcVar1,pcVar5,puVar6);
          param_3 = pcVar1 + (longlong)puVar6;
          *(undefined4 *)(param_1 + 1) = 0;
        }
        *param_1 = param_3;
        return param_1;
      }
LAB_1e5dcc1eec6:
      *param_1 = param_3;
      *(undefined4 *)(param_1 + 1) = 0x84;
      return param_1;
    }
  }
LAB_1e5dcc1ed8d:
  *param_1 = param_3;
  *(undefined4 *)(param_1 + 1) = 0x84;
  return param_1;
}

