// RVA 0x2280b0  size 337 B  kind function
// class -
// symbol sub_1E5DCE280B0  category unclassified
// body is Hex-Rays output, unmodified: 002280b0.c
// RVA 0x2280B0  EA 0x1E5DCE280B0  size 337
// name sub_1E5DCE280B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE280B0(__int64 a1)
{
  void *v2; // rcx
  char *v3; // rbx
  char *v4; // rdi
  char *v5; // rax
  LPVOID lpMem; // [rsp+30h] [rbp-38h] BYREF
  char *v8; // [rsp+38h] [rbp-30h]
  __int64 v9; // [rsp+40h] [rbp-28h]
  unsigned __int64 v10; // [rsp+48h] [rbp-20h]
  int v11; // [rsp+50h] [rbp-18h]

  v11 = 0;
  sub_1E5DCE28990(a1, &lpMem);
  if ( v11 == 1 )
  {
    sub_1E5DCE2C760(&lpMem, &lpMem, *((_QWORD *)lpMem + 1));
    v2 = lpMem;
    goto LABEL_16;
  }
  if ( v11 == 2 )
  {
    v3 = (char *)lpMem;
    if ( !lpMem )
      return a1;
    v4 = v8;
    if ( lpMem != v8 )
    {
      do
      {
        sub_1E5DCE27FC0((__int64)v3);
        v3 += 40;
      }
      while ( v3 != v4 );
      v3 = (char *)lpMem;
    }
    v5 = v3;
    if ( (unsigned __int64)(8 * ((v9 - (__int64)v3) >> 3)) >= 0x1000 )
    {
      v3 = *((char **)v3 - 1);
      if ( (unsigned __int64)(v5 - v3 - 8) > 0x1F )
        goto LABEL_18;
    }
    v2 = v3;
LABEL_16:
    operator_delete(v2);
    return a1;
  }
  if ( v11 == 3 && v10 > 0xF )
  {
    v2 = lpMem;
    if ( v10 + 1 < 0x1000 )
      goto LABEL_16;
    v2 = *((void **)lpMem - 1);
    if ( (unsigned __int64)((_BYTE *)lpMem - (_BYTE *)v2 - 8) <= 0x1F )
      goto LABEL_16;
LABEL_18:
    invalid_parameter_noinfo_noreturn();
  }
  return a1;
}

