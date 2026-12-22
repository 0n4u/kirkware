// RVA 0x13ab10  size 468 B  kind function
// class -
// symbol sub_1E5DCD3AB10  category unclassified
// body is Hex-Rays output, unmodified: 0013ab10.c
// RVA 0x13AB10  EA 0x1E5DCD3AB10  size 468
// name sub_1E5DCD3AB10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCD3AB10(__int64 a1, int *a2, int *a3, int *a4, int a5)
{
  int *v5; // r15
  __int64 v9; // rdi
  unsigned __int64 v10; // rax
  int v11; // ebp
  int v12; // edi
  int v13; // esi
  size_t v14; // r14
  void *v15; // rax
  void *v16; // rsi
  int v17; // r8d
  char v19; // [rsp+78h] [rbp+20h] BYREF

  v5 = (int *)&v19;
  if ( a4 )
    v5 = a4;
  v9 = 92;
  do
  {
    v10 = *(_QWORD *)(a1 + 192);
    if ( v10 >= *(_QWORD *)(a1 + 200) )
    {
      if ( *(_DWORD *)(a1 + 48) )
      {
        sub_1E5DCD2EF60(a1);
        ++*(_QWORD *)(a1 + 192);
      }
    }
    else
    {
      *(_QWORD *)(a1 + 192) = v10 + 1;
    }
    --v9;
  }
  while ( v9 );
  v11 = sub_1E5DCD2F110(a1);
  v12 = sub_1E5DCD2F110(a1);
  if ( v12 > 0x1000000 || v11 > 0x1000000 )
    return nullptr;
  if ( *(_QWORD *)(a1 + 16) )
  {
    if ( !(*(unsigned int (__fastcall **)(_QWORD))(a1 + 32))(*(_QWORD *)(a1 + 40)) )
      goto LABEL_15;
    if ( !*(_DWORD *)(a1 + 48) )
      return nullptr;
  }
  if ( *(_QWORD *)(a1 + 192) >= *(_QWORD *)(a1 + 200) )
    return nullptr;
LABEL_15:
  if ( v11 < 0 || v12 < 0 || v12 && v11 > 0x7FFFFFFF / v12 )
    return nullptr;
  v13 = v11 * v12;
  if ( v11 * v12 < 0 )
    return nullptr;
  if ( v13 > 0x1FFFFFFF )
    return nullptr;
  sub_1E5DCD2F110(a1);
  sub_1E5DCD2F110(a1);
  sub_1E5DCD2F110(a1);
  sub_1E5DCD2F110(a1);
  if ( v12 )
  {
    if ( v11 > 0x7FFFFFFF / v12 )
      return nullptr;
  }
  v14 = 4 * v13;
  v15 = (void *)sub_1E5DD0CB000(v14);
  v16 = v15;
  if ( !v15 )
    return nullptr;
  memset(v15, 255, v14);
  if ( !sub_1E5DCD3A520(a1, v11, v12, v5, (__int64)v16) )
  {
    sub_1E5DD0C58E0(v16);
    v16 = nullptr;
  }
  v17 = a5;
  *a2 = v11;
  *a3 = v12;
  if ( !v17 )
    v17 = *v5;
  return sub_1E5DCD2F2D0((char *)v16, 4, v17, v11, v12);
}

