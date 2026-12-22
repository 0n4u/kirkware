// RVA 0x4f5770  size 1732 B  kind function
// class -
// symbol sub_1E5DD0F5770  category unclassified
// body is Hex-Rays output, unmodified: 004f5770.c
// RVA 0x4F5770  EA 0x1E5DD0F5770  size 1732
// name sub_1E5DD0F5770
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0F5770(__int64 a1, unsigned __int64 a2, __int64 a3, _QWORD *a4, __int64 a5)
{
  unsigned __int64 v9; // rcx
  unsigned __int8 *v10; // r8
  unsigned __int8 *v11; // rdx
  unsigned __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // r11
  unsigned __int64 v15; // r10
  __int64 v16; // rsi
  __int64 v17; // rdi
  unsigned __int64 v18; // rdx
  unsigned __int8 *v19; // r9
  unsigned __int8 *v20; // r8
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 result; // rax
  unsigned __int64 v27; // rcx
  unsigned __int8 *v28; // r8
  unsigned __int8 *v29; // rdx
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // rax
  unsigned __int64 v32; // r8
  unsigned __int64 v33; // r11
  unsigned __int64 v34; // r9
  _WORD *v35; // rdi
  unsigned __int64 v36; // rcx
  unsigned __int8 *v37; // r10
  unsigned __int8 *v38; // rdx
  unsigned __int64 v39; // rax
  unsigned __int64 v40; // rax
  unsigned __int64 v41; // rdx
  unsigned __int64 v42; // r11
  unsigned __int64 v43; // r8
  _WORD *v44; // r10
  unsigned __int64 v45; // rcx
  _WORD *v46; // rax
  __int64 v47; // rcx
  __int64 v48; // rdx
  unsigned __int8 *v49; // r9
  unsigned __int8 *v50; // r8
  unsigned __int64 v51; // rax
  __int64 v52; // r8
  unsigned int v53; // eax
  unsigned int v54; // eax

  switch ( *(_DWORD *)(a5 + 856) )
  {
    case 0:
      v9 = *(_QWORD *)(a5 + 16);
      if ( v9 < 2 )
      {
        v10 = *(unsigned __int8 **)(a5 + 40);
        do
        {
          v11 = *(unsigned __int8 **)(a5 + 24);
          if ( v11 == v10 )
            return 2;
          v12 = (unsigned __int64)*v11 << v9;
          v9 += 8LL;
          *(_QWORD *)(a5 + 8) |= v12;
          *(_QWORD *)(a5 + 24) = v11 + 1;
          *(_QWORD *)(a5 + 16) = v9;
        }
        while ( v9 < 2 );
      }
      v13 = *(_QWORD *)(a5 + 8) & 3LL;
      *(_QWORD *)(a5 + 864) = v13;
      *(_QWORD *)(a5 + 16) -= 2LL;
      *(_QWORD *)(a5 + 8) >>= 2;
      if ( v13 == 1 )
        goto LABEL_20;
      *(_QWORD *)(a5 + 904) = 32;
      *(_QWORD *)(a5 + 896) = 0;
      *(_QWORD *)(a5 + 2634) = 0;
      *(_DWORD *)(a5 + 2642) = 0;
      *(_OWORD *)(a5 + 2616) = 0;
      *(_WORD *)(a5 + 2632) = 0;
      *(_DWORD *)(a5 + 856) = 4;
      goto LABEL_8;
    case 1:
LABEL_20:
      v27 = *(_QWORD *)(a5 + 16);
      if ( v27 >= 2 )
        goto LABEL_24;
      v28 = *(unsigned __int8 **)(a5 + 40);
      do
      {
        v29 = *(unsigned __int8 **)(a5 + 24);
        if ( v29 == v28 )
        {
          *(_DWORD *)(a5 + 856) = 1;
          return 2;
        }
        v30 = (unsigned __int64)*v29 << v27;
        v27 += 8LL;
        *(_QWORD *)(a5 + 8) |= v30;
        *(_QWORD *)(a5 + 24) = v29 + 1;
        *(_QWORD *)(a5 + 16) = v27;
      }
      while ( v27 < 2 );
LABEL_24:
      *(_QWORD *)(a5 + 888) = *(_QWORD *)(a5 + 8) & 3LL;
      *(_QWORD *)(a5 + 16) -= 2LL;
      *(_QWORD *)(a5 + 8) >>= 2;
      *(_QWORD *)(a5 + 864) = 0;
LABEL_25:
      v31 = a1 - 1;
      v32 = 0;
      if ( a1 != 1 )
      {
        do
        {
          ++v32;
          v31 >>= 1;
        }
        while ( v31 );
      }
      v33 = *(_QWORD *)(a5 + 864);
      v34 = *(_QWORD *)(a5 + 888);
      if ( v33 > v34 )
      {
LABEL_35:
        v42 = 0;
        if ( v34 )
        {
          v43 = 1;
          v44 = (_WORD *)(a5 + 1048);
          while ( 1 )
          {
            v45 = v43;
            if ( v43 <= v34 )
              break;
LABEL_41:
            ++v42;
            ++v43;
            ++v44;
            if ( v42 >= v34 )
              goto LABEL_42;
          }
          v46 = v44 + 1;
          while ( *v44 != *v46 )
          {
            ++v45;
            ++v46;
            if ( v45 > v34 )
              goto LABEL_41;
          }
          return 4294967291LL;
        }
        else
        {
LABEL_42:
          v47 = *(_QWORD *)(a5 + 888);
          if ( v47 == 3 )
          {
            v48 = *(_QWORD *)(a5 + 16);
            if ( !v48 )
            {
              v49 = *(unsigned __int8 **)(a5 + 40);
              while ( 1 )
              {
                v50 = *(unsigned __int8 **)(a5 + 24);
                if ( v50 == v49 )
                  break;
                v51 = (unsigned __int64)*v50 << v48;
                v48 += 8;
                *(_QWORD *)(a5 + 8) |= v51;
                *(_QWORD *)(a5 + 24) = v50 + 1;
                *(_QWORD *)(a5 + 16) = v48;
                if ( v48 )
                  goto LABEL_47;
              }
              *(_DWORD *)(a5 + 856) = 3;
              return 2;
            }
LABEL_47:
            v52 = *(_QWORD *)(a5 + 8) & 1LL;
            *(_QWORD *)(a5 + 8) >>= 1;
            *(_QWORD *)(a5 + 16) = v48 - 1;
            v47 = v52 + *(_QWORD *)(a5 + 888);
            *(_QWORD *)(a5 + 888) = v47;
          }
          v53 = sub_1E5DD0F85A0(a3, 8, a5 + 1048, (unsigned int)v47);
          if ( !a4 )
            goto LABEL_69;
          *a4 = v53;
          *(_DWORD *)(a5 + 856) = 0;
          return 1;
        }
      }
      else
      {
        v35 = (_WORD *)(a5 + 1048 + 2 * v33);
        while ( 1 )
        {
          v36 = *(_QWORD *)(a5 + 16);
          if ( v36 < v32 )
            break;
LABEL_33:
          v40 = *(_QWORD *)(a5 + 8);
          v41 = qword_1E5DD201F50[v32] & v40;
          *(_QWORD *)(a5 + 16) = v36 - v32;
          *(_QWORD *)(a5 + 8) = v40 >> v32;
          if ( v41 >= a2 )
            return 4294967292LL;
          *v35 = v41;
          ++v33;
          ++v35;
          if ( v33 > v34 )
            goto LABEL_35;
        }
        v37 = *(unsigned __int8 **)(a5 + 40);
        while ( 1 )
        {
          v38 = *(unsigned __int8 **)(a5 + 24);
          if ( v38 == v37 )
            break;
          v39 = (unsigned __int64)*v38 << v36;
          v36 += 8LL;
          *(_QWORD *)(a5 + 8) |= v39;
          *(_QWORD *)(a5 + 24) = v38 + 1;
          *(_QWORD *)(a5 + 16) = v36;
          if ( v36 >= v32 )
            goto LABEL_33;
        }
        *(_QWORD *)(a5 + 864) = v33;
        *(_DWORD *)(a5 + 856) = 2;
        return 2;
      }
    case 2:
      goto LABEL_25;
    case 3:
      goto LABEL_42;
    case 4:
LABEL_8:
      v14 = a5 + 848;
      v15 = *(_QWORD *)(a5 + 864);
      v16 = *(_QWORD *)(a5 + 896);
      v17 = *(_QWORD *)(a5 + 904);
      if ( v15 >= 0x12 )
        goto LABEL_17;
      break;
    case 5:
      goto LABEL_62;
    default:
      return 4294967265LL;
  }
  do
  {
    v18 = *(_QWORD *)(a5 + 16);
    if ( v18 >= 4 )
    {
LABEL_13:
      v22 = *(_QWORD *)(a5 + 8) & 0xFLL;
    }
    else
    {
      v19 = *(unsigned __int8 **)(a5 + 40);
      while ( 1 )
      {
        v20 = *(unsigned __int8 **)(a5 + 24);
        if ( v20 == v19 )
          break;
        v21 = (unsigned __int64)*v20 << v18;
        v18 += 8LL;
        *(_QWORD *)(a5 + 8) |= v21;
        *(_QWORD *)(a5 + 24) = v20 + 1;
        *(_QWORD *)(a5 + 16) = v18;
        if ( v18 >= 4 )
          goto LABEL_13;
      }
      if ( v18 )
        v22 = *(_DWORD *)(a5 + 8) & 0xF;
      else
        v22 = 0;
      if ( byte_1E5DD201F20[v22] > v18 )
      {
        *(_QWORD *)(a5 + 864) = v15;
        *(_QWORD *)(a5 + 896) = v16;
        *(_QWORD *)(a5 + 904) = v17;
        *(_DWORD *)(a5 + 856) = 4;
        return 2;
      }
    }
    v23 = byte_1E5DD201F20[v22 + 16];
    v24 = byte_1E5DD201F20[v22];
    *(_QWORD *)(a5 + 8) >>= v24;
    v25 = byte_1E5DD201F08[v15];
    *(_QWORD *)(a5 + 16) = v18 - v24;
    *(_BYTE *)(v25 + v14 + 1768) = v23;
    if ( (_BYTE)v23 )
    {
      ++*(_WORD *)(v14 + 2 * v23 + 1786);
      ++v16;
      v17 -= 0x20uLL >> v23;
      if ( (unsigned __int64)(v17 - 1) >= 0x20 )
        break;
    }
    ++v15;
  }
  while ( v15 < 0x12 );
LABEL_17:
  if ( v16 != 1 && v17 )
    return 4294967290LL;
  sub_1E5DD0F7FC0(a5 + 912, a5 + 2616, a5 + 2634);
  *(_OWORD *)(a5 + 2634) = 0;
  *(_OWORD *)(a5 + 2650) = 0;
  *(_DWORD *)(a5 + 2488) = -16;
  *(_WORD *)(*(_QWORD *)(a5 + 1040) - 32LL) = -1;
  *(_DWORD *)(a5 + 2492) = -15;
  *(_WORD *)(*(_QWORD *)(a5 + 1040) - 30LL) = -1;
  *(_DWORD *)(a5 + 2496) = -14;
  *(_WORD *)(*(_QWORD *)(a5 + 1040) - 28LL) = -1;
  *(_DWORD *)(a5 + 2500) = -13;
  *(_WORD *)(*(_QWORD *)(a5 + 1040) - 26LL) = -1;
  *(_DWORD *)(a5 + 2504) = -12;
  *(_WORD *)(*(_QWORD *)(a5 + 1040) - 24LL) = -1;
  *(_DWORD *)(a5 + 2508) = -11;
  *(_WORD *)(*(_QWORD *)(a5 + 1040) - 22LL) = -1;
  *(_DWORD *)(a5 + 2512) = -10;
  *(_WORD *)(*(_QWORD *)(a5 + 1040) - 20LL) = -1;
  *(_DWORD *)(a5 + 2516) = -9;
  *(_WORD *)(*(_QWORD *)(a5 + 1040) - 18LL) = -1;
  *(_DWORD *)(a5 + 2520) = -8;
  *(_WORD *)(*(_QWORD *)(a5 + 1040) - 16LL) = -1;
  *(_DWORD *)(a5 + 2524) = -7;
  *(_WORD *)(*(_QWORD *)(a5 + 1040) - 14LL) = -1;
  *(_DWORD *)(a5 + 2528) = -6;
  *(_WORD *)(*(_QWORD *)(a5 + 1040) - 12LL) = -1;
  *(_DWORD *)(a5 + 2532) = -5;
  *(_WORD *)(*(_QWORD *)(a5 + 1040) - 10LL) = -1;
  *(_DWORD *)(a5 + 2536) = -4;
  *(_WORD *)(*(_QWORD *)(a5 + 1040) - 8LL) = -1;
  *(_DWORD *)(a5 + 2540) = -3;
  *(_WORD *)(*(_QWORD *)(a5 + 1040) - 6LL) = -1;
  *(_DWORD *)(a5 + 2544) = -2;
  *(_WORD *)(*(_QWORD *)(a5 + 1040) - 4LL) = -1;
  *(_DWORD *)(a5 + 2548) = -1;
  *(_WORD *)(*(_QWORD *)(a5 + 1040) - 2LL) = -1;
  *(_QWORD *)(a5 + 888) = 0;
  *(_QWORD *)(a5 + 880) = 8;
  *(_QWORD *)(a5 + 896) = 0;
  *(_QWORD *)(a5 + 872) = 0;
  *(_QWORD *)(a5 + 904) = 0x8000;
  *(_DWORD *)(a5 + 856) = 5;
LABEL_62:
  result = sub_1E5DD0F5E40(a2, a5);
  if ( (_DWORD)result == 2 )
    result = sub_1E5DD0F7990(a2, a5);
  if ( (_DWORD)result == 1 )
  {
    if ( *(_QWORD *)(a5 + 904) )
    {
      return 4294967289LL;
    }
    else
    {
      v54 = sub_1E5DD0F8240(a3, 8, *(_QWORD *)(a5 + 1040), a5 + 2634);
      if ( a4 )
        *a4 = v54;
LABEL_69:
      *(_DWORD *)(a5 + 856) = 0;
      return 1;
    }
  }
  return result;
}

