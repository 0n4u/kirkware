// RVA 0xCFCC0  EA 0x1E5DCCCFCC0  size 510
// name sub_1E5DCCCFCC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCCFCC0(__int64 a1, __int64 a2, unsigned int a3)
{
  char v5; // si
  __int64 v6; // rdx
  char v7; // di
  char v8; // cl
  int v9; // ecx
  int v10; // ecx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // edi
  int v15; // edi
  __int64 v16; // rcx
  char *v18; // rbx
  __m128i *error_code; // rax
  char *v20; // rbx
  __m128i *v21; // rax
  __int64 v22; // [rsp+30h] [rbp-98h] BYREF
  bool v23; // [rsp+38h] [rbp-90h]
  _QWORD v24[3]; // [rsp+40h] [rbp-88h] BYREF
  _QWORD pExceptionObject[5]; // [rsp+58h] [rbp-70h] BYREF
  _QWORD v26[6]; // [rsp+80h] [rbp-48h] BYREF

  v5 = 0;
  v6 = *(int *)(*(_QWORD *)a1 + 4LL);
  v7 = 4;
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
      v18 = "ios_base::badbit set";
    }
    else
    {
      v18 = "ios_base::failbit set";
      if ( (v10 & 2) == 0 )
        v18 = "ios_base::eofbit set";
    }
    error_code = (__m128i *)std::make_error_code((__int64)&v22, 1);
    sub_1E5DCC2F1B0(pExceptionObject, v18, error_code);
    throw (std::ios_base::failure *)pExceptionObject;
  }
  v22 = a1;
  v11 = *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 + 72);
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
  v23 = sub_1E5DCC89540(a1, 1);
  v12 = *(int *)(*(_QWORD *)a1 + 4LL);
  if ( (*(_BYTE *)(v12 + a1 + 16) & 6) == 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD *, _QWORD, _QWORD, int))(**(_QWORD **)(v12 + a1 + 72) + 80LL))(
      *(_QWORD *)(v12 + a1 + 72),
      v24,
      0,
      a3,
      1);
    if ( v24[0] + v24[1] == -1 )
      v5 = 2;
  }
  v13 = *(int *)(*(_QWORD *)a1 + 4LL);
  if ( *(_QWORD *)(v13 + a1 + 72) )
    v7 = 0;
  v14 = ((unsigned __int8)v5 | (unsigned __int8)(*(_BYTE *)(v13 + a1 + 16) | v7)) & 0x17;
  *(_DWORD *)(v13 + a1 + 16) = v14;
  v15 = *(_DWORD *)(v13 + a1 + 20) & v14;
  if ( v15 )
  {
    if ( (v15 & 4) != 0 )
    {
      v20 = "ios_base::badbit set";
    }
    else
    {
      v20 = "ios_base::failbit set";
      if ( (v15 & 2) == 0 )
        v20 = "ios_base::eofbit set";
    }
    v21 = (__m128i *)std::make_error_code((__int64)v24, 1);
    sub_1E5DCC2F1B0(v26, v20, v21);
    throw (std::ios_base::failure *)v26;
  }
  v16 = *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 + 72);
  if ( v16 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  return a1;
}

