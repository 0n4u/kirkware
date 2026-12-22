/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf8a390
 * RVA: 0x38A390
 * Ghidra symbol: FUN_1e5dcf8a390
 * Signature: undefined FUN_1e5dcf8a390(void)
 */

void FUN_1e5dcf8a390(longlong *param_1,uint *param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  iVar4 = (*(code *)param_1[0x6f])();
  uVar2 = *param_2;
  uVar6 = 1;
  if (uVar2 != 0) {
    do {
      iVar3 = (int)param_1[6];
      if (iVar3 < 2) {
        if (*(char *)((longlong)param_1 + 0x33d) != '\0') {
          *(undefined4 *)(param_1 + 3) = 0x81;
        }
        *(undefined4 *)(param_1 + 6) = 0;
        break;
      }
      *(int *)(param_1 + 6) = iVar3 + -2;
      uVar1 = *(ushort *)(param_1[5] + -4 + (longlong)iVar3 * 4);
      if (uVar1 < *(ushort *)((longlong)param_1 + 0x44)) {
        uVar7 = *(uint *)(param_1[5] + -8 + (longlong)iVar3 * 4);
        uVar5 = uVar7 >> 4 & 0xf;
        if ((char)param_1[0x44] == 'q') {
          uVar5 = uVar5 + 0x10;
        }
        else if ((char)param_1[0x44] == 'r') {
          uVar5 = uVar5 + 0x20;
        }
        if ((iVar4 == *(ushort *)(param_1 + 0x3e) + uVar5) &&
           (((uVar7 = uVar7 & 0xf, *(int *)(*(longlong *)(*param_1 + 0x90) + 0x78) != 0x28 ||
             (*(char *)((longlong)param_1 + 0x39b) == '\0')) ||
            (((*(char *)((longlong)param_1 + 0x39c) == '\0' ||
              (*(char *)((longlong)param_1 + 0x39d) == '\0')) &&
             (((*(char *)((longlong)param_1 + 0x33c) != '\0' && ((short)param_1[0x3a] != 0)) ||
              ((*(byte *)((ulonglong)uVar1 + param_1[0xc]) & 0x10) != 0)))))))) {
          (*(code *)param_1[0x6d])
                    (param_1,param_1 + 7,(ulonglong)uVar1,
                     (-7 - (uint)(uVar7 < 8)) + uVar7 <<
                     (6U - (char)*(undefined2 *)((longlong)param_1 + 0x1f2) & 0x1f));
        }
      }
      else if (*(char *)((longlong)param_1 + 0x33d) != '\0') {
        *(undefined4 *)(param_1 + 3) = 0x86;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 <= uVar2);
  }
  *(int *)((longlong)param_1 + 0x34) = (int)param_1[6];
  return;
}

