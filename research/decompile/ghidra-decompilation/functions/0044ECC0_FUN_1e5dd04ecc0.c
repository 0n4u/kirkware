/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04ecc0
 * RVA: 0x44ECC0
 * Ghidra symbol: FUN_1e5dd04ecc0
 * Signature: undefined FUN_1e5dd04ecc0(void)
 */

void FUN_1e5dd04ecc0(longlong param_1,longlong param_2,longlong param_3,int param_4,
                    undefined8 *param_5)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined8 uVar3;
  int iVar4;
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  if (param_3 != 0) {
    FUN_1e5dd047630(param_1,param_2,0x2000,0);
    if (param_4 - 1U < 0x100) {
      uVar3 = FUN_1e5dd04de70(param_1,0x100);
      *(undefined8 *)(param_2 + 0xc0) = uVar3;
      FUN_1e5dd16b4d0(uVar3,param_3,(longlong)param_4);
      *(uint *)(param_2 + 0x134) = *(uint *)(param_2 + 0x134) | 0x2000;
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x10;
    }
    *(undefined8 *)(param_1 + 0x308) = *(undefined8 *)(param_2 + 0xc0);
  }
  if (param_5 != (undefined8 *)0x0) {
    if (*(byte *)(param_2 + 0x24) < 0x10) {
      iVar4 = (1 << (*(byte *)(param_2 + 0x24) & 0x1f)) + -1;
      if (*(char *)(param_2 + 0x25) == '\0') {
        uVar1 = *(ushort *)(param_5 + 1);
joined_r0x01e5dd04ed9e:
        if (iVar4 < (int)(uint)uVar1) {
LAB_1e5dd04eda0:
          FUN_1e5dd045270(param_1,"tRNS chunk has out-of-range samples for bit_depth");
        }
      }
      else if (*(char *)(param_2 + 0x25) == '\x02') {
        if (((int)(uint)*(ushort *)((longlong)param_5 + 2) <= iVar4) &&
           ((int)(uint)*(ushort *)((longlong)param_5 + 4) <= iVar4)) {
          uVar1 = *(ushort *)((longlong)param_5 + 6);
          goto joined_r0x01e5dd04ed9e;
        }
        goto LAB_1e5dd04eda0;
      }
    }
    uVar2 = *(undefined2 *)(param_5 + 1);
    *(undefined8 *)(param_2 + 200) = *param_5;
    *(undefined2 *)(param_2 + 0xd0) = uVar2;
    if (param_4 == 0) {
      *(undefined2 *)(param_2 + 0x22) = 1;
      goto LAB_1e5dd04edd9;
    }
  }
  *(short *)(param_2 + 0x22) = (short)param_4;
  if (param_4 == 0) {
    return;
  }
LAB_1e5dd04edd9:
  *(uint *)(param_2 + 0x134) = *(uint *)(param_2 + 0x134) | 0x2000;
  *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x10;
  return;
}

