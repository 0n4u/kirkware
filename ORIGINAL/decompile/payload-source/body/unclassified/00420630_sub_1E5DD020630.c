// RVA 0x420630  size 482 B  kind function
// class -
// symbol sub_1E5DD020630  category unclassified
// body is Hex-Rays output, unmodified: 00420630.c
// RVA 0x420630  EA 0x1E5DD020630  size 482
// name sub_1E5DD020630
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD020630(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rbx
  int v6; // eax
  __int64 v7; // r9
  const char *v8; // rax
  __int64 v9; // rsi
  __int64 v10; // rax
  const char *v11; // r8
  __int64 v12; // rsi
  __int64 v13; // rax
  const char *v14; // r8
  __int64 v15; // rax
  void *v16; // rcx
  void *v17; // rcx
  void *v18; // rcx

  v3 = a2 + 1688;
  if ( a3 )
    *(_BYTE *)(a2 + 1964) = 0;
  if ( *(_BYTE *)(a2 + 1964) )
  {
    v6 = sub_1E5DD03E590(a1, a2 + 1688, "%s", "QUIT");
    if ( v6 )
    {
      v8 = sub_1E5DD0128D0(v6);
      sub_1E5DCFE90A0(a1, "Failure sending QUIT command: %s", v8);
      *(_BYTE *)(a2 + 1964) = 0;
      sub_1E5DD004D60(a2, 1);
      v9 = *(_QWORD *)(a1 + 24);
      v10 = *(unsigned __int8 *)(v9 + 1958);
      if ( (_BYTE)v10 )
      {
        if ( a1 && v9 )
          v11 = off_1E5DD1B9240[v10];
        else
          v11 = "???";
        sub_1E5DCFE9350(a1, (__int64)"[%s] -> [%s]", v11, "STOP");
      }
      *(_BYTE *)(v9 + 1958) = 0;
    }
    else
    {
      v12 = *(_QWORD *)(a1 + 24);
      v13 = *(unsigned __int8 *)(v12 + 1958);
      if ( (_BYTE)v13 != 34 )
      {
        if ( a1 && v12 )
          v14 = off_1E5DD1B9240[v13];
        else
          v14 = "???";
        sub_1E5DCFE9350(a1, (__int64)"[%s] -> [%s]", v14, "QUIT");
      }
      *(_BYTE *)(v12 + 1958) = 34;
      if ( *(_BYTE *)(v3 + 270) )
      {
        do
          LOBYTE(v7) = 1;
        while ( !(unsigned int)sub_1E5DD03E790(a1, v3, 1, v7) && *(_BYTE *)(v3 + 270) );
      }
    }
  }
  v15 = *(_QWORD *)(v3 + 176);
  if ( v15 )
  {
    if ( *(_QWORD *)(a1 + 4376) == v15 )
      *(_QWORD *)(a1 + 4376) = 0;
    off_1E5DD2F6DA0(*(LPVOID *)(v3 + 176));
    *(_QWORD *)(v3 + 176) = 0;
  }
  sub_1E5DD021230(v3);
  off_1E5DD2F6DA0(*(LPVOID *)(v3 + 160));
  v16 = *(void **)(v3 + 168);
  *(_QWORD *)(v3 + 160) = 0;
  off_1E5DD2F6DA0(v16);
  v17 = *(void **)(v3 + 208);
  *(_QWORD *)(v3 + 168) = 0;
  off_1E5DD2F6DA0(v17);
  v18 = *(void **)(v3 + 232);
  *(_QWORD *)(v3 + 208) = 0;
  off_1E5DD2F6DA0(v18);
  *(_QWORD *)(v3 + 232) = 0;
  sub_1E5DD03E190(v3);
  return 0;
}

