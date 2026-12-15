/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd7dff0
 * RVA: 0x17DFF0
 * Ghidra symbol: FUN_1e5dcd7dff0
 * Signature: undefined FUN_1e5dcd7dff0(void)
 */

ulonglong FUN_1e5dcd7dff0(undefined8 *param_1,ulonglong *param_2,longlong *param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  char cVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  longlong lVar9;
  ulonglong uVar10;
  byte bVar11;
  ulonglong uVar12;
  
  plVar7 = (longlong *)*param_2;
  if (plVar7 < (longlong *)param_1[2]) {
    puVar8 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar8 = (undefined8 *)*param_1;
    }
    if (*(char *)((longlong)plVar7 + (longlong)puVar8) == '\"') {
      *param_2 = (ulonglong)((longlong)plVar7 + 1);
      param_3[2] = 0;
      plVar7 = param_3;
      if (0xf < (ulonglong)param_3[3]) {
        plVar7 = (longlong *)*param_3;
      }
      *(undefined1 *)plVar7 = 0;
      uVar10 = *param_2;
      if (uVar10 < (ulonglong)param_1[2]) {
        do {
          uVar1 = uVar10 + 1;
          *param_2 = uVar1;
          puVar8 = param_1;
          if (0xf < (ulonglong)param_1[3]) {
            puVar8 = (undefined8 *)*param_1;
          }
          cVar3 = *(char *)(uVar10 + (longlong)puVar8);
          if (cVar3 == '\\') {
            if ((ulonglong)param_1[2] <= uVar1) goto LAB_1e5dcd7e1af;
            *param_2 = uVar10 + 2;
            puVar8 = param_1;
            if (0xf < (ulonglong)param_1[3]) {
              puVar8 = (undefined8 *)*param_1;
            }
            bVar11 = *(byte *)(uVar10 + 1 + (longlong)puVar8);
            if (bVar11 == 0x6e) {
              plVar7 = (longlong *)FUN_1e5dcc29e30(param_3,10);
            }
            else if (bVar11 == 0x74) {
              plVar7 = (longlong *)FUN_1e5dcc29e30(param_3,9);
            }
            else if (bVar11 == 0x72) {
              plVar7 = (longlong *)FUN_1e5dcc29e30(param_3,0xd);
            }
            else if (bVar11 == 0x22) {
              plVar7 = (longlong *)FUN_1e5dcc29e30(param_3,0x22);
            }
            else if (bVar11 == 0x5c) {
              plVar7 = (longlong *)FUN_1e5dcc29e30(param_3,0x5c);
            }
            else {
              iVar5 = isdigit((uint)bVar11);
              if (iVar5 != 0) {
                bVar11 = bVar11 - 0x30;
                iVar5 = 1;
                do {
                  if ((ulonglong)param_1[2] <= *param_2) break;
                  puVar8 = param_1;
                  if (0xf < (ulonglong)param_1[3]) {
                    puVar8 = (undefined8 *)*param_1;
                  }
                  iVar6 = isdigit((uint)*(byte *)(*param_2 + (longlong)puVar8));
                  if (iVar6 == 0) break;
                  puVar8 = param_1;
                  if (0xf < (ulonglong)param_1[3]) {
                    puVar8 = (undefined8 *)*param_1;
                  }
                  iVar5 = iVar5 + 1;
                  bVar11 = *(char *)(*param_2 + (longlong)puVar8) + bVar11 * '\n' + -0x30;
                  *param_2 = *param_2 + 1;
                } while (iVar5 < 3);
              }
              plVar7 = (longlong *)FUN_1e5dcc29e30(param_3,bVar11);
            }
          }
          else {
            if (cVar3 == '\"') {
              return CONCAT71((int7)(uVar1 >> 8),1);
            }
LAB_1e5dcd7e1af:
            uVar10 = param_3[2];
            uVar1 = param_3[3];
            if (uVar10 < uVar1) {
              param_3[2] = uVar10 + 1;
              plVar7 = param_3;
              if (0xf < uVar1) {
                plVar7 = (longlong *)*param_3;
              }
              *(char *)(uVar10 + (longlong)plVar7) = cVar3;
              *(undefined1 *)(uVar10 + 1 + (longlong)plVar7) = 0;
            }
            else {
              if (uVar10 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dcc05ce0();
              }
              uVar12 = uVar10 + 1 | 0xf;
              if (uVar12 < 0x8000000000000000) {
                if (0x7fffffffffffffff - (uVar1 >> 1) < uVar1) {
                  uVar12 = 0x7fffffffffffffff;
                }
                else {
                  uVar2 = uVar1 + (uVar1 >> 1);
                  if (uVar12 < uVar2) {
                    uVar12 = uVar2;
                  }
                }
              }
              else {
                uVar12 = 0x7fffffffffffffff;
              }
              lVar9 = FUN_1e5dcc108e0(uVar12 + 1);
              param_3[3] = uVar12;
              param_3[2] = uVar10 + 1;
              if (uVar1 < 0x10) {
                plVar7 = (longlong *)FUN_1e5dd16b4d0(lVar9,param_3,uVar10);
                *(char *)(uVar10 + lVar9) = cVar3;
                *(undefined1 *)(uVar10 + 1 + lVar9) = 0;
              }
              else {
                lVar4 = *param_3;
                FUN_1e5dd16b4d0(lVar9,lVar4,uVar10);
                *(char *)(uVar10 + lVar9) = cVar3;
                *(undefined1 *)(uVar10 + 1 + lVar9) = 0;
                plVar7 = (longlong *)FUN_1e5dcc11830(param_3,lVar4,uVar1);
              }
              *param_3 = lVar9;
            }
          }
          uVar10 = *param_2;
        } while (uVar10 < (ulonglong)param_1[2]);
      }
    }
  }
  return (ulonglong)plVar7 & 0xffffffffffffff00;
}

