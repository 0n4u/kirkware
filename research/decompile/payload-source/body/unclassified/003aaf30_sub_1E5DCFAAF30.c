// RVA 0x3aaf30  size 444 B  kind function
// class -
// symbol sub_1E5DCFAAF30  category unclassified
// body is Hex-Rays output, unmodified: 003aaf30.c
// RVA 0x3AAF30  EA 0x1E5DCFAAF30  size 444
// name sub_1E5DCFAAF30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFAAF30(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  void (__fastcall **v4)(__int64, _QWORD, _QWORD, __int64); // rax
  unsigned int v8; // edx
  unsigned int v9; // r8d
  __int64 v10; // rax
  unsigned int v11; // esi
  void *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 result; // rax
  unsigned int v16; // [rsp+40h] [rbp+8h] BYREF

  v4 = *(void (__fastcall ***)(__int64, _QWORD, _QWORD, __int64))(a4 + 8);
  v16 = 0;
  (*v4)(a1, 0, 0, a3);
  *(_QWORD *)(a1 + 144) = a2;
  *(_DWORD *)(a1 + 160) = 0;
  *(_QWORD *)(a1 + 152) = 0;
  *(_BYTE *)(a1 + 164) = 0;
  v16 = sub_1E5DCF7AAD0(a2, 0);
  v8 = v16;
  v9 = v16;
  if ( v16 || (v16 = sub_1E5DCF79E20((__int64 *)a2, 0x11u), v8 = v16, (v9 = v16) != 0) )
  {
LABEL_16:
    if ( !v9 )
      return v8;
    goto LABEL_17;
  }
  v10 = *(_QWORD *)(a2 + 56);
  if ( *(_QWORD *)v10 != 0x7572542D53502125LL
    || *(_QWORD *)(v10 + 8) != 0x6E6F466570795465LL
    || *(_BYTE *)(v10 + 16) != 116 )
  {
    v16 = 2;
  }
  sub_1E5DCF79F60((_QWORD *)a2);
  v8 = v16;
  if ( !v16 )
  {
    v16 = sub_1E5DCF7AAD0(a2, 0);
    v8 = v16;
    v9 = v16;
    if ( v16 )
      goto LABEL_16;
    v11 = *(_DWORD *)(a2 + 8);
    if ( !*(_QWORD *)(a2 + 32) )
    {
      *(_QWORD *)(a1 + 152) = *(_QWORD *)a2 + *(unsigned int *)(a2 + 12);
      *(_DWORD *)(a1 + 160) = v11;
      *(_BYTE *)(a1 + 164) = 1;
      v16 = sub_1E5DCF7AB30(a2, v11);
      v8 = v16;
      v9 = v16;
      if ( v16 )
        goto LABEL_16;
LABEL_15:
      v13 = *(_QWORD *)(a1 + 152);
      v14 = *(int *)(a1 + 160);
      *(_QWORD *)(a1 + 8) = v13;
      *(_QWORD *)(a1 + 16) = v13 + v14;
      *(_QWORD *)a1 = v13;
      goto LABEL_16;
    }
    v12 = (void *)sub_1E5DCF7CD20(a3, v11, (int *)&v16);
    v8 = v16;
    *(_QWORD *)(a1 + 152) = v12;
    if ( !v8 )
    {
      v16 = sub_1E5DCF7A320(a2, v12, v11);
      v8 = v16;
      v9 = v16;
      if ( v16 )
        goto LABEL_16;
      *(_DWORD *)(a1 + 160) = v11;
      goto LABEL_15;
    }
  }
LABEL_17:
  if ( !*(_BYTE *)(a1 + 164) )
  {
    sub_1E5DCF7CD10(a3, *(_QWORD *)(a1 + 152));
    result = v16;
    *(_QWORD *)(a1 + 152) = 0;
    return result;
  }
  return v8;
}

