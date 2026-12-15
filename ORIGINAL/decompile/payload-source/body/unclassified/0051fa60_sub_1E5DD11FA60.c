// RVA 0x51fa60  size 405 B  kind function
// class -
// symbol sub_1E5DD11FA60  category unclassified
// body is Hex-Rays output, unmodified: 0051fa60.c
// RVA 0x51FA60  EA 0x1E5DD11FA60  size 405
// name sub_1E5DD11FA60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11FA60(_OWORD *a1, unsigned __int64 a2)
{
  _DWORD *v4; // rax
  unsigned int v5; // ebx
  size_t v6; // r8
  void *v7; // rcx
  LPVOID v9[3]; // [rsp+20h] [rbp-58h] BYREF
  __int128 v10; // [rsp+38h] [rbp-40h] BYREF

  sub_1E5DD101F30((__int64)v9);
  v4 = sub_1E5DD101E70(3);
  v5 = sub_1E5DD101F40(v9, v4, 0);
  if ( !v5 )
  {
    v5 = sub_1E5DD1021D0(v9);
    if ( !v5 )
    {
      v5 = sub_1E5DD1022E0(v9);
      if ( !v5 )
      {
        v5 = sub_1E5DD1022E0(v9);
        if ( !v5 )
        {
          v5 = sub_1E5DD1019E0((__int64 *)v9, (__int64)&v10);
          if ( !v5 )
          {
            if ( a2 <= 0x10 )
            {
              v6 = a2;
              v7 = a1;
LABEL_16:
              memmove(v7, &v10, v6);
              goto LABEL_17;
            }
            *a1 = v10;
            v5 = sub_1E5DD1021D0(v9);
            if ( !v5 )
            {
              v5 = sub_1E5DD1022E0(v9);
              if ( !v5 )
              {
                v5 = sub_1E5DD1022E0(v9);
                if ( !v5 )
                {
                  v5 = sub_1E5DD1022E0(v9);
                  if ( !v5 )
                  {
                    v5 = sub_1E5DD1019E0((__int64 *)v9, (__int64)&v10);
                    if ( !v5 )
                    {
                      v6 = 16;
                      if ( a2 < 0x20 )
                        v6 = a2 - 16;
                      v7 = a1 + 1;
                      goto LABEL_16;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_17:
  sub_1E5DD101AA0(v9);
  sub_1E5DD1016B0(&v10, 0x10u);
  return v5;
}

