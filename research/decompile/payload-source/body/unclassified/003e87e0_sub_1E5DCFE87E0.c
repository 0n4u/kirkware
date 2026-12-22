// RVA 0x3e87e0  size 212 B  kind function
// class -
// symbol sub_1E5DCFE87E0  category unclassified
// body is Hex-Rays output, unmodified: 003e87e0.c
// RVA 0x3E87E0  EA 0x1E5DCFE87E0  size 212
// name sub_1E5DCFE87E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE87E0(__int64 *a1, char *a2, size_t a3, __int64 *a4)
{
  size_t v5; // rdi
  __int64 v8; // r14
  __int64 v9; // rsi
  const void *v10; // rdx
  size_t v11; // rbx
  __int64 v12; // rcx
  __int64 result; // rax

  v5 = a3;
  v8 = 0;
  if ( !a3 )
  {
LABEL_10:
    v12 = -1;
    goto LABEL_11;
  }
  do
  {
    v9 = *a1;
    if ( !*a1 )
      break;
    v10 = (const void *)(*(_QWORD *)(v9 + 16) + v9 + 32);
    v11 = *(_QWORD *)(v9 + 24) - *(_QWORD *)(v9 + 16);
    if ( v11 )
    {
      if ( v11 <= v5 )
      {
        memmove(a2, v10, v11);
        *(_QWORD *)(v9 + 24) = 0;
        *(_QWORD *)(v9 + 16) = 0;
LABEL_7:
        v8 += v11;
        a2 += v11;
        v5 -= v11;
        goto LABEL_8;
      }
      memmove(a2, v10, v5);
      *(_QWORD *)(v9 + 16) += v5;
      v11 = v5;
      if ( v5 )
        goto LABEL_7;
    }
LABEL_8:
    sub_1E5DCFE8F10(a1, v10);
  }
  while ( v5 );
  v12 = v8;
  if ( !v8 )
    goto LABEL_10;
LABEL_11:
  result = 81;
  if ( v8 )
    result = 0;
  if ( v12 < 0 )
    v12 = 0;
  *a4 = v12;
  return result;
}

