// RVA 0xcfec0  size 341 B  kind function
// class -
// symbol sub_1E5DCCCFEC0  category crt-stl
// body is Hex-Rays output, unmodified: 000cfec0.c
// RVA 0xCFEC0  EA 0x1E5DCCCFEC0  size 341
// name sub_1E5DCCCFEC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCCFEC0(_QWORD *a1, __int64 a2, __int64 a3)
{
  int v6; // edi
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // eax
  int v12; // eax
  int v13; // eax
  __int64 v14; // rcx
  char *v16; // rbx
  __m128i *v17; // rax
  _BYTE v18[16]; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v19[6]; // [rsp+40h] [rbp-48h] BYREF

  v6 = 0;
  a1[1] = 0;
  v7 = *(_QWORD *)((char *)a1 + *(int *)(*a1 + 4LL) + 72);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  if ( sub_1E5DCC89540((__int64)a1, 1) && a3 > 0 )
  {
    v8 = *(_QWORD *)((char *)a1 + *(int *)(*a1 + 4LL) + 72);
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v8 + 64LL))(v8, a2, a3);
    a1[1] = v9;
    if ( v9 != a3 )
      v6 = 3;
  }
  v10 = *(int *)(*a1 + 4LL);
  v11 = 4;
  if ( *(_QWORD *)((char *)a1 + v10 + 72) )
    v11 = 0;
  v12 = (*(_DWORD *)((char *)a1 + v10 + 16) | v6 | v11) & 0x17;
  *(_DWORD *)((char *)a1 + v10 + 16) = v12;
  v13 = *(_DWORD *)((_BYTE *)a1 + v10 + 20) & v12;
  if ( v13 )
  {
    if ( (v13 & 4) != 0 )
    {
      v16 = "ios_base::badbit set";
    }
    else
    {
      v16 = "ios_base::failbit set";
      if ( (v13 & 2) == 0 )
        v16 = "ios_base::eofbit set";
    }
    v17 = (__m128i *)sub_1E5DCC2E9D0((__int64)v18, 1);
    sub_1E5DCC2F1B0(v19, v16, v17);
    sub_1E5DD0BE040(v19, &_TI5_AVfailure_ios_base_std__);
    JUMPOUT(0x1E5DCCD0014LL);
  }
  v14 = *(_QWORD *)((char *)a1 + *(int *)(*a1 + 4LL) + 72);
  if ( v14 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  return a1;
}

