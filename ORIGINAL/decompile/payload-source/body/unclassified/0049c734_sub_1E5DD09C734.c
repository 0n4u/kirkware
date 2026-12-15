// RVA 0x49c734  size 131 B  kind function
// class -
// symbol sub_1E5DD09C734  category unclassified
// body is Hex-Rays output, unmodified: 0049c734.c
// RVA 0x49C734  EA 0x1E5DD09C734  size 131
// name sub_1E5DD09C734
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD09C734(char a1)
{
  __int64 v3; // rcx
  char v4; // bl
  __int64 v5; // rcx
  __int64 v6; // rcx
  unsigned int v7; // ebx
  __int64 v8; // rcx

  if ( dword_1E5DD3E4218 <= 0 )
    return 0;
  --dword_1E5DD3E4218;
  v4 = sub_1E5DD09BF20();
  if ( dword_1E5DD3E41D0 != 2 )
  {
    sub_1E5DD09D020(7);
    __debugbreak();
    JUMPOUT(0x1E5DD09C7B7LL);
  }
  sub_1E5DD09C048(v3);
  sub_1E5DD09D22C(v5);
  sub_1E5DD09D298(v6);
  dword_1E5DD3E41D0 = 0;
  sub_1E5DD09C1EC(v4);
  v7 = (unsigned __int8)sub_1E5DD09C210(a1, 0);
  sub_1E5DD09C078(v8);
  return v7;
}

