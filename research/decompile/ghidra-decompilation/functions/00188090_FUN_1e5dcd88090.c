/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd88090
 * RVA: 0x188090
 * Ghidra symbol: FUN_1e5dcd88090
 * Signature: undefined FUN_1e5dcd88090(void)
 */

void FUN_1e5dcd88090(void)

{
  char cVar1;
  HMODULE pHVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 local_10;
  
  pHVar2 = GetModuleHandleA("engine");
  local_48 = &DAT_1e5dd26c680;
  uStack_40 = 0x1f;
  lVar3 = FUN_1e5dcc52820(pHVar2,&local_48);
  if (lVar3 == 0) {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
  }
  else {
    FUN_1e5dcf00360();
    FUN_1e5dcf003f0(lVar3,FUN_1e5dcd87b70,&DAT_1e5dd3ea778);
    FUN_1e5dcf00870(lVar3,1);
  }
  uStack_40 = 0;
  local_38 = 6;
  local_30 = 0xf;
  local_48 = (undefined *)0x737473697845;
  uStack_20 = 0;
  local_18 = 4;
  local_10 = 0xf;
  local_28 = 0x656c6966;
  cVar1 = FUN_1e5dcc942c0(&local_28,&local_48,FUN_1e5dcd6ac50,&DAT_1e5dd3ea748);
  if (cVar1 == '\0') {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
  }
  uStack_20 = 0;
  local_18 = 4;
  local_10 = 0xf;
  local_28 = 0x6e65704f;
  uStack_40 = 0;
  local_38 = 4;
  local_30 = 0xf;
  local_48 = (undefined *)0x656c6966;
  cVar1 = FUN_1e5dcc942c0(&local_48,&local_28,FUN_1e5dcd6b990,&DAT_1e5dd3ea758);
  if (cVar1 == '\0') {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
  }
  local_38 = 9;
  local_30 = 0xf;
  local_48 = (undefined *)0x616552636e797341;
  uStack_40 = 100;
  uStack_20 = 0;
  local_18 = 4;
  local_10 = 0xf;
  local_28 = 0x656c6966;
  cVar1 = FUN_1e5dcc942c0(&local_28,&local_48,FUN_1e5dcd6c830,&DAT_1e5dd3ea760);
  if (cVar1 == '\0') {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
  }
  local_38 = 9;
  local_30 = 0xf;
  local_48 = (undefined *)0x6944657461657243;
  uStack_40 = 0x72;
  uStack_20 = 0;
  local_18 = 4;
  local_10 = 0xf;
  local_28 = 0x656c6966;
  cVar1 = FUN_1e5dcc942c0(&local_28,&local_48,FUN_1e5dcd6d480,&DAT_1e5dd3ea7a8);
  if (cVar1 == '\0') {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
  }
  uStack_40 = 0;
  local_38 = 6;
  local_30 = 0xf;
  local_48 = (undefined *)0x6574656c6544;
  uStack_20 = 0;
  local_18 = 4;
  local_10 = 0xf;
  local_28 = 0x656c6966;
  cVar1 = FUN_1e5dcc942c0(&local_28,&local_48,FUN_1e5dcd6de10,&DAT_1e5dd3ea768);
  if (cVar1 == '\0') {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
  }
  uStack_40 = 0;
  local_38 = 5;
  local_30 = 0xf;
  local_48 = (undefined *)0x7269447349;
  uStack_20 = 0;
  local_18 = 4;
  local_10 = 0xf;
  local_28 = 0x656c6966;
  cVar1 = FUN_1e5dcc942c0(&local_28,&local_48,FUN_1e5dcd6e7b0,&DAT_1e5dd3ea7b0);
  if (cVar1 == '\0') {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
  }
  uStack_40 = 0;
  local_38 = 6;
  local_30 = 0xf;
  local_48 = (undefined *)0x656d616e6552;
  uStack_20 = 0;
  local_18 = 4;
  local_10 = 0xf;
  local_28 = 0x656c6966;
  cVar1 = FUN_1e5dcc942c0(&local_28,&local_48,FUN_1e5dcd6f390,&DAT_1e5dd3ea7c0);
  if (cVar1 == '\0') {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
  }
  uStack_20 = 0;
  local_18 = 4;
  local_10 = 0xf;
  local_28 = 0x657a6953;
  uStack_40 = 0;
  local_38 = 4;
  local_30 = 0xf;
  local_48 = (undefined *)0x656c6966;
  cVar1 = FUN_1e5dcc942c0(&local_48,&local_28,FUN_1e5dcd6ff10,&DAT_1e5dd3ea7b8);
  if (cVar1 == '\0') {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
  }
  uStack_20 = 0;
  local_18 = 4;
  local_10 = 0xf;
  local_28 = 0x656d6954;
  uStack_40 = 0;
  local_38 = 4;
  local_30 = 0xf;
  local_48 = (undefined *)0x656c6966;
  cVar1 = FUN_1e5dcc942c0(&local_48,&local_28,FUN_1e5dcd70b80,&DAT_1e5dd3ea750);
  if (cVar1 == '\0') {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
  }
  uStack_20 = 0;
  local_18 = 4;
  local_10 = 0xf;
  local_28 = 0x646e6946;
  uStack_40 = 0;
  local_38 = 4;
  local_30 = 0xf;
  local_48 = (undefined *)0x656c6966;
  cVar1 = FUN_1e5dcc942c0(&local_48,&local_28,FUN_1e5dcd717f0,&DAT_1e5dd3ea770);
  if (cVar1 == '\0') {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
  }
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  local_10 = 0;
  FUN_1e5dcc0ca90(&local_28,"NetworkStringToID",0x11);
  local_48 = (undefined *)0x0;
  uStack_40 = 0;
  local_38 = 0;
  local_30 = 0;
  FUN_1e5dcc0ca90(&local_48,&DAT_1e5dd263c2c,4);
  lVar3 = FUN_1e5dcc93c00(&local_48,&local_28);
  if (lVar3 == 0) {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
  }
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  local_10 = 0;
  FUN_1e5dcc0ca90(&local_28,"NetworkIDToString",0x11);
  local_48 = (undefined *)0x0;
  uStack_40 = 0;
  local_38 = 0;
  local_30 = 0;
  FUN_1e5dcc0ca90(&local_48,&DAT_1e5dd263c2c,4);
  lVar3 = FUN_1e5dcc93c00(&local_48,&local_28);
  if (lVar3 == 0) {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
  }
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  local_10 = 0;
  DAT_1e5dd76b540 = lVar3;
  FUN_1e5dcc0ca90(&local_28,"BytesWritten",0xc);
  local_48 = (undefined *)0x0;
  uStack_40 = 0;
  local_38 = 0;
  local_30 = 0;
  FUN_1e5dcc0ca90(&local_48,&DAT_1e5dd263c3c,3);
  lVar3 = FUN_1e5dcc93c00(&local_48,&local_28);
  if (lVar3 == 0) {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
  }
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  local_10 = 0;
  FUN_1e5dcc0ca90(&local_28,"BytesLeft",9);
  local_48 = (undefined *)0x0;
  uStack_40 = 0;
  local_38 = 0;
  local_30 = 0;
  FUN_1e5dcc0ca90(&local_48,&DAT_1e5dd263c3c,3);
  lVar3 = FUN_1e5dcc93c00(&local_48,&local_28);
  if (lVar3 == 0) {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
  }
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  local_10 = 0;
  DAT_1e5dd76b548 = lVar3;
  FUN_1e5dcc0ca90(&local_28,"Start",5);
  local_48 = (undefined *)0x0;
  uStack_40 = 0;
  local_38 = 0;
  local_30 = 0;
  FUN_1e5dcc0ca90(&local_48,&DAT_1e5dd263c3c,3);
  cVar1 = FUN_1e5dcc942c0(&local_48,&local_28,FUN_1e5dcd72430,&DAT_1e5dd3ea740);
  if (cVar1 == '\0') {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
  }
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  local_10 = 0;
  FUN_1e5dcc0ca90(&local_28,"SendToServer",0xc);
  local_48 = (undefined *)0x0;
  uStack_40 = 0;
  local_38 = 0;
  local_30 = 0;
  FUN_1e5dcc0ca90(&local_48,&DAT_1e5dd263c3c,3);
  cVar1 = FUN_1e5dcc942c0(&local_48,&local_28,FUN_1e5dcd783c0,&DAT_1e5dd3ea710);
  if (cVar1 == '\0') {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
  }
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  local_10 = 0;
  FUN_1e5dcc0ca90(&local_28,"Abort",5);
  local_48 = (undefined *)0x0;
  uStack_40 = 0;
  local_38 = 0;
  local_30 = 0;
  FUN_1e5dcc0ca90(&local_48,&DAT_1e5dd263c3c,3);
  cVar1 = FUN_1e5dcc942c0(&local_48,&local_28,FUN_1e5dcd77e10,&DAT_1e5dd3ea688);
  if (cVar1 == '\0') {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
  }
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  local_10 = 0;
  FUN_1e5dcc0ca90(&local_28,"WriteBit",8);
  local_48 = (undefined *)0x0;
  uStack_40 = 0;
  local_38 = 0;
  local_30 = 0;
  FUN_1e5dcc0ca90(&local_48,&DAT_1e5dd263c3c,3);
  cVar1 = FUN_1e5dcc942c0(&local_48,&local_28,FUN_1e5dcd72ca0,&DAT_1e5dd3ea6c0);
  if (cVar1 == '\0') {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
  }
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  local_10 = 0;
  FUN_1e5dcc0ca90(&local_28,"WriteUInt",9);
  local_48 = (undefined *)0x0;
  uStack_40 = 0;
  local_38 = 0;
  local_30 = 0;
  FUN_1e5dcc0ca90(&local_48,&DAT_1e5dd263c3c,3);
  cVar1 = FUN_1e5dcc942c0(&local_48,&local_28,FUN_1e5dcd737d0,&DAT_1e5dd3ea6b0);
  if (cVar1 == '\0') {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
  }
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  local_10 = 0;
  FUN_1e5dcc0ca90(&local_28,"WriteInt",8);
  local_48 = (undefined *)0x0;
  uStack_40 = 0;
  local_38 = 0;
  local_30 = 0;
  FUN_1e5dcc0ca90(&local_48,&DAT_1e5dd263c3c,3);
  cVar1 = FUN_1e5dcc942c0(&local_48,&local_28,FUN_1e5dcd73db0,&DAT_1e5dd3ea708);
  if (cVar1 == '\0') {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
  }
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  local_10 = 0;
  FUN_1e5dcc0ca90(&local_28,"WriteString",0xb);
  local_48 = (undefined *)0x0;
  uStack_40 = 0;
  local_38 = 0;
  local_30 = 0;
  FUN_1e5dcc0ca90(&local_48,&DAT_1e5dd263c3c,3);
  cVar1 = FUN_1e5dcc942c0(&local_48,&local_28,FUN_1e5dcd74360,&DAT_1e5dd3ea6a0);
  if (cVar1 == '\0') {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
  }
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  local_10 = 0;
  FUN_1e5dcc0ca90(&local_28,"WriteFloat",10);
  local_48 = (undefined *)0x0;
  uStack_40 = 0;
  local_38 = 0;
  local_30 = 0;
  FUN_1e5dcc0ca90(&local_48,&DAT_1e5dd263c3c,3);
  cVar1 = FUN_1e5dcc942c0(&local_48,&local_28,FUN_1e5dcd74bf0,&DAT_1e5dd3ea6f0);
  if (cVar1 == '\0') {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
  }
  uVar4 = FUN_1e5dcc0ca20(&local_28,"WriteDouble");
  uVar5 = FUN_1e5dcc0ca20(&local_48,&DAT_1e5dd263c3c);
  cVar1 = FUN_1e5dcc942c0(uVar5,uVar4,FUN_1e5dcd75200,&DAT_1e5dd3ea728);
  if (cVar1 == '\0') {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
  }
  uVar4 = FUN_1e5dcc0ca20(&local_28,"WriteVector");
  uVar5 = FUN_1e5dcc0ca20(&local_48,&DAT_1e5dd263c3c);
  cVar1 = FUN_1e5dcc942c0(uVar5,uVar4,FUN_1e5dcd75820,&DAT_1e5dd3ea730);
  if (cVar1 == '\0') {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
  }
  uVar4 = FUN_1e5dcc0ca20(&local_28,"WriteAngle");
  uVar5 = FUN_1e5dcc0ca20(&local_48,&DAT_1e5dd263c3c);
  cVar1 = FUN_1e5dcc942c0(uVar5,uVar4,FUN_1e5dcd760f0,&DAT_1e5dd3ea6a8);
  if (cVar1 == '\0') {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
  }
  uVar4 = FUN_1e5dcc0ca20(&local_28,"WriteMatrix");
  uVar5 = FUN_1e5dcc0ca20(&local_48,&DAT_1e5dd263c3c);
  cVar1 = FUN_1e5dcc942c0(uVar5,uVar4,FUN_1e5dcd769a0,&DAT_1e5dd3ea698);
  if (cVar1 == '\0') {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
  }
  uVar4 = FUN_1e5dcc0ca20(&local_28,"WriteData");
  uVar5 = FUN_1e5dcc0ca20(&local_48,&DAT_1e5dd263c3c);
  cVar1 = FUN_1e5dcc942c0(uVar5,uVar4,FUN_1e5dcd773f0,&DAT_1e5dd3ea6d0);
  if (cVar1 == '\0') {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
  }
  uVar4 = FUN_1e5dcc0ca20(&local_28,"ReadHeader");
  uVar5 = FUN_1e5dcc0ca20(&local_48,&DAT_1e5dd263c3c);
  cVar1 = FUN_1e5dcc942c0(uVar5,uVar4,FUN_1e5dcd793e0,&DAT_1e5dd3ea700);
  if (cVar1 == '\0') {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
  }
  uVar4 = FUN_1e5dcc0ca20(&local_28,"ReadBit");
  uVar5 = FUN_1e5dcc0ca20(&local_48,&DAT_1e5dd263c3c);
  cVar1 = FUN_1e5dcc942c0(uVar5,uVar4,FUN_1e5dcd7a1e0,&DAT_1e5dd3ea738);
  if (cVar1 == '\0') {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
  }
  uVar4 = FUN_1e5dcc0ca20(&local_28,"ReadUInt");
  uVar5 = FUN_1e5dcc0ca20(&local_48,&DAT_1e5dd263c3c);
  cVar1 = FUN_1e5dcc942c0(uVar5,uVar4,FUN_1e5dcd7a7b0,&DAT_1e5dd3ea690);
  if (cVar1 == '\0') {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
  }
  uVar4 = FUN_1e5dcc0ca20(&local_28,"ReadInt");
  uVar5 = FUN_1e5dcc0ca20(&local_48,&DAT_1e5dd263c3c);
  cVar1 = FUN_1e5dcc942c0(uVar5,uVar4,FUN_1e5dcd7ae30,&DAT_1e5dd3ea6e0);
  if (cVar1 == '\0') {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
  }
  uVar4 = FUN_1e5dcc0ca20(&local_28,"ReadString");
  uVar5 = FUN_1e5dcc0ca20(&local_48,&DAT_1e5dd263c3c);
  cVar1 = FUN_1e5dcc942c0(uVar5,uVar4,FUN_1e5dcd7b4a0,&DAT_1e5dd3ea6c8);
  if (cVar1 == '\0') {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
  }
  uVar4 = FUN_1e5dcc0ca20(&local_28,"ReadFloat");
  uVar5 = FUN_1e5dcc0ca20(&local_48,&DAT_1e5dd263c3c);
  cVar1 = FUN_1e5dcc942c0(uVar5,uVar4,FUN_1e5dcd7bc10,&DAT_1e5dd3ea6f8);
  if (cVar1 == '\0') {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
  }
  uVar4 = FUN_1e5dcc0ca20(&local_28,"ReadDouble");
  uVar5 = FUN_1e5dcc0ca20(&local_48,&DAT_1e5dd263c3c);
  cVar1 = FUN_1e5dcc942c0(uVar5,uVar4,FUN_1e5dcd7c1c0,&DAT_1e5dd3ea6e8);
  if (cVar1 == '\0') {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
  }
  uVar4 = FUN_1e5dcc0ca20(&local_28,"ReadVector");
  uVar5 = FUN_1e5dcc0ca20(&local_48,&DAT_1e5dd263c3c);
  cVar1 = FUN_1e5dcc942c0(uVar5,uVar4,FUN_1e5dcd7c770,&DAT_1e5dd3ea6b8);
  if (cVar1 == '\0') {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
  }
  uVar4 = FUN_1e5dcc0ca20(&local_28,"ReadAngle");
  uVar5 = FUN_1e5dcc0ca20(&local_48,&DAT_1e5dd263c3c);
  cVar1 = FUN_1e5dcc942c0(uVar5,uVar4,FUN_1e5dcd7cb90,&DAT_1e5dd3ea668);
  if (cVar1 == '\0') {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
  }
  uVar4 = FUN_1e5dcc0ca20(&local_28,"ReadMatrix");
  uVar5 = FUN_1e5dcc0ca20(&local_48,&DAT_1e5dd263c3c);
  cVar1 = FUN_1e5dcc942c0(uVar5,uVar4,FUN_1e5dcd7cfb0,&DAT_1e5dd3ea718);
  if (cVar1 == '\0') {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
  }
  uVar4 = FUN_1e5dcc0ca20(&local_28,"ReadData");
  uVar5 = FUN_1e5dcc0ca20(&local_48,&DAT_1e5dd263c3c);
  cVar1 = FUN_1e5dcc942c0(uVar5,uVar4,FUN_1e5dcd7d530,&DAT_1e5dd3ea6d8);
  if (cVar1 == '\0') {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
  }
  uVar4 = FUN_1e5dcc0ca20(&local_28,"WriteDupe");
  uVar5 = FUN_1e5dcc0ca20(&local_48,"engine");
  cVar1 = FUN_1e5dcc942c0(uVar5,uVar4,FUN_1e5dcd80fa0,&DAT_1e5dd3ea7c8);
  if (cVar1 == '\0') {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
  }
  local_18 = 8;
  local_10 = 0xf;
  local_28 = 0x657075446e65704f;
  uStack_20 = 0;
  uStack_40 = 0;
  local_38 = 6;
  local_30 = 0xf;
  local_48 = (undefined *)0x656e69676e65;
  cVar1 = FUN_1e5dcc942c0(&local_48,&local_28,FUN_1e5dcd81a40,&DAT_1e5dd3ea788);
  if (cVar1 == '\0') {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
  }
  local_38 = 0xb;
  local_30 = 0xf;
  local_48 = (undefined *)0x64616f6c6e776f44;
  uStack_40 = 0x434755;
  local_18 = 10;
  local_10 = 0xf;
  local_28 = 0x726f776d61657473;
  uStack_20 = 0x736b;
  cVar1 = FUN_1e5dcc942c0(&local_28,&local_48,FUN_1e5dcd825c0,&DAT_1e5dd3ea678);
  if (cVar1 == '\0') {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
  }
  local_18 = 8;
  local_10 = 0xf;
  local_28 = 0x414d47746e756f4d;
  uStack_20 = 0;
  uStack_40 = 0;
  local_38 = 4;
  local_30 = 0xf;
  local_48 = (undefined *)0x656d6167;
  cVar1 = FUN_1e5dcc942c0(&local_48,&local_28,FUN_1e5dcd82720,&DAT_1e5dd3ea7a0);
  if (cVar1 == '\0') {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
  }
  uStack_40 = 0;
  local_38 = 4;
  local_30 = 0xf;
  local_48 = (undefined *)0x50545448;
  uStack_20 = 0;
  local_18 = 6;
  local_10 = 0xf;
  local_28 = 0x4c41424f4c47;
  cVar1 = FUN_1e5dcc942c0(&local_28,&local_48,FUN_1e5dcd82850,&DAT_1e5dd3ea680);
  if (cVar1 == '\0') {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
  }
  uStack_20 = 0;
  local_18 = 5;
  local_10 = 0xf;
  local_28 = 0x7972657551;
  uStack_40 = 0;
  local_38 = 3;
  local_30 = 0xf;
  local_48 = (undefined *)0x6c7173;
  cVar1 = FUN_1e5dcc942c0(&local_48,&local_28,FUN_1e5dcd847b0,&DAT_1e5dd3ea720);
  if (cVar1 == '\0') {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
  }
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  local_10 = 0;
  FUN_1e5dcc0ca90(&local_28,"RunConsoleCommand",0x11);
  local_48 = (undefined *)0x0;
  uStack_40 = 0;
  local_38 = 0;
  local_30 = 0;
  FUN_1e5dcc0ca90(&local_48,"GLOBAL",6);
  cVar1 = FUN_1e5dcc942c0(&local_48,&local_28,FUN_1e5dcd850f0,&DAT_1e5dd3ea790);
  if (cVar1 == '\0') {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
  }
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  local_10 = 0;
  FUN_1e5dcc0ca90(&local_28,"ConCommand",10);
  local_48 = (undefined *)0x0;
  uStack_40 = 0;
  local_38 = 0;
  local_30 = 0;
  FUN_1e5dcc0ca90(&local_48,"Player",6);
  cVar1 = FUN_1e5dcc94520(&local_48,&local_28,FUN_1e5dcd869c0,&DAT_1e5dd3ea670);
  if (cVar1 == '\0') {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
  }
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  local_10 = 0;
  FUN_1e5dcc0ca90(&local_28,"AddConsoleCommand",0x11);
  local_48 = (undefined *)0x0;
  uStack_40 = 0;
  local_38 = 0;
  local_30 = 0;
  FUN_1e5dcc0ca90(&local_48,"GLOBAL",6);
  cVar1 = FUN_1e5dcc942c0(&local_48,&local_28,FUN_1e5dcd85ef0,&DAT_1e5dd3ea798);
  if (cVar1 == '\0') {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
  }
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  local_10 = 0;
  FUN_1e5dcc0ca90(&local_28,"CreateConVar",0xc);
  FUN_1e5dcc0ca80(&local_48);
  local_38 = 0;
  local_30 = 0;
  FUN_1e5dcc0ca90(&local_48,"GLOBAL",6);
  cVar1 = FUN_1e5dcc942c0(&local_48,&local_28,FUN_1e5dcd87400,&DAT_1e5dd3ea780);
  if (cVar1 == '\0') {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
  }
  return;
}

