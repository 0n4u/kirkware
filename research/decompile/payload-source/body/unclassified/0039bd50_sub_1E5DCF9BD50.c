// RVA 0x39bd50  size 498 B  kind function
// class -
// symbol sub_1E5DCF9BD50  category unclassified
// body is Hex-Rays output, unmodified: 0039bd50.c
// RVA 0x39BD50  EA 0x1E5DCF9BD50  size 498
// name sub_1E5DCF9BD50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF9BD50(__int64 a1, unsigned int a2, __int64 a3, _BYTE *a4)
{
  __int64 v4; // rbp
  _QWORD *v6; // rbx
  __int64 v9; // r13
  _QWORD *v10; // rsi
  __int64 v11; // r14
  __int64 result; // rax
  unsigned int v13; // eax
  __int64 v14; // r8
  __int64 v15; // rdx
  unsigned int v16; // ecx
  int v17; // eax
  unsigned int v18; // ecx
  int v19; // eax
  unsigned int v20; // ecx
  int v21; // eax
  __int64 v22; // rcx
  _BYTE v23[808]; // [rsp+20h] [rbp-718h] BYREF
  _BYTE *v24; // [rsp+348h] [rbp-3F0h]
  _DWORD v25[2]; // [rsp+400h] [rbp-338h] BYREF
  int v26; // [rsp+408h] [rbp-330h]
  int v27; // [rsp+40Ch] [rbp-32Ch]
  _BYTE v28[720]; // [rsp+410h] [rbp-328h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  v6 = (_QWORD *)a3;
  v9 = *(_QWORD *)(v4 + 672);
  v10 = *(_QWORD **)(*(_QWORD *)(v4 + 208) + 80LL);
  v11 = *(_QWORD *)(v9 + 24);
  *(_OWORD *)(a1 + 1680) = *(_OWORD *)(v4 + 612);
  *(_QWORD *)(a1 + 1696) = *(_QWORD *)(v4 + 628);
  if ( v10 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))*v10)(v10[1], a2);
    if ( (_DWORD)result )
      return result;
  }
  else
  {
    *(_QWORD *)a3 = *(_QWORD *)(*(_QWORD *)(v4 + 592) + 8LL * a2);
    *(_DWORD *)(a3 + 8) = *(_DWORD *)(*(_QWORD *)(v4 + 600) + 4LL * a2);
  }
  if ( *(_BYTE *)(a1 + 94) )
  {
    v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(v11 + 16))(a1, *v6, *((unsigned int *)v6 + 2));
LABEL_9:
    v16 = v13;
    goto LABEL_10;
  }
  LOBYTE(a3) = 1;
  (*(void (__fastcall **)(_BYTE *, __int64, __int64))(v9 + 48))(v23, a1, a3);
  (*(void (__fastcall **)(__int64, __int64, _BYTE *))(v9 + 56))(v4, v4 + 276, v28);
  v14 = *((unsigned int *)v6 + 2);
  v15 = *v6;
  v24 = v28;
  v16 = (*(__int64 (__fastcall **)(_BYTE *, __int64, __int64))(v11 + 24))(v23, v15, v14);
  if ( (_BYTE)v16 == 0xA4 )
  {
    *(_BYTE *)(*(_QWORD *)(a1 + 16) + 248LL) = 0;
    *a4 = 1;
    v13 = (*(__int64 (__fastcall **)(_BYTE *, _QWORD, _QWORD))(v11 + 24))(v23, *v6, *((unsigned int *)v6 + 2));
    goto LABEL_9;
  }
LABEL_10:
  if ( v16 || !v10 || !*(_QWORD *)(*v10 + 16LL) )
    return v16;
  v17 = sub_1E5DCF79A50(*(_DWORD *)(a1 + 56));
  v18 = *(_DWORD *)(a1 + 64);
  v25[0] = v17 >> 16;
  v25[1] = 0;
  v19 = sub_1E5DCF79A50(v18);
  v20 = *(_DWORD *)(a1 + 68);
  v26 = v19 >> 16;
  v21 = sub_1E5DCF79A50(v20);
  v22 = v10[1];
  v27 = v21 >> 16;
  result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _DWORD *))(*v10 + 16LL))(v22, a2, 0, v25);
  *(_DWORD *)(a1 + 56) = v25[0] << 16;
  *(_DWORD *)(a1 + 64) = v26 << 16;
  *(_DWORD *)(a1 + 68) = v27 << 16;
  return result;
}

