// RVA 0x556ca0  size 302 B  kind function
// class -
// symbol sub_1E5DD156CA0  category unclassified
// body is Hex-Rays output, unmodified: 00556ca0.c
// RVA 0x556CA0  EA 0x1E5DD156CA0  size 302
// name sub_1E5DD156CA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD156CA0(__int64 a1, _WORD *a2, unsigned __int64 a3, int a4, int a5, _QWORD *a6)
{
  int v6; // eax
  _WORD *v9; // rsi
  __int64 v11; // rcx
  int v12; // ebx
  int *v13; // rdx
  int v14; // eax
  _DWORD *v15; // rdi
  bool v16; // zf

  LOBYTE(v6) = a3 - (_BYTE)a2;
  v9 = a2;
  *a6 = 0;
  if ( (((_BYTE)a3 - (_BYTE)a2) & 1) == 0 )
  {
    if ( (unsigned __int64)a2 >= a3 )
    {
LABEL_15:
      LOBYTE(v6) = sub_1E5DD1599B0(
                     a1,
                     2,
                     (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\s"
                                   "sl_tls13_server.c",
                     97,
                     "No matched ciphersuite, psk_ciphersuite_id=%x, psk_hash_alg=%lx",
                     a4,
                     a5);
    }
    else
    {
      while ( 1 )
      {
        v11 = 0;
        v12 = (unsigned __int16)__ROR2__(*v9, 8);
        v13 = *(int **)(*(_QWORD *)a1 + 24LL);
        v14 = *v13;
        if ( *v13 )
        {
          while ( v14 != v12 )
          {
            v14 = v13[++v11];
            if ( !v14 )
              goto LABEL_14;
          }
          v15 = sub_1E5DD145DA0(v12);
          v6 = sub_1E5DD13B860((_QWORD **)a1, (__int64)v15, *(_DWORD *)(a1 + 20), *(_DWORD *)(a1 + 20));
          if ( !v6 )
          {
            if ( v15 )
            {
              if ( a4 )
              {
                v16 = v12 == a4;
              }
              else
              {
                if ( !a5 )
                  break;
                v6 = *((unsigned __int8 *)v15 + 17) | 0x2000000;
                v16 = v6 == a5;
              }
              if ( v16 )
                break;
            }
          }
        }
LABEL_14:
        if ( (unsigned __int64)++v9 >= a3 )
          goto LABEL_15;
      }
      *a6 = v15;
    }
  }
  return v6;
}

