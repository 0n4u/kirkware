// RVA 0x50fc30  size 550 B  kind function
// class -
// symbol sub_1E5DD10FC30  category unclassified
// body is Hex-Rays output, unmodified: 0050fc30.c
// RVA 0x50FC30  EA 0x1E5DD10FC30  size 550
// name sub_1E5DD10FC30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD10FC30(_DWORD *a1, _DWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rbp
  __int64 v9; // r15
  __int64 v10; // r12
  __int64 v11; // rdi
  __int64 v12; // rsi
  unsigned int v13; // ebx
  __int64 v14; // rax
  _BYTE v16[16]; // [rsp+40h] [rbp-118h] BYREF
  _BYTE v17[16]; // [rsp+50h] [rbp-108h] BYREF
  _BYTE v18[16]; // [rsp+60h] [rbp-F8h] BYREF
  _QWORD v19[7]; // [rsp+70h] [rbp-E8h] BYREF
  __int64 v20; // [rsp+A8h] [rbp-B0h]
  __int64 v21; // [rsp+B8h] [rbp-A0h]

  if ( *a1 )
  {
    if ( *a1 == *a2 )
    {
      v8 = (__int64)(a2 + 52);
      if ( !(unsigned int)sub_1E5DD1053E0((__int64)(a1 + 52), (__int64)(a2 + 52)) )
      {
        v9 = (__int64)(a2 + 56);
        if ( !(unsigned int)sub_1E5DD1053E0((__int64)(a1 + 56), (__int64)(a2 + 56)) )
        {
          v10 = (__int64)(a2 + 60);
          if ( !(unsigned int)sub_1E5DD1053E0((__int64)(a1 + 60), (__int64)(a2 + 60)) )
          {
            sub_1E5DD108220((__int64)v16);
            sub_1E5DD108220((__int64)v17);
            sub_1E5DD108220((__int64)v18);
            sub_1E5DD1104F0(v19);
            sub_1E5DD113140(v19, (unsigned int)*a2);
            v11 = (__int64)(a2 + 14);
            v12 = (__int64)(a2 + 48);
            if ( !a3 )
            {
LABEL_20:
              v13 = -20352;
LABEL_21:
              sub_1E5DD107710((__int64)v16);
              sub_1E5DD107710((__int64)v17);
              sub_1E5DD107710((__int64)v18);
              sub_1E5DD1103E0(v19);
              return v13;
            }
            v13 = sub_1E5DD10FB60(v19, (__int64)(a2 + 48));
            if ( !v13 )
            {
              v13 = sub_1E5DD10FE60(v19, v11);
              if ( !v13 )
              {
                v14 = v20;
                v13 = -20352;
                if ( v20 )
                {
                  if ( !v21 )
                  {
                    v13 = sub_1E5DD10DC30((__int64)v19, (__int64)v16, v12, v11, a3, a4);
                    if ( v13 )
                      goto LABEL_16;
                    v14 = v20;
                  }
                  if ( v14 && v21 )
                    v13 = sub_1E5DD10D750(v19, (__int64)v16, v12, v11, a3, a4);
                }
              }
            }
LABEL_16:
            if ( v13
              || !(unsigned int)sub_1E5DD1053E0((__int64)v16, v8)
              && !(unsigned int)sub_1E5DD1053E0((__int64)v17, v9)
              && !(unsigned int)sub_1E5DD1053E0((__int64)v18, v10) )
            {
              goto LABEL_21;
            }
            goto LABEL_20;
          }
        }
      }
    }
  }
  return 4294946944LL;
}

