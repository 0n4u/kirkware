/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce79090
 * RVA: 0x279090
 * Ghidra symbol: FUN_1e5dce79090
 * Signature: undefined FUN_1e5dce79090(void)
 */

byte * FUN_1e5dce79090(longlong *param_1,byte *param_2,longlong param_3)

{
  byte *pbVar1;
  char cVar2;
  uint uVar3;
  longlong *plVar4;
  byte *pbVar5;
  byte bVar6;
  byte *******pppppppbVar7;
  undefined8 uVar8;
  byte *pbVar9;
  byte *pbVar10;
  longlong lVar11;
  byte ******local_28 [2];
  ulonglong local_18;
  ulonglong local_10;
  
  param_2[0] = 0;
  param_2[1] = 0;
  plVar4 = (longlong *)param_1[1];
  pbVar9 = (byte *)param_1[0x10];
  bVar6 = *pbVar9;
  cVar2 = *(char *)((ulonglong)bVar6 + 4 + *plVar4);
  if (cVar2 == '\t') {
    pbVar10 = pbVar9 + 1;
    param_1[0x10] = (longlong)pbVar10;
    pbVar5 = (byte *)param_1[0xf];
    if (pbVar5 != pbVar10) {
      if (*(char *)((ulonglong)*pbVar10 + 4 + *plVar4) != '\x05') {
        param_1[0x10] = (longlong)pbVar9;
        *param_2 = *pbVar9;
        param_1[0x10] = (longlong)pbVar10;
        return param_2;
      }
      pbVar10 = pbVar9 + 2;
      param_1[0x10] = (longlong)pbVar10;
      if (pbVar5 != pbVar10) {
        pbVar9 = pbVar9 + 3;
        param_1[0x10] = (longlong)pbVar9;
        if (pbVar5 != pbVar9) {
          do {
            if (*(char *)((ulonglong)*pbVar9 + 4 + *plVar4) == '\x05') break;
            pbVar9 = pbVar9 + 1;
            param_1[0x10] = (longlong)pbVar9;
          } while (pbVar9 != pbVar5);
          if (pbVar5 != pbVar9) {
            pbVar1 = pbVar9 + 1;
            param_1[0x10] = (longlong)pbVar1;
            if ((pbVar5 != pbVar1) && (*(char *)((ulonglong)*pbVar1 + 4 + *plVar4) == '\n')) {
              param_1[0x10] = (longlong)(pbVar9 + 2);
              FUN_1e5dce7ac50(*plVar4,local_28,pbVar10);
              if (local_18 - 1 < 2) {
                pppppppbVar7 = local_28;
                if (0xf < local_10) {
                  pppppppbVar7 = (byte *******)local_28[0];
                }
                *param_2 = *(byte *)pppppppbVar7;
                if (local_18 < 2) {
                  bVar6 = 0;
                }
                else {
                  pppppppbVar7 = local_28;
                  if (0xf < local_10) {
                    pppppppbVar7 = (byte *******)local_28[0];
                  }
                  bVar6 = *(byte *)((longlong)pppppppbVar7 + 1);
                }
                param_2[1] = bVar6;
                if (local_10 < 0x10) {
                  return param_2;
                }
                if (local_10 + 1 < 0x1000) goto LAB_1e5dce792fe;
                pbVar9 = (byte *)((longlong)local_28[0] + (-8 - (longlong)local_28[0][-1]));
              }
              else {
                FUN_1e5dce6e650(param_1,3);
                if (local_10 < 0x10) {
                  return param_2;
                }
                if (local_10 + 1 < 0x1000) goto LAB_1e5dce792fe;
                pbVar9 = (byte *)((longlong)local_28[0] + (-8 - (longlong)local_28[0][-1]));
              }
              if ((byte *)0x1f < pbVar9) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
LAB_1e5dce792fe:
              thunk_FUN_1e5dcd2e250();
              return param_2;
            }
          }
        }
      }
    }
    lVar11 = (longlong)pbVar10 - param_1[0xe];
    uVar8 = 3;
  }
  else {
    if (cVar2 == '\f') {
      uVar3 = *(uint *)(*param_1 + 0x28);
      param_1[0x10] = (longlong)(pbVar9 + 1);
      if ((uVar3 & 0x10000) == 0) {
        bVar6 = FUN_1e5dce77a50(param_1);
        param_2[1] = 0;
      }
      *param_2 = bVar6;
      return param_2;
    }
    if (cVar2 != '\x0e') {
      param_1[0x10] = (longlong)(pbVar9 + 1);
      *param_2 = bVar6;
      return param_2;
    }
    if (*(char *)(param_3 + 0x34) != '\0') {
LAB_1e5dce7912b:
      bVar6 = *pbVar9;
      param_1[0x10] = (longlong)(pbVar9 + 1);
      *param_2 = bVar6;
      return param_2;
    }
    pbVar10 = pbVar9 + 1;
    param_1[0x10] = (longlong)pbVar10;
    if ((pbVar10 != (byte *)param_1[0xf]) && (*(char *)((ulonglong)*pbVar10 + 4 + *plVar4) == '\n'))
    {
      param_1[0x10] = (longlong)pbVar9;
      goto LAB_1e5dce7912b;
    }
    lVar11 = (longlong)pbVar10 - param_1[0xe];
    uVar8 = 0xb;
  }
  FUN_1e5dce6e650(param_1,uVar8,lVar11);
  return param_2;
}

