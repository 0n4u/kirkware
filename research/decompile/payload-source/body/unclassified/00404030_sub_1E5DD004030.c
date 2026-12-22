// RVA 0x404030  size 431 B  kind function
// class -
// symbol sub_1E5DD004030  category unclassified
// body is Hex-Rays output, unmodified: 00404030.c
// RVA 0x404030  EA 0x1E5DD004030  size 431
// name sub_1E5DD004030
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD004030(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  __int64 v4; // rbp
  unsigned int v5; // r14d
  __int64 result; // rax
  int v10; // ecx
  int v11; // ecx
  __int64 v12; // rax
  _BYTE v13[4]; // [rsp+30h] [rbp-C8h] BYREF
  _BYTE v14[4]; // [rsp+34h] [rbp-C4h] BYREF
  const char *v15; // [rsp+38h] [rbp-C0h] BYREF
  _BYTE v16[16]; // [rsp+40h] [rbp-B8h] BYREF
  char v17[92]; // [rsp+50h] [rbp-A8h] BYREF
  int v18; // [rsp+ACh] [rbp-4Ch]

  v4 = *(_QWORD *)(a1 + 16);
  v5 = 0;
  if ( *(_BYTE *)(a1 + 36) )
  {
    *a4 = 1;
    return 0;
  }
  *a4 = 0;
  v10 = *(_DWORD *)(v4 + 24);
  if ( !v10 )
  {
    result = sub_1E5DD005D10(a1, a2, *(_QWORD *)(v4 + 16));
    if ( (_DWORD)result )
      return result;
    *(_DWORD *)(v4 + 24) = 1;
    goto LABEL_9;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
LABEL_9:
    v5 = sub_1E5DD005560(a1, a2, a4);
    if ( !v5 && *a4 )
    {
      *(_DWORD *)(v4 + 24) = 2;
      *(_BYTE *)(a1 + 36) = 1;
      *(_QWORD *)(a1 + 8) = *(_QWORD *)(*(_QWORD *)(v4 + 48) + 40LL);
      *(_QWORD *)(*(_QWORD *)(v4 + 48) + 40LL) = 0;
      sub_1E5DD005270(a1, a2);
      if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 992LL) + 148LL) & 0x30) != 0 )
        sub_1E5DD007230(v16, a2, v5 + 6);
      if ( a2 )
      {
        if ( *(_BYTE *)(a2 + 2649) )
        {
          v12 = *(_QWORD *)(a2 + 4776);
          if ( (!v12 || *(int *)(v12 + 8) >= 1)
            && *(int *)(*(_QWORD *)a1 + 12LL) >= 1
            && !(unsigned int)sub_1E5DD0022E0(*(_QWORD *)(a1 + 8), a2, (__int64)v13, (__int64)v17) )
          {
            (*(void (__fastcall **)(_QWORD, __int64, _BYTE *, const char **, _BYTE *))(**(_QWORD **)(a1 + 8) + 48LL))(
              *(_QWORD *)(a1 + 8),
              a2,
              v16,
              &v15,
              v14);
            sub_1E5DCFE91E0(a2, a1, (__int64)"Connected to %s (%s) port %u", v15, v17, v18);
          }
        }
      }
      ++*(_DWORD *)(a2 + 5032);
    }
    return v5;
  }
  if ( v11 == 1 )
    *a4 = 1;
  return v5;
}

