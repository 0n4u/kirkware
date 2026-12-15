/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce046f0
 * RVA: 0x2046F0
 * Ghidra symbol: FUN_1e5dce046f0
 * Signature: undefined FUN_1e5dce046f0(void)
 */

longlong * FUN_1e5dce046f0(uint param_1,int param_2,longlong param_3)

{
  uint uVar1;
  longlong *plVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  longlong lVar7;
  uint *puVar8;
  longlong lVar9;
  longlong *local_res20;
  int local_58 [2];
  longlong local_50;
  
  if ((((DAT_1e5dd3ea8c8 != 0) && (*(longlong **)(DAT_1e5dd3ea8c8 + 0x98) != (longlong *)0x0)) &&
      (plVar2 = (longlong *)**(longlong **)(DAT_1e5dd3ea8c8 + 0x98), plVar2 != (longlong *)0x0)) &&
     (iVar6 = (**(code **)(*plVar2 + 0xb8))(plVar2,param_1,param_2,1,0x200,0x15,0,&local_res20,0),
     iVar6 == 0)) {
    iVar6 = (**(code **)(*local_res20 + 0x98))(local_res20,0,local_58,0,0x2000);
    if (iVar6 == 0) {
      iVar6 = 0;
      if (0 < param_2) {
        do {
          lVar9 = local_58[0] * iVar6 + local_50;
          FUN_1e5dd16b4d0(lVar9,param_3,(longlong)(int)(param_1 * 4));
          lVar7 = 0;
          if ((0 < (int)param_1) && (0xf < param_1)) {
            puVar8 = (uint *)(lVar9 + 0x20);
            do {
              uVar1 = puVar8[-8];
              uVar3 = puVar8[-7];
              uVar4 = puVar8[-6];
              uVar5 = puVar8[-5];
              lVar7 = lVar7 + 0x10;
              puVar8[-8] = (uVar1 & 0xff) << 0x10 | uVar1 >> 0x10 & 0xff | uVar1 & 0xff00ff00;
              puVar8[-7] = (uVar3 & 0xff) << 0x10 | uVar3 >> 0x10 & 0xff | uVar3 & 0xff00ff00;
              puVar8[-6] = (uVar4 & 0xff) << 0x10 | uVar4 >> 0x10 & 0xff | uVar4 & 0xff00ff00;
              puVar8[-5] = (uVar5 & 0xff) << 0x10 | uVar5 >> 0x10 & 0xff | uVar5 & 0xff00ff00;
              uVar1 = puVar8[-4];
              uVar3 = puVar8[-3];
              uVar4 = puVar8[-2];
              uVar5 = puVar8[-1];
              puVar8[-4] = (uVar1 & 0xff) << 0x10 | uVar1 >> 0x10 & 0xff | uVar1 & 0xff00ff00;
              puVar8[-3] = (uVar3 & 0xff) << 0x10 | uVar3 >> 0x10 & 0xff | uVar3 & 0xff00ff00;
              puVar8[-2] = (uVar4 & 0xff) << 0x10 | uVar4 >> 0x10 & 0xff | uVar4 & 0xff00ff00;
              puVar8[-1] = (uVar5 & 0xff) << 0x10 | uVar5 >> 0x10 & 0xff | uVar5 & 0xff00ff00;
              uVar1 = *puVar8;
              uVar3 = puVar8[1];
              uVar4 = puVar8[2];
              uVar5 = puVar8[3];
              *puVar8 = (uVar1 & 0xff) << 0x10 | uVar1 >> 0x10 & 0xff | uVar1 & 0xff00ff00;
              puVar8[1] = (uVar3 & 0xff) << 0x10 | uVar3 >> 0x10 & 0xff | uVar3 & 0xff00ff00;
              puVar8[2] = (uVar4 & 0xff) << 0x10 | uVar4 >> 0x10 & 0xff | uVar4 & 0xff00ff00;
              puVar8[3] = (uVar5 & 0xff) << 0x10 | uVar5 >> 0x10 & 0xff | uVar5 & 0xff00ff00;
              uVar1 = puVar8[4];
              uVar3 = puVar8[5];
              uVar4 = puVar8[6];
              uVar5 = puVar8[7];
              puVar8[4] = (uVar1 & 0xff) << 0x10 | uVar1 >> 0x10 & 0xff | uVar1 & 0xff00ff00;
              puVar8[5] = (uVar3 & 0xff) << 0x10 | uVar3 >> 0x10 & 0xff | uVar3 & 0xff00ff00;
              puVar8[6] = (uVar4 & 0xff) << 0x10 | uVar4 >> 0x10 & 0xff | uVar4 & 0xff00ff00;
              puVar8[7] = (uVar5 & 0xff) << 0x10 | uVar5 >> 0x10 & 0xff | uVar5 & 0xff00ff00;
              puVar8 = puVar8 + 0x10;
            } while (lVar7 < (longlong)((longlong)(int)param_1 & 0xfffffffffffffff0U));
          }
          for (; lVar7 < (int)param_1; lVar7 = lVar7 + 1) {
            uVar1 = *(uint *)(lVar9 + lVar7 * 4);
            *(uint *)(lVar9 + lVar7 * 4) =
                 uVar1 >> 0x10 & 0xff | (uVar1 & 0xff) << 0x10 | uVar1 & 0xff00ff00;
          }
          iVar6 = iVar6 + 1;
          param_3 = param_3 + (int)(param_1 * 4);
        } while (iVar6 < param_2);
      }
      (**(code **)(*local_res20 + 0xa0))(local_res20,0);
      return local_res20;
    }
    (**(code **)(*local_res20 + 0x10))();
  }
  return (longlong *)0x0;
}

