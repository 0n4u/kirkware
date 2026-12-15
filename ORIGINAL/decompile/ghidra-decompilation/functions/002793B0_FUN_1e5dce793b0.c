/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce793b0
 * RVA: 0x2793B0
 * Ghidra symbol: FUN_1e5dce793b0
 * Signature: undefined FUN_1e5dce793b0(void)
 */

uint FUN_1e5dce793b0(longlong *param_1)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  byte *pbVar5;
  
  uVar4 = *(uint *)(*param_1 + 0x28);
  do {
    pbVar5 = (byte *)param_1[0x10];
    bVar2 = *pbVar5;
    if (bVar2 == 0x69) {
      uVar4 = uVar4 | 0x100000;
    }
    else if (bVar2 == 0x6d) {
      uVar4 = uVar4 & 0xfffffbff;
    }
    else if (bVar2 == 0x73) {
      uVar4 = uVar4 & 0xffffdfff | 0x1000;
    }
    else {
      if (bVar2 != 0x78) {
        if (bVar2 != 0x2d) {
          return uVar4;
        }
        pbVar1 = pbVar5 + 1;
        param_1[0x10] = (longlong)pbVar1;
        if (pbVar1 == (byte *)param_1[0xf]) {
          param_1[0x10] = (longlong)pbVar5;
          cVar3 = *(char *)((ulonglong)*pbVar5 + 4 + *(longlong *)param_1[1]);
          while (cVar3 != '\x01') {
            pbVar5 = pbVar5 + -1;
            param_1[0x10] = (longlong)pbVar5;
            cVar3 = *(char *)((ulonglong)*pbVar5 + 4 + *(longlong *)param_1[1]);
          }
        }
        else {
          do {
            pbVar5 = pbVar1;
            bVar2 = *pbVar5;
            if (bVar2 == 0x69) {
              uVar4 = uVar4 & 0xffefffff;
            }
            else if (bVar2 == 0x6d) {
              uVar4 = uVar4 | 0x400;
            }
            else if (bVar2 == 0x73) {
              uVar4 = uVar4 & 0xffffefff | 0x2000;
            }
            else {
              if (bVar2 != 0x78) {
                return uVar4;
              }
              uVar4 = uVar4 & 0xfffff7ff;
            }
            pbVar1 = pbVar5 + 1;
            param_1[0x10] = (longlong)pbVar1;
          } while (pbVar1 != (byte *)param_1[0xf]);
          param_1[0x10] = (longlong)pbVar5;
          cVar3 = *(char *)((ulonglong)*pbVar5 + 4 + *(longlong *)param_1[1]);
          while (cVar3 != '\x01') {
            pbVar5 = pbVar5 + -1;
            param_1[0x10] = (longlong)pbVar5;
            cVar3 = *(char *)((ulonglong)*pbVar5 + 4 + *(longlong *)param_1[1]);
          }
        }
        goto LAB_1e5dce79438;
      }
      uVar4 = uVar4 | 0x800;
    }
    param_1[0x10] = (longlong)(pbVar5 + 1);
  } while (pbVar5 + 1 != (byte *)param_1[0xf]);
  param_1[0x10] = (longlong)pbVar5;
  cVar3 = *(char *)((ulonglong)*pbVar5 + 4 + *(longlong *)param_1[1]);
  while (cVar3 != '\x01') {
    pbVar5 = pbVar5 + -1;
    param_1[0x10] = (longlong)pbVar5;
    cVar3 = *(char *)((ulonglong)*pbVar5 + 4 + *(longlong *)param_1[1]);
  }
LAB_1e5dce79438:
  FUN_1e5dce6e650(param_1,8,(longlong)pbVar5 - param_1[0xe]);
  return 0;
}

