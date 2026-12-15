/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd179060
 * RVA: 0x579060
 * Ghidra symbol: FUN_1e5dd179060
 * Signature: undefined FUN_1e5dd179060(void)
 */

undefined8 FUN_1e5dd179060(undefined8 param_1,longlong param_2)

{
  undefined1 uVar1;
  char cVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  uint uVar11;
  undefined4 extraout_XMM0_Da;
  
  lVar9 = param_2 + 0x60;
  if (0xf < *(ulonglong *)(param_2 + 0x78)) {
    lVar9 = *(longlong *)(param_2 + 0x60);
  }
  if (((*(ulonglong *)(param_2 + 0x70) < 5) ||
      (lVar8 = *(ulonglong *)(param_2 + 0x70) + lVar9,
      lVar5 = thunk_FUN_1e5dd09f340(lVar9,lVar8,".json",5), lVar5 == lVar8)) ||
     (lVar5 - lVar9 == -1)) {
    FUN_1e5dcdae280(&DAT_1e5dd76b650);
    FUN_1e5dcc6ad40(param_2 + 0x490,param_2 + 0x100,1);
    *(undefined8 *)(param_2 + 0x120) = 0;
    *(undefined8 *)(param_2 + 0x128) = 0;
    *(undefined8 *)(param_2 + 0x130) = 0;
    *(undefined8 *)(param_2 + 0x138) = 0xf;
    *(undefined1 *)(param_2 + 0x120) = 0;
    uVar11 = *(uint *)(param_2 + 0x6a8);
    while( true ) {
      uVar1 = FUN_1e5dcc39d20((longlong)*(int *)(*(longlong *)(param_2 + 0x490) + 4) +
                              param_2 + 0x490,10);
      plVar7 = (longlong *)FUN_1e5dcc86ab0(param_2 + 0x490,param_2 + 0x120,uVar1);
      if ((*(byte *)((longlong)*(int *)(*plVar7 + 4) + 0x10 + (longlong)plVar7) & 6) != 0) break;
      lVar9 = *(longlong *)(param_2 + 0x130);
      if (lVar9 != 0) {
        do {
          lVar8 = param_2 + 0x120;
          if (0xf < *(ulonglong *)(param_2 + 0x138)) {
            lVar8 = *(longlong *)(param_2 + 0x120);
          }
          if (*(char *)(lVar9 + -1 + lVar8) != '\r') break;
          *(longlong *)(param_2 + 0x130) = lVar9 + -1;
          lVar8 = param_2 + 0x120;
          if (0xf < *(ulonglong *)(param_2 + 0x138)) {
            lVar8 = *(longlong *)(param_2 + 0x120);
          }
          *(undefined1 *)(lVar8 + lVar9 + -1) = 0;
          lVar9 = *(longlong *)(param_2 + 0x130);
        } while (lVar9 != 0);
        *(undefined8 *)(param_2 + 0x40) = 0;
        *(undefined8 *)(param_2 + 0x48) = 0;
        *(undefined8 *)(param_2 + 0x50) = 0;
        *(undefined8 *)(param_2 + 0xe0) = 0;
        *(undefined8 *)(param_2 + 0xe8) = 0;
        *(undefined8 *)(param_2 + 0xf0) = 0;
        *(undefined8 *)(param_2 + 0xf8) = 0xf;
        *(undefined1 *)(param_2 + 0xe0) = 0;
        FUN_1e5dcc6ad40(param_2 + 0x580,param_2 + 0x120,1);
        while( true ) {
          plVar7 = (longlong *)FUN_1e5dcc86ab0(param_2 + 0x580,param_2 + 0xe0,9);
          if ((*(byte *)((longlong)*(int *)(*plVar7 + 4) + 0x10 + (longlong)plVar7) & 6) != 0)
          break;
          FUN_1e5dcc2a090(param_2 + 0x40,param_2 + 0xe0);
        }
        if ((ulonglong)(*(longlong *)(param_2 + 0x48) - *(longlong *)(param_2 + 0x40) >> 5) < 0xb) {
          FUN_1e5dcc69e60(param_2 + 0x580);
          if (0xf < *(ulonglong *)(param_2 + 0xf8)) {
            FUN_1e5dcc11830(param_2 + 0xe0,*(undefined8 *)(param_2 + 0xe0));
          }
          FUN_1e5dcc2a450(param_2 + 0x40);
        }
        else {
          FUN_1e5dccc1130(param_2 + 0x1a0);
          uVar4 = FUN_1e5dcc8e3c0(*(undefined8 *)(param_2 + 0x40),0,10);
          *(undefined4 *)(param_2 + 0x1a0) = uVar4;
          uVar4 = FUN_1e5dcc8e450(*(longlong *)(param_2 + 0x40) + 0x20);
          *(undefined4 *)(param_2 + 0x1a4) = uVar4;
          uVar4 = FUN_1e5dcc8e450(*(longlong *)(param_2 + 0x40) + 0x40);
          *(undefined4 *)(param_2 + 0x1a8) = uVar4;
          uVar4 = FUN_1e5dcc8e450(*(longlong *)(param_2 + 0x40) + 0x60);
          *(undefined4 *)(param_2 + 0x1ac) = uVar4;
          uVar4 = FUN_1e5dcc8e450(*(longlong *)(param_2 + 0x40) + 0x80);
          *(undefined4 *)(param_2 + 0x1b0) = uVar4;
          uVar4 = FUN_1e5dcc8e450(*(longlong *)(param_2 + 0x40) + 0xa0);
          *(undefined4 *)(param_2 + 0x1b4) = uVar4;
          uVar4 = FUN_1e5dcc8e3c0(*(longlong *)(param_2 + 0x40) + 0xc0,0,10);
          *(undefined4 *)(param_2 + 0x1bc) = uVar4;
          uVar4 = FUN_1e5dcc8e450(*(longlong *)(param_2 + 0x40) + 0xe0);
          *(undefined4 *)(param_2 + 0x1c0) = uVar4;
          uVar4 = FUN_1e5dcc8e450(*(longlong *)(param_2 + 0x40) + 0x100);
          *(undefined4 *)(param_2 + 0x1c4) = uVar4;
          lVar9 = *(longlong *)(param_2 + 0x40);
          plVar7 = (longlong *)(lVar9 + 0x120);
          if (0xf < *(ulonglong *)(lVar9 + 0x138)) {
            plVar7 = (longlong *)*plVar7;
          }
          cVar2 = FUN_1e5dcc11190(plVar7,*(undefined8 *)(lVar9 + 0x130),&DAT_1e5dd243b40,1);
          *(bool *)(param_2 + 0x230) = cVar2 == '\0';
          uVar6 = FUN_1e5dcd97cf0(param_2 + 0x158,lVar9 + 0x140);
          FUN_1e5dcc1eb30(param_2 + 0x1d0,uVar6);
          FUN_1e5dcc10ce0(param_2 + 0x158);
          if ((ulonglong)(*(longlong *)(param_2 + 0x48) - *(longlong *)(param_2 + 0x40) >> 5) < 0xc)
          {
            *(undefined8 *)(param_2 + 0xc0) = 0;
            *(undefined8 *)(param_2 + 200) = 0;
            *(undefined8 *)(param_2 + 0xd0) = 0;
            *(undefined8 *)(param_2 + 0xd8) = 0;
            FUN_1e5dcc0ca90(param_2 + 0xc0,&DAT_1e5dd243c45,0);
            lVar9 = param_2 + 0xc0;
            uVar11 = uVar11 | 2;
          }
          else {
            lVar9 = FUN_1e5dcd97cf0(param_2 + 0x158,*(longlong *)(param_2 + 0x40) + 0x160);
            uVar11 = uVar11 | 1;
          }
          *(uint *)(param_2 + 0x6a8) = uVar11;
          FUN_1e5dcc1eb30(param_2 + 0x1f0,lVar9);
          if ((uVar11 & 2) != 0) {
            uVar11 = uVar11 & 0xfffffffd;
            *(uint *)(param_2 + 0x6a8) = uVar11;
            if (0xf < *(ulonglong *)(param_2 + 0xd8)) {
              FUN_1e5dcc11830(param_2 + 0xc0,*(undefined8 *)(param_2 + 0xc0));
            }
          }
          if ((uVar11 & 1) != 0) {
            uVar11 = uVar11 & 0xfffffffe;
            *(uint *)(param_2 + 0x6a8) = uVar11;
            FUN_1e5dcc10ce0(param_2 + 0x158);
          }
          lVar9 = *(longlong *)(param_2 + 0x48);
          lVar8 = *(longlong *)(param_2 + 0x40);
          if (0x16 < (ulonglong)(lVar9 - lVar8 >> 5)) {
            uVar4 = FUN_1e5dcc8e450(lVar8 + 0x180);
            *(undefined4 *)(param_2 + 0x234) = uVar4;
            uVar4 = FUN_1e5dcc8e450(*(longlong *)(param_2 + 0x40) + 0x1a0);
            *(undefined4 *)(param_2 + 0x238) = uVar4;
            uVar4 = FUN_1e5dcc8e450(*(longlong *)(param_2 + 0x40) + 0x1c0);
            *(undefined4 *)(param_2 + 0x23c) = uVar4;
            uVar4 = FUN_1e5dcc8e450(*(longlong *)(param_2 + 0x40) + 0x1e0);
            *(undefined4 *)(param_2 + 0x240) = uVar4;
            uVar4 = FUN_1e5dcc8e450(*(longlong *)(param_2 + 0x40) + 0x200);
            *(undefined4 *)(param_2 + 0x244) = uVar4;
            uVar4 = FUN_1e5dcc8e450(*(longlong *)(param_2 + 0x40) + 0x220);
            *(undefined4 *)(param_2 + 0x248) = uVar4;
            uVar4 = FUN_1e5dcc8e450(*(longlong *)(param_2 + 0x40) + 0x240);
            *(undefined4 *)(param_2 + 0x24c) = uVar4;
            uVar4 = FUN_1e5dcc8e450(*(longlong *)(param_2 + 0x40) + 0x260);
            *(undefined4 *)(param_2 + 0x250) = uVar4;
            uVar4 = FUN_1e5dcc8e450(*(longlong *)(param_2 + 0x40) + 0x280);
            *(undefined4 *)(param_2 + 0x254) = uVar4;
            uVar3 = FUN_1e5dcc8e3c0(*(longlong *)(param_2 + 0x40) + 0x2a0,0,10);
            *(undefined2 *)(param_2 + 600) = uVar3;
            uVar3 = FUN_1e5dcc8e3c0(*(longlong *)(param_2 + 0x40) + 0x2c0,0,10);
            *(undefined2 *)(param_2 + 0x25a) = uVar3;
            lVar9 = *(longlong *)(param_2 + 0x48);
            lVar8 = *(longlong *)(param_2 + 0x40);
          }
          if (0x18 < (ulonglong)(lVar9 - lVar8 >> 5)) {
            uVar4 = FUN_1e5dcc8e3c0(lVar8 + 0x2e0,0,10);
            *(undefined4 *)(param_2 + 0x2b0) = uVar4;
            uVar4 = FUN_1e5dcc8e3c0(*(longlong *)(param_2 + 0x40) + 0x300,0,10);
            *(undefined4 *)(param_2 + 0x2b8) = uVar4;
            lVar9 = *(longlong *)(param_2 + 0x48);
            lVar8 = *(longlong *)(param_2 + 0x40);
          }
          if (0x1a < (ulonglong)(lVar9 - lVar8 >> 5)) {
            uVar4 = FUN_1e5dcc8e450(lVar8 + 800);
            *(undefined4 *)(param_2 + 700) = uVar4;
            uVar4 = FUN_1e5dcc8e450(*(longlong *)(param_2 + 0x40) + 0x340);
            *(undefined4 *)(param_2 + 0x2c0) = uVar4;
            lVar9 = *(longlong *)(param_2 + 0x48);
            lVar8 = *(longlong *)(param_2 + 0x40);
          }
          if (0x38 < (ulonglong)(lVar9 - lVar8 >> 5)) {
            plVar7 = (longlong *)(lVar8 + 0x360);
            if (0xf < *(ulonglong *)(lVar8 + 0x378)) {
              plVar7 = (longlong *)*plVar7;
            }
            cVar2 = FUN_1e5dcc11190(plVar7,*(undefined8 *)(lVar8 + 0x370),&DAT_1e5dd243b40,1);
            *(bool *)(param_2 + 0x25c) = cVar2 == '\0';
            uVar4 = FUN_1e5dcc8e450(lVar8 + 0x380);
            *(undefined4 *)(param_2 + 0x260) = uVar4;
            uVar4 = FUN_1e5dcc8e450(*(longlong *)(param_2 + 0x40) + 0x3a0);
            *(undefined4 *)(param_2 + 0x264) = uVar4;
            uVar4 = FUN_1e5dcc8e450(*(longlong *)(param_2 + 0x40) + 0x3c0);
            *(undefined4 *)(param_2 + 0x268) = uVar4;
            lVar9 = *(longlong *)(param_2 + 0x40);
            plVar7 = (longlong *)(lVar9 + 0x3e0);
            if (0xf < *(ulonglong *)(lVar9 + 0x3f8)) {
              plVar7 = (longlong *)*plVar7;
            }
            cVar2 = FUN_1e5dcc11190(plVar7,*(undefined8 *)(lVar9 + 0x3f0),&DAT_1e5dd243b40,1);
            *(bool *)(param_2 + 0x26c) = cVar2 == '\0';
            uVar4 = FUN_1e5dcc8e450(lVar9 + 0x400);
            *(undefined4 *)(param_2 + 0x270) = uVar4;
            uVar4 = FUN_1e5dcc8e450(*(longlong *)(param_2 + 0x40) + 0x420);
            *(undefined4 *)(param_2 + 0x274) = uVar4;
            uVar4 = FUN_1e5dcc8e450(*(longlong *)(param_2 + 0x40) + 0x440);
            *(undefined4 *)(param_2 + 0x278) = uVar4;
            lVar9 = *(longlong *)(param_2 + 0x40);
            plVar7 = (longlong *)(lVar9 + 0x460);
            if (0xf < *(ulonglong *)(lVar9 + 0x478)) {
              plVar7 = (longlong *)*plVar7;
            }
            cVar2 = FUN_1e5dcc11190(plVar7,*(undefined8 *)(lVar9 + 0x470),&DAT_1e5dd243b40,1);
            *(bool *)(param_2 + 0x27c) = cVar2 == '\0';
            uVar4 = FUN_1e5dcc8e3c0(lVar9 + 0x480,0,10);
            *(undefined4 *)(param_2 + 0x280) = uVar4;
            lVar9 = *(longlong *)(param_2 + 0x40);
            plVar7 = (longlong *)(lVar9 + 0x4a0);
            if (0xf < *(ulonglong *)(lVar9 + 0x4b8)) {
              plVar7 = (longlong *)*plVar7;
            }
            cVar2 = FUN_1e5dcc11190(plVar7,*(undefined8 *)(lVar9 + 0x4b0),&DAT_1e5dd243b40,1);
            *(bool *)(param_2 + 0x284) = cVar2 == '\0';
            uVar1 = FUN_1e5dcc8e3c0(lVar9 + 0x4c0,0,10);
            *(undefined1 *)(param_2 + 0x285) = uVar1;
            lVar9 = *(longlong *)(param_2 + 0x40);
            plVar7 = (longlong *)(lVar9 + 0x4e0);
            if (0xf < *(ulonglong *)(lVar9 + 0x4f8)) {
              plVar7 = (longlong *)*plVar7;
            }
            cVar2 = FUN_1e5dcc11190(plVar7,*(undefined8 *)(lVar9 + 0x4f0),&DAT_1e5dd243b40,1);
            *(bool *)(param_2 + 0x286) = cVar2 == '\0';
            uVar4 = FUN_1e5dcc8e3c0(lVar9 + 0x500,0,10);
            *(undefined4 *)(param_2 + 0x288) = uVar4;
            lVar9 = *(longlong *)(param_2 + 0x40);
            plVar7 = (longlong *)(lVar9 + 0x520);
            if (0xf < *(ulonglong *)(lVar9 + 0x538)) {
              plVar7 = (longlong *)*plVar7;
            }
            cVar2 = FUN_1e5dcc11190(plVar7,*(undefined8 *)(lVar9 + 0x530),&DAT_1e5dd243b40,1);
            *(bool *)(param_2 + 0x28c) = cVar2 == '\0';
            uVar4 = FUN_1e5dcc8e3c0(lVar9 + 0x540,0,10);
            *(undefined4 *)(param_2 + 0x290) = uVar4;
            lVar9 = *(longlong *)(param_2 + 0x40);
            cVar2 = FUN_1e5dcc29960(lVar9 + 0x560,&DAT_1e5dd243b40);
            *(bool *)(param_2 + 0x294) = cVar2 == '\0';
            uVar3 = FUN_1e5dcc8e3c0(lVar9 + 0x580,0,10);
            *(undefined2 *)(param_2 + 0x296) = uVar3;
            uVar3 = FUN_1e5dcc8e3c0(*(longlong *)(param_2 + 0x40) + 0x5a0,0,10);
            *(undefined2 *)(param_2 + 0x298) = uVar3;
            lVar9 = *(longlong *)(param_2 + 0x40);
            cVar2 = FUN_1e5dcc29960(lVar9 + 0x5c0,&DAT_1e5dd243b40);
            *(bool *)(param_2 + 0x29a) = cVar2 == '\0';
            uVar1 = FUN_1e5dcc8e3c0(lVar9 + 0x5e0,0,10);
            *(undefined1 *)(param_2 + 0x29b) = uVar1;
            lVar9 = *(longlong *)(param_2 + 0x40);
            cVar2 = FUN_1e5dcc29960(lVar9 + 0x600,&DAT_1e5dd243b40);
            *(bool *)(param_2 + 0x29c) = cVar2 == '\0';
            cVar2 = FUN_1e5dcc29960(lVar9 + 0x620,&DAT_1e5dd243b40);
            *(bool *)(param_2 + 0x29d) = cVar2 == '\0';
            uVar4 = FUN_1e5dcc8e450(lVar9 + 0x640);
            *(undefined4 *)(param_2 + 0x2a0) = uVar4;
            uVar4 = FUN_1e5dcc8e450(*(longlong *)(param_2 + 0x40) + 0x660);
            *(undefined4 *)(param_2 + 0x2a4) = uVar4;
            uVar4 = FUN_1e5dcc8e450(*(longlong *)(param_2 + 0x40) + 0x680);
            *(undefined4 *)(param_2 + 0x2a8) = uVar4;
            lVar8 = *(longlong *)(param_2 + 0x40);
            cVar2 = FUN_1e5dcc29960(lVar8 + 0x6a0,&DAT_1e5dd243b40);
            *(bool *)(param_2 + 0x2ac) = cVar2 == '\0';
            cVar2 = FUN_1e5dcc29960(lVar8 + 0x6c0,&DAT_1e5dd243b40);
            *(bool *)(param_2 + 0x2ad) = cVar2 == '\0';
            cVar2 = FUN_1e5dcc29960(lVar8 + 0x6e0,&DAT_1e5dd243b40);
            *(bool *)(param_2 + 0x2ae) = cVar2 == '\0';
            cVar2 = FUN_1e5dcc29960(lVar8 + 0x700,&DAT_1e5dd243b40);
            *(bool *)(param_2 + 0x2af) = cVar2 == '\0';
            lVar9 = *(longlong *)(param_2 + 0x48);
          }
          if (0x3a < (ulonglong)(lVar9 - lVar8 >> 5)) {
            cVar2 = FUN_1e5dcc29960(lVar8 + 0x720,&DAT_1e5dd243b40);
            *(bool *)(param_2 + 0x2c4) = cVar2 == '\0';
            uVar4 = FUN_1e5dcc8e450(lVar8 + 0x740);
            *(undefined4 *)(param_2 + 0x2c8) = uVar4;
            lVar9 = *(longlong *)(param_2 + 0x48);
            lVar8 = *(longlong *)(param_2 + 0x40);
          }
          if (0x3b < (ulonglong)(lVar9 - lVar8 >> 5)) {
            cVar2 = FUN_1e5dcc29960(lVar8 + 0x760,&DAT_1e5dd243b40);
            *(bool *)(param_2 + 0x2cc) = cVar2 == '\0';
          }
          if (0x3c < (ulonglong)(lVar9 - lVar8 >> 5)) {
            uVar6 = FUN_1e5dcd97cf0(param_2 + 0x158,lVar8 + 0x780);
            FUN_1e5dcc1eb30(param_2 + 0x210,uVar6);
            FUN_1e5dcc10ce0(param_2 + 0x158);
            lVar9 = *(longlong *)(param_2 + 0x48);
            lVar8 = *(longlong *)(param_2 + 0x40);
          }
          if (0x3f < (ulonglong)(lVar9 - lVar8 >> 5)) {
            cVar2 = FUN_1e5dcc29960(lVar8 + 0x7a0,&DAT_1e5dd243b40);
            *(bool *)(param_2 + 0x2cd) = cVar2 == '\0';
            if ((ulonglong)(lVar9 - lVar8 >> 5) < 0x3f) {
              *(undefined4 *)(param_2 + 0x2d0) = 0;
            }
            else {
              uVar4 = FUN_1e5dcc8e450(lVar8 + 0x7c0);
              *(undefined4 *)(param_2 + 0x2d0) = uVar4;
              lVar9 = *(longlong *)(param_2 + 0x48);
              lVar8 = *(longlong *)(param_2 + 0x40);
            }
            cVar2 = FUN_1e5dcc29960(lVar8 + 0x7e0,&DAT_1e5dd243b40);
            *(bool *)(param_2 + 0x2d4) = cVar2 == '\0';
          }
          if (0x40 < (ulonglong)(lVar9 - lVar8 >> 5)) {
            uVar4 = FUN_1e5dcc8e3c0(lVar8 + 0x800,0,10);
            *(undefined4 *)(param_2 + 0x2ec) = uVar4;
            lVar9 = *(longlong *)(param_2 + 0x48);
            lVar8 = *(longlong *)(param_2 + 0x40);
          }
          if (0x42 < (ulonglong)(lVar9 - lVar8 >> 5)) {
            uVar4 = FUN_1e5dcc8e450(lVar8 + 0x820);
            *(undefined4 *)(param_2 + 0x334) = uVar4;
            uVar4 = FUN_1e5dcc8e450(*(longlong *)(param_2 + 0x40) + 0x840);
            *(undefined4 *)(param_2 + 0x338) = uVar4;
          }
          FUN_1e5dcccf500(&DAT_1e5dd76b650,param_2 + 0x1a0);
          FUN_1e5dccc1570(param_2 + 0x1a0);
          FUN_1e5dcc69e60(param_2 + 0x580);
          FUN_1e5dcc10ce0(param_2 + 0xe0);
          FUN_1e5dcc2a450(param_2 + 0x40);
        }
      }
    }
    uVar10 = FUN_1e5dcccf4d0(&DAT_1e5dd76b650);
    if (uVar10 < 2) {
      lVar9 = 0;
    }
    else {
      lVar9 = FUN_1e5dcccf4d0(&DAT_1e5dd76b650);
      lVar9 = lVar9 + -1;
    }
    *(undefined1 *)(param_2 + 0x6a0) = 1;
    FUN_1e5dcdae240(&DAT_1e5dd76b740,lVar9,param_2 + 0x6a0);
    *(undefined1 *)(param_2 + 0x6a0) = 1;
    FUN_1e5dcdae240(&DAT_1e5dd76b700,lVar9,param_2 + 0x6a0);
    DAT_1e5dd7693e8 = 1;
    FUN_1e5dcda19e0();
    FUN_1e5dcc10ce0(param_2 + 0x120);
    FUN_1e5dcc69e60(param_2 + 0x490);
    uVar6 = 1;
  }
  else {
    FUN_1e5dcdae3b0(extraout_XMM0_Da,param_2 + 0x140);
    uVar6 = 0;
  }
  return uVar6;
}

