// RVA 0x3c7250  size 671 B  kind function
// class -
// symbol sub_1E5DCFC7250  category unclassified
// body is Hex-Rays output, unmodified: 003c7250.c
// RVA 0x3C7250  EA 0x1E5DCFC7250  size 671
// name sub_1E5DCFC7250
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCFC7250(__int64 a1)
{
  __int64 v2; // rbp
  __int64 v3; // rdi
  void (*v4)(void); // rax
  void (__fastcall *v5)(__int64); // rax
  void (__fastcall *v6)(__int64); // rax
  void (__fastcall *v7)(__int64); // rax
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rdx

  if ( a1 )
  {
    v2 = *(_QWORD *)(a1 + 152);
    v3 = *(_QWORD *)(a1 + 720);
    if ( v3 )
    {
      v4 = *(void (**)(void))(v3 + 168);
      if ( v4 )
        v4();
      v5 = *(void (__fastcall **)(__int64))(v3 + 216);
      if ( v5 )
        v5(a1);
      v6 = *(void (__fastcall **)(__int64))(v3 + 256);
      if ( v6 )
      {
        v6(a1);
        (*(void (__fastcall **)(__int64))(v3 + 264))(a1);
      }
      v7 = *(void (__fastcall **)(__int64))(v3 + 368);
      if ( v7 )
        v7(a1);
    }
    if ( *(_BYTE *)(a1 + 1224) )
    {
      if ( *(_QWORD *)(a1 + 1192) )
        sub_1E5DCF7AA80(*(_QWORD *)(a1 + 160), (_QWORD *)(a1 + 1192));
      *(_QWORD *)(a1 + 1200) = 0;
      *(_QWORD *)(a1 + 1208) = 0;
      *(_DWORD *)(a1 + 1216) = 0;
    }
    sub_1E5DCF7AA80(*(_QWORD *)(a1 + 160), (_QWORD *)(a1 + 1168));
    v8 = *(_QWORD *)(a1 + 232);
    *(_QWORD *)(a1 + 1176) = 0;
    *(_QWORD *)(a1 + 1184) = 0;
    sub_1E5DCF7CD10(v2, v8);
    v9 = *(_QWORD *)(a1 + 248);
    *(_QWORD *)(a1 + 232) = 0;
    *(_DWORD *)(a1 + 224) = 0;
    sub_1E5DCF7CD10(v2, v9);
    v10 = *(_QWORD *)(a1 + 160);
    *(_QWORD *)(a1 + 248) = 0;
    *(_WORD *)(a1 + 244) = 0;
    sub_1E5DCF7AA80(v10, (_QWORD *)(a1 + 656));
    *(_DWORD *)(a1 + 664) = 0;
    *(_QWORD *)(a1 + 1080) = 0;
    if ( *(_BYTE *)(a1 + 400) )
    {
      sub_1E5DCF7CD10(v2, *(_QWORD *)(a1 + 448));
      v11 = *(_QWORD *)(a1 + 456);
      *(_QWORD *)(a1 + 448) = 0;
      sub_1E5DCF7CD10(v2, v11);
      *(_QWORD *)(a1 + 456) = 0;
      *(_BYTE *)(a1 + 400) = 0;
    }
    sub_1E5DCF7CD10(v2, *(_QWORD *)(a1 + 776));
    *(_QWORD *)(a1 + 776) = 0;
    *(_WORD *)(a1 + 770) = 0;
    if ( v3 )
      (*(void (__fastcall **)(__int64))(v3 + 104))(a1);
    sub_1E5DCF7CD10(v2, *(_QWORD *)(a1 + 24));
    v12 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)(a1 + 24) = 0;
    sub_1E5DCF7CD10(v2, v12);
    v13 = *(_QWORD *)(a1 + 48);
    *(_QWORD *)(a1 + 32) = 0;
    sub_1E5DCF7CD10(v2, v13);
    v14 = *(_QWORD *)(a1 + 1160);
    *(_QWORD *)(a1 + 48) = 0;
    sub_1E5DCF7CD10(v2, v14);
    v15 = *(_QWORD *)(a1 + 1016);
    *(_QWORD *)(a1 + 1160) = 0;
    *(_DWORD *)(a1 + 40) = 0;
    sub_1E5DCF7CD10(v2, v15);
    v16 = *(_QWORD *)(a1 + 1056);
    *(_QWORD *)(a1 + 1016) = 0;
    sub_1E5DCF7CD10(v2, v16);
    v17 = *(_QWORD *)(a1 + 1072);
    *(_QWORD *)(a1 + 1056) = 0;
    sub_1E5DCF7CD10(v2, v17);
    v18 = *(_QWORD *)(a1 + 888);
    *(_QWORD *)(a1 + 1072) = 0;
    sub_1E5DCF7CD10(v2, v18);
    v19 = *(_QWORD *)(a1 + 896);
    *(_QWORD *)(a1 + 888) = 0;
    sub_1E5DCF7CD10(v2, v19);
    v20 = *(_QWORD *)(a1 + 912);
    *(_QWORD *)(a1 + 896) = 0;
    sub_1E5DCF7CD10(v2, v20);
    v21 = *(_QWORD *)(a1 + 928);
    *(_QWORD *)(a1 + 912) = 0;
    sub_1E5DCF7CD10(v2, v21);
    *(_QWORD *)(a1 + 928) = 0;
    *(_QWORD *)(a1 + 720) = 0;
  }
}

