// RVA 0x565200  EA 0x1E5DD165200  size 578
// name sub_1E5DD165200
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD165200(_QWORD *a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // ebx
  int v7; // eax
  LPVOID *v8; // rcx
  LPVOID v10[5]; // [rsp+30h] [rbp-28h] BYREF

  sub_1E5DD108220((__int64)v10);
  if ( (unsigned int)sub_1E5DD1053E0((__int64)(a1 + 4), (__int64)(a1 + 18)) )
  {
    v6 = sub_1E5DD1054C0(a1 + 18, a1 + 4);
    if ( v6 )
      goto LABEL_24;
    v6 = sub_1E5DD10A240(a1 + 14, 1);
    if ( v6 )
      goto LABEL_24;
    v6 = sub_1E5DD10A240(a1 + 16, 1);
    if ( v6 )
      goto LABEL_24;
    return 0;
  }
  v7 = sub_1E5DD105390((__int64)(a1 + 14), 1);
  v8 = (LPVOID *)(a1 + 14);
  if ( !v7 )
  {
    v6 = sub_1E5DD10A8B0((__int64)v8, 3, (__int64)a1, a2, a3);
    if ( !v6 )
      v6 = sub_1E5DD10B3C0((__int64)(a1 + 14), (__int64)(a1 + 14), 1);
    if ( !v6 )
    {
      v6 = sub_1E5DD10A8B0((__int64)v10, 3, (__int64)a1, a2, a3);
      if ( !v6 )
        v6 = sub_1E5DD10B3C0((__int64)v10, (__int64)v10, 1);
      if ( !v6 )
      {
        v6 = sub_1E5DD10A4D0((LPVOID *)a1 + 16, (__int64)(a1 + 14), v10);
        if ( !v6 )
        {
          v6 = sub_1E5DD10A300(a1 + 16, a1 + 16, a1);
          if ( !v6 )
          {
            v6 = sub_1E5DD108230(a1 + 16, a1 + 16, (LPVOID *)a1);
            if ( !v6 )
            {
              v6 = sub_1E5DD10A4D0((LPVOID *)a1 + 16, (__int64)(a1 + 16), v10);
              if ( !v6 )
              {
                v6 = sub_1E5DD10A300(a1 + 16, a1 + 16, a1);
                if ( !v6 )
                  v6 = sub_1E5DD107220((int)a1 + 128, (int)a1 + 128, (int)a1 + 32, (__int64)a1, (__int64)(a1 + 12));
              }
            }
          }
        }
      }
    }
    goto LABEL_24;
  }
  v6 = sub_1E5DD10A4D0(v8, (__int64)(a1 + 14), (LPVOID *)a1 + 14);
  if ( !v6 )
  {
    v6 = sub_1E5DD10A300(a1 + 14, a1 + 14, a1);
    if ( !v6 )
    {
      v6 = sub_1E5DD10A4D0((LPVOID *)a1 + 16, (__int64)(a1 + 16), (LPVOID *)a1 + 16);
      if ( !v6 )
      {
        v6 = sub_1E5DD10A300(a1 + 16, a1 + 16, a1);
        if ( !v6 )
          return 0;
      }
    }
  }
LABEL_24:
  sub_1E5DD107710((__int64)v10);
  return v6;
}

