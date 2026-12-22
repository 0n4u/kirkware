// RVA 0x37b9a0  size 447 B  kind function
// class -
// symbol sub_1E5DCF7B9A0  category unclassified
// body is Hex-Rays output, unmodified: 0037b9a0.c
// RVA 0x37B9A0  EA 0x1E5DCF7B9A0  size 447
// name sub_1E5DCF7B9A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7B9A0(__int64 a1, __int64 a2, __int64 a3)
{
  void (__fastcall *v3)(_QWORD); // rax
  __int64 v5; // r13
  __int64 i; // rbx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rcx
  void (__fastcall *v14)(__int64); // rax
  __int64 *v15; // r14
  __int64 v16; // rsi
  __int64 v17; // rbx
  void (__fastcall *v18)(__int64); // rax
  void (__fastcall *v19)(__int64); // rax
  __int64 v20; // rbx
  int v21; // esi
  void (__fastcall *v22)(_QWORD); // rax
  __int64 v23; // rbp
  __int64 v24; // rdx

  v3 = *(void (__fastcall **)(_QWORD))(a2 + 192);
  v5 = *(_QWORD *)(a3 + 24);
  if ( v3 )
    v3(*(_QWORD *)(a2 + 184));
  for ( i = *(_QWORD *)(a2 + 120); i; i = *(_QWORD *)(a2 + 120) )
  {
    v9 = *(_QWORD *)(i + 8);
    v10 = 0;
    v11 = *(_QWORD *)(*(_QWORD *)(v9 + 144) + 16LL);
    v12 = *(_QWORD *)(v9 + 120);
    if ( v12 )
    {
      while ( 1 )
      {
        v13 = *(_QWORD *)(v12 + 16);
        if ( v12 == i )
          break;
        v10 = v12;
        v12 = *(_QWORD *)(v12 + 16);
        if ( !v13 )
          goto LABEL_14;
      }
      if ( v10 )
        *(_QWORD *)(v10 + 16) = v13;
      else
        *(_QWORD *)(v9 + 120) = v13;
      v14 = *(void (__fastcall **)(__int64))(i + 40);
      if ( v14 )
        v14(i);
      sub_1E5DCF7BF30(i);
      (*(void (__fastcall **)(__int64, __int64))(v11 + 16))(v11, i);
    }
LABEL_14:
    ;
  }
  v15 = (__int64 *)(a2 + 168);
  if ( a2 != -168 && a1 )
  {
    v16 = *v15;
    if ( *v15 )
    {
      do
      {
        v17 = *(_QWORD *)(v16 + 8);
        sub_1E5DCF7BB60(a1, *(_QWORD *)(v16 + 16), a3);
        (*(void (__fastcall **)(__int64, __int64))(a1 + 16))(a1, v16);
        v16 = v17;
      }
      while ( v17 );
    }
    *v15 = 0;
    *(_QWORD *)(a2 + 176) = 0;
  }
  v18 = *(void (__fastcall **)(__int64))(a2 + 80);
  *(_QWORD *)(a2 + 128) = 0;
  if ( v18 )
    v18(a2);
  sub_1E5DCF7B8D0(a2, a1);
  v19 = *(void (__fastcall **)(__int64))(v5 + 80);
  if ( v19 )
    v19(a2);
  v20 = *(_QWORD *)(a2 + 160);
  v21 = *(_DWORD *)(a2 + 8) & 0x400;
  if ( v20 )
  {
    v22 = *(void (__fastcall **)(_QWORD))(v20 + 40);
    v23 = *(_QWORD *)(v20 + 48);
    if ( v22 )
      v22(*(_QWORD *)(a2 + 160));
    if ( !v21 )
      (*(void (__fastcall **)(__int64, __int64))(v23 + 16))(v23, v20);
  }
  v24 = *(_QWORD *)(a2 + 208);
  *(_QWORD *)(a2 + 160) = 0;
  if ( v24 )
  {
    (*(void (__fastcall **)(__int64))(a1 + 16))(a1);
    *(_QWORD *)(a2 + 208) = 0;
  }
  return (*(__int64 (__fastcall **)(__int64, __int64))(a1 + 16))(a1, a2);
}

