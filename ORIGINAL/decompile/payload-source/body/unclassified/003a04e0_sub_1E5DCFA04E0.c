// RVA 0x3a04e0  size 714 B  kind function
// class -
// symbol sub_1E5DCFA04E0  category unclassified
// body is Hex-Rays output, unmodified: 003a04e0.c
// RVA 0x3A04E0  EA 0x1E5DCFA04E0  size 714
// name sub_1E5DCFA04E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA04E0(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rcx
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rdi
  unsigned int v11; // edi
  __int64 v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rdx
  void (__fastcall *v18)(_QWORD); // rax
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 144);
  if ( v3 )
  {
    v4 = *(_QWORD *)(v3 + 48);
    if ( *(_QWORD *)(a1 + 184) )
      sub_1E5DCF7AA80(v3, (_QWORD *)(a1 + 184));
    sub_1E5DCF7CD10(v4, *(_QWORD *)(a1 + 176));
    *(_OWORD *)(a1 + 144) = 0;
    *(_OWORD *)(a1 + 160) = 0;
    *(_OWORD *)(a1 + 176) = 0;
  }
  v5 = *(_QWORD *)(a1 + 1312);
  if ( v5 )
  {
    v6 = *(_QWORD *)(v5 + 48);
    if ( *(_QWORD *)(a1 + 1352) )
      sub_1E5DCF7AA80(v5, (_QWORD *)(a1 + 1352));
    sub_1E5DCF7CD10(v6, *(_QWORD *)(a1 + 1344));
    *(_OWORD *)(a1 + 1312) = 0;
    *(_OWORD *)(a1 + 1328) = 0;
    *(_OWORD *)(a1 + 1344) = 0;
  }
  v7 = *(_QWORD *)(a1 + 48);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v7 + 48);
    if ( *(_QWORD *)(a1 + 88) )
      sub_1E5DCF7AA80(v7, (_QWORD *)(a1 + 88));
    sub_1E5DCF7CD10(v8, *(_QWORD *)(a1 + 80));
    *(_OWORD *)(a1 + 48) = 0;
    *(_OWORD *)(a1 + 64) = 0;
    *(_OWORD *)(a1 + 80) = 0;
  }
  v9 = *(_QWORD *)(a1 + 1264);
  if ( v9 )
  {
    v10 = *(_QWORD *)(v9 + 48);
    if ( *(_QWORD *)(a1 + 1304) )
      sub_1E5DCF7AA80(v9, (_QWORD *)(a1 + 1304));
    sub_1E5DCF7CD10(v10, *(_QWORD *)(a1 + 1296));
    *(_OWORD *)(a1 + 1264) = 0;
    *(_OWORD *)(a1 + 1280) = 0;
    *(_OWORD *)(a1 + 1296) = 0;
  }
  if ( *(_DWORD *)(a1 + 2224) )
  {
    v11 = 0;
    do
      sub_1E5DCFA2EB0(v1, *(_QWORD *)(a1 + 8LL * v11++ + 2232));
    while ( v11 < *(_DWORD *)(a1 + 2224) );
    sub_1E5DCF7CD10(v1, *(_QWORD *)(a1 + 2232));
    *(_QWORD *)(a1 + 2232) = 0;
  }
  *(_QWORD *)(a1 + 192) = 0;
  *(_DWORD *)(a1 + 200) = 0;
  v12 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 48LL);
  sub_1E5DCF7CD10(v12, *(_QWORD *)(a1 + 1248));
  v13 = *(_QWORD *)(a1 + 1240);
  *(_QWORD *)(a1 + 1248) = 0;
  *(_DWORD *)(a1 + 1256) = 0;
  sub_1E5DCF7CD10(v12, v13);
  *(_QWORD *)(a1 + 1240) = 0;
  *(_QWORD *)(a1 + 1232) = 0;
  sub_1E5DCFA32F0(a1 + 4376, v1);
  sub_1E5DCFA2EB0(v1, a1 + 1504);
  if ( *(_QWORD *)(a1 + 4288) )
    sub_1E5DCF7AA80(*(_QWORD *)(a1 + 8), (_QWORD *)(a1 + 4288));
  *(_DWORD *)(a1 + 4296) = 0;
  *(_BYTE *)(a1 + 4280) = 0;
  *(_DWORD *)(a1 + 4284) = 0;
  sub_1E5DCF7CD10(v1, *(_QWORD *)(a1 + 4336));
  v14 = *(_QWORD *)(a1 + 1456);
  *(_QWORD *)(a1 + 4336) = 0;
  sub_1E5DCF7CD10(v1, v14);
  v15 = *(_QWORD *)(a1 + 1464);
  *(_QWORD *)(a1 + 1456) = 0;
  sub_1E5DCF7CD10(v1, v15);
  v16 = *(_QWORD *)(a1 + 1480);
  *(_QWORD *)(a1 + 1464) = 0;
  sub_1E5DCF7CD10(v1, v16);
  v17 = *(_QWORD *)(a1 + 1488);
  *(_QWORD *)(a1 + 1480) = 0;
  sub_1E5DCF7CD10(v1, v17);
  v18 = *(void (__fastcall **)(_QWORD))(a1 + 4368);
  *(_QWORD *)(a1 + 1488) = 0;
  if ( v18 )
  {
    v18(*(_QWORD *)(a1 + 4360));
    sub_1E5DCF7CD10(v1, *(_QWORD *)(a1 + 4360));
    *(_QWORD *)(a1 + 4360) = 0;
  }
  result = sub_1E5DCF7CD10(v1, *(_QWORD *)(a1 + 4408));
  *(_QWORD *)(a1 + 4408) = 0;
  return result;
}

