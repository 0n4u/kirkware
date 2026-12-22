/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf2cec0
 * RVA: 0x32CEC0
 * Ghidra symbol: FUN_1e5dcf2cec0
 * Signature: undefined FUN_1e5dcf2cec0(void)
 */

undefined8
FUN_1e5dcf2cec0(ulonglong param_1,undefined8 *param_2,ulonglong *param_3,longlong *param_4)

{
  ulonglong *puVar1;
  uint uVar2;
  ulonglong *puVar3;
  char cVar4;
  ulonglong uVar5;
  ulonglong *puVar6;
  int iVar7;
  ulonglong uVar8;
  longlong lVar9;
  
  iVar7 = 0;
  *param_2 = 0;
  *param_3 = 0;
  *param_4 = 0;
  if (((param_1 != 0) && (cVar4 = FUN_1e5dcf2cce0(param_1,0x60), cVar4 != '\0')) &&
     (puVar3 = *(ulonglong **)(param_1 + 0x38), puVar3 != (ulonglong *)0x0)) {
    uVar2 = *(uint *)(param_1 + 0x58);
    if (7 < uVar2) {
      puVar1 = puVar3 + uVar2;
      cVar4 = FUN_1e5dcf2cce0(puVar3,8);
      if (((cVar4 != '\0') && (cVar4 = FUN_1e5dcf2cce0(puVar1 + -1,8), cVar4 != '\0')) &&
         ((puVar6 = *(ulonglong **)(param_1 + 0x20), puVar6 != (ulonglong *)0x0 &&
          ((puVar3 + 2 <= puVar6 && (puVar6 < puVar1)))))) {
        puVar6 = puVar6 + -1;
        if (puVar3 + 1 < puVar6) {
          while ((((iVar7 < 0x40 && (puVar6 != (ulonglong *)0x0)) && (puVar3 <= puVar6)) &&
                 (puVar6 < puVar1))) {
            uVar8 = puVar6[-1] & 0x7fffffffffff;
            uVar5 = *puVar6;
            if (uVar8 == param_1) {
              if ((uVar5 & 3) == 0) goto LAB_1e5dcf2d040;
              uVar5 = uVar5 & 0xfffffffffffffff8;
              if (((longlong)uVar5 < 1) || ((longlong)((ulonglong)uVar2 * 8) < (longlong)uVar5))
              break;
              puVar6 = (ulonglong *)((longlong)puVar6 - uVar5);
            }
            else if ((uVar5 & 3) == 0) {
              if (((uVar8 != 0) && (cVar4 = FUN_1e5dcf2cce0(uVar8,0x30), cVar4 != '\0')) &&
                 ((*(char *)(uVar8 + 10) == '\0' &&
                  ((lVar9 = *(longlong *)(uVar8 + 0x20) + -0x68, lVar9 != 0 &&
                   (cVar4 = FUN_1e5dcf2cce0(lVar9,0x68), cVar4 != '\0')))))) {
                *param_2 = puVar6;
                *param_3 = uVar8;
                *param_4 = lVar9;
                return 1;
              }
              uVar5 = *puVar6;
LAB_1e5dcf2d040:
              if ((uVar5 == 0) || (cVar4 = FUN_1e5dcf2cce0(uVar5 - 4,4), cVar4 == '\0')) break;
              puVar6 = puVar6 + (-2 - (ulonglong)*(byte *)(*puVar6 - 3));
            }
            else {
              uVar8 = uVar5 & 0xfffffffffffffff8;
              if ((((byte)uVar5 & 7) != 3) &&
                 (((longlong)uVar8 < 1 || ((longlong)((ulonglong)uVar2 * 8) < (longlong)uVar8))))
              break;
              puVar6 = (ulonglong *)((longlong)puVar6 - uVar8);
            }
            iVar7 = iVar7 + 1;
            if (puVar6 <= puVar3 + 1) break;
          }
        }
        puVar6 = (ulonglong *)(*(longlong *)(param_1 + 0x20) + -0x10);
        if ((((((puVar6 != (ulonglong *)0x0) && (puVar3 <= puVar6)) && (puVar6 < puVar1)) &&
             ((((int)((longlong)*puVar6 >> 0x2f) == -9 &&
               (uVar5 = *puVar6 & 0x7fffffffffff, uVar5 != 0)) &&
              ((cVar4 = FUN_1e5dcf2cce0(uVar5,0x30), cVar4 != '\0' &&
               ((*(char *)(uVar5 + 10) == '\0' &&
                (lVar9 = *(longlong *)(uVar5 + 0x20) + -0x68, lVar9 != 0)))))))) &&
            (cVar4 = FUN_1e5dcf2cce0(lVar9,0x68), cVar4 != '\0')) ||
           ((((puVar6 = *(ulonglong **)(param_1 + 0x20), puVar6 != (ulonglong *)0x0 &&
              (puVar3 <= puVar6)) && (puVar6 < puVar1)) &&
            ((((int)((longlong)*puVar6 >> 0x2f) == -9 &&
              (uVar5 = *puVar6 & 0x7fffffffffff, uVar5 != 0)) &&
             (((cVar4 = FUN_1e5dcf2cce0(uVar5,0x30), cVar4 != '\0' &&
               ((*(char *)(uVar5 + 10) == '\0' &&
                (lVar9 = *(longlong *)(uVar5 + 0x20) + -0x68, lVar9 != 0)))) &&
              (cVar4 = FUN_1e5dcf2cce0(lVar9,0x68), cVar4 != '\0')))))))) {
          *param_3 = uVar5;
          *param_4 = lVar9;
          return 1;
        }
      }
    }
  }
  return 0;
}

