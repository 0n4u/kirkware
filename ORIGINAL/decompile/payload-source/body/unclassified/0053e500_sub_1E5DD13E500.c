// RVA 0x53e500  size 574 B  kind function
// class -
// symbol sub_1E5DD13E500  category unclassified
// body is Hex-Rays output, unmodified: 0053e500.c
// RVA 0x53E500  EA 0x1E5DD13E500  size 574
// name sub_1E5DD13E500
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD13E500(
        unsigned int **a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 a7,
        void *a8)
{
  unsigned __int64 v9; // r12
  unsigned int v10; // ebx
  unsigned __int64 v11; // rdi
  LPVOID v13[4]; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v14[8]; // [rsp+60h] [rbp-98h] BYREF

  sub_1E5DD101BA0(*a1);
  v9 = (unsigned __int8)sub_1E5DD101B90((__int64)*a1);
  sub_1E5DD101F30((__int64)v13);
  v10 = sub_1E5DD101F40(v13, *a1, 0);
  if ( !v10 )
  {
    v10 = sub_1E5DD1022E0(a1);
    if ( !v10 )
    {
      v11 = a6;
      v10 = sub_1E5DD1022E0(a1);
      if ( !v10 )
      {
        memset(a8, 33, (unsigned int)v9);
        if ( a6 > a7 )
        {
LABEL_10:
          v10 = sub_1E5DD1019E0((__int64 *)a1, (__int64)v14);
          if ( !v10 )
          {
            v10 = sub_1E5DD1021D0(a1);
            if ( !v10 )
            {
              v10 = sub_1E5DD1022E0(a1);
              if ( !v10 )
              {
                v10 = sub_1E5DD1022E0(a1);
                if ( !v10 )
                {
                  v10 = sub_1E5DD1019E0((__int64 *)a1, (__int64)a8);
                  if ( !v10 )
                    v10 = sub_1E5DD101C90(a1);
                }
              }
            }
          }
        }
        else
        {
          while ( 1 )
          {
            v10 = sub_1E5DD1018B0(v13, (__int64)a1);
            if ( v10 )
              break;
            v10 = sub_1E5DD1019E0((__int64 *)v13, (__int64)v14);
            if ( v10 )
              break;
            sub_1E5DD115700(
              ((-(__int64)(a5 ^ v11 ^ qword_1E5DD3E8AB8)
              | (unsigned __int64)-(__int64)((a5 ^ v11 ^ qword_1E5DD3E8AB8) >> 1)) >> 63)
            - 1,
              (__int64)a8,
              v14,
              0,
              v9);
            if ( v11 < a7 )
            {
              v10 = sub_1E5DD1022E0(a1);
              if ( v10 )
                break;
            }
            if ( ++v11 > a7 )
              goto LABEL_10;
          }
        }
      }
    }
  }
  sub_1E5DD101AA0(v13);
  return v10;
}

