/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc3d7d0
 * RVA: 0x3D7D0
 * Ghidra symbol: FUN_1e5dcc3d7d0
 * Signature: undefined FUN_1e5dcc3d7d0(void)
 */

void FUN_1e5dcc3d7d0(undefined8 *param_1,float *param_2,int *param_3,char param_4,char param_5,
                    char param_6,longlong param_7,longlong param_8,undefined4 *param_9,
                    undefined4 *param_10)

{
  int iVar1;
  int *piVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  undefined8 *puVar8;
  char cVar9;
  longlong lVar10;
  undefined4 uVar11;
  ulonglong uVar12;
  byte bVar13;
  float fVar14;
  float fVar15;
  float local_120 [4];
  undefined8 local_110;
  undefined8 uStack_108;
  ulonglong local_100;
  ulonglong local_f8;
  
  lVar5 = DAT_1e5dd3ea8c8;
  puVar3 = (undefined8 *)param_1[1];
  param_1 = (undefined8 *)*param_1;
  do {
    if (param_1 == puVar3) {
      return;
    }
    if (param_1[2] != 0) {
      uVar11 = *(undefined4 *)(param_1 + 4);
      if (param_6 == '\0') {
        if (param_5 == '\0') {
          if (param_4 != '\0') {
            uVar11 = 0xb4707070;
          }
        }
        else {
          uVar11 = *param_9;
        }
      }
      else {
        uVar11 = *param_10;
      }
      cVar9 = *(char *)((longlong)param_1 + 0x35);
      bVar13 = *(char *)((longlong)param_1 + 0x34) != '\0';
      fVar15 = 0.0;
      fVar14 = 0.0;
      if (*(char *)(param_1 + 5) == '\0') {
        iVar7 = *(int *)((longlong)param_1 + 0x24);
        if (iVar7 == 0) {
          fVar14 = (param_2[1] - 10.0) - (float)*param_3;
          fVar15 = param_2[2] * 0.5 + *param_2;
          *param_3 = (int)(DAT_1e5dd2faa50 * 14.0 + (float)*param_3);
LAB_1e5dcc3db17:
          bVar13 = bVar13 | 6;
          goto LAB_1e5dcc3db1b;
        }
        if (iVar7 == 1) {
          fVar14 = param_2[3] + param_2[1] + 7.0 + (float)param_3[1];
          fVar15 = param_2[2] * 0.5 + *param_2;
          param_3[1] = (int)(DAT_1e5dd2faa50 * 14.0 + (float)param_3[1]);
          goto LAB_1e5dcc3db17;
        }
        if (iVar7 == 2) {
          cVar9 = '\x01';
          bVar13 = bVar13 | 4;
          fVar15 = param_2[2] + *param_2 + 4.0;
          fVar14 = (float)param_3[2] + param_2[1] + 3.0;
          param_3[2] = (int)(DAT_1e5dd2faa50 * 10.0 + (float)param_3[2]);
        }
        else {
          if (iVar7 != 3) goto LAB_1e5dcc3db1b;
          bVar13 = bVar13 | 4;
          cVar9 = '\x01';
          lVar10 = param_8;
          if (param_8 == 0) {
            lVar10 = *(longlong *)(*(longlong *)(*(longlong *)(lVar5 + 0x38) + 0x60) + 0x18);
          }
          FUN_1e5dcdd3070(lVar10);
          puVar8 = param_1;
          if (0xf < (ulonglong)param_1[3]) {
            puVar8 = (undefined8 *)*param_1;
          }
          if (puVar8 != (undefined8 *)0x0) {
            FUN_1e5dcdff070(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3d78),local_120,
                            *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3d80),0x7f7fffff,0xbf800000,puVar8,0
                            ,0);
            fVar14 = (float)(int)(local_120[0] + 0.99999);
            local_120[0] = fVar14;
          }
          FUN_1e5dcdd3120();
          fVar15 = ((*param_2 - fVar14) - 3.0) - (float)param_3[4];
          fVar14 = (float)param_3[3] + param_2[1] + 3.0;
          param_3[3] = (int)(DAT_1e5dd2faa50 * 10.0 + (float)param_3[3]);
        }
LAB_1e5dcc3db34:
        lVar6 = DAT_1e5dd3ea8c8;
        lVar10 = param_8;
        if (((param_8 == 0) &&
            (lVar10 = *(longlong *)(*(longlong *)(*(longlong *)(lVar5 + 0x38) + 0x60) + 0x18),
            lVar10 == 0)) && (lVar10 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x48), lVar10 == 0)) {
          lVar10 = **(longlong **)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x38) + 0x60);
        }
        FUN_1e5dcdd2fd0(lVar10);
        iVar7 = *(int *)(lVar6 + 0x4a94);
        piVar2 = (int *)(lVar6 + 0x4a90);
        if (*piVar2 == iVar7) {
          iVar1 = *piVar2 + 1;
          if (iVar7 == 0) {
            iVar7 = 8;
          }
          else {
            iVar7 = iVar7 / 2 + iVar7;
          }
          if (iVar1 < iVar7) {
            iVar1 = iVar7;
          }
          FUN_1e5dcddf040(piVar2,iVar1);
        }
        *(longlong *)(*(longlong *)(lVar6 + 0x4a98) + (longlong)*piVar2 * 8) = lVar10;
        *piVar2 = *piVar2 + 1;
        FUN_1e5dcdf77d0(*(undefined8 *)(*(longlong *)(lVar6 + 0x4048) + 0x298),
                        *(undefined8 *)(*(longlong *)(lVar10 + 0x40) + 8));
        lVar10 = param_8;
        if (param_8 == 0) {
          lVar10 = *(longlong *)(*(longlong *)(*(longlong *)(lVar5 + 0x38) + 0x60) + 0x18);
        }
      }
      else {
        fVar15 = *(float *)((longlong)param_1 + 0x2c);
        fVar14 = *(float *)(param_1 + 6);
LAB_1e5dcc3db1b:
        lVar10 = param_7;
        if (cVar9 != '\0') goto LAB_1e5dcc3db34;
      }
      uVar4 = param_1[2];
      local_110 = 0;
      uStack_108 = 0;
      local_100 = 0;
      local_f8 = 0;
      puVar8 = param_1;
      if (0xf < (ulonglong)param_1[3]) {
        puVar8 = (undefined8 *)*param_1;
      }
      if (0x7fffffffffffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05ce0();
      }
      if (uVar4 < 0x10) {
        local_f8 = 0xf;
        local_110 = *puVar8;
        uStack_108 = puVar8[1];
        local_100 = uVar4;
      }
      else {
        uVar12 = uVar4 | 0xf;
        if (uVar12 < 0x8000000000000000) {
          if (uVar12 < 0x16) {
            uVar12 = 0x16;
          }
        }
        else {
          uVar12 = 0x7fffffffffffffff;
        }
        local_110 = FUN_1e5dcc108e0(uVar12 + 1);
        local_100 = uVar4;
        local_f8 = uVar12;
        FUN_1e5dd16b4d0(local_110,puVar8,uVar4 + 1);
      }
      FUN_1e5dcded1f0(DAT_1e5dd76bcb8,fVar15,fVar14,uVar11,bVar13,lVar10,&local_110);
      if (cVar9 != '\0') {
        FUN_1e5dcdd3120();
      }
    }
    param_1 = param_1 + 7;
  } while( true );
}

