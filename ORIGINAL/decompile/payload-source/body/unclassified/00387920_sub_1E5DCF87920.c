// RVA 0x387920  size 281 B  kind function
// class -
// symbol sub_1E5DCF87920  category unclassified
// body is Hex-Rays output, unmodified: 00387920.c
// RVA 0x387920  EA 0x1E5DCF87920  size 281
// name sub_1E5DCF87920
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF87920(__int64 a1)
{
  void (__fastcall *v1)(_QWORD); // rax
  __int64 v3; // rbx
  __int64 v4; // rbp
  __int64 v5; // rsi
  __int64 v6; // rbx
  __int64 v7; // rdx

  if ( a1 )
  {
    v1 = *(void (__fastcall **)(_QWORD))(a1 + 1008);
    v3 = *(_QWORD *)(a1 + 720);
    v4 = *(_QWORD *)(a1 + 152);
    v5 = *(_QWORD *)(a1 + 160);
    if ( v1 )
      v1(*(_QWORD *)(a1 + 1000));
    if ( v3 )
      (*(void (__fastcall **)(__int64))(v3 + 24))(a1);
    sub_1E5DCF7AA80(*(_QWORD *)(a1 + 160), (_QWORD *)(a1 + 1096));
    v6 = *(_QWORD *)(a1 + 160);
    v7 = *(_QWORD *)(a1 + 1128);
    *(_DWORD *)(a1 + 1088) = 0;
    sub_1E5DCF7CD10(*(_QWORD *)(v6 + 48), v7);
    *(_QWORD *)(a1 + 1128) = 0;
    sub_1E5DCF7AA80(v6, (_QWORD *)(a1 + 1104));
    sub_1E5DCF7CD10(v4, *(_QWORD *)(a1 + 984));
    *(_QWORD *)(a1 + 984) = 0;
    *(_DWORD *)(a1 + 976) = 0;
    sub_1E5DCF7AA80(v5, (_QWORD *)(a1 + 952));
    sub_1E5DCF7AA80(v5, (_QWORD *)(a1 + 968));
    *(_DWORD *)(a1 + 944) = 0;
    *(_DWORD *)(a1 + 960) = 0;
    sub_1E5DCF89720(a1);
    *(_QWORD *)(a1 + 1040) = 0;
  }
}

