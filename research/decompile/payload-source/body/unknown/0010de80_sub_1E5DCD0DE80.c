// RVA 0x10de80  size 336 B  kind function
// class -
// symbol sub_1E5DCD0DE80  category unknown
// body is Hex-Rays output, unmodified: 0010de80.c
// RVA 0x10DE80  EA 0x1E5DCD0DE80  size 336
// name sub_1E5DCD0DE80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD0DE80(__int64 a1, __int64 a2)
{
  __int64 *v2; // rbx
  _BYTE *v4; // rcx
  __int64 v6; // rax
  __int64 *v7; // rsi
  _BYTE *v8; // r8
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  _BYTE *v17; // rcx
  _BYTE v18[56]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE *v19; // [rsp+58h] [rbp-20h]

  v2 = (__int64 *)(a1 + 56);
  v4 = *(_BYTE **)(a1 + 56);
  if ( v4 == (_BYTE *)a1 || (v6 = *(_QWORD *)(a2 + 56), v6 == a2) )
  {
    v7 = (__int64 *)(a2 + 56);
    v19 = nullptr;
    v8 = nullptr;
    if ( v4 )
    {
      if ( v4 == (_BYTE *)a1 )
      {
        v9 = (*(__int64 (__fastcall **)(_BYTE *, _BYTE *, _QWORD))(*(_QWORD *)v4 + 8LL))(v4, v18, 0);
        v11 = *v2;
        v8 = (_BYTE *)v9;
        v19 = (_BYTE *)v9;
        if ( v11 )
        {
          LOBYTE(v10) = v11 != a1;
          (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v11 + 32LL))(v11, v10, v9);
          v8 = v19;
          *v2 = 0;
        }
        v2 = (__int64 *)(a1 + 56);
        v7 = (__int64 *)(a2 + 56);
      }
      else
      {
        v8 = v4;
        v19 = v4;
        *v2 = 0;
        v7 = (__int64 *)(a2 + 56);
      }
    }
    v12 = *(_QWORD *)(a2 + 56);
    if ( v12 )
    {
      if ( v12 == a2 )
      {
        *v2 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v12 + 8LL))(v12, a1, v8);
        v14 = *(_QWORD *)(a2 + 56);
        if ( v14 )
        {
          LOBYTE(v13) = v14 != a2;
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 32LL))(v14, v13);
          *v7 = 0;
        }
        v8 = v19;
      }
      else
      {
        *v2 = v12;
        *(_QWORD *)(a2 + 56) = 0;
      }
    }
    if ( v8 )
    {
      if ( v8 == v18 )
      {
        v15 = (*(__int64 (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v8 + 8LL))(v8, a2);
        v17 = v19;
        *v7 = v15;
        if ( v17 )
        {
          LOBYTE(v16) = v17 != v18;
          (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v17 + 32LL))(v17, v16);
        }
      }
      else
      {
        *v7 = (__int64)v8;
      }
    }
  }
  else
  {
    *v2 = v6;
    *(_QWORD *)(a2 + 56) = v4;
  }
}

