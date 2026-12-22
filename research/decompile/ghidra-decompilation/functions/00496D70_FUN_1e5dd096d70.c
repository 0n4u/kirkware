/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd096d70
 * RVA: 0x496D70
 * Ghidra symbol: FUN_1e5dd096d70
 * Signature: undefined FUN_1e5dd096d70(void)
 */

undefined8 FUN_1e5dd096d70(uint *param_1,longlong param_2,longlong *param_3,longlong param_4)

{
  ushort uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  ulonglong uVar5;
  
  uVar5 = *(ulonglong *)(param_1 + 10);
  if (uVar5 < *(ulonglong *)(param_1 + 8)) {
    do {
      uVar4 = param_1[4];
      if (uVar4 < 0x1000000) {
        if ((*param_1 < 0xff000000) || ((int)((ulonglong)*(longlong *)param_1 >> 0x20) != 0)) {
          do {
            if (*param_3 == param_4) {
              return 1;
            }
            *(char *)(*param_3 + param_2) =
                 (char)((ulonglong)*(longlong *)param_1 >> 0x20) + (char)param_1[5];
            *param_3 = *param_3 + 1;
            *(longlong *)(param_1 + 6) = *(longlong *)(param_1 + 6) + 1;
            puVar3 = param_1 + 2;
            *(longlong *)puVar3 = *(longlong *)puVar3 + -1;
            *(undefined1 *)(param_1 + 5) = 0xff;
          } while (*(longlong *)puVar3 != 0);
          uVar5 = *(ulonglong *)(param_1 + 10);
          *(undefined1 *)(param_1 + 5) = *(undefined1 *)((longlong)param_1 + 3);
        }
        *(longlong *)(param_1 + 2) = *(longlong *)(param_1 + 2) + 1;
        param_1[4] = param_1[4] << 8;
        uVar4 = param_1[4];
        *(ulonglong *)param_1 = (ulonglong)(*param_1 & 0xffffff) << 8;
      }
      uVar2 = param_1[uVar5 + 0xc];
      if (uVar2 == 0) {
        uVar1 = **(ushort **)(param_1 + uVar5 * 2 + 0x42);
        param_1[4] = (uVar4 >> 0xb) * (uint)uVar1;
        **(short **)(param_1 + uVar5 * 2 + 0x42) = (short)(0x800 - uVar1 >> 5) + uVar1;
      }
      else if (uVar2 == 1) {
        uVar1 = **(ushort **)(param_1 + uVar5 * 2 + 0x42);
        uVar2 = (uVar4 >> 0xb) * (uint)uVar1;
        *(ulonglong *)param_1 = *(longlong *)param_1 + (ulonglong)uVar2;
        param_1[4] = uVar4 - uVar2;
        **(short **)(param_1 + uVar5 * 2 + 0x42) = uVar1 - (uVar1 >> 5);
      }
      else if (uVar2 == 2) {
        param_1[4] = uVar4 >> 1;
      }
      else if (uVar2 == 3) {
        *(ulonglong *)param_1 = *(longlong *)param_1 + (ulonglong)(uVar4 >> 1);
        param_1[4] = uVar4 >> 1;
      }
      else if (uVar2 == 4) {
        param_1[4] = 0xffffffff;
        do {
          if ((*param_1 < 0xff000000) || ((int)((ulonglong)*(longlong *)param_1 >> 0x20) != 0)) {
            do {
              if (*param_3 == param_4) {
                return 1;
              }
              *(char *)(*param_3 + param_2) =
                   (char)((ulonglong)*(longlong *)param_1 >> 0x20) + (char)param_1[5];
              puVar3 = param_1 + 2;
              *param_3 = *param_3 + 1;
              *(longlong *)(param_1 + 6) = *(longlong *)(param_1 + 6) + 1;
              *(longlong *)puVar3 = *(longlong *)puVar3 + -1;
              *(undefined1 *)(param_1 + 5) = 0xff;
            } while (*(longlong *)puVar3 != 0);
            *(undefined1 *)(param_1 + 5) = *(undefined1 *)((longlong)param_1 + 3);
          }
          puVar3 = param_1 + 2;
          *(longlong *)(param_1 + 10) = *(longlong *)(param_1 + 10) + 1;
          *(longlong *)puVar3 = *(longlong *)puVar3 + 1;
          *(ulonglong *)param_1 = (ulonglong)(*param_1 & 0xffffff) << 8;
        } while (*(ulonglong *)(param_1 + 10) < *(ulonglong *)(param_1 + 8));
        puVar3[0] = 1;
        puVar3[1] = 0;
        param_1[0] = 0;
        param_1[1] = 0;
        *(undefined1 *)(param_1 + 5) = 0;
        param_1[6] = 0;
        param_1[7] = 0;
        param_1[10] = 0;
        param_1[0xb] = 0;
        param_1[8] = 0;
        param_1[9] = 0;
        param_1[4] = 0xffffffff;
        return 0;
      }
      uVar5 = *(longlong *)(param_1 + 10) + 1;
      *(ulonglong *)(param_1 + 10) = uVar5;
    } while (uVar5 < *(ulonglong *)(param_1 + 8));
  }
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  return 0;
}

