// RVA 0x2483e0  size 461 B  kind function
// class -
// symbol sub_1E5DCE483E0  category unknown
// body is Hex-Rays output, unmodified: 002483e0.c
// RVA 0x2483E0  EA 0x1E5DCE483E0  size 461
// name sub_1E5DCE483E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE483E0(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // r8
  __int64 v5; // rax
  _QWORD *v6; // rcx
  char v7; // dl
  unsigned __int64 v9; // r8
  _QWORD *v10; // rax
  __int64 v11; // rdx
  int v12; // ecx
  __int64 v13; // rcx
  int v14; // edx
  _QWORD *v15; // rax
  unsigned __int16 *v16; // r11
  unsigned __int64 v17; // r8
  unsigned __int16 *v18; // r9
  __int64 v19; // rdx
  int v20; // ecx
  _DWORD *v21; // rax
  unsigned __int16 *v22; // rax
  int v23; // ecx
  int v24; // ecx

  v4 = **(_QWORD ***)a1;
  v5 = v4[2];
  if ( v5 )
  {
    LODWORD(v5) = v5 - 1;
    if ( (int)v5 >= 0 )
    {
      v5 = (int)v5;
      while ( 1 )
      {
        v6 = v4;
        if ( v4[3] > 0xFu )
          v6 = (_QWORD *)*v4;
        v7 = *((_BYTE *)v6 + v5);
        if ( v7 != 32 && v7 != 9 )
          break;
        if ( --v5 < 0 )
          return 0;
      }
      if ( v7 != 10 && **(int **)(a1 + 8) <= 0 && **(int **)(a1 + 16) <= 0 )
      {
        v9 = a2[3];
        v10 = a2;
        v11 = a2[2];
        if ( v9 > 0xF )
          v10 = (_QWORD *)*a2;
        if ( v11 != 6 )
          goto LABEL_51;
        v12 = *(_DWORD *)v10 - 1970562418;
        if ( *(_DWORD *)v10 == 1970562418 )
          v12 = *((unsigned __int16 *)v10 + 2) - 28274;
        if ( v12 || **(int **)(a1 + 24) <= 0 )
        {
LABEL_51:
          if ( **(int **)(a1 + 24) <= 0 )
          {
            v15 = a2;
            if ( v9 > 0xF )
              v15 = (_QWORD *)*a2;
            if ( v11 != 8 || *v15 != 0x6E6F6974636E7566LL )
            {
              if ( sub_1E5DCE45BF0(a2) )
                return 1;
              v17 = *((_QWORD *)v16 + 3);
              v18 = v16;
              v19 = *((_QWORD *)v16 + 2);
              if ( v17 > 0xF )
                v18 = *(unsigned __int16 **)v16;
              if ( v19 == 3 )
              {
                v20 = *v18 - 28261;
                if ( *v18 == 28261 )
                  v20 = *((unsigned __int8 *)v18 + 2) - 100;
                if ( !v20 )
                  return 1;
              }
              v21 = v16;
              if ( v17 > 0xF )
                v21 = *(_DWORD **)v16;
              if ( v19 == 4 && *v21 == 1702063205 )
                return 1;
              v22 = v16;
              if ( v17 > 0xF )
                v22 = *(unsigned __int16 **)v16;
              if ( v19 == 6 )
              {
                v23 = *(_DWORD *)v22 - 1702063205;
                if ( *(_DWORD *)v22 == 1702063205 )
                  v23 = v22[2] - 26217;
                if ( !v23 )
                  return 1;
              }
              if ( v17 > 0xF )
                v16 = *(unsigned __int16 **)v16;
              if ( v19 == 5 )
              {
                v24 = *(_DWORD *)v16 - 1769238133;
                if ( *(_DWORD *)v16 == 1769238133 )
                  v24 = *((unsigned __int8 *)v16 + 4) - 108;
                if ( !v24 )
                  return 1;
              }
            }
          }
        }
        else
        {
          v13 = *(_QWORD *)(a1 + 32);
          if ( !**(_BYTE **)v13 )
            return 1;
          v14 = **(_DWORD **)(v13 + 8);
          if ( v14 < 0 || **(_DWORD **)(v13 + 16) < v14 )
            return 1;
        }
      }
    }
  }
  return 0;
}

