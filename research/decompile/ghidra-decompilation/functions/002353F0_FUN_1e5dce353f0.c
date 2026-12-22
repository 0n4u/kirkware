/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce353f0
 * RVA: 0x2353F0
 * Ghidra symbol: FUN_1e5dce353f0
 * Signature: undefined FUN_1e5dce353f0(void)
 */

undefined8 * FUN_1e5dce353f0(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong local_18;
  undefined8 *local_10;
  
  puVar1 = (undefined8 *)FUN_1e5dd09bee4(0x88);
  puVar1[1] = param_1;
  *(undefined2 *)(puVar1 + 2) = 1;
  *(undefined1 *)((longlong)puVar1 + 0x12) = 0;
  *puVar1 = &PTR_FUN_1e5dd270fb8;
  puVar1[4] = 0;
  puVar1[3] = param_2;
  puVar1[5] = 0;
  puVar1[6] = 0;
  *(undefined4 *)(puVar1 + 7) = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  *(undefined4 *)(puVar1 + 10) = 0xffffffff;
  *(undefined4 *)((longlong)puVar1 + 0x54) = 0xff000000;
  puVar1[0xb] = 0;
  puVar1[0xe] = 0;
  puVar1[0xf] = 0;
  *(undefined2 *)(puVar1 + 0x10) = 0;
  *(undefined1 *)((longlong)puVar1 + 0x82) = 0;
  local_18 = param_2;
  local_10 = puVar1;
  FUN_1e5dce405d0(param_1 + 0x270,&local_18);
  plVar2 = *(longlong **)(param_1 + 0x830);
  do {
    if (plVar2 == *(longlong **)(param_1 + 0x838)) {
LAB_1e5dce354bb:
      plVar2 = (longlong *)FUN_1e5dce37620(param_1 + 0x828,param_2);
LAB_1e5dce354cd:
      FUN_1e5dce34610(param_1,puVar1);
      if ((0.0 < *(float *)(plVar2 + 3)) || (0.0 < *(float *)((longlong)plVar2 + 0x1c))) {
        *(undefined4 *)(puVar1 + 4) = 1;
      }
      *(undefined1 *)(puVar1 + 2) = 0;
      return puVar1;
    }
    if (*plVar2 == param_2) {
      if (plVar2 != (longlong *)0x0) goto LAB_1e5dce354cd;
      goto LAB_1e5dce354bb;
    }
    plVar2 = plVar2 + 5;
  } while( true );
}

