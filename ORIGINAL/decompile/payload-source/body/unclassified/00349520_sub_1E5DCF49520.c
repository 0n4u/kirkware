// RVA 0x349520  size 411 B  kind function
// class -
// symbol sub_1E5DCF49520  category unclassified
// body is Hex-Rays output, unmodified: 00349520.c
// RVA 0x349520  EA 0x1E5DCF49520  size 411
// name sub_1E5DCF49520
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF49520(__int64 *a1, int a2)
{
  __int64 v4; // rcx
  int v5; // ebp
  __int64 v6; // rsi
  __int64 v7; // rdi
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // r9
  char **v11; // rbx
  char *v12; // rax
  int v13; // ecx
  int v14; // edx
  __int64 v15; // rdi
  DWORD v16; // r8d
  DWORD flOldProtect; // [rsp+50h] [rbp+8h] BYREF

  if ( a1 && a2 <= 8 )
  {
    v4 = a1[3];
    if ( v4 )
      sub_1E5DCF49520(v4, (unsigned int)(a2 + 1));
    if ( *a1 && (unsigned int)(*((_DWORD *)a1 + 2) - 1) <= 0x1FF )
    {
      v5 = 0;
      v6 = 0;
      do
      {
        v7 = *a1;
        if ( *(_DWORD *)(v6 + *a1) == 10 )
        {
          v8 = *(_QWORD *)(v6 + v7 + 48);
          if ( v8 )
            sub_1E5DCF49520(v8, (unsigned int)(a2 + 1));
        }
        v9 = *(_DWORD *)(v6 + v7);
        if ( (v9 == 1 || v9 == 3) && (*(_WORD *)(v6 + v7 + 22) & 0x100) != 0 )
        {
          v10 = *(_QWORD *)(v6 + v7 + 8);
          if ( v10 )
          {
            v11 = &off_1E5DD25C050;
            while ( 1 )
            {
              v12 = *v11;
              do
              {
                v13 = (unsigned __int8)v12[v10 - (_QWORD)*v11];
                v14 = (unsigned __int8)*v12 - v13;
                if ( v14 )
                  break;
                ++v12;
              }
              while ( v13 );
              if ( !v14 )
                break;
              v11 += 4;
              if ( v11 == (char **)&unk_1E5DD25C250 )
                goto LABEL_26;
            }
            v15 = v6 + v7;
            if ( *(float *)(v15 + 76) < *((float *)v11 + 6) )
            {
              flOldProtect = 0;
              if ( VirtualProtect((LPVOID)(v15 + 76), 4u, 4u, &flOldProtect) )
              {
                v16 = flOldProtect;
                *(_DWORD *)(v15 + 76) = *((_DWORD *)v11 + 6);
                VirtualProtect((LPVOID)(v15 + 76), 4u, v16, &flOldProtect);
              }
            }
          }
        }
LABEL_26:
        ++v5;
        v6 += 96;
      }
      while ( v5 < *((_DWORD *)a1 + 2) );
    }
  }
}

