// RVA 0x4352f0  size 376 B  kind function
// class -
// symbol sub_1E5DD0352F0  category unclassified
// body is Hex-Rays output, unmodified: 004352f0.c
// RVA 0x4352F0  EA 0x1E5DD0352F0  size 376
// name sub_1E5DD0352F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0352F0(__int64 a1, __int64 a2, char a3, int a4, __int64 a5)
{
  __int64 v5; // rsi
  __int64 v7; // rcx
  __int64 v10; // rdi
  unsigned int v11; // r14d
  int v12; // ecx
  const char *v13; // r8
  __int64 v14; // rdi
  __int64 v15; // [rsp+58h] [rbp+10h] BYREF

  v5 = *(_QWORD *)(a2 + 16);
  v7 = *(_QWORD *)(a2 + 8);
  if ( (a3 & 1) == 0 )
    return sub_1E5DCFE7A40(a1, *(_QWORD *)(a2 + 8));
  v10 = a5;
  v15 = 0;
  v11 = sub_1E5DD0359E0(a1, (int)v5 + 32, v7, a4, a5, (__int64)&v15);
  if ( !v11 )
  {
    v14 = v10 - v15;
    if ( *(_DWORD *)(v5 + 40) == 8 )
    {
      *(_BYTE *)(a1 + 476) = 1;
      if ( v14 )
        sub_1E5DCFE9190(a1, "Leftovers after chunking: %zu bytes", v14);
    }
    else if ( a3 < 0 && !*(_BYTE *)(a1 + 490) )
    {
      sub_1E5DCFE90A0(a1, "transfer closed with outstanding read data remaining");
      return 18;
    }
    return 0;
  }
  v12 = *(_DWORD *)(v5 + 44);
  if ( v12 == 6 )
  {
    sub_1E5DCFE90A0(a1, "Failed reading the chunked-encoded stream");
    return v11;
  }
  else
  {
    switch ( v12 )
    {
      case 1:
        v13 = "Too long hexadecimal number";
        break;
      case 2:
        v13 = "Illegal or missing hexadecimal sequence";
        break;
      case 3:
        v13 = "Malformed encoding found";
        break;
      case 4:
        v13 = "Bad content-encoding found";
        break;
      case 5:
        v13 = "Out of memory";
        break;
      default:
        v13 = (const char *)&unk_1E5DD268BB8;
        break;
    }
    sub_1E5DCFE90A0(a1, "%s in chunked-encoding", v13);
    return v11;
  }
}

