// RVA 0x42af60  size 256 B  kind function
// class -
// symbol sub_1E5DD02AF60  category unclassified
// body is Hex-Rays output, unmodified: 0042af60.c
// RVA 0x42AF60  EA 0x1E5DD02AF60  size 256
// name sub_1E5DD02AF60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD02AF60(_DWORD *a1, __int64 a2, unsigned __int64 a3)
{
  unsigned int v6; // edx
  __int64 result; // rax
  __int64 v8; // rcx
  int v9; // r9d
  int v10; // r10d
  __int64 v11; // r8
  unsigned int v12; // r10d
  int v13; // eax

  sub_1E5DCFE8FC0((__int64)a1, 1u, a2, a3);
  v6 = 4;
  if ( (unsigned int)(a1[82] - 100) < 0x64 )
    v6 = 36;
  result = sub_1E5DCFE71B0((__int64)a1, v6, a2, a3);
  if ( !(_DWORD)result )
  {
    v8 = (unsigned int)a1[77];
    v9 = 307200;
    if ( a3 >= 0x4B000 )
    {
      v11 = a3 + v8;
    }
    else
    {
      v10 = a1[1266];
      v11 = (unsigned int)(a3 + v8);
      a1[76] += a3;
      v12 = a3 + v10;
      a1[1266] = v12;
      a1[77] = v11;
      if ( (unsigned int)v11 <= 0x4B000 )
      {
        if ( v12 <= 0x5DC000 )
        {
LABEL_11:
          if ( (unsigned int)(a1[82] - 100) > 0x63 )
            v13 = 0;
          else
            v13 = a1[76];
          a1[78] = v13;
          return 0;
        }
        v9 = 6144000;
        v11 = v12;
      }
    }
    if ( v11 )
    {
      sub_1E5DCFE90A0((__int64)a1, "Too large response headers: %zu > %u", v11, v9);
      return 56;
    }
    goto LABEL_11;
  }
  return result;
}

