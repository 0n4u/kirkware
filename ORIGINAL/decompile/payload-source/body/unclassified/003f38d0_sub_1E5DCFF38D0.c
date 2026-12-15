// RVA 0x3f38d0  size 551 B  kind function
// class -
// symbol sub_1E5DCFF38D0  category unclassified
// body is Hex-Rays output, unmodified: 003f38d0.c
// RVA 0x3F38D0  EA 0x1E5DCFF38D0  size 551
// name sub_1E5DCFF38D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF38D0(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  __int128 *v4; // rax
  __int128 v5; // xmm0
  char v6; // dl
  _BYTE *v7; // rax
  _BYTE *v8; // rcx
  char v9; // r8
  char v10; // al
  _BYTE *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int128 v15; // xmm0
  char v16[24]; // [rsp+20h] [rbp-18h] BYREF

  v2 = off_1E5DD2F6DB8(1);
  v3 = v2;
  if ( !v2 )
    return 0;
  *(_QWORD *)(v2 + 568) = -1;
  *(_QWORD *)(v2 + 576) = -1;
  *(_QWORD *)(v2 + 1024) = -1;
  *(_QWORD *)(v2 + 1032) = -1;
  *(_QWORD *)(v2 + 48) = -1;
  *(_DWORD *)(v2 + 372) = -1;
  *(_DWORD *)(v2 + 1996) = -1;
  sub_1E5DD004D60(v2, 1);
  v4 = (__int128 *)sub_1E5DD010AE0(v16);
  v5 = *v4;
  *(_OWORD *)(v3 + 536) = *v4;
  *(_OWORD *)(v3 + 1008) = v5;
  v6 = *(_BYTE *)(a1 + 1706);
  *(_BYTE *)(v3 + 260) = v6;
  *(_BYTE *)(v3 + 204) = 4;
  v7 = *(_BYTE **)(a1 + 2096);
  if ( v7 && *v7 )
  {
    v8 = (_BYTE *)(v3 + 956);
    v9 = 1;
    *(_BYTE *)(v3 + 956) = 1;
    if ( !v6 || (unsigned __int8)(v6 - 1) <= 1u || v6 == 3 )
    {
      *(_BYTE *)(v3 + 952) = 1;
      goto LABEL_8;
    }
  }
  else
  {
    v9 = 0;
    v8 = (_BYTE *)(v3 + 956);
    *(_BYTE *)(v3 + 956) = 0;
  }
  *(_BYTE *)(v3 + 952) = 0;
  if ( v9 )
  {
    v10 = 1;
    goto LABEL_9;
  }
LABEL_8:
  v10 = 0;
LABEL_9:
  *(_BYTE *)(v3 + 953) = v10;
  v11 = *(_BYTE **)(a1 + 2104);
  if ( v11 && *v11 )
  {
    *v8 = 1;
    *(_BYTE *)(v3 + 953) = 1;
  }
  *(_BYTE *)(v3 + 954) = *(_QWORD *)(a1 + 4928) != 0;
  *(_BYTE *)(v3 + 955) = *(_BYTE *)(a1 + 2629);
  *(_BYTE *)(v3 + 967) = *(_BYTE *)(a1 + 2634);
  *(_BYTE *)(v3 + 968) = *(_BYTE *)(a1 + 2635);
  *(_BYTE *)(v3 + 2015) = *(_BYTE *)(a1 + 2617);
  *(_BYTE *)(v3 + 2017) = *(_BYTE *)(a1 + 2618);
  *(_BYTE *)(v3 + 2014) = 3;
  sub_1E5DCFFDC70(v3 + 1136, 0);
  v12 = *(_QWORD *)(a1 + 2032);
  if ( v12 )
  {
    v13 = off_1E5DD2F6DB0(v12);
    *(_QWORD *)(v3 + 1976) = v13;
    if ( !v13 )
    {
      off_1E5DD2F6DA0(nullptr);
      off_1E5DD2F6DA0((LPVOID)v3);
      return 0;
    }
  }
  v15 = *(_OWORD *)(v3 + 536);
  *(_WORD *)(v3 + 1984) = *(_WORD *)(a1 + 2608);
  *(_WORD *)(v3 + 2008) = *(_WORD *)(a1 + 2606);
  *(_QWORD *)(v3 + 32) = *(_QWORD *)(a1 + 680);
  *(_QWORD *)(v3 + 40) = *(_QWORD *)(a1 + 688);
  *(_OWORD *)(v3 + 552) = v15;
  return v3;
}

