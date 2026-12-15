/* Ghidra decompilation of payload RVA 0x931C0.
   Recorded boundary 255 bytes; Ghidra body 255 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000931c0(longlong param_1,undefined8 *param_2,uint param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 uVar7;
  undefined2 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  uint uVar23;
  undefined8 *puVar24;
  undefined1 (*pauVar25) [32];
  undefined1 (*pauVar26) [32];
  undefined8 *puVar27;
  undefined8 *puVar28;
  uint uVar29;
  undefined1 (*pauVar30) [32];
  undefined1 (*pauVar31) [32];
  ulonglong uVar32;
  ulonglong uVar33;
  longlong lVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  
  uVar32 = (ulonglong)param_3;
  uVar29 = *(uint *)(param_1 + 0x10);
  uVar23 = uVar29 + param_3 * 8;
  *(uint *)(param_1 + 0x10) = uVar23;
  if (uVar23 < uVar29) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  }
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + (param_3 >> 0x1d);
  uVar29 = uVar29 >> 3 & 0x3f;
  if (uVar29 != 0) {
    uVar23 = 0x40 - uVar29;
    puVar24 = (undefined8 *)((ulonglong)uVar29 + 0x18 + param_1);
    if (param_3 < uVar23) goto LAB_000932a3;
    FUN_0056b4d0(puVar24,param_2,uVar23);
    FUN_000929a0(param_1,param_1 + 0x18);
    param_2 = (undefined8 *)((longlong)param_2 + (ulonglong)uVar23);
    uVar32 = (ulonglong)(param_3 - uVar23);
  }
  uVar29 = (uint)uVar32;
  if (0x3f < uVar29) {
    uVar33 = uVar32 >> 6;
    do {
      uVar10 = param_2[1];
      *(undefined8 *)(param_1 + 0x18) = *param_2;
      *(undefined8 *)(param_1 + 0x20) = uVar10;
      uVar10 = param_2[3];
      *(undefined8 *)(param_1 + 0x28) = param_2[2];
      *(undefined8 *)(param_1 + 0x30) = uVar10;
      uVar10 = param_2[5];
      *(undefined8 *)(param_1 + 0x38) = param_2[4];
      *(undefined8 *)(param_1 + 0x40) = uVar10;
      uVar10 = param_2[7];
      *(undefined8 *)(param_1 + 0x48) = param_2[6];
      *(undefined8 *)(param_1 + 0x50) = uVar10;
      FUN_000929a0(param_1,(undefined8 *)(param_1 + 0x18));
      param_2 = param_2 + 8;
      uVar29 = (int)uVar32 - 0x40;
      uVar32 = (ulonglong)uVar29;
      uVar33 = uVar33 - 1;
    } while (uVar33 != 0);
  }
  puVar24 = (undefined8 *)(param_1 + 0x18);
  uVar32 = (ulonglong)uVar29;
LAB_000932a3:
  switch(uVar32) {
  case 0:
    return;
  case 1:
    *(undefined1 *)puVar24 = *(undefined1 *)param_2;
    return;
  case 2:
    *(undefined2 *)puVar24 = *(undefined2 *)param_2;
    return;
  case 3:
    uVar7 = *(undefined1 *)((longlong)param_2 + 2);
    *(undefined2 *)puVar24 = *(undefined2 *)param_2;
    *(undefined1 *)((longlong)puVar24 + 2) = uVar7;
    return;
  case 4:
    *(undefined4 *)puVar24 = *(undefined4 *)param_2;
    return;
  case 5:
    uVar7 = *(undefined1 *)((longlong)param_2 + 4);
    *(undefined4 *)puVar24 = *(undefined4 *)param_2;
    *(undefined1 *)((longlong)puVar24 + 4) = uVar7;
    return;
  case 6:
    uVar8 = *(undefined2 *)((longlong)param_2 + 4);
    *(undefined4 *)puVar24 = *(undefined4 *)param_2;
    *(undefined2 *)((longlong)puVar24 + 4) = uVar8;
    return;
  case 7:
    uVar8 = *(undefined2 *)((longlong)param_2 + 4);
    uVar7 = *(undefined1 *)((longlong)param_2 + 6);
    *(undefined4 *)puVar24 = *(undefined4 *)param_2;
    *(undefined2 *)((longlong)puVar24 + 4) = uVar8;
    *(undefined1 *)((longlong)puVar24 + 6) = uVar7;
    return;
  case 8:
    *puVar24 = *param_2;
    return;
  case 9:
    uVar7 = *(undefined1 *)(param_2 + 1);
    *puVar24 = *param_2;
    *(undefined1 *)(puVar24 + 1) = uVar7;
    return;
  case 10:
    uVar8 = *(undefined2 *)(param_2 + 1);
    *puVar24 = *param_2;
    *(undefined2 *)(puVar24 + 1) = uVar8;
    return;
  case 0xb:
    uVar8 = *(undefined2 *)(param_2 + 1);
    uVar7 = *(undefined1 *)((longlong)param_2 + 10);
    *puVar24 = *param_2;
    *(undefined2 *)(puVar24 + 1) = uVar8;
    *(undefined1 *)((longlong)puVar24 + 10) = uVar7;
    return;
  case 0xc:
    uVar9 = *(undefined4 *)(param_2 + 1);
    *puVar24 = *param_2;
    *(undefined4 *)(puVar24 + 1) = uVar9;
    return;
  case 0xd:
    uVar9 = *(undefined4 *)(param_2 + 1);
    uVar7 = *(undefined1 *)((longlong)param_2 + 0xc);
    *puVar24 = *param_2;
    *(undefined4 *)(puVar24 + 1) = uVar9;
    *(undefined1 *)((longlong)puVar24 + 0xc) = uVar7;
    return;
  case 0xe:
    uVar9 = *(undefined4 *)(param_2 + 1);
    uVar8 = *(undefined2 *)((longlong)param_2 + 0xc);
    *puVar24 = *param_2;
    *(undefined4 *)(puVar24 + 1) = uVar9;
    *(undefined2 *)((longlong)puVar24 + 0xc) = uVar8;
    return;
  case 0xf:
    uVar9 = *(undefined4 *)(param_2 + 1);
    uVar8 = *(undefined2 *)((longlong)param_2 + 0xc);
    uVar7 = *(undefined1 *)((longlong)param_2 + 0xe);
    *puVar24 = *param_2;
    *(undefined4 *)(puVar24 + 1) = uVar9;
    *(undefined2 *)((longlong)puVar24 + 0xc) = uVar8;
    *(undefined1 *)((longlong)puVar24 + 0xe) = uVar7;
    return;
  }
  if (uVar32 < 0x21) {
    uVar10 = param_2[1];
    puVar28 = (undefined8 *)((longlong)param_2 + (uVar32 - 0x10));
    uVar11 = *puVar28;
    uVar12 = puVar28[1];
    *puVar24 = *param_2;
    puVar24[1] = uVar10;
    puVar24 = (undefined8 *)((longlong)puVar24 + (uVar32 - 0x10));
    *puVar24 = uVar11;
    puVar24[1] = uVar12;
    return;
  }
  puVar28 = (undefined8 *)((longlong)param_2 + uVar32);
  if (puVar24 <= param_2) {
    puVar28 = puVar24;
  }
  if (puVar28 <= puVar24) {
    if (_DAT_006f8bd8 < 3) {
      if ((uVar32 < 0x801) || ((DAT_007e4798 & 2) == 0)) {
        if (0x80 < uVar32) {
          lVar34 = ((ulonglong)puVar24 & 0xf) - 0x10;
          puVar24 = (undefined8 *)((longlong)puVar24 - lVar34);
          param_2 = (undefined8 *)((longlong)param_2 - lVar34);
          uVar32 = uVar32 + lVar34;
          if (0x80 < uVar32) {
            do {
              uVar10 = param_2[1];
              uVar11 = param_2[2];
              uVar12 = param_2[3];
              uVar13 = param_2[4];
              uVar35 = param_2[5];
              uVar36 = param_2[6];
              uVar14 = param_2[7];
              *puVar24 = *param_2;
              puVar24[1] = uVar10;
              puVar24[2] = uVar11;
              puVar24[3] = uVar12;
              puVar24[4] = uVar13;
              puVar24[5] = uVar35;
              puVar24[6] = uVar36;
              puVar24[7] = uVar14;
              uVar10 = param_2[9];
              uVar11 = param_2[10];
              uVar12 = param_2[0xb];
              uVar13 = param_2[0xc];
              uVar35 = param_2[0xd];
              uVar36 = param_2[0xe];
              uVar14 = param_2[0xf];
              puVar24[8] = param_2[8];
              puVar24[9] = uVar10;
              puVar24[10] = uVar11;
              puVar24[0xb] = uVar12;
              puVar24[0xc] = uVar13;
              puVar24[0xd] = uVar35;
              puVar24[0xe] = uVar36;
              puVar24[0xf] = uVar14;
              puVar24 = puVar24 + 0x10;
              param_2 = param_2 + 0x10;
              uVar32 = uVar32 - 0x80;
            } while (0x7f < uVar32);
          }
        }
                    /* WARNING: Could not recover jumptable at 0x0056b9e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)(ulonglong)*(uint *)((uVar32 + 0xf >> 4) * 4 + 0x688098))();
        return;
      }
    }
    else if (((uVar32 < 0x2001) || (0x180000 < uVar32)) || ((DAT_007e4798 & 2) == 0)) {
      uVar10 = *param_2;
      uVar11 = param_2[1];
      uVar12 = param_2[2];
      uVar13 = param_2[3];
      puVar28 = (undefined8 *)((longlong)param_2 + (uVar32 - 0x20));
      uVar35 = *puVar28;
      uVar36 = puVar28[1];
      uVar14 = puVar28[2];
      uVar15 = puVar28[3];
      if (0x100 < uVar32) {
        lVar34 = ((ulonglong)puVar24 & 0x1f) - 0x20;
        pauVar25 = (undefined1 (*) [32])((longlong)puVar24 - lVar34);
        pauVar30 = (undefined1 (*) [32])((longlong)param_2 - lVar34);
        uVar32 = uVar32 + lVar34;
        if (0x100 < uVar32) {
          if (0x180000 < uVar32) {
            do {
              uVar33 = uVar32;
              pauVar31 = pauVar30;
              pauVar26 = pauVar25;
              auVar3 = pauVar31[1];
              auVar4 = pauVar31[2];
              auVar5 = pauVar31[3];
              auVar6 = vmovntdq_avx(*pauVar31);
              *pauVar26 = auVar6;
              auVar3 = vmovntdq_avx(auVar3);
              pauVar26[1] = auVar3;
              auVar3 = vmovntdq_avx(auVar4);
              pauVar26[2] = auVar3;
              auVar3 = vmovntdq_avx(auVar5);
              pauVar26[3] = auVar3;
              auVar3 = pauVar31[5];
              auVar4 = pauVar31[6];
              auVar5 = pauVar31[7];
              auVar6 = vmovntdq_avx(pauVar31[4]);
              pauVar26[4] = auVar6;
              auVar3 = vmovntdq_avx(auVar3);
              pauVar26[5] = auVar3;
              auVar3 = vmovntdq_avx(auVar4);
              pauVar26[6] = auVar3;
              auVar3 = vmovntdq_avx(auVar5);
              pauVar26[7] = auVar3;
              pauVar25 = pauVar26 + 8;
              pauVar30 = pauVar31 + 8;
              uVar32 = uVar33 - 0x100;
            } while (0xff < uVar33 - 0x100);
            uVar32 = uVar33 - 0xe1 & 0xffffffffffffffe0;
            switch(uVar33) {
            case 0x1e1:
            case 0x1e2:
            case 0x1e3:
            case 0x1e4:
            case 0x1e5:
            case 0x1e6:
            case 0x1e7:
            case 0x1e8:
            case 0x1e9:
            case 0x1ea:
            case 0x1eb:
            case 0x1ec:
            case 0x1ed:
            case 0x1ee:
            case 0x1ef:
            case 0x1f0:
            case 0x1f1:
            case 0x1f2:
            case 499:
            case 500:
            case 0x1f5:
            case 0x1f6:
            case 0x1f7:
            case 0x1f8:
            case 0x1f9:
            case 0x1fa:
            case 0x1fb:
            case 0x1fc:
            case 0x1fd:
            case 0x1fe:
            case 0x1ff:
              auVar3 = vmovntdq_avx(*(undefined1 (*) [32])(*pauVar31 + uVar32));
              *(undefined1 (*) [32])(*pauVar26 + uVar32) = auVar3;
            case 0x1c1:
            case 0x1c2:
            case 0x1c3:
            case 0x1c4:
            case 0x1c5:
            case 0x1c6:
            case 0x1c7:
            case 0x1c8:
            case 0x1c9:
            case 0x1ca:
            case 0x1cb:
            case 0x1cc:
            case 0x1cd:
            case 0x1ce:
            case 0x1cf:
            case 0x1d0:
            case 0x1d1:
            case 0x1d2:
            case 0x1d3:
            case 0x1d4:
            case 0x1d5:
            case 0x1d6:
            case 0x1d7:
            case 0x1d8:
            case 0x1d9:
            case 0x1da:
            case 0x1db:
            case 0x1dc:
            case 0x1dd:
            case 0x1de:
            case 0x1df:
            case 0x1e0:
              auVar3 = vmovntdq_avx(*(undefined1 (*) [32])(pauVar31[1] + uVar32));
              *(undefined1 (*) [32])(pauVar26[1] + uVar32) = auVar3;
            case 0x1a1:
            case 0x1a2:
            case 0x1a3:
            case 0x1a4:
            case 0x1a5:
            case 0x1a6:
            case 0x1a7:
            case 0x1a8:
            case 0x1a9:
            case 0x1aa:
            case 0x1ab:
            case 0x1ac:
            case 0x1ad:
            case 0x1ae:
            case 0x1af:
            case 0x1b0:
            case 0x1b1:
            case 0x1b2:
            case 0x1b3:
            case 0x1b4:
            case 0x1b5:
            case 0x1b6:
            case 0x1b7:
            case 0x1b8:
            case 0x1b9:
            case 0x1ba:
            case 0x1bb:
            case 0x1bc:
            case 0x1bd:
            case 0x1be:
            case 0x1bf:
            case 0x1c0:
              auVar3 = vmovntdq_avx(*(undefined1 (*) [32])(pauVar31[2] + uVar32));
              *(undefined1 (*) [32])(pauVar26[2] + uVar32) = auVar3;
            case 0x181:
            case 0x182:
            case 0x183:
            case 0x184:
            case 0x185:
            case 0x186:
            case 0x187:
            case 0x188:
            case 0x189:
            case 0x18a:
            case 0x18b:
            case 0x18c:
            case 0x18d:
            case 0x18e:
            case 399:
            case 400:
            case 0x191:
            case 0x192:
            case 0x193:
            case 0x194:
            case 0x195:
            case 0x196:
            case 0x197:
            case 0x198:
            case 0x199:
            case 0x19a:
            case 0x19b:
            case 0x19c:
            case 0x19d:
            case 0x19e:
            case 0x19f:
            case 0x1a0:
              auVar3 = vmovntdq_avx(*(undefined1 (*) [32])(pauVar31[3] + uVar32));
              *(undefined1 (*) [32])(pauVar26[3] + uVar32) = auVar3;
            case 0x161:
            case 0x162:
            case 0x163:
            case 0x164:
            case 0x165:
            case 0x166:
            case 0x167:
            case 0x168:
            case 0x169:
            case 0x16a:
            case 0x16b:
            case 0x16c:
            case 0x16d:
            case 0x16e:
            case 0x16f:
            case 0x170:
            case 0x171:
            case 0x172:
            case 0x173:
            case 0x174:
            case 0x175:
            case 0x176:
            case 0x177:
            case 0x178:
            case 0x179:
            case 0x17a:
            case 0x17b:
            case 0x17c:
            case 0x17d:
            case 0x17e:
            case 0x17f:
            case 0x180:
              auVar3 = vmovntdq_avx(*(undefined1 (*) [32])(pauVar31[4] + uVar32));
              *(undefined1 (*) [32])(pauVar26[4] + uVar32) = auVar3;
            case 0x141:
            case 0x142:
            case 0x143:
            case 0x144:
            case 0x145:
            case 0x146:
            case 0x147:
            case 0x148:
            case 0x149:
            case 0x14a:
            case 0x14b:
            case 0x14c:
            case 0x14d:
            case 0x14e:
            case 0x14f:
            case 0x150:
            case 0x151:
            case 0x152:
            case 0x153:
            case 0x154:
            case 0x155:
            case 0x156:
            case 0x157:
            case 0x158:
            case 0x159:
            case 0x15a:
            case 0x15b:
            case 0x15c:
            case 0x15d:
            case 0x15e:
            case 0x15f:
            case 0x160:
              auVar3 = vmovntdq_avx(*(undefined1 (*) [32])(pauVar31[5] + uVar32));
              *(undefined1 (*) [32])(pauVar26[5] + uVar32) = auVar3;
            case 0x121:
            case 0x122:
            case 0x123:
            case 0x124:
            case 0x125:
            case 0x126:
            case 0x127:
            case 0x128:
            case 0x129:
            case 0x12a:
            case 299:
            case 300:
            case 0x12d:
            case 0x12e:
            case 0x12f:
            case 0x130:
            case 0x131:
            case 0x132:
            case 0x133:
            case 0x134:
            case 0x135:
            case 0x136:
            case 0x137:
            case 0x138:
            case 0x139:
            case 0x13a:
            case 0x13b:
            case 0x13c:
            case 0x13d:
            case 0x13e:
            case 0x13f:
            case 0x140:
              auVar3 = vmovntdq_avx(*(undefined1 (*) [32])(pauVar31[6] + uVar32));
              *(undefined1 (*) [32])(pauVar26[6] + uVar32) = auVar3;
            default:
              puVar28 = (undefined8 *)(pauVar26[-1] + uVar33);
              *puVar28 = uVar35;
              puVar28[1] = uVar36;
              puVar28[2] = uVar14;
              puVar28[3] = uVar15;
            case 0x100:
              *puVar24 = uVar10;
              puVar24[1] = uVar11;
              puVar24[2] = uVar12;
              puVar24[3] = uVar13;
              return;
            }
          }
          do {
            uVar10 = *(undefined8 *)(*pauVar30 + 8);
            uVar11 = *(undefined8 *)(*pauVar30 + 0x10);
            uVar12 = *(undefined8 *)(*pauVar30 + 0x18);
            uVar13 = *(undefined8 *)pauVar30[1];
            uVar35 = *(undefined8 *)(pauVar30[1] + 8);
            uVar36 = *(undefined8 *)(pauVar30[1] + 0x10);
            uVar14 = *(undefined8 *)(pauVar30[1] + 0x18);
            uVar15 = *(undefined8 *)pauVar30[2];
            uVar16 = *(undefined8 *)(pauVar30[2] + 8);
            uVar17 = *(undefined8 *)(pauVar30[2] + 0x10);
            uVar18 = *(undefined8 *)(pauVar30[2] + 0x18);
            uVar19 = *(undefined8 *)pauVar30[3];
            uVar20 = *(undefined8 *)(pauVar30[3] + 8);
            uVar21 = *(undefined8 *)(pauVar30[3] + 0x10);
            uVar22 = *(undefined8 *)(pauVar30[3] + 0x18);
            *(undefined8 *)*pauVar25 = *(undefined8 *)*pauVar30;
            *(undefined8 *)(*pauVar25 + 8) = uVar10;
            *(undefined8 *)(*pauVar25 + 0x10) = uVar11;
            *(undefined8 *)(*pauVar25 + 0x18) = uVar12;
            *(undefined8 *)pauVar25[1] = uVar13;
            *(undefined8 *)(pauVar25[1] + 8) = uVar35;
            *(undefined8 *)(pauVar25[1] + 0x10) = uVar36;
            *(undefined8 *)(pauVar25[1] + 0x18) = uVar14;
            *(undefined8 *)pauVar25[2] = uVar15;
            *(undefined8 *)(pauVar25[2] + 8) = uVar16;
            *(undefined8 *)(pauVar25[2] + 0x10) = uVar17;
            *(undefined8 *)(pauVar25[2] + 0x18) = uVar18;
            *(undefined8 *)pauVar25[3] = uVar19;
            *(undefined8 *)(pauVar25[3] + 8) = uVar20;
            *(undefined8 *)(pauVar25[3] + 0x10) = uVar21;
            *(undefined8 *)(pauVar25[3] + 0x18) = uVar22;
            uVar10 = *(undefined8 *)(pauVar30[4] + 8);
            uVar11 = *(undefined8 *)(pauVar30[4] + 0x10);
            uVar12 = *(undefined8 *)(pauVar30[4] + 0x18);
            uVar13 = *(undefined8 *)pauVar30[5];
            uVar35 = *(undefined8 *)(pauVar30[5] + 8);
            uVar36 = *(undefined8 *)(pauVar30[5] + 0x10);
            uVar14 = *(undefined8 *)(pauVar30[5] + 0x18);
            uVar15 = *(undefined8 *)pauVar30[6];
            uVar16 = *(undefined8 *)(pauVar30[6] + 8);
            uVar17 = *(undefined8 *)(pauVar30[6] + 0x10);
            uVar18 = *(undefined8 *)(pauVar30[6] + 0x18);
            uVar19 = *(undefined8 *)pauVar30[7];
            uVar20 = *(undefined8 *)(pauVar30[7] + 8);
            uVar21 = *(undefined8 *)(pauVar30[7] + 0x10);
            uVar22 = *(undefined8 *)(pauVar30[7] + 0x18);
            *(undefined8 *)pauVar25[4] = *(undefined8 *)pauVar30[4];
            *(undefined8 *)(pauVar25[4] + 8) = uVar10;
            *(undefined8 *)(pauVar25[4] + 0x10) = uVar11;
            *(undefined8 *)(pauVar25[4] + 0x18) = uVar12;
            *(undefined8 *)pauVar25[5] = uVar13;
            *(undefined8 *)(pauVar25[5] + 8) = uVar35;
            *(undefined8 *)(pauVar25[5] + 0x10) = uVar36;
            *(undefined8 *)(pauVar25[5] + 0x18) = uVar14;
            *(undefined8 *)pauVar25[6] = uVar15;
            *(undefined8 *)(pauVar25[6] + 8) = uVar16;
            *(undefined8 *)(pauVar25[6] + 0x10) = uVar17;
            *(undefined8 *)(pauVar25[6] + 0x18) = uVar18;
            *(undefined8 *)pauVar25[7] = uVar19;
            *(undefined8 *)(pauVar25[7] + 8) = uVar20;
            *(undefined8 *)(pauVar25[7] + 0x10) = uVar21;
            *(undefined8 *)(pauVar25[7] + 0x18) = uVar22;
            pauVar25 = pauVar25 + 8;
            pauVar30 = pauVar30 + 8;
            uVar32 = uVar32 - 0x100;
          } while (0xff < uVar32);
        }
      }
                    /* WARNING: Could not recover jumptable at 0x0056b742. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(ulonglong)*(uint *)((uVar32 + 0x1f >> 5) * 4 + 0x688050))();
      return;
    }
    for (; uVar32 != 0; uVar32 = uVar32 - 1) {
      *(undefined1 *)puVar24 = *(undefined1 *)param_2;
      param_2 = (undefined8 *)((longlong)param_2 + 1);
      puVar24 = (undefined8 *)((longlong)puVar24 + 1);
    }
    return;
  }
  uVar10 = *param_2;
  uVar11 = param_2[1];
  lVar34 = (longlong)param_2 - (longlong)puVar24;
  puVar28 = (undefined8 *)((longlong)puVar24 + lVar34 + (uVar32 - 0x10));
  uVar12 = *puVar28;
  uVar13 = puVar28[1];
  puVar27 = (undefined8 *)((longlong)puVar24 + (uVar32 - 0x10));
  uVar33 = uVar32 - 0x10;
  puVar28 = puVar27;
  uVar35 = uVar12;
  uVar36 = uVar13;
  if (((ulonglong)puVar27 & 0xf) != 0) {
    puVar28 = (undefined8 *)((ulonglong)puVar27 & 0xfffffffffffffff0);
    uVar35 = *(undefined8 *)((longlong)puVar28 + lVar34);
    uVar36 = ((undefined8 *)((longlong)puVar28 + lVar34))[1];
    *puVar27 = uVar12;
    *(undefined8 *)((longlong)puVar24 + (uVar32 - 8)) = uVar13;
    uVar33 = (longlong)puVar28 - (longlong)puVar24;
  }
  uVar32 = uVar33 >> 7;
  if (uVar32 != 0) {
    *puVar28 = uVar35;
    puVar28[1] = uVar36;
    puVar27 = puVar28;
    while( true ) {
      puVar1 = (undefined8 *)((longlong)puVar27 + lVar34 + -0x10);
      uVar12 = puVar1[1];
      puVar28 = (undefined8 *)((longlong)puVar27 + lVar34 + -0x20);
      uVar13 = *puVar28;
      uVar35 = puVar28[1];
      puVar28 = puVar27 + -0x10;
      puVar27[-2] = *puVar1;
      puVar27[-1] = uVar12;
      puVar27[-4] = uVar13;
      puVar27[-3] = uVar35;
      puVar1 = (undefined8 *)((longlong)puVar27 + lVar34 + -0x30);
      uVar12 = puVar1[1];
      puVar2 = (undefined8 *)((longlong)puVar27 + lVar34 + -0x40);
      uVar13 = *puVar2;
      uVar35 = puVar2[1];
      uVar32 = uVar32 - 1;
      puVar27[-6] = *puVar1;
      puVar27[-5] = uVar12;
      puVar27[-8] = uVar13;
      puVar27[-7] = uVar35;
      puVar1 = (undefined8 *)((longlong)puVar27 + lVar34 + -0x50);
      uVar12 = puVar1[1];
      puVar2 = (undefined8 *)((longlong)puVar27 + lVar34 + -0x60);
      uVar13 = *puVar2;
      uVar35 = puVar2[1];
      puVar27[-10] = *puVar1;
      puVar27[-9] = uVar12;
      puVar27[-0xc] = uVar13;
      puVar27[-0xb] = uVar35;
      puVar1 = (undefined8 *)((longlong)puVar27 + lVar34 + -0x70);
      uVar12 = *puVar1;
      uVar13 = puVar1[1];
      uVar35 = *(undefined8 *)((longlong)puVar28 + lVar34);
      uVar36 = ((undefined8 *)((longlong)puVar28 + lVar34))[1];
      if (uVar32 == 0) break;
      puVar27[-0xe] = uVar12;
      puVar27[-0xd] = uVar13;
      *puVar28 = uVar35;
      puVar27[-0xf] = uVar36;
      puVar27 = puVar28;
    }
    puVar27[-0xe] = uVar12;
    puVar27[-0xd] = uVar13;
    uVar33 = uVar33 & 0x7f;
  }
  for (uVar32 = uVar33 >> 4; uVar32 != 0; uVar32 = uVar32 - 1) {
    *puVar28 = uVar35;
    puVar28[1] = uVar36;
    puVar28 = puVar28 + -2;
    uVar35 = *(undefined8 *)((longlong)puVar28 + lVar34);
    uVar36 = ((undefined8 *)((longlong)puVar28 + lVar34))[1];
  }
  if ((uVar33 & 0xf) != 0) {
    *puVar24 = uVar10;
    puVar24[1] = uVar11;
  }
  *puVar28 = uVar35;
  puVar28[1] = uVar36;
  return;
}

