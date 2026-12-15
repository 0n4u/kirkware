/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfa9c00
 * RVA: 0x3A9C00
 * Ghidra symbol: FUN_1e5dcfa9c00
 * Signature: undefined FUN_1e5dcfa9c00(void)
 */

void FUN_1e5dcfa9c00(longlong param_1,ulonglong *param_2)

{
  ulonglong *puVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  ulonglong uVar5;
  bool bVar6;
  int iVar7;
  undefined8 uVar8;
  byte *pbVar9;
  int iVar10;
  uint uVar11;
  byte *_Str1;
  int iVar12;
  bool bVar13;
  int local_res10 [2];
  int local_res18;
  undefined8 *local_res20;
  
  local_res20 = *(undefined8 **)(param_1 + 0x2a0);
  pbVar4 = (byte *)param_2[2];
  (*(code *)param_2[7])(param_2);
  _Str1 = (byte *)*param_2;
  if (_Str1 < pbVar4) {
    bVar2 = *_Str1;
    if ((9 < bVar2 - 0x30) && (bVar2 != 0x5b)) {
      if ((_Str1 + 0x11 < pbVar4) &&
         (iVar7 = strncmp((char *)_Str1,"StandardEncoding",0x10), iVar7 == 0)) {
        *(undefined4 *)(param_1 + 0x1e0) = 2;
        return;
      }
      if ((_Str1 + 0xf < pbVar4) &&
         (iVar7 = strncmp((char *)_Str1,"ExpertEncoding",0xe), iVar7 == 0)) {
        *(undefined4 *)(param_1 + 0x1e0) = 4;
        return;
      }
      if ((_Str1 + 0x12 < pbVar4) &&
         (iVar7 = strncmp((char *)_Str1,"ISOLatin1Encoding",0x11), iVar7 == 0)) {
        *(undefined4 *)(param_1 + 0x1e0) = 3;
        return;
      }
      *(undefined4 *)(param_2 + 3) = 0xa2;
      return;
    }
    uVar5 = param_2[4];
    puVar1 = param_2 + 0x16;
    bVar6 = false;
    if (bVar2 == 0x5b) {
      local_res18 = 0x100;
      bVar6 = true;
      *param_2 = (ulonglong)(_Str1 + 1);
    }
    else {
      local_res18 = (*(code *)param_2[9])(param_2);
      if (0x100 < local_res18) goto LAB_1e5dcfa9fea;
    }
    iVar7 = local_res18;
    (*(code *)param_2[7])(param_2);
    if ((byte *)*param_2 < pbVar4) {
      iVar12 = 0;
      if (*(longlong *)(param_1 + 0x1f8) != 0) {
        FUN_1e5dcf7cd10(uVar5);
        *(undefined8 *)(param_1 + 0x1f8) = 0;
        FUN_1e5dcf7cd10(uVar5,*(undefined8 *)(param_1 + 0x200));
        *(undefined8 *)(param_1 + 0x200) = 0;
        if ((code *)param_2[0x20] != (code *)0x0) {
          (*(code *)param_2[0x20])(puVar1);
        }
      }
      *(int *)(param_1 + 0x1e8) = iVar7;
      *(int *)(param_2 + 0x15) = iVar7;
      uVar8 = FUN_1e5dcf7cd80(uVar5,2,0,iVar7,0,local_res10);
      *(undefined8 *)(param_1 + 0x1f8) = uVar8;
      if (local_res10[0] == 0) {
        uVar8 = FUN_1e5dcf7cd80(uVar5,8,0,iVar7,0,local_res10);
        *(undefined8 *)(param_1 + 0x200) = uVar8;
        if ((local_res10[0] == 0) &&
           (local_res10[0] = (**(code **)*local_res20)(puVar1,iVar7,uVar5), local_res10[0] == 0)) {
          local_res10[0] = 0;
          iVar10 = iVar12;
          if (0 < iVar7) {
            do {
              (*(code *)param_2[0x1f])(puVar1,iVar10,".notdef",8);
              iVar10 = iVar10 + 1;
            } while (iVar10 < iVar7);
          }
LAB_1e5dcfa9e9f:
          do {
            (*(code *)param_2[7])(param_2);
            pbVar9 = (byte *)*param_2;
            if (pbVar4 <= pbVar9) goto LAB_1e5dcfa9fce;
            bVar2 = *pbVar9;
            if (bVar2 == 100) {
              _Str1 = pbVar9 + 3;
              if (((_Str1 < pbVar4) && (pbVar9[1] == 0x65)) && (pbVar9[2] == 0x66)) {
                bVar3 = *_Str1;
                if ((bVar3 == 0x20) || ((bVar3 < 0xe && ((0x3601U >> (bVar3 & 0x1f) & 1) != 0))))
                goto LAB_1e5dcfa9fce;
                goto LAB_1e5dcfa9ef3;
              }
            }
            else {
LAB_1e5dcfa9ef3:
              if (bVar2 == 0x5d) {
                _Str1 = pbVar9 + 1;
LAB_1e5dcfa9fce:
                *(undefined4 *)(param_1 + 0x1e0) = 1;
                *param_2 = (ulonglong)_Str1;
                return;
              }
            }
            iVar7 = iVar12;
            if (bVar2 - 0x30 < 10) {
              if (!bVar6) {
                iVar7 = (*(code *)param_2[9])(param_2);
                (*(code *)param_2[7])(param_2);
                bVar13 = pbVar9 == (byte *)*param_2;
                pbVar9 = (byte *)*param_2;
                if (bVar13) goto LAB_1e5dcfa9fbd;
              }
            }
            else if (!bVar6) {
              (*(code *)param_2[8])(param_2);
              _Str1 = pbVar9;
              if ((int)param_2[3] != 0) {
                return;
              }
              goto LAB_1e5dcfa9e9f;
            }
            if (((pbVar9 + 2 < pbVar4) && (*pbVar9 == 0x2f)) && (iVar12 < local_res18)) {
              _Str1 = pbVar9 + 1;
              *param_2 = (ulonglong)_Str1;
              (*(code *)param_2[8])(param_2);
              if (pbVar4 <= (byte *)*param_2) {
                return;
              }
              if ((int)param_2[3] != 0) {
                return;
              }
              uVar11 = (int)(byte *)*param_2 - (int)_Str1;
              iVar10 = (*(code *)param_2[0x1f])(puVar1,iVar7,_Str1,uVar11 + 1);
              *(int *)(param_2 + 3) = iVar10;
              if (iVar10 != 0) {
                return;
              }
              iVar12 = iVar12 + 1;
              *(undefined1 *)
               ((ulonglong)uVar11 + *(longlong *)(param_2[0x1a] + (longlong)iVar7 * 8)) = 0;
            }
            else {
              _Str1 = pbVar9;
              if (bVar6) {
LAB_1e5dcfa9fbd:
                *(undefined4 *)(param_2 + 3) = 2;
                return;
              }
            }
          } while( true );
        }
      }
      *(int *)(param_2 + 3) = local_res10[0];
    }
  }
  else {
LAB_1e5dcfa9fea:
    *(undefined4 *)(param_2 + 3) = 3;
  }
  return;
}

