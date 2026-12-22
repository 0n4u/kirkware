// RVA 0x1ca450  size 530 B  kind function
// class -
// symbol sub_1E5DCDCA450  category unknown
// body is Hex-Rays output, unmodified: 001ca450.c
// RVA 0x1CA450  EA 0x1E5DCDCA450  size 530
// name sub_1E5DCDCA450
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCDCA450(int a1)
{
  __int64 v1; // r10
  int v2; // r11d
  __int64 v3; // r9
  int v4; // eax
  unsigned int v5; // eax
  int v6; // r8d
  unsigned int v7; // eax
  int v8; // ebx
  int v9; // eax
  int v10; // eax
  float v11; // xmm5_4
  int v12; // eax

  v1 = qword_1E5DD3EA8C8;
  v2 = a1;
  v3 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  if ( !*(_BYTE *)(qword_1E5DD3EA8C8 + 19299) || *(_BYTE *)(qword_1E5DD3EA8C8 + 19298) || (a1 & 0x800) != 0 )
  {
    v6 = *(_DWORD *)(qword_1E5DD3EA8C8 + 18880);
    if ( (v6 & 1) != 0 )
    {
      if ( (a1 & 0x1000) != 0 )
      {
        v7 = *(_DWORD *)(qword_1E5DD3EA8C8 + 15728) & 0xFFFE3FFF;
        if ( (a1 & 0x1C000) == 0 )
          v7 = *(_DWORD *)(qword_1E5DD3EA8C8 + 15728);
        LOWORD(v2) = v7 | a1;
      }
      if ( *(_QWORD *)(qword_1E5DD3EA8C8 + 16464) == v3 || (v6 & 0x80u) != 0 || (v2 & 0x200) != 0 )
      {
        v8 = *(_DWORD *)(qword_1E5DD3EA8C8 + 18872);
        if ( ((v2 & 0x80u) != 0
           || (v9 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16552)) == 0
           || v9 == v8
           || *(_BYTE *)(qword_1E5DD3EA8C8 + 16565)
           || v9 == *(_DWORD *)(v3 + 124))
          && (sub_1E5DCDCA3E0(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456), v2) || (*(_DWORD *)(v1 + 18876) & 0x100) != 0) )
        {
          v10 = *(_DWORD *)(v1 + 18876);
          if ( ((v10 & 4) == 0 || (v2 & 0x400) != 0)
            && (v8 != *(_DWORD *)(v3 + 124) || !*(_BYTE *)(v3 + 184))
            && ((v10 & 0x200) == 0 || !v8 || (v2 & 0x100) != 0 || *(_DWORD *)(v1 + 16536) == v8) )
          {
LABEL_35:
            if ( (v2 & 0x10000) != 0 )
            {
              v11 = *(float *)(v1 + 15724);
            }
            else
            {
              if ( (v2 & 0x8000) == 0 )
              {
                v11 = 0.0;
                goto LABEL_42;
              }
              v11 = *(float *)(v1 + 15720);
            }
            if ( v11 > 0.0 )
            {
LABEL_43:
              v12 = *(_DWORD *)(v1 + 18872);
              if ( !v12 )
                v12 = sub_1E5DCDCA080(v3, (unsigned int *)(v1 + 18884));
              if ( (v2 & 0x20000) != 0 && *(_DWORD *)(v1 + 20132) != v12 )
                *(_DWORD *)(v1 + 20136) = 0;
              *(_DWORD *)(v1 + 20128) = v12;
              if ( (v2 & 0x2000) == 0 || *(_DWORD *)(v1 + 20144) == v12 )
                return v11 <= *(float *)(v1 + 20136);
              return 0;
            }
LABEL_42:
            if ( (v2 & 0x2000) == 0 )
              return 1;
            goto LABEL_43;
          }
        }
      }
    }
  }
  else if ( (*(_BYTE *)(qword_1E5DD3EA8C8 + 18876) & 4) == 0 || (a1 & 0x400) != 0 )
  {
    v4 = *(_DWORD *)(qword_1E5DD3EA8C8 + 19232);
    if ( v4 == *(_DWORD *)(qword_1E5DD3EA8C8 + 18872) )
    {
      if ( v4 )
      {
        if ( (a1 & 0x1000) != 0 )
        {
          v5 = *(_DWORD *)(qword_1E5DD3EA8C8 + 15732) & 0xFFFE3FFF;
          if ( (a1 & 0x1C000) == 0 )
            v5 = *(_DWORD *)(qword_1E5DD3EA8C8 + 15732);
          v2 = v5 | a1;
        }
        goto LABEL_35;
      }
    }
  }
  return 0;
}

