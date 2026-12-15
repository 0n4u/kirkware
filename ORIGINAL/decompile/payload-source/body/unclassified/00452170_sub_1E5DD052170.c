// RVA 0x452170  size 467 B  kind function
// class -
// symbol sub_1E5DD052170  category unclassified
// body is Hex-Rays output, unmodified: 00452170.c
// RVA 0x452170  EA 0x1E5DD052170  size 467
// name sub_1E5DD052170
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD052170(__int64 a1, __int64 a2, unsigned int a3)
{
  int v3; // eax
  __int64 result; // rax
  unsigned int v8; // esi
  unsigned __int8 v9; // bp
  unsigned __int8 *v10; // rcx
  unsigned __int8 v11; // cl
  unsigned __int8 v12; // al
  unsigned __int8 v13; // dl
  unsigned __int8 v14; // r8
  unsigned __int8 v15; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int8 v16; // [rsp+21h] [rbp-17h]
  unsigned __int8 v17; // [rsp+22h] [rbp-16h]
  unsigned __int8 v18; // [rsp+23h] [rbp-15h]

  v3 = *(_DWORD *)(a1 + 356);
  if ( (v3 & 1) == 0 )
    sub_1E5DD044AE0(a1, (__int64)"missing IHDR");
  if ( (v3 & 6) != 0 )
  {
    sub_1E5DD04F980((unsigned int *)a1, a3);
    return sub_1E5DD044AC0(a1, (__int64)"out of place");
  }
  else if ( a2 && (*(_BYTE *)(a2 + 8) & 2) != 0 )
  {
    sub_1E5DD04F980((unsigned int *)a1, a3);
    return sub_1E5DD044AC0(a1, (__int64)"duplicate");
  }
  else
  {
    if ( *(_BYTE *)(a1 + 647) == 3 )
    {
      v8 = 3;
      v9 = 8;
    }
    else
    {
      v8 = *(unsigned __int8 *)(a1 + 651);
      v9 = *(_BYTE *)(a1 + 648);
    }
    if ( a3 == v8 && a3 <= 4 )
    {
      v18 = v9;
      v17 = v9;
      v16 = v9;
      v15 = v9;
      sub_1E5DD04DB90(a1);
      sub_1E5DD0460F0((unsigned int *)a1, (__int64)&v15, v8);
      result = sub_1E5DD04F980((unsigned int *)a1, 0);
      if ( !(_DWORD)result )
      {
        if ( v8 )
        {
          v10 = &v15;
          while ( *v10 && *v10 <= v9 )
          {
            LODWORD(result) = result + 1;
            ++v10;
            if ( (unsigned int)result >= v8 )
              goto LABEL_18;
          }
          return sub_1E5DD044AC0(a1, (__int64)"invalid");
        }
        else
        {
LABEL_18:
          v11 = v15;
          if ( (*(_BYTE *)(a1 + 647) & 2) != 0 )
          {
            v12 = v16;
            v13 = v17;
            v14 = v18;
          }
          else
          {
            v14 = v16;
            v12 = v15;
            *(_BYTE *)(a1 + 763) = v15;
            v13 = v11;
          }
          *(_BYTE *)(a1 + 760) = v11;
          *(_BYTE *)(a1 + 761) = v12;
          *(_BYTE *)(a1 + 762) = v13;
          *(_BYTE *)(a1 + 764) = v14;
          return sub_1E5DD04E8D0(a1, a2, (int *)(a1 + 760));
        }
      }
    }
    else
    {
      sub_1E5DD044AC0(a1, (__int64)"invalid");
      return sub_1E5DD04F980((unsigned int *)a1, a3);
    }
  }
  return result;
}

