// RVA 0x12bda0  size 358 B  kind function
// class -
// symbol sub_1E5DCD2BDA0  category unknown
// body is Hex-Rays output, unmodified: 0012bda0.c
// RVA 0x12BDA0  EA 0x1E5DCD2BDA0  size 358
// name sub_1E5DCD2BDA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD2BDA0(__int64 *a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rdi
  __int64 v6; // rax
  __int64 result; // rax
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF

  sub_1E5DCCD6C60(&v14);
  v2 = *a1;
  v3 = v14;
  v4 = v14;
  if ( *a1 > 0 )
  {
    v3 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v14 < 0x7FFFFFFFFFFFFFFFLL - 1000000 * v2 )
      v3 = 1000000 * v2 + v14;
  }
  while ( 1 )
  {
    v5 = sub_1E5DD0A26E8(v4);
    v6 = sub_1E5DD0A26CC();
    if ( v5 == 10000000 )
    {
      result = 100 * v6;
    }
    else
    {
      if ( v5 == 24000000 )
      {
        v8 = v6 / 24000000;
        v9 = 1000000000 * (v6 % 24000000) / 24000000;
        v10 = 1000000000 * v8;
      }
      else
      {
        v11 = v6 / v5;
        v9 = 1000000000 * (v6 % v5) / v5;
        v10 = 1000000000 * v11;
      }
      result = v10 + v9;
    }
    if ( v3 == result || v3 < result )
      break;
    v12 = v3 - result;
    if ( v3 - result <= 86400000000000LL )
    {
      v13 = v12 / 1000000;
      if ( 1000000 * (v12 / 1000000) < v12 )
        LODWORD(v13) = v13 + 1;
      Sleep(v13);
    }
    else
    {
      Sleep(0x5265C00u);
    }
  }
  return result;
}

