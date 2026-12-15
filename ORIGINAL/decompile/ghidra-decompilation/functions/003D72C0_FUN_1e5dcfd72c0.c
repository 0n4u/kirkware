/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfd72c0
 * RVA: 0x3D72C0
 * Ghidra symbol: FUN_1e5dcfd72c0
 * Signature: undefined FUN_1e5dcfd72c0(void)
 */

ulonglong FUN_1e5dcfd72c0(undefined4 *param_1,int param_2,uint param_3,int param_4,uint param_5,
                         uint param_6,uint param_7)

{
  ulonglong uVar1;
  ulonglong in_RAX;
  uint7 uVar3;
  ulonglong uVar2;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  if (((int)param_6 <= (int)param_5) && ((int)param_3 <= (int)param_7)) {
    if ((int)param_5 <= (int)param_7) {
      param_7 = -param_1[1] & param_5;
    }
    if ((int)param_6 <= (int)param_3) {
      param_6 = -param_1[1];
      in_RAX = (ulonglong)param_6;
      param_6 = (param_3 - 1) + param_1[1] & param_6;
      if (param_3 == param_6) {
        param_6 = param_6 + param_1[1];
      }
    }
    if ((int)param_6 <= (int)param_7) {
      iVar6 = (int)(param_7 - param_6) >> ((byte)*param_1 & 0x1f);
      piVar7 = *(int **)(param_1 + 0xc);
      iVar4 = iVar6 + 1;
      uVar3 = (uint7)(int3)((uint)iVar4 >> 8);
      if (piVar7 + iVar4 < *(int **)(param_1 + 10)) {
        iVar8 = param_5 - param_3;
        iVar9 = param_4 - param_2;
        if (iVar9 == 0) {
          do {
            *piVar7 = param_2;
            piVar7 = piVar7 + 1;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
          uVar2 = (ulonglong)uVar3 << 8;
          *(int **)(param_1 + 0xc) = piVar7;
        }
        else {
          uVar2 = FUN_1e5dcf776e0(param_6 - param_3,iVar9,iVar8);
          param_2 = param_2 + (int)uVar2;
          *piVar7 = param_2;
          piVar7 = piVar7 + 1;
          if (iVar6 != 0) {
            iVar5 = (param_6 - param_3) * iVar9 - (int)uVar2 * iVar8;
            uVar1 = (longlong)(iVar9 * param_1[1]) / (longlong)iVar8;
            uVar2 = uVar1 & 0xffffffff;
            iVar4 = (int)uVar1;
            iVar10 = iVar9 * param_1[1] - iVar4 * iVar8;
            iVar9 = 1;
            if (param_4 < param_2) {
              iVar5 = -iVar5;
              iVar9 = -1;
              iVar10 = -iVar10;
            }
            do {
              param_2 = param_2 + iVar4;
              iVar5 = iVar5 + iVar10;
              if (iVar8 <= iVar5) {
                iVar5 = iVar5 - iVar8;
                param_2 = param_2 + iVar9;
              }
              *piVar7 = param_2;
              piVar7 = piVar7 + 1;
              iVar6 = iVar6 + -1;
            } while (iVar6 != 0);
          }
          uVar2 = uVar2 & 0xffffffffffffff00;
          *(int **)(param_1 + 0xc) = piVar7;
        }
      }
      else {
        param_1[0xe] = 0x62;
        uVar2 = CONCAT71(uVar3,1);
      }
      return uVar2;
    }
  }
  return in_RAX & 0xffffffffffffff00;
}

