/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce44440
 * RVA: 0x244440
 * Ghidra symbol: FUN_1e5dce44440
 * Signature: undefined FUN_1e5dce44440(void)
 */

void FUN_1e5dce44440(longlong param_1,float *param_2)

{
  float fVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  float fVar5;
  float fVar6;
  
  lVar2 = DAT_1e5dd76b7c0;
  for (plVar4 = *(longlong **)(DAT_1e5dd76b7c0 + 0x270);
      plVar4 != *(longlong **)(DAT_1e5dd76b7c0 + 0x278); plVar4 = plVar4 + 2) {
    lVar3 = plVar4[1];
    if (*plVar4 == param_1) {
      if (lVar3 != 0) goto LAB_1e5dce44492;
      break;
    }
  }
  lVar3 = FUN_1e5dce353f0(DAT_1e5dd76b7c0,param_1);
  *(undefined1 *)(lVar3 + 0x10) = 0;
LAB_1e5dce44492:
  fVar1 = *(float *)(lVar3 + 0x24);
  if ((fVar1 != *param_2) || (*(float *)(lVar3 + 0x28) != param_2[1])) {
    fVar6 = *param_2 - fVar1;
    fVar5 = param_2[1] - *(float *)(lVar3 + 0x28);
    *(float *)(lVar3 + 0x24) = (float)(int)(fVar6 + fVar1);
    *(float *)(lVar3 + 0x28) = (float)(int)(fVar5 + *(float *)(lVar3 + 0x28));
    *(float *)(lVar3 + 0x2c) = (float)(int)(fVar6 + *(float *)(lVar3 + 0x2c));
    *(float *)(lVar3 + 0x30) = (float)(int)(fVar5 + *(float *)(lVar3 + 0x30));
    *(uint *)(lVar2 + 0x82c) = *(uint *)(lVar2 + 0x82c) | 2;
    *(undefined1 *)(lVar2 + 0x828) = 1;
    for (plVar4 = *(longlong **)(lVar2 + 0x830); plVar4 != *(longlong **)(lVar2 + 0x838);
        plVar4 = plVar4 + 5) {
      if (*plVar4 == *(longlong *)(lVar3 + 0x18)) goto LAB_1e5dce44550;
    }
    plVar4 = (longlong *)0x0;
LAB_1e5dce44550:
    *(uint *)((longlong)plVar4 + 0x24) = *(uint *)((longlong)plVar4 + 0x24) | 2;
    *(undefined1 *)((longlong)plVar4 + 0x22) = 1;
  }
  return;
}

