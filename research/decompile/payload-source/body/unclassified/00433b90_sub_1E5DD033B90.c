// RVA 0x433b90  size 379 B  kind function
// class -
// symbol sub_1E5DD033B90  category unclassified
// body is Hex-Rays output, unmodified: 00433b90.c
// RVA 0x433B90  EA 0x1E5DD033B90  size 379
// name sub_1E5DD033B90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD033B90(__int64 a1, __int64 a2, signed __int64 a3, char a4, _DWORD *a5)
{
  _DWORD *v5; // rsi
  unsigned int v6; // r14d
  unsigned __int64 v7; // rbp
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rdi
  __int64 result; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // edx
  int v18; // eax
  __int64 v19; // rax
  __int64 v20; // rcx
  int v21; // eax
  char v22; // [rsp+68h] [rbp+20h] BYREF

  v5 = a5;
  v6 = 0;
  v7 = a3;
  if ( !a4 && !*(_BYTE *)(a1 + 473) )
  {
    v10 = *(_QWORD *)(a1 + 256);
    if ( v10 != -1 )
    {
      v11 = v10 - *(_QWORD *)(a1 + 272);
      if ( v11 <= 0 )
      {
LABEL_9:
        result = 0;
        a5 = nullptr;
        *v5 = 0;
        goto LABEL_22;
      }
      if ( v11 < a3 )
        v7 = v11;
      goto LABEL_7;
    }
  }
  if ( !a1 )
  {
LABEL_7:
    v12 = a1 + 24;
    goto LABEL_8;
  }
  v14 = *(_QWORD *)(a1 + 24);
  v12 = a1 + 24;
  if ( v14 )
  {
    v15 = *(_QWORD *)(v14 + 1024);
    if ( v15 != -1 && sub_1E5DD004EC0(a1, v15 == *(_QWORD *)(v14 + 576)) )
      goto LABEL_9;
  }
LABEL_8:
  if ( !v7 )
    goto LABEL_9;
  v16 = *(_QWORD *)(*(_QWORD *)v12 + 1024LL);
  if ( v16 == -1 || (v17 = 1, v16 != *(_QWORD *)(*(_QWORD *)v12 + 576LL)) )
    v17 = 0;
  if ( *(unsigned int *)(a1 + 1716) < v7 )
    v7 = *(unsigned int *)(a1 + 1716);
  v18 = sub_1E5DD002E40(a1, v17, a2, v7, (__int64 *)&a5);
  *v5 = v18;
  if ( v18 )
    return -1;
  result = (__int64)a5;
LABEL_22:
  if ( !result && *(_BYTE *)(a1 + 493) )
  {
    v19 = *(_QWORD *)(a1 + 24);
    if ( !v19 || (v20 = *(_QWORD *)(v19 + 1024), v20 == -1) )
    {
      *v5 = 2;
    }
    else
    {
      LOBYTE(v6) = v20 == *(_QWORD *)(v19 + 576);
      v21 = sub_1E5DD002ED0(a1, v6, &v22);
      *v5 = v21;
      if ( !v21 )
      {
        if ( v22 )
          return (__int64)a5;
        *v5 = 81;
      }
    }
    return -1;
  }
  return result;
}

