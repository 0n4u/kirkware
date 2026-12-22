// RVA 0x30be20  size 458 B  kind function
// class -
// symbol sub_1E5DCF0BE20  category unclassified
// body is Hex-Rays output, unmodified: 0030be20.c
// RVA 0x30BE20  EA 0x1E5DCF0BE20  size 458
// name sub_1E5DCF0BE20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *sub_1E5DCF0BE20(__int64 a1, int *a2, int *a3, _DWORD a4, ...)
{
  __int64 v7; // rdi
  unsigned __int64 v8; // rax
  int v9; // esi
  int v10; // edi
  int v11; // ebp
  size_t v12; // r14
  void *v13; // rax
  void *v14; // rbp
  va_list va; // [rsp+70h] [rbp+28h] BYREF

  va_start(va, a4);
  v7 = 92;
  do
  {
    v8 = *(_QWORD *)(a1 + 192);
    if ( v8 >= *(_QWORD *)(a1 + 200) )
    {
      if ( *(_DWORD *)(a1 + 48) )
      {
        sub_1E5DCD2EF60(a1);
        ++*(_QWORD *)(a1 + 192);
      }
    }
    else
    {
      *(_QWORD *)(a1 + 192) = v8 + 1;
    }
    --v7;
  }
  while ( v7 );
  v9 = sub_1E5DCD2F110(a1);
  v10 = sub_1E5DCD2F110(a1);
  if ( v10 > 0x1000000 || v9 > 0x1000000 )
    return nullptr;
  if ( *(_QWORD *)(a1 + 16) )
  {
    if ( !(*(unsigned int (__fastcall **)(_QWORD))(a1 + 32))(*(_QWORD *)(a1 + 40)) )
      goto LABEL_13;
    if ( !*(_DWORD *)(a1 + 48) )
      return nullptr;
  }
  if ( *(_QWORD *)(a1 + 192) >= *(_QWORD *)(a1 + 200) )
    return nullptr;
LABEL_13:
  if ( v9 < 0 || v10 < 0 || v10 && v9 > 0x7FFFFFFF / v10 )
    return nullptr;
  v11 = v9 * v10;
  if ( v9 * v10 < 0 )
    return nullptr;
  if ( v11 > 0x1FFFFFFF )
    return nullptr;
  sub_1E5DCD2F110(a1);
  sub_1E5DCD2F110(a1);
  sub_1E5DCD2F110(a1);
  sub_1E5DCD2F110(a1);
  if ( v10 )
  {
    if ( v9 > 0x7FFFFFFF / v10 )
      return nullptr;
  }
  v12 = 4 * v11;
  v13 = (void *)sub_1E5DD0CB000(v12);
  v14 = v13;
  if ( !v13 )
    return nullptr;
  memset(v13, 255, v12);
  if ( !sub_1E5DCD3A520(a1, v9, v10, (int *)va, (__int64)v14) )
  {
    sub_1E5DD0C58E0(v14);
    v14 = nullptr;
  }
  *a2 = v9;
  *a3 = v10;
  return sub_1E5DCD2F2D0((char *)v14, 4, 4, v9, v10);
}

