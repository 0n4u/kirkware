// RVA 0x1d8180  size 256 B  kind function
// class -
// symbol sub_1E5DCDD8180  category imgui
// body is Hex-Rays output, unmodified: 001d8180.c
// RVA 0x1D8180  EA 0x1E5DCDD8180  size 256
// name sub_1E5DCDD8180
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDD8180(__int64 a1, unsigned __int8 a2, __int64 a3)
{
  __int64 v4; // r9
  int v5; // r10d
  int v6; // ebx
  __int64 v7; // rdi
  __int64 v8; // r11
  __int64 *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  const char *v12; // rdx

  v4 = a1;
  v5 = *(_DWORD *)(qword_1E5DD3EA8C8 + 19152);
  if ( v5 )
  {
    v6 = 0;
    if ( a1 && v5 > 0 )
    {
      v7 = 0;
      v8 = *(_QWORD *)(qword_1E5DD3EA8C8 + 19160) + 8LL;
      do
      {
        if ( *(_QWORD *)v8 && (*(_DWORD *)(*(_QWORD *)v8 + 20LL) & 0x1000000) == 0 )
        {
          a3 = (unsigned int)v6;
          v9 = (__int64 *)(v7 + *(_QWORD *)(qword_1E5DD3EA8C8 + 19160) + 8LL);
          while ( 1 )
          {
            v10 = *v9;
            if ( *v9 )
              break;
LABEL_12:
            a3 = (unsigned int)(a3 + 1);
            v9 += 7;
            if ( (int)a3 >= v5 )
              goto LABEL_16;
          }
          v11 = v4;
          if ( *(_QWORD *)(v4 + 888) != v10 )
          {
            while ( v11 != v10 )
            {
              v11 = *(_QWORD *)(v11 + 880);
              if ( !v11 )
                goto LABEL_12;
            }
          }
        }
        ++v6;
        v7 += 56;
        v8 += 56;
      }
      while ( v6 < v5 );
    }
    if ( v6 < v5 )
    {
LABEL_16:
      if ( (*(_BYTE *)(qword_1E5DD3EA8C8 + 24564) & 4) != 0 )
      {
        if ( v4 )
          v12 = *(const char **)(v4 + 8);
        else
          v12 = "<NULL>";
        sub_1E5DCDDE510("[popup] ClosePopupsOverWindow(\"%s\")\n", v12);
      }
      sub_1E5DCDD8280((unsigned int)v6, a2, a3, v4);
    }
  }
}

