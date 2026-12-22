// RVA 0x565200  size 578 B  kind function
// class -
// symbol sub_1E5DD165200  category unclassified
// body is Hex-Rays output, unmodified: 00565200.c
// RVA 0x565200  EA 0x1E5DD165200  size 578
// name sub_1E5DD165200
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD165200(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v8; // rcx
  LPVOID v10[5]; // [rsp+30h] [rbp-28h] BYREF

  sub_1E5DD108220((__int64)v10);
  if ( (unsigned int)sub_1E5DD1053E0(a1 + 32, a1 + 144) )
  {
    v6 = sub_1E5DD1054C0(a1 + 144, a1 + 32);
    if ( v6 )
      goto LABEL_24;
    v6 = sub_1E5DD10A240(a1 + 112, 1);
    if ( v6 )
      goto LABEL_24;
    v6 = sub_1E5DD10A240(a1 + 128, 1);
    if ( v6 )
      goto LABEL_24;
    return 0;
  }
  v7 = sub_1E5DD105390(a1 + 112, 1);
  v8 = a1 + 112;
  if ( !v7 )
  {
    v6 = sub_1E5DD10A8B0(v8, 3, a1, a2, a3);
    if ( !v6 )
      v6 = sub_1E5DD10B3C0(a1 + 112, a1 + 112, 1);
    if ( !v6 )
    {
      v6 = sub_1E5DD10A8B0((__int64)v10, 3, a1, a2, a3);
      if ( !v6 )
        v6 = sub_1E5DD10B3C0((__int64)v10, (__int64)v10, 1);
      if ( !v6 )
      {
        v6 = sub_1E5DD10A4D0(a1 + 128, a1 + 112, v10);
        if ( !v6 )
        {
          v6 = sub_1E5DD10A300(a1 + 128, a1 + 128, a1);
          if ( !v6 )
          {
            v6 = sub_1E5DD108230(a1 + 128, a1 + 128, a1);
            if ( !v6 )
            {
              v6 = sub_1E5DD10A4D0(a1 + 128, a1 + 128, v10);
              if ( !v6 )
              {
                v6 = sub_1E5DD10A300(a1 + 128, a1 + 128, a1);
                if ( !v6 )
                  v6 = sub_1E5DD107220((int)a1 + 128, (int)a1 + 128, (int)a1 + 32, a1, a1 + 96);
              }
            }
          }
        }
      }
    }
    goto LABEL_24;
  }
  v6 = sub_1E5DD10A4D0(v8, a1 + 112, (LPVOID *)(a1 + 112));
  if ( !v6 )
  {
    v6 = sub_1E5DD10A300(a1 + 112, a1 + 112, a1);
    if ( !v6 )
    {
      v6 = sub_1E5DD10A4D0(a1 + 128, a1 + 128, (LPVOID *)(a1 + 128));
      if ( !v6 )
      {
        v6 = sub_1E5DD10A300(a1 + 128, a1 + 128, a1);
        if ( !v6 )
          return 0;
      }
    }
  }
LABEL_24:
  sub_1E5DD107710((__int64)v10);
  return v6;
}

