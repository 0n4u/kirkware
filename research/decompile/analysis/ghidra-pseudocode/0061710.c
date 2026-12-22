/* Ghidra decompilation of payload RVA 0x61710.
   Recorded boundary 49 bytes; Ghidra body 49 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Removing unreachable block (ram,0x0056b1ca) */
/* WARNING: Removing unreachable block (ram,0x0056b140) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 (*) [32] FUN_00061710(undefined1 (*param_1) [32],longlong *param_2)

{
  undefined1 auVar1 [32];
  undefined1 (*pauVar2) [32];
  undefined1 (*pauVar3) [32];
  undefined1 (*pauVar4) [16];
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined1 auVar8 [32];
  
  lVar5 = 0x100;
  if (*param_2 != 0) {
    do {
      *(longlong *)*param_1 = *param_2;
      pauVar2 = (undefined1 (*) [32])*param_2;
      *(undefined1 (**) [32])(*param_1 + 8) = pauVar2;
      lVar5 = lVar5 + -2;
      param_1 = (undefined1 (*) [32])(*param_1 + 0x10);
    } while (lVar5 != 0);
    return pauVar2;
  }
  auVar8._0_16_ = ZEXT816(0);
  if (_DAT_006f8bd8 < 3) {
    if ((0x7ff < _DAT_006f8be0) || ((DAT_007e4798 & 2) == 0)) {
      lVar5 = ((ulonglong)param_1 & 0xf) - 0x10;
      pauVar4 = (undefined1 (*) [16])((longlong)param_1 - lVar5);
      uVar6 = ((ulonglong)param_1 & 0xf) + 0x7f0;
      if (0x80 < uVar6) {
        do {
          *pauVar4 = auVar8._0_16_;
          pauVar4[1] = auVar8._0_16_;
          pauVar4[2] = auVar8._0_16_;
          pauVar4[3] = auVar8._0_16_;
          pauVar4[4] = auVar8._0_16_;
          pauVar4[5] = auVar8._0_16_;
          pauVar4[6] = auVar8._0_16_;
          pauVar4[7] = auVar8._0_16_;
          pauVar4 = pauVar4 + 8;
          uVar6 = uVar6 - 0x80;
        } while (0x7f < uVar6);
      }
                    /* WARNING: Could not recover jumptable at 0x0056b458. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pauVar2 = (undefined1 (*) [32])
                (*(code *)(ulonglong)*(uint *)((uVar6 + 0xf >> 4) * 4 + 0x687fe8))(pauVar4,-lVar5);
      return pauVar2;
    }
  }
  else if (((0x7ff < _DAT_006f8be0) || (_DAT_006f8be8 < 0x800)) || ((DAT_007e4798 & 2) == 0)) {
    auVar8._16_16_ = auVar8._0_16_;
    lVar5 = ((ulonglong)param_1 & 0x1f) - 0x20;
    pauVar2 = (undefined1 (*) [32])((longlong)param_1 - lVar5);
    uVar6 = ((ulonglong)param_1 & 0x1f) + 0x7e0;
    if (0x100 < uVar6) {
      if (_DAT_006f8be8 < uVar6) {
        do {
          uVar7 = uVar6;
          pauVar3 = pauVar2;
          auVar1 = vmovntdq_avx(auVar8);
          *pauVar3 = auVar1;
          auVar1 = vmovntdq_avx(auVar8);
          pauVar3[1] = auVar1;
          auVar1 = vmovntdq_avx(auVar8);
          pauVar3[2] = auVar1;
          auVar1 = vmovntdq_avx(auVar8);
          pauVar3[3] = auVar1;
          auVar1 = vmovntdq_avx(auVar8);
          pauVar3[4] = auVar1;
          auVar1 = vmovntdq_avx(auVar8);
          pauVar3[5] = auVar1;
          auVar1 = vmovntdq_avx(auVar8);
          pauVar3[6] = auVar1;
          auVar1 = vmovntdq_avx(auVar8);
          pauVar3[7] = auVar1;
          pauVar2 = pauVar3 + 8;
          uVar6 = uVar7 - 0x100;
        } while (0xff < uVar7 - 0x100);
        uVar6 = uVar7 - 0xe1 & 0xffffffffffffffe0;
        switch(uVar7) {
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
          auVar1 = vmovntdq_avx(auVar8);
          *(undefined1 (*) [32])(*pauVar3 + uVar6) = auVar1;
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
          auVar1 = vmovntdq_avx(auVar8);
          *(undefined1 (*) [32])(pauVar3[1] + uVar6) = auVar1;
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
          auVar1 = vmovntdq_avx(auVar8);
          *(undefined1 (*) [32])(pauVar3[2] + uVar6) = auVar1;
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
          auVar1 = vmovntdq_avx(auVar8);
          *(undefined1 (*) [32])(pauVar3[3] + uVar6) = auVar1;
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
          auVar1 = vmovntdq_avx(auVar8);
          *(undefined1 (*) [32])(pauVar3[4] + uVar6) = auVar1;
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
          auVar1 = vmovntdq_avx(auVar8);
          *(undefined1 (*) [32])(pauVar3[5] + uVar6) = auVar1;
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
          auVar1 = vmovntdq_avx(auVar8);
          *(undefined1 (*) [32])(pauVar3[6] + uVar6) = auVar1;
        default:
          *(undefined1 (*) [32])(pauVar3[-1] + uVar7) = auVar8;
        case 0x100:
          *param_1 = auVar8;
          return param_1;
        }
      }
      do {
        *pauVar2 = auVar8;
        pauVar2[1] = auVar8;
        pauVar2[2] = auVar8;
        pauVar2[3] = auVar8;
        pauVar2[4] = auVar8;
        pauVar2[5] = auVar8;
        pauVar2[6] = auVar8;
        pauVar2[7] = auVar8;
        pauVar2 = pauVar2 + 8;
        uVar6 = uVar6 - 0x100;
      } while (0xff < uVar6);
    }
                    /* WARNING: Could not recover jumptable at 0x0056b2a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pauVar2 = (undefined1 (*) [32])
              (*(code *)(ulonglong)*(uint *)((uVar6 + 0x1f >> 5) * 4 + 0x687fa0))(0,-lVar5);
    return pauVar2;
  }
  pauVar2 = param_1;
  for (lVar5 = 0x800; lVar5 != 0; lVar5 = lVar5 + -1) {
    (*pauVar2)[0] = 0;
    pauVar2 = (undefined1 (*) [32])(*pauVar2 + 1);
  }
  return param_1;
}

