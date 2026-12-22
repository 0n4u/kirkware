// RVA 0x43c490  size 301 B  kind function
// class -
// symbol sub_1E5DD03C490  category unclassified
// body is Hex-Rays output, unmodified: 0043c490.c
// RVA 0x43C490  EA 0x1E5DD03C490  size 301
// name sub_1E5DD03C490
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD03C490(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, char a4)
{
  __int64 result; // rax
  _BYTE *v8; // rsi
  char **v9; // rbx
  const char *v10; // rax
  __int64 v11; // r8
  int v12; // ecx
  int v13; // edx
  __int64 v14; // rax
  unsigned int v15; // ebx
  _QWORD v16[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( a2 >= a3 )
    return 0;
  if ( !a4 )
    return ((__int64 (*)(void))sub_1E5DD03D9C0)();
  sub_1E5DCFE85A0(v16, 100000);
  result = sub_1E5DD03D9C0(v16, a2, a3);
  if ( !(_DWORD)result )
  {
    v8 = (_BYTE *)sub_1E5DCC0EAB0((__int64)v16);
    v9 = off_1E5DD1BD740;
    v10 = "1.2.840.10040.4.1";
    if ( !"1.2.840.10040.4.1" )
      goto LABEL_11;
    while ( 1 )
    {
      v11 = v8 - v10;
      do
      {
        v12 = (unsigned __int8)v10[v11];
        v13 = *(unsigned __int8 *)v10 - v12;
        if ( v13 )
          break;
        ++v10;
      }
      while ( v12 );
      if ( !v13 || sub_1E5DCFE83B0(v9[1], v8) )
        break;
      v10 = v9[2];
      v9 += 2;
      if ( !v10 )
        goto LABEL_11;
    }
    if ( v9 )
      v14 = (__int64)v9[1];
    else
LABEL_11:
      v14 = sub_1E5DCC0EAB0((__int64)v16);
    v15 = sub_1E5DCFE8500(a1, v14);
    sub_1E5DCFE8570((__int64)v16);
    return v15;
  }
  return result;
}

