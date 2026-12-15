/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf51960
 * RVA: 0x351960
 * Ghidra symbol: FUN_1e5dcf51960
 * Signature: undefined FUN_1e5dcf51960(void)
 */

undefined8 FUN_1e5dcf51960(longlong *param_1)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  uint uVar6;
  
  uVar5 = 0;
  if (*(int *)((longlong)param_1 + 0x6c) < (int)param_1[0xe]) {
    if ((int)param_1[1] == 2) {
      while (*(int *)((undefined8 *)*param_1 + 1) != 0) {
        uVar5 = 1;
        uVar3 = *(uint *)((longlong)param_1 + 0x5c);
        bVar2 = **(byte **)*param_1;
        uVar6 = (uint)bVar2;
        iVar4 = (int)param_1[0xc];
        if (bVar2 == uVar3) {
          if (iVar4 == 0xff) goto LAB_1e5dcf51a02;
          *(int *)(param_1 + 0xc) = iVar4 + 1;
        }
        else {
          if (iVar4 == 1) {
            *(uint *)(param_1 + 0x51) =
                 *(uint *)(param_1 + 0x51) << 8 ^
                 *(uint *)(&DAT_1e5dd2f6880 +
                          ((ulonglong)(*(uint *)(param_1 + 0x51) >> 0x18) ^ (ulonglong)uVar3 & 0xff)
                          * 4);
            *(undefined1 *)((ulonglong)uVar3 + 0x80 + (longlong)param_1) = 1;
            *(char *)((longlong)*(int *)((longlong)param_1 + 0x6c) + param_1[8]) = (char)uVar3;
            *(int *)((longlong)param_1 + 0x6c) = *(int *)((longlong)param_1 + 0x6c) + 1;
          }
          else {
LAB_1e5dcf51a02:
            uVar6 = (uint)bVar2;
            if (uVar3 < 0x100) {
              uVar6 = (uint)bVar2;
              FUN_1e5dcf51830();
            }
            *(undefined4 *)(param_1 + 0xc) = 1;
          }
          *(uint *)((longlong)param_1 + 0x5c) = uVar6;
        }
        *(longlong *)*param_1 = *(longlong *)*param_1 + 1;
        *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + -1;
        *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + 1;
        if (*(int *)(*param_1 + 0xc) == 0) {
          piVar1 = (int *)(*param_1 + 0x10);
          *piVar1 = *piVar1 + 1;
        }
        if ((int)param_1[0xe] <= *(int *)((longlong)param_1 + 0x6c)) {
          return 1;
        }
      }
    }
    else {
      do {
        if (*(int *)((undefined8 *)*param_1 + 1) == 0) {
          return uVar5;
        }
        if ((int)param_1[2] == 0) {
          return uVar5;
        }
        uVar5 = 1;
        uVar3 = *(uint *)((longlong)param_1 + 0x5c);
        bVar2 = **(byte **)*param_1;
        uVar6 = (uint)bVar2;
        iVar4 = (int)param_1[0xc];
        if (bVar2 == uVar3) {
          if (iVar4 == 0xff) goto LAB_1e5dcf51acf;
          *(int *)(param_1 + 0xc) = iVar4 + 1;
        }
        else {
          if (iVar4 == 1) {
            *(uint *)(param_1 + 0x51) =
                 *(uint *)(param_1 + 0x51) << 8 ^
                 *(uint *)(&DAT_1e5dd2f6880 +
                          ((ulonglong)(*(uint *)(param_1 + 0x51) >> 0x18) ^ (ulonglong)uVar3 & 0xff)
                          * 4);
            *(undefined1 *)((ulonglong)uVar3 + 0x80 + (longlong)param_1) = 1;
            *(char *)((longlong)*(int *)((longlong)param_1 + 0x6c) + param_1[8]) = (char)uVar3;
            *(int *)((longlong)param_1 + 0x6c) = *(int *)((longlong)param_1 + 0x6c) + 1;
          }
          else {
LAB_1e5dcf51acf:
            uVar6 = (uint)bVar2;
            if (uVar3 < 0x100) {
              uVar6 = (uint)bVar2;
              FUN_1e5dcf51830();
            }
            *(undefined4 *)(param_1 + 0xc) = 1;
          }
          *(uint *)((longlong)param_1 + 0x5c) = uVar6;
        }
        *(longlong *)*param_1 = *(longlong *)*param_1 + 1;
        *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + -1;
        *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + 1;
        if (*(int *)(*param_1 + 0xc) == 0) {
          piVar1 = (int *)(*param_1 + 0x10);
          *piVar1 = *piVar1 + 1;
        }
        *(int *)(param_1 + 2) = (int)param_1[2] + -1;
      } while (*(int *)((longlong)param_1 + 0x6c) < (int)param_1[0xe]);
    }
  }
  return uVar5;
}

