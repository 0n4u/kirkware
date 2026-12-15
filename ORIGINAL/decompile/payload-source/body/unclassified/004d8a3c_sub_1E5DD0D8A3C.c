// RVA 0x4d8a3c  size 381 B  kind function
// class -
// symbol sub_1E5DD0D8A3C  category unclassified
// body is Hex-Rays output, unmodified: 004d8a3c.c
// RVA 0x4D8A3C  EA 0x1E5DD0D8A3C  size 381
// name sub_1E5DD0D8A3C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D8A3C(int a1)
{
  unsigned int v1; // edi
  __int64 v3; // rcx
  char *v4; // rsi
  unsigned __int64 v5; // r15
  _QWORD *v6; // rax
  void *v7; // rbx
  void *v8; // rcx
  unsigned int v9; // esi
  void *v10; // rdx
  int v11; // ecx
  _QWORD *i; // rax
  LPVOID lpMem; // [rsp+68h] [rbp+38h] BYREF
  unsigned __int64 v15; // [rsp+70h] [rbp+40h] BYREF
  unsigned __int64 v16; // [rsp+78h] [rbp+48h] BYREF

  v1 = 0;
  if ( a1 )
  {
    if ( (unsigned int)(a1 - 1) > 1 )
    {
      v1 = 22;
      *(_DWORD *)sub_1E5DD0C5C70() = 22;
      sub_1E5DD0C1FD4(v3);
      return v1;
    }
    sub_1E5DD0E9260();
    sub_1E5DD0E8934(0, &unk_1E5DD3E58D0, 260);
    v4 = (char *)qword_1E5DD3E6300;
    qword_1E5DD3E62E0 = (__int64)&unk_1E5DD3E58D0;
    if ( !qword_1E5DD3E6300 || !*(_BYTE *)qword_1E5DD3E6300 )
      v4 = (char *)&unk_1E5DD3E58D0;
    v15 = 0;
    v16 = 0;
    sub_1E5DD0D881C(v4, nullptr, nullptr, &v15, &v16);
    v5 = v15;
    v6 = (_QWORD *)sub_1E5DD0D89DC(v15, v16, 1u);
    v7 = v6;
    if ( v6 )
    {
      sub_1E5DD0D881C(v4, v6, &v6[v5], &v15, &v16);
      if ( a1 != 1 )
      {
        lpMem = nullptr;
        v9 = sub_1E5DD0E892C(v7, &lpMem);
        if ( v9 )
        {
          sub_1E5DD0E06E0(lpMem);
          lpMem = nullptr;
          sub_1E5DD0E06E0(v7);
          return v9;
        }
        v10 = lpMem;
        v11 = 0;
        for ( i = lpMem; *i; ++v11 )
          ++i;
        dword_1E5DD3E62E8 = v11;
        lpMem = nullptr;
        qword_1E5DD3E62F0 = v10;
        sub_1E5DD0E06E0(nullptr);
        v8 = v7;
        lpMem = nullptr;
LABEL_17:
        sub_1E5DD0E06E0(v8);
        return v1;
      }
      qword_1E5DD3E62F0 = v7;
      dword_1E5DD3E62E8 = v15 - 1;
    }
    else
    {
      v1 = 12;
      *(_DWORD *)sub_1E5DD0C5C70() = 12;
    }
    v8 = nullptr;
    goto LABEL_17;
  }
  return v1;
}

