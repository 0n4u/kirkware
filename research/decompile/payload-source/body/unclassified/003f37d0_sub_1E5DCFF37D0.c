// RVA 0x3f37d0  size 247 B  kind function
// class -
// symbol sub_1E5DCFF37D0  category unclassified
// body is Hex-Rays output, unmodified: 003f37d0.c
// RVA 0x3F37D0  EA 0x1E5DCFF37D0  size 247
// name sub_1E5DCFF37D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF37D0(__int64 a1, __int64 a2, int a3)
{
  const char *v5; // r8
  __int64 result; // rax
  char v7; // al

  if ( *(_BYTE *)(a1 + 2649) && a3 == 1 )
  {
    sub_1E5DCFE9190(a1, "Connected 2nd connection to %s port %u", (const char *)(a2 + 380), *(_DWORD *)(a2 + 472));
  }
  else
  {
    if ( *(_BYTE *)(a2 + 953) )
    {
      v5 = *(const char **)(a2 + 192);
    }
    else if ( *(_BYTE *)(a2 + 952) )
    {
      v5 = *(const char **)(a2 + 248);
    }
    else if ( *(_BYTE *)(a2 + 960) )
    {
      v5 = *(const char **)(a2 + 160);
    }
    else
    {
      v5 = *(const char **)(a2 + 112);
    }
    sub_1E5DCFE9190(a1, "Connected to %s (%s) port %u", v5, (const char *)(a2 + 280), *(_DWORD *)(a2 + 372));
  }
  result = *(_QWORD *)(a2 + 992);
  if ( (*(_BYTE *)(result + 148) & 3) != 0 )
  {
    v7 = *(_BYTE *)(a2 + 2012);
    if ( v7 == 3 )
    {
      return sub_1E5DCFE9190(a1, "using HTTP/2");
    }
    else if ( v7 == 30 )
    {
      return sub_1E5DCFE9190(a1, "using HTTP/3");
    }
    else
    {
      return sub_1E5DCFE9190(a1, "using HTTP/1.x");
    }
  }
  return result;
}

