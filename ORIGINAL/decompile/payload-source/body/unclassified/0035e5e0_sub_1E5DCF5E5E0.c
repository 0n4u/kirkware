// RVA 0x35e5e0  size 399 B  kind function
// class -
// symbol sub_1E5DCF5E5E0  category unclassified
// body is Hex-Rays output, unmodified: 0035e5e0.c
// RVA 0x35E5E0  EA 0x1E5DCF5E5E0  size 399
// name sub_1E5DCF5E5E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF5E5E0(__int64 a1, __int64 a2)
{
  _BYTE *v3; // rcx
  __int64 (__fastcall ***v4)(_QWORD, _BYTE *); // r8
  _BYTE *v5; // r9
  _BYTE *v6; // r8
  _BYTE *v7; // rdx
  __int64 v8; // r9
  __int64 v9; // r8
  _BYTE *v10; // rdx
  _BYTE v12[56]; // [rsp+20h] [rbp-39h] BYREF
  _BYTE *v13; // [rsp+58h] [rbp-1h]
  _BYTE v14[56]; // [rsp+60h] [rbp+7h] BYREF
  _BYTE *v15; // [rsp+98h] [rbp+3Fh]

  v3 = nullptr;
  v13 = nullptr;
  v4 = *(__int64 (__fastcall ****)(_QWORD, _BYTE *))(a2 + 56);
  v5 = nullptr;
  if ( v4 )
  {
    v3 = (_BYTE *)(**v4)(v4, v12);
    v13 = v3;
    v5 = v3;
  }
  if ( v5 != v12 && *(_QWORD *)(a1 + 56) != a1 )
  {
    v3 = *(_BYTE **)(a1 + 56);
    v13 = v3;
    *(_QWORD *)(a1 + 56) = v5;
    goto LABEL_25;
  }
  v6 = nullptr;
  v15 = nullptr;
  if ( v5 )
  {
    if ( v5 == v12 )
    {
      v6 = (_BYTE *)(*(__int64 (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v5 + 8LL))(v5, v14);
      v15 = v6;
      v3 = v13;
      if ( !v13 )
        goto LABEL_12;
      v7 = v12;
      LOBYTE(v7) = v13 != v12;
      (*(void (__fastcall **)(_BYTE *, _BYTE *, _BYTE *))(*(_QWORD *)v13 + 32LL))(v13, v7, v6);
      v6 = v15;
    }
    else
    {
      v6 = v5;
      v15 = v5;
    }
    v3 = nullptr;
    v13 = nullptr;
  }
LABEL_12:
  v8 = *(_QWORD *)(a1 + 56);
  if ( !v8 )
    goto LABEL_19;
  v3 = *(_BYTE **)(a1 + 56);
  if ( v8 == a1 )
  {
    v3 = (_BYTE *)(*(__int64 (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v8 + 8LL))(v3, v12);
    v13 = v3;
    v9 = *(_QWORD *)(a1 + 56);
    if ( !v9 )
    {
      v6 = v15;
      goto LABEL_19;
    }
    LOBYTE(a2) = v9 != a1;
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v9 + 32LL))(*(_QWORD *)(a1 + 56), a2);
    v3 = v13;
    v6 = v15;
  }
  else
  {
    v13 = *(_BYTE **)(a1 + 56);
  }
  *(_QWORD *)(a1 + 56) = 0;
LABEL_19:
  if ( v6 )
  {
    if ( v6 == v14 )
    {
      *(_QWORD *)(a1 + 56) = (*(__int64 (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v6 + 8LL))(v6, a1);
      if ( v15 )
      {
        v10 = v14;
        LOBYTE(v10) = v15 != v14;
        (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v15 + 32LL))(v15, v10);
      }
      v3 = v13;
    }
    else
    {
      *(_QWORD *)(a1 + 56) = v6;
    }
  }
LABEL_25:
  if ( v3 )
  {
    LOBYTE(a2) = v3 != v12;
    (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v3 + 32LL))(v3, a2);
  }
  return a1;
}

