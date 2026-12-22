/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce4170
 * RVA: 0xE4170
 * Ghidra symbol: FUN_1e5dcce4170
 * Signature: undefined FUN_1e5dcce4170(void)
 */

longlong *
FUN_1e5dcce4170(longlong *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong uVar1;
  byte bVar2;
  ulonglong uVar3;
  longlong lVar4;
  ushort uVar5;
  char cVar6;
  longlong *plVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined1 uVar10;
  byte *pbVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong local_res20;
  
  uVar13 = 0;
  local_res20 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  uVar9 = (ulonglong)param_2[1] / 3;
  uVar15 = uVar9 * 3;
  uVar14 = (ulonglong)param_2[1] % 3;
  FUN_1e5dcc1e9f0(param_1,((uVar14 != 0) + uVar9) * 4,param_3,param_4,1);
  if (uVar15 != 0) {
    cVar6 = FUN_1e5dcd05420(5);
    uVar9 = (ulonglong)(byte)(cVar6 * '\x02') | 1;
    pbVar11 = (byte *)(*param_2 + 2);
    do {
      uVar5 = CONCAT11(pbVar11[-2],pbVar11[-1]);
      bVar2 = *pbVar11;
      uVar10 = (&DAT_1e5dd267800)[pbVar11[-2] >> 2 & uVar9];
      uVar13 = param_1[2];
      uVar3 = param_1[3];
      if (uVar13 < uVar3) {
        param_1[2] = uVar13 + 1;
        plVar7 = param_1;
        if (0xf < uVar3) {
          plVar7 = (longlong *)*param_1;
        }
        *(undefined1 *)((longlong)plVar7 + uVar13) = uVar10;
        *(undefined1 *)((longlong)plVar7 + uVar13 + 1) = 0;
      }
      else {
        if (uVar13 == 0x7fffffffffffffff) goto LAB_1e5dcce4739;
        uVar12 = uVar13 + 1 | 0xf;
        if (uVar12 < 0x8000000000000000) {
          if (0x7fffffffffffffff - (uVar3 >> 1) < uVar3) {
            uVar12 = 0x7fffffffffffffff;
          }
          else {
            uVar1 = (uVar3 >> 1) + uVar3;
            if (uVar12 < uVar1) {
              uVar12 = uVar1;
            }
          }
        }
        else {
          uVar12 = 0x7fffffffffffffff;
        }
        lVar8 = FUN_1e5dcc108e0(uVar12 + 1);
        param_1[2] = uVar13 + 1;
        param_1[3] = uVar12;
        if (uVar3 < 0x10) {
          FUN_1e5dd16b4d0(lVar8,param_1,uVar13);
          *(undefined1 *)(uVar13 + lVar8) = uVar10;
          *(undefined1 *)(uVar13 + 1 + lVar8) = 0;
        }
        else {
          lVar4 = *param_1;
          FUN_1e5dd16b4d0(lVar8,lVar4,uVar13);
          *(undefined1 *)(uVar13 + lVar8) = uVar10;
          *(undefined1 *)(uVar13 + 1 + lVar8) = 0;
          FUN_1e5dcc11830(param_1,lVar4,uVar3);
        }
        *param_1 = lVar8;
      }
      uVar10 = (&DAT_1e5dd267800)[(uVar5 >> 4 & 0xff) & uVar9];
      uVar13 = param_1[2];
      uVar3 = param_1[3];
      if (uVar13 < uVar3) {
        param_1[2] = uVar13 + 1;
        plVar7 = param_1;
        if (0xf < uVar3) {
          plVar7 = (longlong *)*param_1;
        }
        *(undefined1 *)((longlong)plVar7 + uVar13) = uVar10;
        *(undefined1 *)((longlong)plVar7 + uVar13 + 1) = 0;
      }
      else {
        if (uVar13 == 0x7fffffffffffffff) goto LAB_1e5dcce4739;
        uVar12 = uVar13 + 1 | 0xf;
        if (uVar12 < 0x8000000000000000) {
          if (0x7fffffffffffffff - (uVar3 >> 1) < uVar3) {
            uVar12 = 0x7fffffffffffffff;
          }
          else {
            uVar1 = uVar3 + (uVar3 >> 1);
            if (uVar12 < uVar1) {
              uVar12 = uVar1;
            }
          }
        }
        else {
          uVar12 = 0x7fffffffffffffff;
        }
        lVar8 = FUN_1e5dcc108e0(uVar12 + 1);
        param_1[2] = uVar13 + 1;
        param_1[3] = uVar12;
        if (uVar3 < 0x10) {
          FUN_1e5dd16b4d0(lVar8,param_1,uVar13);
          *(undefined1 *)(lVar8 + uVar13) = uVar10;
          *(undefined1 *)(lVar8 + 1 + uVar13) = 0;
        }
        else {
          lVar4 = *param_1;
          FUN_1e5dd16b4d0(lVar8,lVar4,uVar13);
          *(undefined1 *)(lVar8 + uVar13) = uVar10;
          *(undefined1 *)(lVar8 + 1 + uVar13) = 0;
          FUN_1e5dcc11830(param_1,lVar4,uVar3);
        }
        *param_1 = lVar8;
      }
      uVar10 = (&DAT_1e5dd267800)[((uint3)(CONCAT21(uVar5,bVar2) >> 6) & 0xff) & uVar9];
      uVar13 = param_1[2];
      uVar3 = param_1[3];
      if (uVar13 < uVar3) {
        param_1[2] = uVar13 + 1;
        plVar7 = param_1;
        if (0xf < uVar3) {
          plVar7 = (longlong *)*param_1;
        }
        *(undefined1 *)((longlong)plVar7 + uVar13) = uVar10;
        *(undefined1 *)((longlong)plVar7 + uVar13 + 1) = 0;
      }
      else {
        if (uVar13 == 0x7fffffffffffffff) goto LAB_1e5dcce4739;
        uVar12 = uVar13 + 1 | 0xf;
        if (uVar12 < 0x8000000000000000) {
          if (0x7fffffffffffffff - (uVar3 >> 1) < uVar3) {
            uVar12 = 0x7fffffffffffffff;
          }
          else {
            uVar1 = (uVar3 >> 1) + uVar3;
            if (uVar12 < uVar1) {
              uVar12 = uVar1;
            }
          }
        }
        else {
          uVar12 = 0x7fffffffffffffff;
        }
        lVar8 = FUN_1e5dcc108e0(uVar12 + 1);
        param_1[2] = uVar13 + 1;
        param_1[3] = uVar12;
        if (uVar3 < 0x10) {
          FUN_1e5dd16b4d0(lVar8,param_1,uVar13);
          *(undefined1 *)(uVar13 + lVar8) = uVar10;
          *(undefined1 *)(uVar13 + 1 + lVar8) = 0;
        }
        else {
          lVar4 = *param_1;
          FUN_1e5dd16b4d0(lVar8,lVar4,uVar13);
          *(undefined1 *)(uVar13 + lVar8) = uVar10;
          *(undefined1 *)(uVar13 + 1 + lVar8) = 0;
          FUN_1e5dcc11830(param_1,lVar4,uVar3);
        }
        *param_1 = lVar8;
      }
      uVar10 = (&DAT_1e5dd267800)[bVar2 & uVar9];
      uVar13 = param_1[2];
      uVar3 = param_1[3];
      if (uVar13 < uVar3) {
        param_1[2] = uVar13 + 1;
        plVar7 = param_1;
        if (0xf < uVar3) {
          plVar7 = (longlong *)*param_1;
        }
        *(undefined1 *)((longlong)plVar7 + uVar13) = uVar10;
        *(undefined1 *)((longlong)plVar7 + uVar13 + 1) = 0;
      }
      else {
        if (uVar13 == 0x7fffffffffffffff) {
LAB_1e5dcce4739:
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        uVar12 = uVar13 + 1 | 0xf;
        if (uVar12 < 0x8000000000000000) {
          if (0x7fffffffffffffff - (uVar3 >> 1) < uVar3) {
            uVar12 = 0x7fffffffffffffff;
          }
          else {
            uVar1 = (uVar3 >> 1) + uVar3;
            if (uVar12 < uVar1) {
              uVar12 = uVar1;
            }
          }
        }
        else {
          uVar12 = 0x7fffffffffffffff;
        }
        lVar8 = FUN_1e5dcc108e0(uVar12 + 1);
        param_1[2] = uVar13 + 1;
        param_1[3] = uVar12;
        if (uVar3 < 0x10) {
          FUN_1e5dd16b4d0(lVar8,param_1,uVar13);
          *(undefined1 *)(uVar13 + lVar8) = uVar10;
          *(undefined1 *)(uVar13 + 1 + lVar8) = 0;
        }
        else {
          lVar4 = *param_1;
          FUN_1e5dd16b4d0(lVar8,lVar4,uVar13);
          *(undefined1 *)(uVar13 + lVar8) = uVar10;
          *(undefined1 *)(uVar13 + 1 + lVar8) = 0;
          FUN_1e5dcc11830(param_1,lVar4,uVar3);
        }
        *param_1 = lVar8;
      }
      uVar13 = local_res20 + 3;
      pbVar11 = pbVar11 + 3;
      local_res20 = uVar13;
    } while (uVar13 < uVar15);
  }
  if (uVar14 != 0) {
    lVar8 = *param_2;
    cVar6 = FUN_1e5dcd05420(5);
    uVar15 = (ulonglong)(byte)(cVar6 * '\x02');
    uVar9 = uVar15 | 1;
    bVar2 = *(byte *)(lVar8 + uVar13);
    if (uVar14 == 1) {
      FUN_1e5dcc29e30(param_1,(&DAT_1e5dd267800)[bVar2 >> 2 & uVar9]);
      FUN_1e5dcc29e30(param_1,(&DAT_1e5dd267800)[uVar15 & (bVar2 & 0xf) << 4]);
      uVar10 = 0x3d;
    }
    else {
      uVar5 = CONCAT11(bVar2,*(undefined1 *)(lVar8 + 1 + uVar13));
      FUN_1e5dcc29e30(param_1,(&DAT_1e5dd267800)[bVar2 >> 2 & uVar9]);
      FUN_1e5dcc29e30(param_1,(&DAT_1e5dd267800)[(uVar5 >> 4 & 0xff) & uVar9]);
      uVar10 = (&DAT_1e5dd267800)[uVar15 & (uVar5 & 0x3f) << 2];
    }
    FUN_1e5dcc29e30(param_1,uVar10);
    FUN_1e5dcc29e30(param_1,0x3d);
  }
  return param_1;
}

