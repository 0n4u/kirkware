// RVA 0x452860  EA 0x1E5DD052860  size 274
// name sub_1E5DD052860
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD052860(__int64 a1, __int64 a2, unsigned int a3)
{
  int v3; // eax
  __int64 result; // rax
  unsigned __int8 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_DWORD *)(a1 + 356);
  if ( (v3 & 1) == 0 )
    sub_1E5DD044AE0(a1, "missing IHDR");
  if ( (v3 & 6) != 0 )
  {
    sub_1E5DD04F980((_DWORD *)a1, a3);
    return sub_1E5DD044AC0(a1, "out of place");
  }
  else if ( a3 == 1 )
  {
    sub_1E5DD04DB90(a1);
    sub_1E5DD0460F0(a1, &v7, 1);
    result = sub_1E5DD04F980((_DWORD *)a1, 0);
    if ( !(_DWORD)result )
    {
      result = *(unsigned __int16 *)(a1 + 1290);
      if ( (result & 0x8000u) == 0LL )
      {
        if ( (result & 4) != 0 )
        {
          *(_WORD *)(a1 + 1290) = result | 0x8000;
          sub_1E5DD046E90(a1, a2);
          return sub_1E5DD044AC0(a1, "too many profiles");
        }
        else
        {
          sub_1E5DD046BF0(a1, a1 + 1216, v7);
          return sub_1E5DD046E90(a1, a2);
        }
      }
    }
  }
  else
  {
    sub_1E5DD04F980((_DWORD *)a1, a3);
    return sub_1E5DD044AC0(a1, "invalid");
  }
  return result;
}

