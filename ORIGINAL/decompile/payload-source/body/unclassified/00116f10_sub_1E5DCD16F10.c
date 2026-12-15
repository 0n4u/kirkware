// RVA 0x116f10  size 232 B  kind function
// class -
// symbol sub_1E5DCD16F10  category unclassified
// body is Hex-Rays output, unmodified: 00116f10.c
// RVA 0x116F10  EA 0x1E5DCD16F10  size 232
// name sub_1E5DCD16F10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCD16F10(__int64 a1, _DWORD *a2, unsigned __int64 a3)
{
  unsigned __int64 v4; // rbx
  char v5; // r15
  char *v6; // r14
  __int64 v7; // rdi
  unsigned __int64 v8; // rcx
  char result; // al
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // [rsp+20h] [rbp-38h] BYREF
  __int16 v15; // [rsp+28h] [rbp-30h]
  unsigned __int64 v16; // [rsp+68h] [rbp+10h] BYREF

  v4 = *(_QWORD *)a1;
  v5 = *(_BYTE *)(a1 + 40);
  v6 = *(char **)(a1 + 24);
  if ( *a2 )
  {
    v14 = *(_QWORD *)a1;
    v15 = 1006;
    result = (unsigned __int8)sub_1E5DCD0EA60(a1, (__int64)a2, (__int64 *)&v14);
    if ( *(_BYTE *)(v4 + 978) )
    {
      *(_BYTE *)(v4 + 978) = 0;
      v16 = v4;
      sub_1E5DCD0EF20(v11, v10, (__int64)&v16);
      v16 = v4;
      return sub_1E5DCD0EF60(v13, v12, &v16);
    }
  }
  else
  {
    v7 = *(_QWORD *)(a1 + 32) - a3;
    v8 = *(_QWORD *)a1;
    if ( v5 )
    {
      result = sub_1E5DCD16D10(v8, v6, a3, v7);
      if ( result )
      {
        if ( v7 )
          return sub_1E5DCD16DB0(v4, (__int64)&v6[a3], v7, v5);
        else
          return sub_1E5DCD16AA0(v4);
      }
    }
    else if ( v7 )
    {
      return sub_1E5DCD16DB0(v8, (__int64)&v6[a3], v7, 0);
    }
    else
    {
      return sub_1E5DCD0C9B0(v8);
    }
  }
  return result;
}

