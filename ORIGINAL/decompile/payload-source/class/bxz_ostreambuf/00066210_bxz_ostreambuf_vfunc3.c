// RVA 0x66210  size 593 B  kind method
// class bxz::ostreambuf  vtable slot 3
// symbol bxz::ostreambuf::vfunc3  category unclassified
// body is Hex-Rays output, unmodified: 00066210.c
// RVA 0x66210  EA 0x1E5DCC66210  size 593
// name bxz::ostreambuf::vfunc3
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall bxz::ostreambuf::vfunc3(__int64 a1, int a2)
{
  int v4; // ecx
  __int64 v5; // rsi
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rsi
  __int64 v10; // rdi
  __int64 v11; // rax
  __int64 v13; // rcx
  int v14; // edx
  int *v15; // rax
  _QWORD *v16; // rcx
  _BYTE *v17; // rdx
  _BYTE v18[40]; // [rsp+20h] [rbp-28h] BYREF

  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 128) + 72LL))(
    *(_QWORD *)(a1 + 128),
    **(_QWORD **)(a1 + 32));
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 128) + 80LL))(
    *(_QWORD *)(a1 + 128),
    (unsigned int)(**(_DWORD **)(a1 + 64) - **(_DWORD **)(a1 + 32)));
  if ( (*(int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 128) + 48LL))(*(_QWORD *)(a1 + 128)) > 0 )
  {
    while ( 1 )
    {
      v4 = *(_DWORD *)(a1 + 144);
      if ( v4 && (unsigned int)(v4 - 1) > 1 )
      {
        sub_1E5DCC17240((__int64)v18, (__int64)"Unrecognized compression type.");
        sub_1E5DD0BE040(v18, &_TI2_AVruntime_error_std__);
        JUMPOUT(0x1E5DCC66460LL);
      }
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 128) + 88LL))(
        *(_QWORD *)(a1 + 128),
        *(_QWORD *)(a1 + 120));
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 128) + 96LL))(
        *(_QWORD *)(a1 + 128),
        *(unsigned int *)(a1 + 136));
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 128) + 16LL))(*(_QWORD *)(a1 + 128), 0);
      v5 = *(_QWORD *)(a1 + 104);
      v6 = *(_QWORD *)(a1 + 120);
      v7 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 128) + 56LL))(*(_QWORD *)(a1 + 128));
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v5 + 72LL))(v5, v6, v7 - v6);
      if ( v8 != (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 128) + 56LL))(*(_QWORD *)(a1 + 128))
               - *(_QWORD *)(a1 + 120) )
        break;
      while ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 128) + 32LL))(*(_QWORD *)(a1 + 128)) && v8 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 128) + 88LL))(
          *(_QWORD *)(a1 + 128),
          *(_QWORD *)(a1 + 120));
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 128) + 96LL))(
          *(_QWORD *)(a1 + 128),
          *(unsigned int *)(a1 + 136));
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 128) + 16LL))(*(_QWORD *)(a1 + 128), 0);
        v9 = *(_QWORD *)(a1 + 104);
        v10 = *(_QWORD *)(a1 + 120);
        v11 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 128) + 56LL))(*(_QWORD *)(a1 + 128));
        v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v9 + 72LL))(v9, v10, v11 - v10);
        if ( v8 != (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 128) + 56LL))(*(_QWORD *)(a1 + 128))
                 - *(_QWORD *)(a1 + 120) )
          goto LABEL_8;
      }
      if ( (*(int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 128) + 48LL))(*(_QWORD *)(a1 + 128)) <= 0 )
        goto LABEL_11;
    }
LABEL_8:
    **(_QWORD **)(a1 + 32) = 0;
    **(_QWORD **)(a1 + 64) = 0;
    **(_DWORD **)(a1 + 88) = 0;
    return 0xFFFFFFFFLL;
  }
LABEL_11:
  v13 = *(_QWORD *)(a1 + 112);
  v14 = *(_QWORD *)(a1 + 136);
  **(_QWORD **)(a1 + 32) = v13;
  **(_QWORD **)(a1 + 64) = v13;
  **(_DWORD **)(a1 + 88) = v14;
  if ( a2 == -1 )
    return 0xFFFFFFFFLL;
  if ( !**(_QWORD **)(a1 + 64) )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 24LL))(a1, (unsigned __int8)a2);
  v15 = *(int **)(a1 + 88);
  if ( *v15 <= 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 24LL))(a1, (unsigned __int8)a2);
  --*v15;
  v16 = *(_QWORD **)(a1 + 64);
  v17 = (_BYTE *)(*v16)++;
  *v17 = a2;
  return (unsigned __int8)a2;
}

