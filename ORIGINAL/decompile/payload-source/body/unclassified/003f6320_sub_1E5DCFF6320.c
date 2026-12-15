// RVA 0x3f6320  size 1935 B  kind function
// class -
// symbol sub_1E5DCFF6320  category unclassified
// body is Hex-Rays output, unmodified: 003f6320.c
// RVA 0x3F6320  EA 0x1E5DCFF6320  size 1935
// name sub_1E5DCFF6320
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCFF6320(__int64 a1, __int64 a2)
{
  __int64 v3; // rbp
  __int64 v5; // rbx
  char v6; // al
  __int64 v7; // r8
  unsigned __int8 *v8; // rax
  __int64 v9; // r8
  int v10; // ecx
  int v11; // edx
  __int64 v12; // rax
  unsigned __int8 *v13; // rax
  __int64 v14; // r8
  __int64 v15; // r8
  int v16; // ecx
  int v17; // edx
  bool v18; // zf
  char v19; // al
  __int64 v20; // rdx
  char v21; // al
  char v22; // cl
  __int64 v24; // rax
  __int64 v25; // rcx
  char *v26; // rdx
  bool v27; // zf
  unsigned __int64 v28; // rbx
  unsigned __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // r8
  unsigned __int64 v32; // rbx
  __int64 v33; // r8

  v3 = *(_QWORD *)(a2 + 8);
  v5 = *(_QWORD *)(a2 + 16);
  if ( *(_BYTE *)(a1 + 2017) )
    return 0;
  if ( *(_BYTE *)(a1 + 957) )
    return 0;
  v6 = *(_BYTE *)(v3 + 2617);
  if ( v6 )
  {
    if ( v6 != *(_BYTE *)(a1 + 2015) )
      return 0;
  }
  v7 = *(_QWORD *)(v5 + 1976);
  if ( v7 || *(_WORD *)(v5 + 2008) )
  {
    if ( *(_WORD *)(a1 + 2008) != *(_WORD *)(v5 + 2008) || *(_WORD *)(a1 + 1984) != *(_WORD *)(v5 + 1984) )
      return 0;
    if ( v7 )
    {
      v8 = *(unsigned __int8 **)(a1 + 1976);
      if ( !v8 )
        return 0;
      v9 = v7 - (_QWORD)v8;
      do
      {
        v10 = v8[v9];
        v11 = *v8 - v10;
        if ( v11 )
          break;
        ++v8;
      }
      while ( v10 );
      if ( v11 )
        return 0;
    }
  }
  if ( *(_BYTE *)(v5 + 960) != *(_BYTE *)(a1 + 960) || *(_BYTE *)(v5 + 961) != *(_BYTE *)(a1 + 961) )
    return 0;
  if ( !(unsigned __int8)sub_1E5DD002D10(a1, 0) || *(_BYTE *)(a1 + 973) )
  {
    if ( *(_BYTE *)(a2 + 24) )
    {
      *(_BYTE *)(a2 + 29) = 1;
      sub_1E5DCFE9190(v3, "Connection #%lld is not open enough, cannot reuse", *(_QWORD *)(a1 + 48));
    }
    return 0;
  }
  if ( bxz::detail::z_stream_wrapper::vfunc7(a1 + 1136) )
  {
    if ( !*(_BYTE *)(a1 + 974) )
    {
      *(_BYTE *)(a2 + 30) = 1;
      return 0;
    }
    v18 = *(_BYTE *)(a2 + 24) == 0;
    *(_BYTE *)(a2 + 31) = 1;
    if ( v18 )
      return 0;
    v12 = sub_1E5DCC0EAB0(a1 + 1136);
    if ( *(_QWORD *)(bxz::detail::bz_stream_wrapper::vfunc5(v12) + 232) != *(_QWORD *)(v3 + 232) )
      return 0;
  }
  v13 = *(unsigned __int8 **)(v5 + 1968);
  v14 = *(_QWORD *)(a1 + 1968);
  if ( v13 )
  {
    if ( !v14 )
      return 0;
    v15 = v14 - (_QWORD)v13;
    do
    {
      v16 = v13[v15];
      v17 = *v13 - v16;
      if ( v17 )
        break;
      ++v13;
    }
    while ( v16 );
    if ( v17 )
      return 0;
    v18 = *(_BYTE *)(v5 + 978) == *(_BYTE *)(a1 + 978);
  }
  else
  {
    v18 = v14 == 0;
  }
  if ( v18 )
  {
    v19 = sub_1E5DD002DB0(a1, 0);
    v20 = *(_QWORD *)(v5 + 992);
    if ( (((*(_DWORD *)(v20 + 156) & 1) == 0) == (v19 == 0)
       || *(_DWORD *)(*(_QWORD *)(a1 + 992) + 152LL) == *(_DWORD *)(v20 + 148) && *(_BYTE *)(a1 + 979))
      && *(_BYTE *)(v5 + 952) == *(_BYTE *)(a1 + 952) )
    {
      v21 = *(_BYTE *)(v5 + 953);
      if ( v21 == *(_BYTE *)(a1 + 953)
        && (!v21
         || *(_BYTE *)(v5 + 204) == *(_BYTE *)(a1 + 204)
         && *(_DWORD *)(v5 + 200) == *(_DWORD *)(a1 + 200)
         && sub_1E5DCFE83B0(*(_BYTE **)(v5 + 184), *(_BYTE **)(a1 + 184))
         && !(unsigned int)sub_1E5DCFE8330(*(_BYTE **)(v5 + 208), *(char **)(a1 + 208))
         && !(unsigned int)sub_1E5DCFE8330(*(_BYTE **)(v5 + 216), *(char **)(a1 + 216))) )
      {
        if ( !*(_BYTE *)(v5 + 952)
          || *(_BYTE *)(v5 + 955) == *(_BYTE *)(a1 + 955)
          && *(_BYTE *)(v5 + 260) == *(_BYTE *)(a1 + 260)
          && *(_DWORD *)(v5 + 256) == *(_DWORD *)(a1 + 256)
          && sub_1E5DCFE83B0(*(_BYTE **)(v5 + 240), *(_BYTE **)(a1 + 240))
          && ((v22 = *(_BYTE *)(v5 + 260), (unsigned __int8)(v22 - 2) > 1u)
           || v22 == *(_BYTE *)(a1 + 260) && (unsigned __int8)sub_1E5DCFEC890(v3, a1, 1)) )
        {
          if ( *(_BYTE *)(a2 + 24)
            && *(_BYTE *)(v3 + 4944) == 3
            && (*(_BYTE *)(*(_QWORD *)(v5 + 992) + 148LL) & 1) != 0
            && !*(_BYTE *)(a1 + 2016) )
          {
            if ( *(_BYTE *)(v3 + 2664) )
            {
              sub_1E5DCFE9190(v3, "Server upgrade does not support multiplex yet, wait");
              *(_QWORD *)a2 = 0;
              *(_BYTE *)(a2 + 27) = 1;
              return 1;
            }
            sub_1E5DCFE9190(v3, "Server upgrade cannot be used");
            return 0;
          }
          if ( *(char *)(*(_QWORD *)(v5 + 992) + 156LL) < 0
            || !(unsigned int)sub_1E5DCFE8330(*(_BYTE **)(v5 + 480), *(char **)(a1 + 480))
            && !(unsigned int)sub_1E5DCFE8330(*(_BYTE **)(v5 + 488), *(char **)(a1 + 488))
            && !(unsigned int)sub_1E5DCFE8330(*(_BYTE **)(v5 + 504), *(char **)(a1 + 504))
            && !(unsigned int)sub_1E5DCFE8330(*(_BYTE **)(v5 + 512), *(char **)(a1 + 512)) )
          {
            v24 = *(_QWORD *)(v5 + 992);
            if ( (*(_BYTE *)(v24 + 148) & 3) == 0 || *(_BYTE *)(v3 + 4944) == 4 )
            {
              if ( (*(_BYTE *)(v24 + 152) & 0xC) != 0
                && ((unsigned int)sub_1E5DCFE8330(*(_BYTE **)(v5 + 1848), *(char **)(a1 + 1848))
                 || (unsigned int)sub_1E5DCFE8330(*(_BYTE **)(v5 + 1856), *(char **)(a1 + 1856))
                 || *(_BYTE *)(v5 + 1960) != *(_BYTE *)(a1 + 1960)
                 || *(_BYTE *)(v5 + 1961) != *(_BYTE *)(a1 + 1961)) )
              {
                return 0;
              }
            }
            else if ( (unsigned __int8)sub_1E5DD002C30(v3) >= 0x1Eu && *(_BYTE *)(v3 + 4944) < 0x1Eu )
            {
              return 0;
            }
            v25 = *(_QWORD *)(v5 + 992);
            if ( ((*(_BYTE *)(v25 + 156) & 1) != 0 || !*(_BYTE *)(v5 + 952) || *(_BYTE *)(v5 + 955))
              && (!sub_1E5DCFE83B0(*(_BYTE **)v25, **(_BYTE ***)(a1 + 992))
               && (*(_DWORD *)(*(_QWORD *)(a1 + 992) + 152LL) != *(_DWORD *)(*(_QWORD *)(v5 + 992) + 148LL)
                || !*(_BYTE *)(a1 + 979))
               || *(_BYTE *)(v5 + 960) && !sub_1E5DCFE83B0(*(_BYTE **)(v5 + 152), *(_BYTE **)(a1 + 152))
               || *(_BYTE *)(v5 + 961) && *(_DWORD *)(v5 + 2000) != *(_DWORD *)(a1 + 2000)
               || !sub_1E5DCFE83B0(*(_BYTE **)(v5 + 104), *(_BYTE **)(a1 + 104))
               || *(_DWORD *)(v5 + 1996) != *(_DWORD *)(a1 + 1996)
               || (*(_BYTE *)(*(_QWORD *)(v5 + 992) + 156LL) & 1) != 0 && !(unsigned __int8)sub_1E5DCFEC890(v3, a1, 0)) )
            {
              return 0;
            }
            if ( *(_BYTE *)(a2 + 25) )
            {
              if ( (unsigned int)sub_1E5DCFE8330(*(_BYTE **)(v5 + 480), *(char **)(a1 + 480))
                || (unsigned int)sub_1E5DCFE8330(*(_BYTE **)(v5 + 488), *(char **)(a1 + 488)) )
              {
                if ( !*(_DWORD *)(a1 + 1176) )
                  *(_QWORD *)a2 = a1;
                return 0;
              }
            }
            else if ( *(_DWORD *)(a1 + 1176) )
            {
              return 0;
            }
            if ( *(_BYTE *)(a2 + 26) )
            {
              v26 = *(char **)(a1 + 264);
              if ( !v26 || !*(_QWORD *)(a1 + 272) || (unsigned int)sub_1E5DCFE8330(*(_BYTE **)(v5 + 264), v26) )
                return 0;
              v27 = (unsigned int)sub_1E5DCFE8330(*(_BYTE **)(v5 + 272), *(char **)(a1 + 272)) == 0;
            }
            else
            {
              v27 = *(_DWORD *)(a1 + 1180) == 0;
            }
            if ( v27 )
            {
              if ( *(_BYTE *)(a2 + 25) )
              {
                *(_QWORD *)a2 = a1;
                if ( *(_DWORD *)(a1 + 1176) )
                  goto LABEL_116;
              }
              else
              {
                if ( !*(_BYTE *)(a2 + 26) )
                {
                  if ( bxz::detail::z_stream_wrapper::vfunc7(a1 + 1136) )
                  {
                    v28 = (unsigned int)sub_1E5DCFFA020(*(_QWORD *)(v3 + 232));
                    v29 = bxz::detail::z_stream_wrapper::vfunc7(a1 + 1136);
                    v30 = a1 + 1136;
                    if ( v29 >= v28 )
                    {
                      v31 = bxz::detail::z_stream_wrapper::vfunc7(v30);
                      sub_1E5DCFE9190(v3, "client side MAX_CONCURRENT_STREAMS reached, skip (%zu)", v31);
                      return 0;
                    }
                    v32 = bxz::detail::z_stream_wrapper::vfunc7(v30);
                    if ( v32 >= sub_1E5DD002B60(v3, a1, 0) )
                    {
                      v33 = bxz::detail::z_stream_wrapper::vfunc7(a1 + 1136);
                      sub_1E5DCFE9190(v3, "MAX_CONCURRENT_STREAMS reached, skip (%zu)", v33);
                      return 0;
                    }
                    sub_1E5DCFE9190(v3, "Multiplexed connection found");
                  }
                  else if ( sub_1E5DCFF2B90(a1, v3, nullptr) )
                  {
                    sub_1E5DD000280(v3, a1, 0);
                    return 0;
                  }
                  *(_QWORD *)a2 = a1;
                  return 1;
                }
                *(_QWORD *)a2 = a1;
              }
              if ( !*(_BYTE *)(a2 + 26) || !*(_DWORD *)(a1 + 1180) )
                return 0;
LABEL_116:
              *(_BYTE *)(a2 + 28) = 1;
              return 1;
            }
          }
        }
      }
    }
  }
  return 0;
}

