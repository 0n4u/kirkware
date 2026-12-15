/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd92ab0
 * RVA: 0x192AB0
 * Ghidra symbol: FUN_1e5dcd92ab0
 * Signature: undefined FUN_1e5dcd92ab0(void)
 */

ulonglong FUN_1e5dcd92ab0(void)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong lVar4;
  int iVar5;
  
  if (-1 < (int)DAT_1e5dd76a2f8) {
    iVar5 = (int)(DAT_1e5dd76b598 - DAT_1e5dd76b590 >> 5) * -0x3b13b13b;
    if ((int)DAT_1e5dd76a2f8 < iVar5) {
      lVar4 = (longlong)(int)DAT_1e5dd76a2f8 * 0x1a0;
      iVar1 = *(int *)(lVar4 + DAT_1e5dd76b590);
      if (((iVar1 != 0xb) && (((iVar1 == 0x1a || (iVar1 < 0xc)) || (0x1c < iVar1)))) &&
         ((uVar2 = *(uint *)(lVar4 + 0x110 + DAT_1e5dd76b590), -1 < (int)uVar2 &&
          ((int)uVar2 < iVar5)))) {
        while (uVar3 = (ulonglong)(int)uVar2, DAT_1e5dd76a2f8 = uVar2,
              -1 < *(int *)(uVar3 * 0x1a0 + 0x14c + DAT_1e5dd76b590)) {
          uVar2 = uVar2 + 1;
          DAT_1e5dd76a2f8 = uVar2;
          if (iVar5 <= (int)uVar2) {
            return CONCAT71((uint7)(uint3)(uVar2 >> 8),1);
          }
        }
        goto LAB_1e5dcd92c5b;
      }
    }
    if ((int)DAT_1e5dd76a2f8 < (int)DAT_1e5dd76b758) {
      if ((*(uint *)(DAT_1e5dd76b740 + ((ulonglong)(longlong)(int)DAT_1e5dd76a2f8 >> 5) * 4) >>
           ((byte)DAT_1e5dd76a2f8 & 0x1f) & 1) == 0) {
        uVar3 = DAT_1e5dd76b740;
        if (DAT_1e5dd76942b != '\0') {
          uVar2 = DAT_1e5dd76a2f8 + 1;
          uVar3 = (ulonglong)uVar2;
          if ((int)uVar2 < iVar5) {
            DAT_1e5dd76942b = '\0';
            while (uVar3 = (ulonglong)(int)uVar3, DAT_1e5dd76a2f8 = uVar2,
                  -1 < *(int *)(uVar3 * 0x1a0 + 0x14c + DAT_1e5dd76b590)) {
              uVar2 = uVar2 + 1;
              uVar3 = (ulonglong)uVar2;
              DAT_1e5dd76a2f8 = uVar2;
              if (iVar5 <= (int)uVar2) {
                return CONCAT71((uint7)(uint3)(uVar2 >> 8),1);
              }
            }
            goto LAB_1e5dcd92c5b;
          }
        }
        DAT_1e5dd76942b = 0;
        DAT_1e5dd76967b = 0;
        return uVar3 & 0xffffffffffffff00;
      }
      DAT_1e5dd76a2f8 = DAT_1e5dd76a2f8 + 1;
      uVar3 = (ulonglong)DAT_1e5dd76a2f8;
      DAT_1e5dd76942b = '\0';
      if ((int)DAT_1e5dd76a2f8 < iVar5) {
        while (uVar3 = (ulonglong)(int)uVar3, -1 < *(int *)(uVar3 * 0x1a0 + 0x14c + DAT_1e5dd76b590)
              ) {
          DAT_1e5dd76a2f8 = DAT_1e5dd76a2f8 + 1;
          uVar3 = (ulonglong)DAT_1e5dd76a2f8;
          if (iVar5 <= (int)DAT_1e5dd76a2f8) {
            return CONCAT71((uint7)(uint3)(DAT_1e5dd76a2f8 >> 8),1);
          }
        }
      }
      goto LAB_1e5dcd92c5b;
    }
  }
  do {
    DAT_1e5dd76a2f8 = DAT_1e5dd76a2f8 + 1;
    uVar3 = (ulonglong)DAT_1e5dd76a2f8;
    if ((int)(DAT_1e5dd76b598 - DAT_1e5dd76b590 >> 5) * -0x3b13b13b <= (int)DAT_1e5dd76a2f8) break;
    uVar3 = (ulonglong)(int)DAT_1e5dd76a2f8;
  } while (-1 < *(int *)(uVar3 * 0x1a0 + 0x14c + DAT_1e5dd76b590));
LAB_1e5dcd92c5b:
  return CONCAT71((int7)(uVar3 >> 8),1);
}

