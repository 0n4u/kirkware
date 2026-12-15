/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11d4e0
 * RVA: 0x51D4E0
 * Ghidra symbol: FUN_1e5dd11d4e0
 * Signature: undefined FUN_1e5dd11d4e0(void)
 */

ulonglong FUN_1e5dd11d4e0(longlong param_1,code *param_2,undefined8 param_3,int param_4,uint param_5
                         ,longlong param_6,int param_7,byte *param_8)

{
  ulonglong uVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  
  if ((((param_4 == 0) && (param_5 == 0)) || (param_6 != 0)) && (param_2 != (code *)0x0)) {
    uVar1 = *(ulonglong *)(param_1 + 8);
    if (param_4 != 0) {
      uVar5 = FUN_1e5dd101e70(param_4);
      bVar2 = FUN_1e5dd101b90(uVar5);
      if (bVar2 == 0) {
        return 0xffffbf80;
      }
      if (param_5 != bVar2) {
        return 0xffffbf80;
      }
    }
    iVar12 = *(int *)(param_1 + 0xe4);
    if (*(int *)(param_1 + 0xe4) == 0) {
      iVar12 = param_4;
    }
    uVar5 = FUN_1e5dd101e70(iVar12);
    bVar2 = FUN_1e5dd101b90(uVar5);
    uVar8 = (ulonglong)bVar2;
    if (bVar2 != 0) {
      if (param_7 == -1) {
        if (uVar8 * 2 <= uVar1) {
          uVar7 = uVar8;
          if (uVar1 < uVar8 * 2 + 2) {
            uVar7 = (uVar1 - uVar8) - 2;
          }
LAB_1e5dd11d5d1:
          FUN_1e5dd16b110(param_8,0,uVar1);
          lVar6 = FUN_1e5dd1052e0(param_1 + 0x10);
          lVar9 = (uVar1 - uVar7) - uVar8;
          param_8[lVar9 + -2] = 1;
          pbVar10 = param_8 + lVar9 + -1;
          iVar4 = (*param_2)(param_3,pbVar10,uVar7);
          if (iVar4 == 0) {
            pbVar11 = pbVar10 + uVar7;
            uVar7 = FUN_1e5dd11a140(param_6,param_5,pbVar10,uVar7,pbVar11,iVar12);
            if (((int)uVar7 == 0) &&
               (uVar7 = (ulonglong)((lVar6 - 1U & 7) == 0),
               uVar7 = FUN_1e5dd11ce00(param_8 + uVar7,((uVar1 - uVar8) - uVar7) + -1,pbVar11,uVar8,
                                       iVar12), (int)uVar7 == 0)) {
              cVar3 = FUN_1e5dd1052e0(param_1 + 0x10);
              *param_8 = *param_8 & (byte)(0xff >> ((char)uVar1 * '\b' - (cVar3 + -1) & 0x1fU));
              pbVar11[uVar8] = 0xbc;
              uVar7 = FUN_1e5dd11bb40(param_1,param_2,param_3,param_8,param_8);
            }
          }
          else {
            uVar7 = (ulonglong)(iVar4 - 0x4480);
          }
          return uVar7;
        }
      }
      else if ((-1 < param_7) &&
              (uVar7 = (longlong)param_7, (longlong)param_7 + 2U + uVar8 <= uVar1))
      goto LAB_1e5dd11d5d1;
    }
  }
  return 0xffffbf80;
}

