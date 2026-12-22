/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff3290
 * RVA: 0x3F3290
 * Ghidra symbol: FUN_1e5dcff3290
 * Signature: undefined FUN_1e5dcff3290(void)
 */

int FUN_1e5dcff3290(undefined8 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  
  puVar2 = (undefined4 *)(*(code *)PTR__calloc_base_1e5dd2f6db8)(1,0x1470);
  if (puVar2 == (undefined4 *)0x0) {
    return 0x1b;
  }
  *puVar2 = 0xc0dedbad;
  FUN_1e5dcffe9b0(puVar2 + 0x40);
  iVar1 = FUN_1e5dcffdfa0(puVar2,puVar2 + 0x354);
  if (iVar1 == 0) {
    uVar3 = FUN_1e5dd0cbfc0(1);
    *(undefined8 *)(puVar2 + 0x82) = uVar3;
    uVar3 = FUN_1e5dd0cbfc0(0);
    *(undefined8 *)(puVar2 + 0x84) = uVar3;
    uVar3 = FUN_1e5dd0cbfc0(2);
    *(undefined8 *)(puVar2 + 0x7c) = uVar3;
    *(undefined1 *)((longlong)puVar2 + 0xa3e) = 0;
    *(code **)(puVar2 + 0x92) = FUN_1e5dd0cc400;
    *(undefined8 *)(puVar2 + 0xb2) = 0;
    *(code **)(puVar2 + 0x98) = fread;
    *(undefined8 *)(puVar2 + 0xc4) = 0xffffffffffffffff;
    *(undefined8 *)(puVar2 + 0x90) = 0xffffffffffffffff;
    puVar2[0x8a] = 0x1e;
    *(undefined1 *)((longlong)puVar2 + 0xa37) = 0;
    puVar2[0x262] = 1;
    *(undefined4 *)((longlong)puVar2 + 0xa4a) = 0x1000101;
    *(undefined1 *)(puVar2 + 0x1b7) = 1;
    puVar2[0x1ac] = 0x3c;
    puVar2[0x1ab] = 0x15180;
    puVar2[0x88] = 1;
    puVar2[0x1aa] = 0x5000000;
    puVar2[0x89] = 1;
    *(undefined1 *)((longlong)puVar2 + 0xa4f) = 1;
    FUN_1e5dcfdfff0(puVar2 + 0xd2);
    FUN_1e5dcfecb10(puVar2);
    *(undefined2 *)((longlong)puVar2 + 0xa6f) = 0x101;
    puVar2[0x1be] = 0x1a4;
    puVar2[0x25d] = 0xffffffff;
    puVar2[0x25e] = 0xf;
    *(undefined1 *)((longlong)puVar2 + 0xa62) = 0;
    iVar1 = FUN_1e5dcfec480();
    if (iVar1 != 8) {
      FUN_1e5dcfec480();
    }
    *(undefined1 *)((longlong)puVar2 + 0xa4e) = 0;
    *(undefined8 *)(puVar2 + 0x264) = 0;
    *(undefined8 *)(puVar2 + 0x266) = 0;
    *(undefined8 *)(puVar2 + 0x268) = 0;
    *(undefined2 *)(puVar2 + 0x299) = 0;
    puVar2[0x274] = 0x3c;
    puVar2[0x273] = 0x3c;
    puVar2[0x275] = 9;
    *(undefined1 *)((longlong)puVar2 + 0xa5d) = 1;
    *(undefined1 *)((longlong)puVar2 + 0xa66) = 1;
    puVar2[0x276] = 1000;
    *(undefined1 *)(puVar2 + 0x290) = 1;
    puVar2[0x1ad] = 0x4000;
    puVar2[0x1ae] = 0x10000;
    puVar2[0x270] = 200;
    puVar2[0x27c] = 60000;
    puVar2[0x28a] = 5;
    *(undefined8 *)(puVar2 + 0xc0) = 0x76;
    *(undefined1 *)((longlong)puVar2 + 0xa72) = 0;
    *(undefined1 *)(puVar2 + 0x28e) = 2;
    *(undefined1 *)((longlong)puVar2 + 0xa43) = 0;
    FUN_1e5dcfe85a0(puVar2 + 0x318,0x19000);
    FUN_1e5dd003d40(puVar2);
    puVar2[0x2c3] = puVar2[0x2c3] | 0x10;
    *(undefined8 *)(puVar2 + 0x314) = 0xffffffffffffffff;
    *(undefined8 *)(puVar2 + 0x316) = 0xffffffffffffffff;
    *(undefined8 *)(puVar2 + 2) = 0xffffffffffffffff;
    *(undefined8 *)(puVar2 + 4) = 0xffffffffffffffff;
    *(undefined8 *)(puVar2 + 0x280) = 0xffffffffffffffff;
    *(undefined8 *)(puVar2 + 0x322) = 0xffffffffffffffff;
    FUN_1e5dcffdc70(puVar2 + 0x484,0);
    FUN_1e5dcfff460(puVar2 + 0x4ac);
    iVar1 = 0;
    *param_1 = puVar2;
  }
  else {
    FUN_1e5dcffe830(puVar2 + 0x40,puVar2);
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(puVar2);
  }
  return iVar1;
}

