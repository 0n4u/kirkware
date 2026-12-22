/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd162870
 * RVA: 0x562870
 * Ghidra symbol: FUN_1e5dd162870
 * Signature: undefined FUN_1e5dd162870(void)
 */

int FUN_1e5dd162870(longlong *param_1,longlong param_2,uint *param_3)

{
  byte bVar1;
  int iVar2;
  uint *puVar3;
  byte *pbVar4;
  longlong lVar5;
  byte *pbVar6;
  uint *puVar7;
  longlong local_res18;
  longlong local_res20;
  
  iVar2 = FUN_1e5dd11e750(param_1,param_2,&local_res18,0x31);
  puVar3 = param_3;
joined_r0x01e5dd1628a7:
  if (iVar2 == 0) {
    lVar5 = local_res18 + *param_1;
    puVar7 = puVar3;
    do {
      iVar2 = FUN_1e5dd11e750(param_1,lVar5,&local_res20,0x30);
      if (iVar2 == 0) {
        pbVar4 = (byte *)*param_1;
        pbVar6 = pbVar4 + local_res20;
        if ((longlong)pbVar6 - (longlong)pbVar4 < 1) {
LAB_1e5dd162a41:
          iVar2 = -0x23e0;
          goto LAB_1e5dd162a04;
        }
        *puVar7 = (uint)*pbVar4;
        iVar2 = FUN_1e5dd11e750(param_1,pbVar6,puVar7 + 2,6);
        if (iVar2 != 0) goto LAB_1e5dd16296b;
        *(longlong *)(puVar7 + 4) = *param_1;
        pbVar4 = (byte *)(*(longlong *)(puVar7 + 2) + *param_1);
        *param_1 = (longlong)pbVar4;
        if ((longlong)pbVar6 - (longlong)pbVar4 < 1) goto LAB_1e5dd162a41;
        bVar1 = *pbVar4;
        if ((0x1e < bVar1) || ((0x50581008U >> (bVar1 & 0x1f) & 1) == 0)) {
          iVar2 = -0x23e2;
          goto LAB_1e5dd162a04;
        }
        puVar7[6] = (uint)bVar1;
        *param_1 = *param_1 + 1;
        iVar2 = FUN_1e5dd11e5d0(param_1,pbVar6,puVar7 + 8);
        if (iVar2 != 0) goto LAB_1e5dd16296b;
        *(longlong *)(puVar7 + 10) = *param_1;
        *param_1 = *param_1 + *(longlong *)(puVar7 + 8);
        if ((byte *)*param_1 != pbVar6) {
          iVar2 = -0x23e6;
          goto LAB_1e5dd162a04;
        }
        puVar7[0xc] = 0;
        puVar7[0xd] = 0;
      }
      else {
LAB_1e5dd16296b:
        iVar2 = iVar2 + -0x2380;
        if (iVar2 != 0) goto LAB_1e5dd162a04;
      }
      if (*param_1 == lVar5) goto LAB_1e5dd1629c0;
      *(undefined1 *)(puVar7 + 0xe) = 1;
      puVar3 = (uint *)_calloc_base(1);
      *(uint **)(puVar7 + 0xc) = puVar3;
      puVar7 = puVar3;
      if (puVar3 == (uint *)0x0) goto LAB_1e5dd162a28;
    } while( true );
  }
  iVar2 = iVar2 + -0x2380;
  goto LAB_1e5dd162a04;
LAB_1e5dd1629c0:
  if (*param_1 == param_2) {
    return 0;
  }
  puVar3 = (uint *)_calloc_base(1);
  *(uint **)(puVar7 + 0xc) = puVar3;
  if (puVar3 == (uint *)0x0) {
LAB_1e5dd162a28:
    iVar2 = -0x2880;
LAB_1e5dd162a04:
    FUN_1e5dd11e110(*(undefined8 *)(param_3 + 0xc));
    param_3[0xc] = 0;
    param_3[0xd] = 0;
    return iVar2;
  }
  iVar2 = FUN_1e5dd11e750(param_1,param_2,&local_res18,0x31);
  goto joined_r0x01e5dd1628a7;
}

