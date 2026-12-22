// RVA 0x42cbb0  size 311 B  kind function
// class -
// symbol sub_1E5DD02CBB0  category unclassified
// body is Hex-Rays output, unmodified: 0042cbb0.c
// RVA 0x42CBB0  EA 0x1E5DD02CBB0  size 311
// name sub_1E5DD02CBB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD02CBB0(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rdi
  __int64 result; // rax
  char *v7; // rcx
  __int64 v8; // rax
  void *v9; // rcx
  __int64 v10; // rcx
  _BYTE *v11; // rax
  char *v12; // rax
  char i; // cl
  LPVOID lpMem; // [rsp+40h] [rbp+8h] BYREF

  v4 = off_1E5DD2F6DB8(1);
  *(_QWORD *)(a1 + 456) = v4;
  v5 = v4;
  if ( !v4 )
    return 27;
  result = sub_1E5DCFE5F00(*(unsigned __int8 **)(a1 + 4528), 0, &lpMem, nullptr, 3);
  if ( (_DWORD)result )
    return result;
  v7 = (char *)lpMem;
  if ( *(_BYTE *)lpMem == 47 || *(_BYTE *)lpMem == 92 )
    v7 = (char *)lpMem + 1;
  v8 = off_1E5DD2F6DB0(v7);
  v9 = lpMem;
  *(_QWORD *)(a2 + 1712) = v8;
  off_1E5DD2F6DA0(v9);
  v10 = *(_QWORD *)(a2 + 1712);
  if ( !v10 )
    return 27;
  v11 = (_BYTE *)sub_1E5DD0BDD7C(v10, 47);
  if ( v11 || (v11 = (_BYTE *)sub_1E5DD0BDD7C(*(_QWORD *)(a2 + 1712), 92)) != nullptr )
  {
    *v11 = 0;
    v12 = v11 + 1;
    *(_QWORD *)(v5 + 8) = v12;
    for ( i = *v12; i; ++v12 )
    {
      if ( i == 47 )
        *v12 = 92;
      i = v12[1];
    }
    return 0;
  }
  else
  {
    off_1E5DD2F6DA0(*(LPVOID *)(a2 + 1712));
    *(_QWORD *)(a2 + 1712) = 0;
    sub_1E5DCFE90A0(a1, "missing share in URL path for SMB");
    return 3;
  }
}

