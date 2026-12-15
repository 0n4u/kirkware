// RVA 0x3fb8f0  size 387 B  kind function
// class -
// symbol sub_1E5DCFFB8F0  category unclassified
// body is Hex-Rays output, unmodified: 003fb8f0.c
// RVA 0x3FB8F0  EA 0x1E5DCFFB8F0  size 387
// name sub_1E5DCFFB8F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFFB8F0(__int64 a1, __int64 a2, _BYTE *a3)
{
  __int64 result; // rax
  const char *v7; // r9

  if ( *(_QWORD *)(a2 + 24) )
    sub_1E5DCFFDD10(a2 + 64);
  *(_QWORD *)(a2 + 24) = 0;
  result = bxz::detail::z_stream_wrapper::vfunc7(a1 + 1136);
  if ( !result )
  {
    *(_BYTE *)(a2 + 4962) = 1;
    *(_QWORD *)(a2 + 3160) = *(_QWORD *)(a1 + 48);
    if ( *(_QWORD *)(a1 + 72) )
      sub_1E5DD014580(a2, a1 + 72);
    sub_1E5DD013810(a2);
    if ( (!*(_BYTE *)(a2 + 2650)
       || *(_DWORD *)(a1 + 1176) == 2
       || *(_DWORD *)(a1 + 1180) == 2
       || *(_DWORD *)(a1 + 1424) == 1
       || *(_DWORD *)(a1 + 1428) == 1)
      && !*(_BYTE *)(a1 + 957)
      && (!*a3 || (unsigned __int8)sub_1E5DD002D70(a1, 0)) )
    {
      result = sub_1E5DD0000B0(a2, a1);
      if ( (_BYTE)result )
      {
        if ( *(_BYTE *)(a1 + 953) )
        {
          v7 = *(const char **)(a1 + 192);
        }
        else if ( *(_BYTE *)(a1 + 952) )
        {
          v7 = *(const char **)(a1 + 248);
        }
        else if ( *(_BYTE *)(a1 + 960) )
        {
          v7 = *(const char **)(a1 + 160);
        }
        else
        {
          v7 = *(const char **)(a1 + 112);
        }
        *(_QWORD *)(a2 + 3152) = *(_QWORD *)(a1 + 48);
        return sub_1E5DCFE9190(a2, "Connection #%lld to host %s left intact", *(_QWORD *)(a1 + 48), v7);
      }
      else
      {
        *(_QWORD *)(a2 + 3152) = -1;
      }
    }
    else
    {
      sub_1E5DD004D60(a1, 1);
      return sub_1E5DD000280(a2, a1, (unsigned __int8)*a3);
    }
  }
  return result;
}

