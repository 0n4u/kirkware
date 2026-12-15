// RVA 0xcfcc0  size 510 B  kind function
// class -
// symbol sub_1E5DCCCFCC0  category crt-stl
// body is Hex-Rays output, unmodified: 000cfcc0.c
// RVA 0xCFCC0  EA 0x1E5DCCCFCC0  size 510
// name sub_1E5DCCCFCC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCCFCC0(__int64 a1, __int64 a2, unsigned int a3)
{
  char v5; // si
  __int64 v6; // rdx
  int v7; // edi
  char v8; // cl
  int v9; // ecx
  int v10; // ecx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // edi
  __int64 v15; // rcx
  char *v17; // rbx
  __m128i *v18; // rax
  char *v19; // rbx
  __m128i *v20; // rax
  __int64 v21; // [rsp+30h] [rbp-98h] BYREF
  bool v22; // [rsp+38h] [rbp-90h]
  _QWORD v23[3]; // [rsp+40h] [rbp-88h] BYREF
  _QWORD v24[5]; // [rsp+58h] [rbp-70h] BYREF
  _QWORD v25[6]; // [rsp+80h] [rbp-48h] BYREF

  v5 = 0;
  v6 = *(int *)(*(_QWORD *)a1 + 4LL);
  LOBYTE(v7) = 4;
  v8 = 4;
  if ( *(_QWORD *)(v6 + a1 + 72) )
    v8 = 0;
  v9 = *(_BYTE *)(v6 + a1 + 16) & 0x16 | v8 & 0x17;
  *(_DWORD *)(v6 + a1 + 16) = v9;
  v10 = *(_DWORD *)(v6 + a1 + 20) & v9;
  if ( v10 )
  {
    if ( (v10 & 4) != 0 )
    {
      v17 = "ios_base::badbit set";
    }
    else
    {
      v17 = "ios_base::failbit set";
      if ( (v10 & 2) == 0 )
        v17 = "ios_base::eofbit set";
    }
    v18 = (__m128i *)sub_1E5DCC2E9D0((__int64)&v21, 1);
    sub_1E5DCC2F1B0(v24, v17, v18);
    sub_1E5DD0BE040(v24, &_TI5_AVfailure_ios_base_std__);
LABEL_20:
    if ( (v7 & 4) != 0 )
    {
      v19 = "ios_base::badbit set";
    }
    else
    {
      v19 = "ios_base::failbit set";
      if ( (v7 & 2) == 0 )
        v19 = "ios_base::eofbit set";
    }
    v20 = (__m128i *)sub_1E5DCC2E9D0((__int64)v23, 1);
    sub_1E5DCC2F1B0(v25, v19, v20);
    sub_1E5DD0BE040(v25, &_TI5_AVfailure_ios_base_std__);
    JUMPOUT(0x1E5DCCCFEBDLL);
  }
  v21 = a1;
  v11 = *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 + 72);
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
  v22 = sub_1E5DCC89540(a1, 1);
  v12 = *(int *)(*(_QWORD *)a1 + 4LL);
  if ( (*(_BYTE *)(v12 + a1 + 16) & 6) == 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD *, _QWORD, _QWORD, int))(**(_QWORD **)(v12 + a1 + 72) + 80LL))(
      *(_QWORD *)(v12 + a1 + 72),
      v23,
      0,
      a3,
      1);
    if ( v23[0] + v23[1] == -1 )
      v5 = 2;
  }
  v13 = *(int *)(*(_QWORD *)a1 + 4LL);
  if ( *(_QWORD *)(v13 + a1 + 72) )
    LOBYTE(v7) = 0;
  v14 = ((unsigned __int8)v5 | (unsigned __int8)(*(_BYTE *)(v13 + a1 + 16) | v7)) & 0x17;
  *(_DWORD *)(v13 + a1 + 16) = v14;
  v7 = *(_DWORD *)(v13 + a1 + 20) & v14;
  if ( v7 )
    goto LABEL_20;
  v15 = *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 + 72);
  if ( v15 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  return a1;
}

