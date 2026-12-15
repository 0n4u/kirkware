// RVA 0x32cce0  size 210 B  kind function
// class -
// symbol sub_1E5DCF2CCE0  category unclassified
// body is Hex-Rays output, unmodified: 0032cce0.c
// RVA 0x32CCE0  EA 0x1E5DCF2CCE0  size 210
// name sub_1E5DCF2CCE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCF2CCE0(char *a1, __int64 a2)
{
  bool result; // al
  struct _MEMORY_BASIC_INFORMATION Buffer; // [rsp+20h] [rbp-68h] BYREF
  struct _MEMORY_BASIC_INFORMATION v6; // [rsp+50h] [rbp-38h] BYREF

  result = false;
  if ( a1 )
  {
    if ( a2 )
    {
      memset(&Buffer, 0, sizeof(Buffer));
      if ( VirtualQuery(a1, &Buffer, 0x30u) )
      {
        if ( Buffer.State == 4096 && Buffer.Protect != 1 && Buffer.Protect != 16 )
        {
          memset(&v6, 0, sizeof(v6));
          if ( VirtualQuery(&a1[a2 - 1], &v6, 0x30u) )
          {
            if ( v6.State == 4096 && v6.Protect != 1 && v6.Protect != 16 )
              return true;
          }
        }
      }
    }
  }
  return result;
}

