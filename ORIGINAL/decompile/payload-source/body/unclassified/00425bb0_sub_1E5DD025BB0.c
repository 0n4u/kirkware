// RVA 0x425bb0  size 375 B  kind function
// class -
// symbol sub_1E5DD025BB0  category unclassified
// body is Hex-Rays output, unmodified: 00425bb0.c
// RVA 0x425BB0  EA 0x1E5DD025BB0  size 375
// name sub_1E5DD025BB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD025BB0(__int64 a1, _BYTE *a2)
{
  __int64 v2; // r14
  __int64 result; // rax
  unsigned int v6; // r8d
  const CHAR *v7; // rbx
  char v8; // al
  unsigned __int64 v9; // rdx
  CHAR *v10; // rcx
  int v11; // eax
  void *v12; // rcx
  int v13; // esi
  __int64 v14; // rbx
  __int64 v15; // rcx
  unsigned __int64 v16; // [rsp+50h] [rbp+8h] BYREF
  LPVOID lpMem; // [rsp+60h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(a1 + 456);
  if ( *(_QWORD *)v2 )
    goto LABEL_23;
  result = sub_1E5DCFE5F00(*(unsigned __int8 **)(a1 + 4528), 0, &lpMem, &v16, 4);
  if ( (_DWORD)result )
    return result;
  v7 = (const CHAR *)lpMem;
  if ( *(_BYTE *)lpMem == 47 && *((_BYTE *)lpMem + 1) && ((v8 = *((_BYTE *)lpMem + 2), v8 == 58) || v8 == 124) )
  {
    *((_BYTE *)lpMem + 2) = 58;
    ++v7;
    v9 = --v16;
  }
  else
  {
    v9 = v16;
  }
  if ( v9 )
  {
    v10 = (CHAR *)v7;
    do
    {
      if ( *v10 == 47 )
      {
        *v10 = 92;
        v9 = v16;
      }
      else if ( !*v10 )
      {
        off_1E5DD2F6DA0(lpMem);
        return 3;
      }
    }
    while ( ++v10 - v7 < v9 );
  }
  v11 = sub_1E5DCFE7F30(v7, 0x8000u, v6);
  v12 = *(void **)(v2 + 8);
  v13 = v11;
  *(_QWORD *)v2 = v7;
  off_1E5DD2F6DA0(v12);
  *(_QWORD *)(v2 + 8) = 0;
  *(_QWORD *)(v2 + 8) = lpMem;
  *(_DWORD *)(v2 + 16) = v13;
  if ( *(_BYTE *)(a1 + 4969) || v13 != -1 )
  {
LABEL_23:
    *a2 = 1;
    return 0;
  }
  else
  {
    sub_1E5DCFE90A0(a1, "Couldn't open file %s", *(const char **)(a1 + 4528));
    v14 = *(_QWORD *)(a1 + 456);
    if ( v14 )
    {
      off_1E5DD2F6DA0(*(LPVOID *)(v14 + 8));
      v15 = *(unsigned int *)(v14 + 16);
      *(_QWORD *)(v14 + 8) = 0;
      *(_QWORD *)v14 = 0;
      if ( (_DWORD)v15 != -1 )
        sub_1E5DD0DB6C0(v15);
      *(_DWORD *)(v14 + 16) = -1;
    }
    return 37;
  }
}

