// RVA 0x65a20  size 713 B  kind method
// class bxz::istreambuf  vtable slot 11
// symbol bxz::istreambuf::vfunc11  category unclassified
// body is Hex-Rays output, unmodified: 00065a20.c
// RVA 0x65A20  EA 0x1E5DCC65A20  size 713
// name bxz::istreambuf::vfunc11
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall bxz::istreambuf::vfunc11(__int64 a1, _QWORD *a2, __int64 *a3)
{
  __int64 v3; // r14
  __int64 v5; // r12
  __int64 v8; // rdx
  __int64 v9; // rax
  _QWORD *v10; // rax
  __int64 v11; // rcx
  void (__fastcall ***v12)(_QWORD, __int64); // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned __int64 *v15; // r8
  __int64 v16; // r10
  __int64 v17; // r9
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rcx
  __int64 v21; // rax
  unsigned __int64 v22; // rcx
  unsigned __int64 *v23; // rax
  void (__fastcall ***v24)(_QWORD, __int64); // rcx
  __int128 v26; // [rsp+20h] [rbp-58h] BYREF
  __int64 v27; // [rsp+30h] [rbp-48h]
  __int128 v28; // [rsp+40h] [rbp-38h] BYREF
  __int64 v29; // [rsp+50h] [rbp-28h]

  v3 = a3[1];
  v5 = *a3;
  v8 = *a3 + v3;
  if ( v8 )
  {
    v13 = *(_QWORD *)(a1 + 168);
    v14 = **(int **)(a1 + 80);
    if ( v8 == *(_QWORD *)(a1 + 176) + v13 - v14 )
    {
LABEL_17:
      *a2 = *(_QWORD *)(a1 + 176) + v13 - (int)v14;
      goto LABEL_18;
    }
    while ( 1 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 48LL))(a1);
      v15 = *(unsigned __int64 **)(a1 + 24);
      v16 = **(_QWORD **)(a1 + 56);
      v17 = **(int **)(a1 + 80);
      v18 = *v15;
      v19 = v17 + v16;
      v20 = v16 + v17 + v3 + v5 - *(_QWORD *)(a1 + 176) - *(_QWORD *)(a1 + 168);
      if ( v17 + v3 + v5 - *(_QWORD *)(a1 + 176) - *(_QWORD *)(a1 + 168) >= 0 )
      {
        if ( v20 < v19 )
          v17 += v3 + v5 - *(_QWORD *)(a1 + 176) - *(_QWORD *)(a1 + 168);
        v20 = v17 + v16;
      }
      else if ( v18 > v20 )
      {
        v21 = *(_QWORD *)(a1 + 112);
        v22 = *(_QWORD *)(a1 + 136);
        *(_QWORD *)(a1 + 120) = v21;
        *(_QWORD *)(a1 + 128) = v21;
        *v15 = v22;
        v23 = *(unsigned __int64 **)(a1 + 56);
        v28 = 0;
        v29 = 0;
        *v23 = v22;
        **(_DWORD **)(a1 + 80) = 0;
        (*(void (__fastcall **)(_QWORD, __int128 *, __int128 *, __int64))(**(_QWORD **)(a1 + 104) + 88LL))(
          *(_QWORD *)(a1 + 104),
          &v26,
          &v28,
          3);
        if ( *((_QWORD *)&v26 + 1) + (_QWORD)v26 )
        {
          sub_1E5DCC17240((__int64)&v28, (__int64)"could not seek underlying stream.");
          sub_1E5DD0BE040(&v28, &_TI2_AVruntime_error_std__);
          JUMPOUT(0x1E5DCC65CE8LL);
        }
        *(_QWORD *)(a1 + 168) = 0;
        *(_QWORD *)(a1 + 176) = 0;
        *(_QWORD *)(a1 + 184) = 0;
        v24 = *(void (__fastcall ****)(_QWORD, __int64))(a1 + 144);
        *(_QWORD *)(a1 + 144) = 0;
        if ( v24 )
          (**v24)(v24, 1);
        goto LABEL_16;
      }
      *v15 = v18;
      **(_QWORD **)(a1 + 56) = v20;
      **(_DWORD **)(a1 + 80) = v19 - v20;
LABEL_16:
      v13 = *(_QWORD *)(a1 + 168);
      v14 = **(int **)(a1 + 80);
      if ( v3 + *a3 == *(_QWORD *)(a1 + 176) + v13 - v14 )
        goto LABEL_17;
    }
  }
  v9 = *(_QWORD *)(a1 + 112);
  *(_QWORD *)(a1 + 120) = v9;
  *(_QWORD *)(a1 + 128) = v9;
  v10 = *(_QWORD **)(a1 + 24);
  v11 = *(_QWORD *)(a1 + 136);
  v26 = 0;
  v27 = 0;
  *v10 = v11;
  **(_QWORD **)(a1 + 56) = v11;
  **(_DWORD **)(a1 + 80) = 0;
  (*(void (__fastcall **)(_QWORD, __int128 *, __int128 *, __int64))(**(_QWORD **)(a1 + 104) + 88LL))(
    *(_QWORD *)(a1 + 104),
    &v28,
    &v26,
    3);
  if ( *((_QWORD *)&v28 + 1) + (_QWORD)v28 )
  {
    sub_1E5DCC17240((__int64)&v28, (__int64)"could not seek underlying stream.");
    sub_1E5DD0BE040(&v28, &_TI2_AVruntime_error_std__);
    __debugbreak();
  }
  *(_QWORD *)(a1 + 168) = 0;
  *(_QWORD *)(a1 + 176) = 0;
  *(_QWORD *)(a1 + 184) = 0;
  v12 = *(void (__fastcall ****)(_QWORD, __int64))(a1 + 144);
  *(_QWORD *)(a1 + 144) = 0;
  if ( v12 )
    (**v12)(v12, 1);
  *a2 = 0;
LABEL_18:
  a2[1] = 0;
  a2[2] = 0;
  return a2;
}

