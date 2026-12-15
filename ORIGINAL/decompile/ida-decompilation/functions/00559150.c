// RVA 0x559150  EA 0x1E5DD159150  size 621
// name sub_1E5DD159150
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD159150(
        __int64 *a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        const char *a5,
        __int64 a6,
        unsigned __int64 a7)
{
  __int64 result; // rax
  __int64 v8; // rbx
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // rsi
  char v15; // cl
  unsigned int v16; // esi
  __int128 v18; // [rsp+40h] [rbp-278h] BYREF
  char v19; // [rsp+50h] [rbp-268h]
  _BYTE v20[512]; // [rsp+60h] [rbp-258h] BYREF

  result = a6;
  v8 = 0;
  if ( a1 )
  {
    result = *a1;
    if ( *a1 )
    {
      if ( *(_QWORD *)(result + 40) )
      {
        if ( (int)a2 <= dword_1E5DD3E8F10 )
        {
          sub_1E5DCC2B4F0(v20, 512, "dumping '%s' (%u bytes)\n", a5, a7);
          (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, _BYTE *))(*a1 + 40))(
            *(_QWORD *)(*a1 + 48),
            a2,
            a3,
            a4,
            v20);
          result = 0;
          v13 = 0;
          v19 = 0;
          v18 = 0;
          if ( a7 )
          {
            while ( v13 < 0x1000 )
            {
              v14 = v13 & 0xF;
              if ( (v13 & 0xF) == 0 )
              {
                if ( v13 )
                {
                  sub_1E5DCC2B4F0(&v20[v8], 512 - v8, "  %s\n", (const char *)&v18);
                  (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, _BYTE *))(*a1 + 40))(
                    *(_QWORD *)(*a1 + 48),
                    a2,
                    a3,
                    a4,
                    v20);
                  v8 = 0;
                  v19 = 0;
                  v18 = 0;
                }
                v8 += (int)sub_1E5DCC2B4F0(&v20[v8], 512 - v8, "%04x: ", v13);
              }
              v8 += (int)sub_1E5DCC2B4F0(&v20[v8], 512 - v8, " %02x", *(unsigned __int8 *)(a6 + v13));
              v15 = 46;
              if ( (unsigned __int8)(*(_BYTE *)(a6 + v13) - 32) <= 0x5Eu )
                v15 = *(_BYTE *)(a6 + v13);
              ++v13;
              *((_BYTE *)&v18 + v14) = v15;
              if ( v13 >= a7 )
              {
                v16 = a4;
                goto LABEL_17;
              }
            }
            v16 = a4;
LABEL_17:
            while ( (v13 & 0xF) != 0 )
            {
              ++v13;
              v8 += (int)sub_1E5DCC2B4F0(&v20[v8], 512 - v8, "   ");
            }
            sub_1E5DCC2B4F0(&v20[v8], 512 - v8, "  %s\n", (const char *)&v18);
            return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, _BYTE *))(*a1 + 40))(
                     *(_QWORD *)(*a1 + 48),
                     a2,
                     a3,
                     v16,
                     v20);
          }
        }
      }
    }
  }
  return result;
}

