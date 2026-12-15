/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce84470
 * RVA: 0x284470
 * Ghidra symbol: FUN_1e5dce84470
 * Signature: undefined FUN_1e5dce84470(void)
 */

void FUN_1e5dce84470(undefined8 *param_1,undefined8 *param_2,int param_3)

{
  ulonglong uVar1;
  size_t sVar2;
  longlong lVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 ****ppppuVar7;
  ulonglong *puVar8;
  undefined8 *_Buf1;
  undefined8 *puVar9;
  ulonglong *puVar10;
  ulonglong uVar11;
  ulonglong *puVar12;
  undefined8 *puVar13;
  undefined8 local_98;
  ulonglong local_90;
  undefined8 uStack_88;
  undefined8 ***local_80;
  undefined8 uStack_78;
  ulonglong local_70;
  ulonglong uStack_68;
  
  puVar4 = DAT_1e5dd3d5fc0;
  if (DAT_1e5dd3d5fb8 != DAT_1e5dd3d5fc0) {
    puVar10 = DAT_1e5dd3d5fb8 + 0xb;
    puVar13 = DAT_1e5dd3d5fb8;
    do {
      puVar9 = param_2;
      if (0xf < (ulonglong)param_2[3]) {
        puVar9 = (undefined8 *)*param_2;
      }
      sVar2 = puVar10[-5];
      puVar8 = puVar10 + -7;
      if (0xf < puVar10[-4]) {
        puVar8 = (ulonglong *)*puVar8;
      }
      if ((sVar2 == param_2[2]) &&
         ((sVar2 == 0 || (iVar5 = memcmp(puVar8,puVar9,sVar2), iVar5 == 0)))) {
        puVar9 = param_1;
        if (0xf < (ulonglong)param_1[3]) {
          puVar9 = (undefined8 *)*param_1;
        }
        sVar2 = puVar10[-9];
        _Buf1 = puVar13;
        if (0xf < puVar10[-8]) {
          _Buf1 = (undefined8 *)*puVar13;
        }
        if ((sVar2 == param_1[2]) &&
           ((((sVar2 == 0 || (iVar5 = memcmp(_Buf1,puVar9,sVar2), iVar5 == 0)) &&
             ((int)puVar10[0x16] == param_3)) && (((int)puVar10[1] == 4 && (puVar10[-1] != 0)))))) {
          local_90 = 0;
          uStack_88 = 0;
          FUN_1e5dcdc7920(5,&local_90);
          local_90 = *(ulonglong *)(DAT_1e5dd3ea8c8 + 0x3a24);
          uStack_88 = CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x3a30) *
                               *(float *)(DAT_1e5dd3ea8c8 + 0x38f0),
                               *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a2c));
          uVar6 = FUN_1e5dcdc7170(&local_90);
          FUN_1e5dcdc77f0(0xb,uVar6);
          local_90 = 0;
          uStack_88 = 0;
          FUN_1e5dcdc7920(9,&local_90);
          FUN_1e5dcdd6af0(0xbf800000);
          local_90 = puVar10[-1];
          if (0x7fffffffffffffff - local_90 < 0xb) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          puVar8 = puVar10 + -3;
          puVar12 = puVar8;
          if (0xf < *puVar10) {
            puVar12 = (ulonglong *)*puVar8;
          }
          local_80 = (undefined8 ****)0x0;
          uStack_78 = 0;
          local_70 = 0;
          uStack_68 = 0;
          uVar1 = local_90 + 0xb;
          uVar11 = 0xf;
          ppppuVar7 = &local_80;
          if (0xf < uVar1) {
            uVar11 = uVar1 | 0xf;
            if (uVar11 < 0x8000000000000000) {
              if (uVar11 < 0x16) {
                uVar11 = 0x16;
              }
            }
            else {
              uVar11 = 0x7fffffffffffffff;
            }
            ppppuVar7 = (undefined8 ****)FUN_1e5dcc108e0(uVar11 + 1);
            local_80 = ppppuVar7;
          }
          local_70 = uVar1;
          uStack_68 = uVar11;
          *ppppuVar7 = (undefined8 ***)0x6e6f646165722323;
          *(undefined2 *)(ppppuVar7 + 1) = 0x796c;
          *(undefined1 *)((longlong)ppppuVar7 + 10) = 0x5f;
          FUN_1e5dd16b4d0((longlong)ppppuVar7 + 0xb,puVar12,local_90);
          *(undefined1 *)((longlong)ppppuVar7 + uVar1) = 0;
          if (0xf < *puVar10) {
            puVar8 = (ulonglong *)*puVar8;
          }
          ppppuVar7 = &local_80;
          if (0xf < uStack_68) {
            ppppuVar7 = (undefined8 ****)local_80;
          }
          local_98 = 0;
          FUN_1e5dce150e0(ppppuVar7,0,puVar8,puVar10[-1] + 1,&local_98,0x5000,0,0);
          lVar3 = DAT_1e5dd3ea8c8;
          *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
          lVar3 = *(longlong *)(lVar3 + 0x4048);
          *(undefined4 *)(lVar3 + 0x1bc) =
               *(undefined4 *)
                (*(longlong *)(lVar3 + 0x1d0) + -4 + (longlong)*(int *)(lVar3 + 0x1c8) * 4);
          *(int *)(lVar3 + 0x1c8) = *(int *)(lVar3 + 0x1c8) + -1;
          FUN_1e5dcdc79e0(4);
          if (0xf < uStack_68) {
            if ((0xfff < uStack_68 + 1) &&
               (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
        }
      }
      puVar13 = puVar13 + 0x26;
      puVar10 = puVar10 + 0x26;
    } while (puVar13 != puVar4);
  }
  FUN_1e5dcc10ce0(param_1);
  FUN_1e5dcc10ce0(param_2);
  return;
}

