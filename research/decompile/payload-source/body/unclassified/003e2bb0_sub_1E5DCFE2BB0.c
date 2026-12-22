// RVA 0x3e2bb0  size 4515 B  kind function
// class -
// symbol sub_1E5DCFE2BB0  category unclassified
// body is Hex-Rays output, unmodified: 003e2bb0.c
// RVA 0x3E2BB0  EA 0x1E5DCFE2BB0  size 4515
// name sub_1E5DCFE2BB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE2BB0(__int64 a1, int a2, _BYTE *a3)
{
  __int64 v3; // rsi
  unsigned int v5; // ebp
  __int64 result; // rax
  __int64 v7; // rdx
  __int64 v8; // rsi
  _QWORD *v9; // rbx
  unsigned __int64 v10; // rdx
  __int64 v11; // rax
  unsigned __int64 v12; // rdx
  _QWORD *v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // r9
  __int64 v17; // rax
  unsigned __int64 v18; // rdx
  int v19; // eax
  int v20; // r8d
  bool v21; // zf
  void *v22; // r14
  void *v23; // rbx
  unsigned __int64 v24; // rdx
  unsigned int v25; // ebp
  __int64 v26; // rax
  _QWORD *v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  void *v30; // [rsp+40h] [rbp-158h] BYREF
  void *v31; // [rsp+48h] [rbp-150h] BYREF
  __int64 v32; // [rsp+50h] [rbp-148h] BYREF
  _BYTE v33[256]; // [rsp+60h] [rbp-138h] BYREF

  v3 = (__int64)a3;
  v5 = 0;
  switch ( a2 )
  {
    case 10001:
      *(_QWORD *)(a1 + 520) = a3;
      return 0;
    case 10002:
      if ( *(_BYTE *)(a1 + 4966) )
      {
        off_1E5DD2F6DA0(*(LPVOID *)(a1 + 4544));
        *(_QWORD *)(a1 + 4544) = 0;
        *(_BYTE *)(a1 + 4966) = 0;
      }
      LODWORD(result) = sub_1E5DCFE21F0((LPVOID *)(a1 + 2128), v3);
      *(_QWORD *)(a1 + 4544) = *(_QWORD *)(a1 + 2128);
      return (unsigned int)result;
    case 10004:
      return sub_1E5DCFE21F0((LPVOID *)(a1 + 2096), (__int64)a3);
    case 10005:
      return sub_1E5DCFE5A60(a3, a1 + 2152, a1 + 2160);
    case 10006:
      v22 = nullptr;
      v30 = nullptr;
      v23 = nullptr;
      v31 = nullptr;
      if ( !a3 )
        goto LABEL_109;
      v24 = -1;
      do
        ++v24;
      while ( a3[v24] );
      if ( v24 <= 0x7A1200 )
      {
        v25 = sub_1E5DCFF3580((_DWORD)a3, v24, (unsigned int)&v30, (unsigned int)&v31, 0);
        if ( !v25 )
        {
LABEL_109:
          off_1E5DD2F6DA0(nullptr);
          v22 = v30;
          off_1E5DD2F6DA0(nullptr);
          v23 = v31;
          v25 = 0;
          if ( !v22 || (v25 = sub_1E5DCFE5F00((_DWORD)v22, 0, (int)a1 + 2176, 0, 4)) == 0 )
          {
            if ( v23 )
              v25 = sub_1E5DCFE5F00((_DWORD)v23, 0, (int)a1 + 2184, 0, 4);
          }
        }
      }
      else
      {
        v25 = 43;
      }
      off_1E5DD2F6DA0(v22);
      off_1E5DD2F6DA0(v23);
      return v25;
    case 10007:
      return sub_1E5DCFE21F0((LPVOID *)(a1 + 2112), (__int64)a3);
    case 10009:
      *(_QWORD *)(a1 + 528) = a3;
      return 0;
    case 10010:
      *(_QWORD *)(a1 + 512) = a3;
      return 0;
    case 10015:
      *(_QWORD *)(a1 + 560) = a3;
      off_1E5DD2F6DA0(*(LPVOID *)(a1 + 2344));
      *(_QWORD *)(a1 + 2344) = 0;
      *(_BYTE *)(a1 + 2615) = 1;
      return 0;
    case 10016:
      if ( *(_BYTE *)(a1 + 4967) )
      {
        off_1E5DD2F6DA0(*(LPVOID *)(a1 + 4552));
        *(_QWORD *)(a1 + 4552) = 0;
        *(_BYTE *)(a1 + 4967) = 0;
      }
      LODWORD(result) = sub_1E5DCFE21F0((LPVOID *)(a1 + 2120), v3);
      *(_QWORD *)(a1 + 4552) = *(_QWORD *)(a1 + 2120);
      return (unsigned int)result;
    case 10017:
      LODWORD(result) = sub_1E5DCFE21F0((LPVOID *)(a1 + 2080), (__int64)a3);
      *(_BYTE *)(a1 + 2633) = *(_QWORD *)(a1 + 2080) != 0;
      return (unsigned int)result;
    case 10018:
      return sub_1E5DCFE21F0((LPVOID *)(a1 + 2136), (__int64)a3);
    case 10022:
      return sub_1E5DCFE21F0((LPVOID *)(a1 + 2000), (__int64)a3);
    case 10025:
      return sub_1E5DCFE21F0((LPVOID *)(a1 + 1792), (__int64)a3);
    case 10026:
      return sub_1E5DCFE21F0((LPVOID *)(a1 + 1816), (__int64)a3);
    case 10029:
      *(_QWORD *)(a1 + 536) = a3;
      return 0;
    case 10031:
      if ( a3 )
      {
        v12 = -1;
        do
          ++v12;
        while ( a3[v12] );
        if ( v12 > 0x7A1200 )
          return 43;
        v13 = sub_1E5DCFE1F60(*(_QWORD *)(a1 + 4768), (__int64)a3);
        if ( !v13 )
        {
          sub_1E5DCFE2000(*(LPVOID **)(a1 + 4768));
          *(_QWORD *)(a1 + 4768) = 0;
          return 27;
        }
        *(_QWORD *)(a1 + 4768) = v13;
        return 0;
      }
      else
      {
        sub_1E5DCFE2000(*(LPVOID **)(a1 + 4768));
        v14 = *(_QWORD *)(a1 + 248);
        *(_QWORD *)(a1 + 4768) = 0;
        if ( !v14 || !*(_QWORD *)(v14 + 248) )
        {
          sub_1E5DCFEDC10(*(_QWORD *)(a1 + 2680));
          sub_1E5DCFEDB20(*(LPVOID *)(a1 + 2680));
        }
        *(_QWORD *)(a1 + 2680) = 0;
        return 0;
      }
    case 10036:
      return sub_1E5DCFE21F0((LPVOID *)(a1 + 2016), (__int64)a3);
    case 10057:
      *(_QWORD *)(a1 + 752) = a3;
      return 0;
    case 10062:
      v31 = nullptr;
      v30 = nullptr;
      v32 = 0;
      if ( !a3 || (result = sub_1E5DCFF1450(a3, &v31, &v30, &v32), !(_DWORD)result) )
      {
        off_1E5DD2F6DA0(*(LPVOID *)(a1 + 2032));
        *(_QWORD *)(a1 + 2032) = v31;
        off_1E5DD2F6DA0(*(LPVOID *)(a1 + 2040));
        *(_QWORD *)(a1 + 2040) = v30;
        off_1E5DD2F6DA0(*(LPVOID *)(a1 + 2048));
        *(_QWORD *)(a1 + 2048) = v32;
        return 0;
      }
      return result;
    case 10065:
      return sub_1E5DCFE21F0((LPVOID *)(a1 + 1840), (__int64)a3);
    case 10076:
    case 10077:
      return v5;
    case 10082:
      v5 = sub_1E5DCFE21F0((LPVOID *)(a1 + 2008), (__int64)a3);
      if ( v5 )
        return v5;
      v15 = sub_1E5DCFEE120(a1, 0, *(_QWORD *)(a1 + 2680), *(unsigned __int8 *)(a1 + 2625));
      *(_QWORD *)(a1 + 2680) = v15;
      if ( !v15 )
        return 27;
      return v5;
    case 10083:
      if ( !(unsigned __int8)sub_1E5DCFED1B0(a1, 512) )
        return 4;
      return sub_1E5DCFE21F0((LPVOID *)(a1 + 1856), v3);
    case 10086:
      return sub_1E5DCFE21F0((LPVOID *)(a1 + 1800), (__int64)a3);
    case 10087:
      return sub_1E5DCFE21F0((LPVOID *)(a1 + 1808), (__int64)a3);
    case 10088:
      return sub_1E5DCFE21F0((LPVOID *)(a1 + 1824), (__int64)a3);
    case 10089:
      if ( !a3 )
        return v5;
      if ( !*a3 )
        return v5;
      v5 = sub_1E5DCFE21F0((LPVOID *)(a1 + 2144), (__int64)a3);
      if ( v5 )
        return v5;
      return sub_1E5DCFED170(a1, v3);
    case 10095:
      *(_QWORD *)(a1 + 504) = a3;
      return 0;
    case 10097:
      if ( !(unsigned __int8)sub_1E5DCFED1B0(a1, 1) )
        return 4;
      return sub_1E5DCFE21F0((LPVOID *)(a1 + 1832), v3);
    case 10102:
      if ( !a3 || *a3 )
        return sub_1E5DCFE21F0((LPVOID *)(a1 + 2056), (__int64)a3);
      sub_1E5DCFF70E0(v33, 256);
      off_1E5DD2F6DA0(*(LPVOID *)(a1 + 2056));
      *(_QWORD *)(a1 + 2056) = 0;
      v10 = -1;
      do
        ++v10;
      while ( v33[v10] );
      if ( v10 > 0x7A1200 )
        return 43;
      v11 = off_1E5DD2F6DB0(v33);
      *(_QWORD *)(a1 + 2056) = v11;
      if ( !v11 )
        return 27;
      return v5;
    case 10103:
      *(_QWORD *)(a1 + 1728) = a3;
      return 0;
    case 10109:
      if ( !(unsigned __int8)sub_1E5DCFED1B0(a1, 8) )
        return 4;
      *(_QWORD *)(a1 + 1440) = v3;
      return 0;
    case 10118:
      return sub_1E5DCFE21F0((LPVOID *)(a1 + 2088), (__int64)a3);
    case 10131:
      *(_QWORD *)(a1 + 760) = a3;
      return 0;
    case 10134:
      return sub_1E5DCFE21F0((LPVOID *)(a1 + 2064), (__int64)a3);
    case 10135:
      if ( !a3 )
        return v5;
      if ( (unsigned int)sub_1E5DCFE83B0(a3) )
      {
        sub_1E5DCFF7940(a1, 2, 2);
        sub_1E5DCFEDC10(*(_QWORD *)(a1 + 2680));
        sub_1E5DCFF7980(a1, 2);
        return 0;
      }
      if ( (unsigned int)sub_1E5DCFE83B0(v3) )
      {
        sub_1E5DCFF7940(a1, 2, 2);
        sub_1E5DCFEDCF0(*(_QWORD *)(a1 + 2680));
        sub_1E5DCFF7980(a1, 2);
        return 0;
      }
      if ( (unsigned int)sub_1E5DCFE83B0(v3) )
      {
        sub_1E5DCFEE680(a1, 0);
        return 0;
      }
      if ( (unsigned int)sub_1E5DCFE83B0(v3) )
      {
        sub_1E5DCFEE420(a1);
        return 0;
      }
      if ( !*(_QWORD *)(a1 + 2680) )
      {
        LOBYTE(v16) = 1;
        v17 = sub_1E5DCFEE120(a1, 0, 0, v16);
        *(_QWORD *)(a1 + 2680) = v17;
        if ( !v17 )
          return 27;
      }
      v18 = -1;
      do
        ++v18;
      while ( *(_BYTE *)(v3 + v18) );
      if ( v18 > 0x7A1200 )
        return 43;
      sub_1E5DCFF7940(a1, 2, 2);
      v19 = sub_1E5DCFE8420(v3, "Set-Cookie:", 11);
      v21 = v19 == 0;
      if ( v19 )
      {
        v3 += 11;
        v21 = v19 == 0;
      }
      LOBYTE(v20) = !v21;
      sub_1E5DCFED900(a1, *(_QWORD *)(a1 + 2680), v20, 0, v3, 0, 0, 1);
      sub_1E5DCFF7980(a1, 2);
      return 0;
    case 10147:
      return sub_1E5DCFE21F0((LPVOID *)(a1 + 2072), (__int64)a3);
    case 10149:
      *(_QWORD *)(a1 + 656) = a3;
      return 0;
    case 10164:
      *(_QWORD *)(a1 + 672) = a3;
      return 0;
    case 10165:
      if ( !a3 || (v7 = *(_QWORD *)(a1 + 576), v7 == -1) )
      {
        v9 = (_QWORD *)(a1 + 2344);
        v5 = sub_1E5DCFE21F0((LPVOID *)(a1 + 2344), (__int64)a3);
        goto LABEL_18;
      }
      if ( v7 < 0 )
        return 43;
      v8 = sub_1E5DCFE9670(a3, v7);
      if ( v8 )
      {
        v9 = (_QWORD *)(a1 + 2344);
        off_1E5DD2F6DA0(*(LPVOID *)(a1 + 2344));
        *(_QWORD *)(a1 + 2344) = v8;
LABEL_18:
        *(_QWORD *)(a1 + 560) = *v9;
        *(_BYTE *)(a1 + 2615) = 1;
        return v5;
      }
      return 27;
    case 10168:
      *(_QWORD *)(a1 + 712) = a3;
      return 0;
    case 10169:
      return sub_1E5DCFE21F0((LPVOID *)(a1 + 1872), (__int64)a3);
    case 10170:
      return sub_1E5DCFE21F0((LPVOID *)(a1 + 1880), (__int64)a3);
    case 10173:
      return sub_1E5DCFE21F0((LPVOID *)(a1 + 2152), (__int64)a3);
    case 10174:
      return sub_1E5DCFE21F0((LPVOID *)(a1 + 2160), (__int64)a3);
    case 10175:
      return sub_1E5DCFE21F0((LPVOID *)(a1 + 2176), (__int64)a3);
    case 10176:
      return sub_1E5DCFE21F0((LPVOID *)(a1 + 2184), (__int64)a3);
    case 10177:
      return sub_1E5DCFE21F0((LPVOID *)(a1 + 2192), (__int64)a3);
    case 10179:
    case 10235:
      return sub_1E5DCFE21F0((LPVOID *)(a1 + 1992), (__int64)a3);
    case 10186:
      return sub_1E5DCFE21F0((LPVOID *)(a1 + 2224), (__int64)a3);
    case 10190:
      return sub_1E5DCFE21F0((LPVOID *)(a1 + 2200), (__int64)a3);
    case 10191:
      return sub_1E5DCFE21F0((LPVOID *)(a1 + 2208), (__int64)a3);
    case 10192:
      return sub_1E5DCFE21F0((LPVOID *)(a1 + 2216), (__int64)a3);
    case 10195:
      *(_QWORD *)(a1 + 2432) = a3;
      return 0;
    case 10201:
      *(_QWORD *)(a1 + 2480) = a3;
      return 0;
    case 10202:
      *(_QWORD *)(a1 + 2472) = a3;
      return 0;
    case 10209:
      *(_QWORD *)(a1 + 688) = a3;
      return 0;
    case 10217:
      return sub_1E5DCFE21F0((LPVOID *)(a1 + 2232), (__int64)a3);
    case 10220:
      return sub_1E5DCFE21F0((LPVOID *)(a1 + 2240), (__int64)a3);
    case 10224:
      return sub_1E5DCFE21F0((LPVOID *)(a1 + 2168), (__int64)a3);
    case 10230:
      if ( !(unsigned __int8)sub_1E5DCFED1B0(a1, 4) )
        return 4;
      return sub_1E5DCFE21F0((LPVOID *)(a1 + 1848), v3);
    case 10231:
      *(_BYTE *)(a1 + 2668) = 0;
      return sub_1E5DCFE21F0((LPVOID *)(a1 + 2248), (__int64)a3);
    case 10236:
      return sub_1E5DCFE21F0((LPVOID *)(a1 + 1888), (__int64)a3);
    case 10238:
      return sub_1E5DCFE21F0((LPVOID *)(a1 + 2024), (__int64)a3);
    case 10246:
      return sub_1E5DCFE21F0((LPVOID *)(a1 + 1944), (__int64)a3);
    case 10247:
      if ( !(unsigned __int8)sub_1E5DCFED1B0(a1, 1) )
        return 4;
      return sub_1E5DCFE21F0((LPVOID *)(a1 + 1936), v3);
    case 10254:
      return sub_1E5DCFE21F0((LPVOID *)(a1 + 1896), (__int64)a3);
    case 10255:
      return sub_1E5DCFE21F0((LPVOID *)(a1 + 1904), (__int64)a3);
    case 10256:
      return sub_1E5DCFE21F0((LPVOID *)(a1 + 1912), (__int64)a3);
    case 10257:
      return sub_1E5DCFE21F0((LPVOID *)(a1 + 1928), (__int64)a3);
    case 10258:
      return sub_1E5DCFE21F0((LPVOID *)(a1 + 1920), (__int64)a3);
    case 10259:
      if ( !(unsigned __int8)sub_1E5DCFED1B0(a1, 512) )
        return 4;
      return sub_1E5DCFE21F0((LPVOID *)(a1 + 1960), v3);
    case 10260:
      return sub_1E5DCFE21F0((LPVOID *)(a1 + 1976), (__int64)a3);
    case 10262:
      return sub_1E5DCFE21F0((LPVOID *)(a1 + 2104), (__int64)a3);
    case 10263:
      if ( !(unsigned __int8)sub_1E5DCFED1B0(a1, 4) )
        return 4;
      return sub_1E5DCFE21F0((LPVOID *)(a1 + 1952), v3);
    case 10264:
      *(_BYTE *)(a1 + 2668) = 1;
      return sub_1E5DCFE21F0((LPVOID *)(a1 + 2248), (__int64)a3);
    case 10266:
      return sub_1E5DCFE21F0((LPVOID *)(a1 + 2256), (__int64)a3);
    case 10273:
      *(_QWORD *)(a1 + 2536) = a3;
      return 0;
    case 10276:
      if ( !(unsigned __int8)sub_1E5DCFED1B0(a1, 32) )
        return 4;
      return sub_1E5DCFE21F0((LPVOID *)(a1 + 1864), v3);
    case 10277:
      if ( (unsigned __int8)sub_1E5DCFED1B0(a1, 32) )
        return sub_1E5DCFE21F0((LPVOID *)(a1 + 1968), v3);
      else
        return 4;
    case 10279:
      LODWORD(result) = sub_1E5DCFE21F0((LPVOID *)(a1 + 2264), (__int64)a3);
      *(_BYTE *)(a1 + 2670) = *(_QWORD *)(a1 + 2264) != 0;
      return (unsigned int)result;
    case 10282:
      if ( *(_BYTE *)(a1 + 4966) )
      {
        off_1E5DD2F6DA0(*(LPVOID *)(a1 + 4544));
        *(_BYTE *)(a1 + 4966) = 0;
      }
      *(_QWORD *)(a1 + 4544) = 0;
      off_1E5DD2F6DA0(*(LPVOID *)(a1 + 2128));
      *(_QWORD *)(a1 + 2128) = 0;
      *(_QWORD *)(a1 + 2568) = v3;
      return 0;
    case 10284:
      *(_QWORD *)(a1 + 2576) = a3;
      return 0;
    case 10287:
      if ( !*(_QWORD *)(a1 + 2696) )
      {
        v29 = sub_1E5DCFF7AA0();
        *(_QWORD *)(a1 + 2696) = v29;
        if ( !v29 )
          return 27;
      }
      result = sub_1E5DCFE21F0((LPVOID *)(a1 + 2272), v3);
      v5 = result;
      if ( (_DWORD)result )
        return result;
      if ( !v3 )
        return v5;
      sub_1E5DCFF7AE0(*(_QWORD *)(a1 + 2696), v3);
      return v5;
    case 10289:
      return sub_1E5DCFE21F0((LPVOID *)(a1 + 2288), (__int64)a3);
    case 10296:
      return sub_1E5DCFE21F0((LPVOID *)(a1 + 1984), (__int64)a3);
    case 10298:
      return sub_1E5DCFE21F0((LPVOID *)(a1 + 2296), (__int64)a3);
    case 10300:
      if ( !*(_QWORD *)(a1 + 2688) )
      {
        v26 = sub_1E5DCFF8E60();
        *(_QWORD *)(a1 + 2688) = v26;
        if ( !v26 )
          return 27;
      }
      if ( v3 )
      {
        result = sub_1E5DCFE21F0((LPVOID *)(a1 + 2280), v3);
        if ( !(_DWORD)result )
        {
          v27 = sub_1E5DCFE1F60(*(_QWORD *)(a1 + 3200), v3);
          if ( v27 )
          {
            *(_QWORD *)(a1 + 3200) = v27;
            return 0;
          }
          else
          {
            sub_1E5DCFE2000(*(LPVOID **)(a1 + 3200));
            *(_QWORD *)(a1 + 3200) = 0;
            return 27;
          }
        }
      }
      else
      {
        sub_1E5DCFE2000(*(LPVOID **)(a1 + 3200));
        v28 = *(_QWORD *)(a1 + 248);
        *(_QWORD *)(a1 + 3200) = 0;
        if ( v28 && *(_QWORD *)(v28 + 256) )
        {
          return v5;
        }
        else
        {
          sub_1E5DCFF8DD0(a1 + 2688);
          return 0;
        }
      }
      return result;
    case 10302:
      *(_QWORD *)(a1 + 728) = a3;
      return 0;
    case 10304:
      *(_QWORD *)(a1 + 744) = a3;
      return 0;
    case 10305:
      result = sub_1E5DCFE21F0((LPVOID *)(a1 + 2304), (__int64)a3);
      v5 = result;
      if ( !*(_QWORD *)(a1 + 2304) )
        return v5;
      *(_DWORD *)(a1 + 544) = 128;
      return result;
    case 10313:
      *(_QWORD *)(a1 + 704) = a3;
      return 0;
    case 10318:
      if ( a3 )
        return sub_1E5DCFE2AC0((__int64)a3, (_DWORD *)(a1 + 2420));
      *(_DWORD *)(a1 + 2420) = -1;
      return 0;
    case 10319:
      if ( a3 )
        return sub_1E5DCFE2AC0((__int64)a3, (_DWORD *)(a1 + 2424));
      *(_DWORD *)(a1 + 2424) = 15;
      return 0;
    case 10323:
      result = sub_1E5DCFE21F0((LPVOID *)(a1 + 2312), (__int64)a3);
      *(_BYTE *)(a1 + 2667) = 1;
      return result;
    default:
      return 48;
  }
}

