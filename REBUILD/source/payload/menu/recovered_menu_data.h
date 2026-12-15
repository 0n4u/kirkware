// Generated from parity/contract.json and config-coverage.csv; do not hand edit.
#pragma once
#include <vector>
#include <string>
struct WidgetSpec { const char* id; const char* label; const char* kind; const char* callsite; float lo,hi; bool qualified; std::vector<const char*> options; const char* metadata_status; bool same_line,preview_visible; const char* help; const char* gear_popup; bool keybind_spacing,integer; const char* suffix; const char* config_key; char storage_type; const char* mode_key; char mode_storage_type; bool default_known,default_bool; int default_int; float default_float,default_r,default_g,default_b,default_a; int precision; };
struct PopupSpec { const char* id; const char* label; std::vector<WidgetSpec> widgets; };
struct GroupSpec { int tab,subtab,column; const char* label; const char* builder; float height; std::vector<WidgetSpec> widgets; };
inline const char* kTabs[]={"legit","rage","players","entities","exploits","misc","lua","logger","playerlist","\uf55d"};
inline const std::vector<GroupSpec> kGroups={
{0,0,0,"global ##legit","0x2a8340",166.0f,{
{"002a8340_0042","enable","checkbox","0x2a8473",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002a8ce0",true,false,"","legit_enable",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002a8340_0082","##legit key","keybind","0x2a85cd",0.0f,1.0f,false,{},"unknown",true,true,"","",false,true,"","legit_enable_key",'i',"legit_enable_key_style",'i',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002a8340_0110","compensate recoil","checkbox","0x2a86d9",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","legit_recoil",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002a8340_0133","round values","checkbox","0x2a87a9",0.0f,1.0f,false,{},"unknown",false,true,"rounds mouse values to natural human-like precision, preventing detectable floating-point patterns.","",false,false,"","legit_round_values",'b',"",'\0',true,true,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002a8340_0161","visible check","checkbox","0x2a8898",0.0f,1.0f,false,{},"unknown",false,true,"disables the visibility check when targeting, allowing the aimbot to aim through walls; note that this may cause unexpected behavior or issues due to the way the aimbot operates.","",false,false,"","legit_visible_check",'b',"",'\0',true,true,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002a8340_0188","aiming at check","checkbox","0x2a897b",0.0f,1.0f,false,{},"unknown",false,true,"prevents aimbot from activating if currently looking directly at the target.","",false,false,"","legit_aimingat_check",'b',"",'\0',true,true,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002a8340_0213","FOV circle","checkbox","0x2a8a66",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002a8ee0",false,false,"","legit_fov_circle",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002a8340_0229","hitscan","checkbox","0x2a8b2d",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","legit_hitscan",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{0,0,0,"settings ##legit","0x2a9090",244.0f,{
{"002a9090_0076","FOV","slider","0x2a9248",1.0f,90.0f,true,{},"recovered",false,true,"","",false,false,"","legit_fov",'f',"",'\0',true,false,1,1.0f,1.0f,1.0f,1.0f,1.0f,0},
{"002a9090_0115","max distance ##legit","slider","0x2a937a",0.0f,50000.0f,true,{},"recovered",false,true,"","",false,true,"","legit_max_distance",'i',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002a9090_0123","hitbox","combo","0x2a93ed",0.0f,1.0f,false,{"head","chest","pelvis","random"},"recovered",false,true,"","",false,true,"","legit_hitboxes",'i',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002a9090_0140","target selection","combo","0x2a9494",0.0f,1.0f,false,{"crosshair","distance","health","random"},"recovered",false,true,"","",false,true,"","legit_sort",'i',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002a9090_0155","ignore conditions ##legit","multi","0x2a9528",0.0f,1.0f,false,{"friends","priority","godded","noclipped","admin","cloaked"},"recovered",false,true,"","",false,false,"","legit_ignore",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{0,0,1,"smoothing","0x2a9670",240.0f,{
{"002a9670_0045","delta","slider","0x2a97b0",0.100000001f,1.0f,true,{},"recovered",false,true,"How fast overall and precise you want to it move.","",false,false,"","legit_smoothing_delta",'f',"",'\0',true,false,0,0.100000001f,1.0f,1.0f,1.0f,1.0f,2},
{"002a9670_0068","range","slider","0x2a98a4",1.0f,100.0f,true,{},"recovered",false,true,"Affects 'normalization', the higher the value, the more normalization will be used on distance.","",false,false,"","legit_smoothing_distance",'f',"",'\0',true,false,10,10.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002a9670_0093","multiply","slider","0x2a9990",1.0f,5.0f,true,{},"recovered",false,true,"Affects 'delta', the higher the value, the less precise but faster it will move.","",false,false,"","legit_smoothing_multiply",'f',"",'\0',true,false,2,2.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002a9670_0118","overshoot","slider","0x2a9a86",1.0f,3.0f,true,{},"recovered",false,true,"Prevents aimbot from overshooting, higher means less tolerance to overshooting.","",false,false,"","legit_smoothing_overshoot",'f',"",'\0',true,false,2,2.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002a9670_0142","normalization","slider","0x2a9b88",1.0f,45.0f,true,{},"recovered",false,true,"Smooths aimbot slower based on how close your angle is to the target.","",false,false,"","legit_smoothing_normalization",'f',"",'\0',true,false,10,10.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002a9670_0165","randomization","slider","0x2a9c8c",0.0f,1.0f,true,{},"recovered",false,true,"Adds extra randomization to the smoothing.","",false,false,"","legit_smoothing_randomization",'f',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{0,0,1,"humanization","0x2a9db0",200.0f,{
{"002a9db0_0045","reaction delay min","slider","0x2a9ee4",0.0f,0.5f,true,{},"recovered",false,true,"minimum wait after acquiring a target before aim assist starts.","",false,false," s","legit_reaction_delay_min",'f',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,3},
{"002a9db0_0068","reaction delay max","slider","0x2a9fd5",0.0f,0.5f,true,{},"recovered",false,true,"","",false,false," s","legit_reaction_delay_max",'f',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,3},
{"002a9db0_0085","aim noise","slider","0x2aa0af",0.0f,1.0f,true,{},"recovered",false,true,"","",false,false," px","legit_aim_noise",'f',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,1},
{"002a9db0_0106","max angle step","slider","0x2aa187",0.0f,45.0f,true,{},"recovered",false,true,"","",false,false,"\u00b0","legit_max_angle_step",'f',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,0},
{"002a9db0_0127","skip chance","slider","0x2aa269",0.0f,0.5f,true,{},"recovered",false,true,"chance to skip aim assist on any given tick for less robotic motion.","",false,false,"","legit_aim_skip_chance",'f',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{0,0,1,"triggerbot","0x2aa3e0",200.0f,{
{"002aa3e0_0064","enable ##triggerbot","checkbox","0x2aa560",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002aac10",true,false,"","legit_triggerbot",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002aa3e0_0104","##triggerbot key","keybind","0x2aa6c9",0.0f,1.0f,false,{},"unknown",true,true,"","",false,true,"","legit_triggerbot_key",'i',"legit_triggerbot_key_style",'i',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002aa3e0_0142","delay min","slider","0x2aa7fd",0.0f,0.5f,true,{},"recovered",false,true,"","",false,false," s","legit_triggerbot_delay",'f',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,3},
{"002aa3e0_0167","delay max","slider","0x2aa8de",0.0f,0.5f,true,{},"recovered",false,true,"","",false,false," s","legit_triggerbot_delay_max",'f',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,3},
{"002aa3e0_0192","hitchance","slider","0x2aa9c6",0.0f,100.0f,true,{},"recovered",false,true,"","",false,false,"%","legit_triggerbot_hitchance",'f',"",'\0',true,false,100,100.0f,1.0f,1.0f,1.0f,1.0f,0},
{"002aa3e0_0217","ignore conditions ##triggerbot","multi","0x2aaa86",0.0f,1.0f,false,{"friends","priority","godded","noclipped","admin","cloaked"},"recovered",false,true,"","",false,false,"","legit_triggerbot_ignore",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{0,0,0,"team filter ##legit","0x2aae40",207.0f,{
{"002aae40_0070","search","input","0x2aaf22",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002aae40_0096","no teams found.","text","0x2ab700",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{1,0,0,"global ##rage","0x2ab810",255.0f,{
{"002ab810_0042","enable","checkbox","0x2ab949",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002ac480",true,false,"","rage_enable",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ab810_0075","##rage key","keybind","0x2abaa8",0.0f,1.0f,false,{},"unknown",true,true,"","",false,true,"","rage_enable_key",'i',"rage_enable_key_style",'i',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ab810_0104","auto fire","checkbox","0x2abbc3",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002ac780",false,false,"","rage_autofire",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ab810_0120","simulation","checkbox","0x2abc8e",0.0f,1.0f,false,{},"unknown",false,true,"increases shot accuracy on low ping, but may cause more misses on high ping due to latency; note that this feature requires backtrack to be enabled.","",false,false,"","rage_simulation",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ab810_0147","visible check","checkbox","0x2abd70",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","rage_visible_check",'b',"",'\0',true,true,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ab810_0171","movement fix","checkbox","0x2abe50",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002ee8e0",false,false,"","rage_fix_movement",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ab810_0190","no spread","checkbox","0x2abf1f",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002acab0",false,false,"","rage_nospread",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ab810_0207","no recoil","checkbox","0x2abfee",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002acee0",false,false,"","rage_norecoil",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ab810_0230","aim at backtrack","checkbox","0x2ac0b9",0.0f,1.0f,false,{},"unknown",false,true,"the cheat will target backtrack records.","",false,false,"","rage_aim_backtrack",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ab810_0249","FOV circle","checkbox","0x2ac1aa",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002ad2c0",false,false,"","rage_fov_circle",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ab810_0265","target lock","checkbox","0x2ac246",0.0f,1.0f,false,{},"unknown",false,true,"the existing target will remain locked, and the cheat won't search for new targets unless the current target becomes invalid.","",false,false,"","rage_target_lock",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ab810_0279","hitscan","checkbox","0x2ac2f6",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","rage_hitscan",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{1,0,0,"antiaim","0x2ad460",0.0f,{
{"002ad460_0082","enable ##antiaim","checkbox","0x2ad61f",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","rage_antiaim_enable",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ad460_0126","##antiaim key","keybind","0x2ad7a6",0.0f,1.0f,false,{},"unknown",true,true,"","",false,true,"","rage_antiaim_enable_key",'i',"rage_antiaim_enable_key_style",'i',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ad460_0162","direction","combo","0x2ad8bc",0.0f,1.0f,false,{"forward","backward","custom"},"recovered",false,true,"","",false,true,"","rage_antiaim_direction",'i',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ad460_0215","custom","slider","0x2ada85",-180.0f,180.0f,true,{},"recovered",false,true,"","",false,true,"","rage_antiaim_direction_custom",'i',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ad460_0233","yaw","combo","0x2adb28",0.0f,1.0f,false,{"none","jitter","spin","random"},"recovered",false,true,"","",false,true,"","rage_antiaim_yaw_type",'i',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ad460_0287","jitter range","slider","0x2adebb",1.0f,180.0f,true,{},"recovered",false,true,"","",false,true,"","rage_antiaim_jitter_range",'i',"",'\0',true,false,60,60.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ad460_0306","spin speed","slider","0x2addd2",1.0f,100.0f,true,{},"recovered",false,true,"","",false,true," ","rage_antiaim_spin_speed",'i',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ad460_0323","random speed","slider","0x2adcf8",1.0f,100.0f,true,{},"recovered",false,true,"","",false,true," ","rage_antiaim_random_speed",'i',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ad460_0346","pitch","combo","0x2adf61",0.0f,1.0f,false,{"off","down","up","random"},"recovered",false,true,"","",false,true,"","rage_antiaim_pitch_type",'i',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ad460_0371","fake angle","checkbox","0x2ae047",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002ee5a0",false,false,"","rage_antiaim_fake_enable",'b',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{1,0,1,"settings ##rage","0x2ae1f0",298.0f,{
{"002ae1f0_0087","visualization","combo","0x2ae3c4",0.0f,1.0f,false,{"visible","silent","psilent"},"recovered",false,true,"","",false,true,"","rage_visualization",'i',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ae1f0_0102","hitbox","combo","0x2ae47d",0.0f,1.0f,false,{"head","chest","pelvis","random"},"recovered",false,true,"","",false,true,"","rage_hitboxes",'i',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ae1f0_0119","target selection","combo","0x2ae52c",0.0f,1.0f,false,{"crosshair","distance","health","random"},"recovered",false,true,"","",false,true,"","rage_sort",'i',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ae1f0_0134","ignore conditions ##rage","multi","0x2ae5d6",0.0f,1.0f,false,{"friends","priority","godded","noclipped","admin","cloaked"},"recovered",false,true,"","",false,false,"","rage_ignore",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ae1f0_0151","FOV","slider","0x2ae69b",1.0f,180.0f,true,{},"recovered",false,true,"","",false,false,"","rage_fov",'f',"",'\0',true,false,1,1.0f,1.0f,1.0f,1.0f,1.0f,0},
{"002ae1f0_0189","max distance ##rage","slider","0x2ae7db",0.0f,50000.0f,true,{},"recovered",false,true,"","",false,true,"","rage_max_distance",'i',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{1,0,1,"team filter ##rage","0x2ae910",207.0f,{
{"002ae910_0070","search","input","0x2ae9f2",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ae910_0096","no teams found.","text","0x2af1d0",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{2,0,0,"esp","0x2af2e0",0.0f,{
{"002af2e0_0058","enable","checkbox","0x2af462",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002b0cb0",false,false,"","esp_player_enable",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002af2e0_0082","ignore","multi","0x2af54c",0.0f,1.0f,false,{"friends","priority","godded","noclipped","admin","cloaked"},"recovered",false,true,"","",false,false,"","esp_player_ignore",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002af2e0_0102","dormant","checkbox","0x2af626",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002b12f0",false,false,"","esp_player_dormant",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002af2e0_0118","box","checkbox","0x2af6f6",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002b1720",false,false,"","esp_player_box",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002af2e0_0137","##esp box color","color","0x2af7da",0.0f,1.0f,false,{},"unknown",true,true,"","",false,false,"","esp_box_color",'\0',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002af2e0_0153","name","checkbox","0x2af8b4",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002b1900",false,false,"","esp_player_name",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002af2e0_0172","##esp custom name color","color","0x2af980",0.0f,1.0f,false,{},"unknown",true,true,"","",false,false,"","esp_name_color",'\0',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002af2e0_0191","user group","checkbox","0x2afa49",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","esp_player_usergroup",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002af2e0_0214","##esp usergroup color","color","0x2afb29",0.0f,1.0f,false,{},"unknown",true,true,"","",false,false,"","esp_usergroup_color",'\0',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002af2e0_0234","health","checkbox","0x2afbf8",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002b1b00",false,false,"","esp_player_hpbar",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002af2e0_0252","##esp health color","color","0x2afc9f",0.0f,1.0f,false,{},"unknown",true,true,"","",false,false,"","esp_health_color",'\0',"",'\0',true,false,0,0.0f,0.0f,1.0f,0.0f,1.0f,2},
{"002af2e0_0267","armor","checkbox","0x2afd4a",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002b2150",false,false,"","esp_player_arbar",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002af2e0_0281","##esp armor color","color","0x2afdfc",0.0f,1.0f,false,{},"unknown",true,true,"","",false,false,"","esp_armor_color",'\0',"",'\0',true,false,0,0.0f,0.0f,0.5f,1.0f,1.0f,2},
{"002af2e0_0296","weapon","checkbox","0x2afeb1",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002ee2c0",false,false,"","esp_player_weapon",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002af2e0_0314","##esp weapon color","color","0x2aff58",0.0f,1.0f,false,{},"unknown",true,true,"","",false,false,"","esp_weapon_color",'\0',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002af2e0_0325","team name","checkbox","0x2b000e",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002b2780",false,false,"","esp_player_team",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002af2e0_0339","##esp team color","color","0x2b00b6",0.0f,1.0f,false,{},"unknown",true,true,"","",false,false,"","esp_team_color",'\0',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002af2e0_0353","distance","checkbox","0x2b0167",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","esp_player_distance",'b',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002af2e0_0371","##esp custom distance color","color","0x2b0225",0.0f,1.0f,false,{},"unknown",true,true,"","",false,false,"","esp_player_distance_color",'\0',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002af2e0_0385","velocity","checkbox","0x2b02d6",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","esp_player_velocity",'b',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002af2e0_0403","##esp custom velocity color","color","0x2b0394",0.0f,1.0f,false,{},"unknown",true,true,"","",false,false,"","esp_player_velocity_color",'\0',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002af2e0_0417","simulation","checkbox","0x2b0443",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","esp_player_simulation",'b',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002af2e0_0435","##esp custom simulation color","color","0x2b050f",0.0f,1.0f,false,{},"unknown",true,true,"","",false,false,"","esp_player_simulation_color",'\0',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002af2e0_0449","noclip","checkbox","0x2b05bf",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","esp_player_flag_noclip",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002af2e0_0467","##esp flag noclip color","color","0x2b067c",0.0f,1.0f,false,{},"unknown",true,true,"","",false,false,"","esp_player_flag_noclip_color",'\0',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002af2e0_0481","cloaked","checkbox","0x2b0735",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","esp_player_flag_cloaked",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002af2e0_0501","##esp flag cloaked color","color","0x2b07e2",0.0f,1.0f,false,{},"unknown",true,true,"","",false,false,"","esp_player_flag_cloaked_color",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002af2e0_0506","tung tung sahur","checkbox","0x2b0842",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","esp_player_tung_sahur",'b',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002af2e0_0512","##tung sahur color","color","0x2b08a2",0.0f,1.0f,false,{},"unknown",true,true,"","",false,false,"","esp_player_tung_sahur_color",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002af2e0_0518","skeleton","checkbox","0x2b0911",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002b2970",false,false,"","esp_player_skeleton",'b',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002af2e0_0524","##esp skeleton color","color","0x2b0971",0.0f,1.0f,false,{},"unknown",true,true,"","",false,false,"","esp_skeleton_color",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002af2e0_0529","target line","checkbox","0x2b09d1",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","esp_target_line",'b',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002af2e0_0535","##esp target color","color","0x2b0a31",0.0f,1.0f,false,{},"unknown",true,true,"","",false,false,"","esp_target_color",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002af2e0_0541","backtrack skeleton","checkbox","0x2b0aa0",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002b2d30",false,false,"","esp_player_backtrack",'b',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002af2e0_0547","##backtrack custom color","color","0x2b0b00",0.0f,1.0f,false,{},"unknown",true,true,"","",false,false,"","esp_player_backtrack_color",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002af2e0_0553","offscreen arrows","checkbox","0x2b0b6f",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002b2f30",false,false,"","esp_player_oof",'b',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{2,0,0,"team filter ##esp","0x2b32c0",207.0f,{
{"002b32c0_0070","search","input","0x2b33a2",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b32c0_0096","no teams found.","text","0x2b3b80",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{2,0,1,"other","0x2b3c90",144.0f,{
{"002b3c90_0067","render distance","slider","0x2b3e2e",0.0f,50000.0f,true,{},"recovered",false,true,"","",false,true,"","esp_player_render_distance",'i',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b3c90_0080","hit notify","checkbox","0x2b3ec3",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","esp_player_hit_notify",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b3c90_0103","hit sound","checkbox","0x2b3fa7",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002b42b0",false,false,"","esp_player_hitsound",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b3c90_0126","bullet tracers","checkbox","0x2b407d",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002b4820",false,false,"","esp_other_tracer",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b3c90_0150","custom crosshair","checkbox","0x2b4161",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002b4e60",false,false,"","esp_other_crosshair",'b',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{2,0,1,"chams","0x2b5b90",238.0f,{
{"002b5b90_0071","type","combo","0x2b5d44",0.0f,1.0f,false,{"model","backtrack"},"recovered",false,true,"","",false,true,"","chams_selection",'i',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b5b90_0103","enable ##chams","checkbox","0x2b5ea0",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","chams_enable",'b',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b5b90_0118","material","combo","0x2b5f50",0.0f,1.0f,false,{"default","solid","shiny","original"},"recovered",false,true,"","",false,true,"","chams_material",'i',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b5b90_0133","overlay","combo","0x2b5fff",0.0f,1.0f,false,{"none","wireframe","animated","glow","stasisfield"},"recovered",false,true,"","",false,true,"","chams_overlay",'i',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b5b90_0143","material color","text","0x2b6047",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b5b90_0155","##material color","color","0x2b60e7",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","chams_material_color",'\0',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b5b90_0207","color options","combo","0x2b62ce",0.0f,1.0f,false,{"none","rainbow","team"},"recovered",false,true,"","",false,true,"","chams_material_color_options",'i',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b5b90_0221","override if friend","checkbox","0x2b6389",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","chams_material_color_override_friend",'b',"",'\0',true,true,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b5b90_0235","override if priority","checkbox","0x2b6452",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","chams_material_color_override_priority",'b',"",'\0',true,true,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b5b90_0245","overlay color","text","0x2b647e",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b5b90_0257","##overlay color","color","0x2b6522",0.0f,1.0f,false,{},"unknown",true,true,"","",false,false,"","chams_overlay_color",'\0',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b5b90_0287","color options","combo","0x2b6659",0.0f,1.0f,false,{"none","rainbow","team"},"recovered",false,true,"","",false,true,"","chams_overlay_color_options",'i',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b5b90_0301","override if friend","checkbox","0x2b6723",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","chams_overlay_color_override_friend",'b',"",'\0',true,true,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b5b90_0315","override if priority","checkbox","0x2b67ed",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","chams_overlay_color_override_priority",'b',"",'\0',true,true,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b5b90_0331","enable ##chams","checkbox","0x2b68b1",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","chams_backtrack_enable",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b5b90_0350","material","combo","0x2b6974",0.0f,1.0f,false,{"default","solid","shiny"},"recovered",false,true,"","",false,true,"","chams_backtrack_material",'i',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b5b90_0369","overlay","combo","0x2b6a4b",0.0f,1.0f,false,{"none","wireframe","animated","glow","stasisfield"},"recovered",false,true,"","",false,true,"","chams_backtrack_overlay",'i',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b5b90_0379","material color","text","0x2b6a95",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b5b90_0391","##material color","color","0x2b6b50",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","chams_backtrack_material_color",'\0',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b5b90_0424","color options","combo","0x2b6cb3",0.0f,1.0f,false,{"none","rainbow","team"},"recovered",false,true,"","",false,true,"","chams_backtrack_material_color_options",'i',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b5b90_0436","override if friend","checkbox","0x2b6d79",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","chams_backtrack_material_color_override_friend",'b',"",'\0',true,true,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b5b90_0450","override if priority","checkbox","0x2b6e36",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","chams_backtrack_material_color_override_priority",'b',"",'\0',true,true,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b5b90_0460","overlay color","text","0x2b6e62",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b5b90_0472","##overlay color","color","0x2b6f14",0.0f,1.0f,false,{},"unknown",true,true,"","",false,false,"","chams_backtrack_overlay_color",'\0',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b5b90_0497","color options","combo","0x2b7014",0.0f,1.0f,false,{"none","rainbow","team"},"recovered",false,true,"","",false,true,"","chams_backtrack_overlay_color_options",'i',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b5b90_0511","override if friend","checkbox","0x2b70e9",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","chams_backtrack_overlay_color_override_friend",'b',"",'\0',true,true,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b5b90_0525","override if priority","checkbox","0x2b71c9",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","chams_backtrack_overlay_color_override_priority",'b',"",'\0',true,true,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{2,0,1,"viewmodel","0x2b72f0",242.0f,{
{"002b72f0_0061","model","text","0x2b742e",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b72f0_0119","enable ##weapon","checkbox","0x2b7a21",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","chams_weapon_enable",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b72f0_0138","material ##weapon","combo","0x2b7ae7",0.0f,1.0f,false,{"default","solid","shiny"},"recovered",false,true,"","",false,true,"","chams_weapon_material",'i',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b72f0_0157","overlay ##weapon","combo","0x2b7ba3",0.0f,1.0f,false,{"none","wireframe","animated","glow","stasisfield"},"recovered",false,true,"","",false,true,"","chams_weapon_overlay",'i',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b72f0_0167","material color","text","0x2b77c8",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b72f0_0179","##weapon material color","color","0x2b7ca2",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","chams_weapon_material_color",'\0',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b72f0_0189","overlay color","text","0x2b78ba",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b72f0_0201","##weapon overlay color","color","0x2b7d94",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","chams_weapon_overlay_color",'\0',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b72f0_0224","enable ##hands","checkbox","0x2b75fb",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","chams_hands_enable",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b72f0_0243","material ##hands","combo","0x2b76b7",0.0f,1.0f,false,{"default","solid","shiny"},"recovered",false,true,"","",false,true,"","chams_hands_material",'i',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b72f0_0262","overlay ##hands","combo","0x2b777f",0.0f,1.0f,false,{"none","wireframe","animated","glow","stasisfield"},"recovered",false,true,"","",false,true,"","chams_hands_overlay",'i',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b72f0_0272","material color","text","0x2b7bec",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b72f0_0284","##hands material color","color","0x2b7871",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","chams_hands_material_color",'\0',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b72f0_0294","overlay color","text","0x2b7ceb",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b72f0_0306","##hands overlay color","color","0x2b7962",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","chams_hands_overlay_color",'\0',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{3,0,0,"entities","0x2b7ec0",0.0f,{
{"002b7ec0_0086","excluded entities","text","0x2b7fb9",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b7ec0_0123","##entityInput","input","0x2b80b6",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b7ec0_0207","","button","0x2b8289",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b7ec0_0329","search","input","0x2b84b4",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{3,0,1,"esp","0x2b8c20",208.0f,{
{"002b8c20_0053","enable","checkbox","0x2b8d79",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002b9930",false,false,"","entities_enable",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b8c20_0077","dormant","checkbox","0x2b8e40",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","entities_dormant",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b8c20_0096","box","checkbox","0x2b8f11",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002edf00",false,false,"","entities_box",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b8c20_0123","##ent box custom color","color","0x2b9009",0.0f,1.0f,false,{},"unknown",true,true,"","",false,false,"","entities_box_color",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b8c20_0141","name","checkbox","0x2b90d4",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","entities_name",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b8c20_0169","##ent name color","color","0x2b91bd",0.0f,1.0f,false,{},"unknown",true,true,"","",false,false,"","entities_name_color",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b8c20_0187","index","checkbox","0x2b9289",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","entities_index",'b',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b8c20_0214","##ent index color","color","0x2b9366",0.0f,1.0f,false,{},"unknown",true,true,"","",false,false,"","entities_index_color",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b8c20_0238","distance","checkbox","0x2b9434",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","entities_distance",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b8c20_0268","##ent distance color","color","0x2b9525",0.0f,1.0f,false,{},"unknown",true,true,"","",false,false,"","entities_distance_color",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b8c20_0300","render distance","slider","0x2b9638",0.0f,50000.0f,true,{},"recovered",false,true,"players: cycle priority -> friend -> natural. entities: add/remove from selection.","",false,true,"","entities_render_distance",'i',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b8c20_0301","click manager","text","0x2b9644",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b8c20_0335","##click manager","keybind","0x2b9772",0.0f,1.0f,false,{},"unknown",false,true,"","",false,true,"","entities_click_manager_key",'i',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{4,0,0,"movement","0x2b9b70",150.0f,{
{"002b9b70_0047","slow motion","checkbox","0x2b9ccc",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002edd80",true,false,"","exploits_slowmotion",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b9b70_0085","##slowmotion key","keybind","0x2b9e5c",0.0f,1.0f,false,{},"unknown",true,true,"","",false,true,"","exploits_slowmotion_key",'i',"exploits_slowmotion_key_style",'i',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b9b70_0118","fake duck","checkbox","0x2b9f80",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002edc30",true,false,"","exploits_fakeduck",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b9b70_0156","##fakeduck key","keybind","0x2ba0eb",0.0f,1.0f,false,{},"unknown",true,true,"","",false,true,"","exploits_fakeduck_key",'i',"exploits_fakeduck_key_style",'i',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b9b70_0189","sequence freezing","checkbox","0x2ba21a",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002edae0",true,false,"","exploits_seq_freeze",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b9b70_0227","##sequence key","keybind","0x2ba391",0.0f,1.0f,false,{},"unknown",true,true,"","",false,true,"","exploits_seq_freeze_key",'i',"exploits_seq_freeze_key_style",'i',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b9b70_0256","fakelag","checkbox","0x2ba4a8",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002ba960",true,false,"","misc_fakelag",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b9b70_0296","##fakelag key","keybind","0x2ba5ef",0.0f,1.0f,false,{},"unknown",true,true,"","",false,true,"","misc_fakelag_key",'i',"misc_fakelag_key_style",'i',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b9b70_0320","cusercmd override","checkbox","0x2ba6cb",0.0f,1.0f,false,{},"unknown",false,true,"this overrides SetViewAngles, making it so that weapon or artificial recoil cannot apply.","",false,false,"","exploits_cusercmd_override",'b',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b9b70_0343","cusercmd restoration","checkbox","0x2ba7ab",0.0f,1.0f,false,{},"unknown",false,true,"prevents game mechanics from overriding movements, like 'act dance' gestures.","",false,false,"","exploits_cusercmd_restoration",'b',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{4,0,0,"network","0x2bac60",104.0f,{
{"002bac60_0049","remote net heuristics","checkbox","0x2badaa",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002bb3a0",false,false,"","misc_net_cheat_heuristics",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002bac60_0070","reduce latency","checkbox","0x2bae95",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002bb590",false,false,"","misc_reduce_latency",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002bac60_0093","fake latency","checkbox","0x2baf7e",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002ed8e0",true,false,"","exploits_fake_latency",'b',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002bac60_0135","##fakelatency key","keybind","0x2bb101",0.0f,1.0f,false,{},"unknown",true,true,"","",false,true,"","exploits_fake_latency_key",'i',"exploits_fake_latency_key_style",'i',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002bac60_0172","net delimiter","checkbox","0x2bb221",0.0f,1.0f,false,{},"unknown",false,true,"removes client-side net limits and reduces rubberbanding when sending large network messages.","",false,false,"","exploits_net_delimiter",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{4,0,0,"laggers / crashers","0x2bb7d0",65.0f,{
{"002bb7d0_0048","net freeze","checkbox","0x2bb925",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002bbd20",true,false,"","exploits_freeze_players",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002bb7d0_0090","##netfreeze key","keybind","0x2bba9d",0.0f,1.0f,false,{},"unknown",true,true,"","",false,true,"","exploits_freeze_players_key",'i',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002bb7d0_0123","server crasher","checkbox","0x2bbbe2",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002bc050",false,false,"","exploits_server_crasher",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{4,0,1,"tickbase","0x2bc2a0",145.0f,{
{"002bc2a0_0054","rapidfire","checkbox","0x2bc3e8",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002ed6e0",true,false,"","exploits_rapidfire",'b',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002bc2a0_0096","##rapidfire key","keybind","0x2bc558",0.0f,1.0f,false,{},"unknown",true,true,"","",false,true,"","exploits_rapidfire_key",'i',"exploits_rapidfire_key_style",'i',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002bc2a0_0136","tickbase shift","checkbox","0x2bc6a4",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002bcdc0",false,false,"","exploits_tickbase_shift",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002bc2a0_0164","shift amount","slider","0x2bc796",2.0f,45.0f,true,{},"recovered",false,true,"","",false,true," ticks","exploits_tickbase_shift_ticks",'i',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002bc2a0_0174","charge","text","0x2bc7de",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002bc2a0_0205","##Charge key","keybind","0x2bc909",0.0f,1.0f,false,{},"unknown",false,true,"","",false,true,"","exploits_tickbase_shift_key",'i',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002bc2a0_0227","uncharge","text","0x2bc9a1",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002bc2a0_0283","##Uncharge key","keybind","0x2bcbb8",0.0f,1.0f,false,{},"unknown",false,true,"","",false,true,"","exploits_tickbase_shift_key2",'i',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{4,0,1,"lag compensation","0x2bd580",85.0f,{
{"002bd580_0047","desynculator","checkbox","0x2bd6be",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","exploits_desynculator",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002bd580_0089","##desynculator key","keybind","0x2bd841",0.0f,1.0f,false,{},"unknown",true,true,"","",false,true,"","exploits_desynculator_key",'i',"exploits_desynculator_key_style",'i',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002bd580_0122","break lagcomp","checkbox","0x2bd963",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002ed510",true,false,"","exploit_break_lc",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002bd580_0161","##breaklc key","keybind","0x2bdac2",0.0f,1.0f,false,{},"unknown",true,true,"","",false,true,"","exploits_breaklc_key",'i',"exploits_breaklc_key_style",'i',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002bd580_0190","backtrack","checkbox","0x2bdbdb",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002bdd60",false,false,"","backtrack",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{5,0,0,"menu","0x2bdfa0",268.0f,{
{"002bdfa0_0072","dpi scale","combo","0x2be131",0.0f,1.0f,false,{"0.75x","0.80x","0.85x","0.90x","0.95x","1.00x","1.05x","1.10x","1.15x","1.20x","1.25x"},"recovered",false,true,"","",false,true,"","menu_dpi_scaling",'i',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002bdfa0_0091","effects","combo","0x2be20a",0.0f,1.0f,false,{"off","snow","rain","ash"},"recovered",false,true,"","",false,true,"","menu_effects",'i',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002bdfa0_0101","menu key","text","0x2be254",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002bdfa0_0114","##menu_key","keybind","0x2be33f",0.0f,1.0f,false,{},"unknown",false,true,"","",false,true,"","menu_key",'i',"menu_key_style",'i',true,false,45,45.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002bdfa0_0136","console key","text","0x2be3d5",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002bdfa0_0156","##console_key","keybind","0x2be4d3",0.0f,1.0f,false,{},"unknown",false,true,"","",false,true,"","console_key",'i',"console_key_style",'i',true,false,36,36.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002bdfa0_0184","open gameui","checkbox","0x2be5f5",0.0f,1.0f,false,{},"unknown",false,true,"avoids vgui.CursorVisible detection by opening gameui when menu is open.","",false,false,"","menu_gameui",'b',"",'\0',true,true,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002bdfa0_0203","watermark","checkbox","0x2be6ed",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002ed380",false,false,"","menu_watermark",'b',"",'\0',true,true,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002bdfa0_0219","hotkeys list","checkbox","0x2be7ae",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","menu_hotkeys",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002bdfa0_0235","spectators list","checkbox","0x2be881",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","menu_spectators",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002bdfa0_0252","exploits list","checkbox","0x2be958",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002ed250",false,false,"","menu_exploits",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{5,0,0,"movement","0x2beae0",88.0f,{
{"002beae0_0041","bunnyhop","checkbox","0x2bec13",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002bf280",true,false,"","misc_bunnyhop",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002beae0_0080","##bunnyhop key","keybind","0x2bed7c",0.0f,1.0f,false,{},"unknown",true,true,"","",false,true,"","misc_bunnyhop_key",'i',"misc_bunnyhop_key_style",'i',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002beae0_0113","auto strafe","checkbox","0x2bee97",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002bfa70",true,false,"","misc_auto_strafe",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002beae0_0150","##auto_strafe key","keybind","0x2beff6",0.0f,1.0f,false,{},"unknown",true,true,"","",false,true,"","misc_auto_strafe_key",'i',"misc_auto_strafe_key_style",'i',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002beae0_0178","fast stop","checkbox","0x2bf102",0.0f,1.0f,false,{},"unknown",false,true,"stop instantly upon releasing movement keys.","",false,false,"","misc_faststop",'b',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{5,0,0,"other","0x2c04c0",264.0f,{
{"002c04c0_0048","safe mode","checkbox","0x2c05fb",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002ed060",false,false,"","misc_safe_mode",'b',"",'\0',true,true,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c04c0_0072","anonymous mode","checkbox","0x2c06e6",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002ecf30",false,false,"","misc_anonymous_mode",'b',"",'\0',true,true,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c04c0_0095","block luacmd calls","checkbox","0x2c07c6",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002ece00",false,false,"","misc_block_luacmd",'b',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c04c0_0119","block UGC / MountGMA","checkbox","0x2c089f",0.0f,1.0f,false,{},"unknown",false,true,"blocks steamworks.DownloadUGC and game.MountGMA (workshop downloads and mounting .gma addons).","",false,false,"","misc_block_steamworks_ugc",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c04c0_0145","mouse spoofing","checkbox","0x2c09a6",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002c1060",false,false,"","misc_mouse_spoofing",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c04c0_0168","event listeners","checkbox","0x2c0a6f",0.0f,1.0f,false,{},"unknown",false,true,"event listeners handle certain cheat features, but can be detected by strong anticheats. disabling this stops that detection, but also stops certain features like hitsounds from working.","",false,false,"","misc_event_listeners",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c04c0_0194","engine prediction","checkbox","0x2c0b61",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002ecc90",false,false,"","misc_engine_pred",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c04c0_0218","screengrab notify","checkbox","0x2c0c4b",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002c1260",false,false,"","misc_screengrab_notify",'b',"",'\0',true,true,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c04c0_0237","use spammer","checkbox","0x2c0d0b",0.0f,1.0f,false,{},"unknown",false,true,"spam +use while holding E. ideal for trolling.","",false,false,"","misc_use_spam",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c04c0_0261","auto pistol","checkbox","0x2c0dfd",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002ecb20",false,false,"","misc_auto_pistol",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c04c0_0274","unlock achievements","button","0x2c0e6b",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{5,0,1,"config","0x2c1490",242.0f,{
{"002c1490_0162","configs","text","0x2c171e",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c1490_0225","load","button","0x2c18a6",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c1490_0405","are you sure?","text","0x2c2063",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c1490_0407","yes, load","button","0x2c209d",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c1490_0521","cancel","button","0x2c2411",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c1490_0533","save","button","0x2c248a",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c1490_0749","are you sure?","text","0x2c2d3c",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c1490_0751","yes, save","button","0x2c2d76",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c1490_0794","cancel","button","0x2c2ed4",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c1490_0824","cloud","button","0x2c2f8b",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c1490_0845","share","button","0x2c30a8",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c1490_0886","download","button","0x2c3255",0.0f,1.0f,false,{},"unknown",false,true,"an unique identifier assigned to configs that gets generated when 'share' gets pressed","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c1490_0895","config id","text","0x2c32be",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c1490_0902","##config_id","input","0x2c3326",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c1490_0906","submit","button","0x2c335d",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c1490_0946","##config_input","input","0x2c34d1",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c1490_0950","create ##2","button","0x2c3508",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c1490_1011","create","button","0x2c36d0",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c1490_1017","open config folder","button","0x2c3717",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{5,0,1,"camera","0x2c3b50",126.0f,{
{"002c3b50_0044","FOV changer","checkbox","0x2c3c83",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002c4600",false,false,"","misc_fov_changer",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c3b50_0061","zoom","checkbox","0x2c3d49",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002ec960",true,false,"","misc_zoom",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c3b50_0094","##zoom key","keybind","0x2c3e9c",0.0f,1.0f,false,{},"unknown",true,true,"","",false,true,"","misc_zoom_key",'i',"misc_zoom_key_style",'i',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c3b50_0127","thirdperson","checkbox","0x2c3faf",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002c4810",true,false,"","misc_thirdperson",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c3b50_0164","##thirdperson key","keybind","0x2c4106",0.0f,1.0f,false,{},"unknown",true,true,"","",false,true,"","misc_thirdperson_key",'i',"misc_thirdperson_key_style",'i',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c3b50_0193","freecam","checkbox","0x2c420f",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002c4a30",true,false,"","misc_freecam",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c3b50_0231","##freecam key","keybind","0x2c4359",0.0f,1.0f,false,{},"unknown",true,true,"","",false,true,"","misc_freecam_key",'i',"misc_freecam_key_style",'i',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c3b50_0264","aspect ratio","checkbox","0x2c4479",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002ec7d0",false,false,"","misc_aspect_ratio_enable",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{5,0,1,"automation","0x2c58e0",180.0f,{
{"002c58e0_0051","enable ##automation","checkbox","0x2c5a0e",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","misc_pathfinder_enable",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c58e0_0063","open automation editor","button","0x2c5a7c",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c58e0_0079","visualize","checkbox","0x2c5b22",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","misc_pathfinder_visualize",'b',"",'\0',true,true,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c58e0_0101","draw nodes","checkbox","0x2c5bf6",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","misc_pathfinder_traces",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c58e0_0122","quantize movement","checkbox","0x2c5ccb",0.0f,1.0f,false,{},"unknown",false,true,"quantize forward/side move to 2500/5000/7500/10000 (e.g. for anticheats that restrict movement values).","",false,false,"","misc_pathfinder_quantize_movement",'b',"",'\0',true,true,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c58e0_0148","optimization","slider","0x2c5dcc",1.0f,16.0f,true,{},"recovered",false,true,"run pathfinding every N frames (higher = less CPU, slower updates).","",false,true,"","misc_pathfinder_optimization",'i',"",'\0',true,false,1,1.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{6,0,0,"executor","0x2c5f20",0.0f,{
{"002c5f20_0155","format document","button","0x2c6380",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c5f20_0159","","button","0x2c6394",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{6,0,1,"controls","0x2c63f0",185.0f,{
{"002c63f0_0052","execute in client state","button","0x2c64c2",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c63f0_0073","execute in menu state","button","0x2c657e",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c63f0_0083","clear elements","button","0x2c65e9",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c63f0_0199","static source","checkbox","0x2c68ea",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002c6be0",false,false,"","executor_static_source",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c63f0_0222","dump scripts","checkbox","0x2c69c9",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002c6ea0",false,false,"","exploits_script_dump",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c63f0_0243","block lua errors","checkbox","0x2c6a9c",0.0f,1.0f,false,{},"unknown",false,true,"prevents lua errors from being transmitted to the server.","",false,false,"","misc_block_lua_errors",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{6,0,1,"file","0x2c7c20",238.0f,{
{"002c7c20_0170","luas","text","0x2c7ea1",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c7c20_0223","save","button","0x2c7ffe",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c7c20_0450","are you sure?","text","0x2c88bc",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c7c20_0452","yes, save","button","0x2c88f7",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c7c20_0494","cancel","button","0x2c8a50",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c7c20_0524","load","button","0x2c8b2c",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c7c20_0736","are you sure?","text","0x2c9391",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c7c20_0738","yes, load","button","0x2c93cc",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c7c20_0801","cancel","button","0x2c95db",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c7c20_0831","cloud","button","0x2c969c",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c7c20_0852","share","button","0x2c97ba",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c7c20_0926","download","button","0x2c9a37",0.0f,1.0f,false,{},"unknown",false,true,"an unique identifier assigned to luas that gets generated when 'share' gets pressed","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c7c20_0933","lua id","text","0x2c9a69",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c7c20_0940","##lua_id","input","0x2c9ad4",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c7c20_0944","submit","button","0x2c9b0c",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c7c20_1008",".lua","input","0x2c9d1c",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c7c20_1012","create","button","0x2c9d54",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c7c20_1107","create","button","0x2ca035",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c7c20_1113","open lua folder","button","0x2ca07d",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{6,1,0,"signals","0x2ca300",0.0f,{
{"002ca300_0128","no signals found","text","0x2ca4c4",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ca300_0413","no active bindings","text","0x2cacc4",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ca300_0471","##sigfilter","input","0x2caf33",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ca300_0476","no rows match filter","text","0x2caf58",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{7,0,0,"server history","0x2cb170",0.0f,{

}},
{7,1,0,"logged data","0x2cb530",0.0f,{
{"002cb530_0138","net.Receive","text","0x2cb7b3",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002cb530_0140","none","text","0x2cb7c8",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002cb530_0202","log to console","checkbox","0x2cb9bc",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","netlogger_block_log",'b',"",'\0',true,true,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002cb530_0207","##incoming_subnet_input","input","0x2cba0f",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002cb530_0249","","button","0x2cbb29",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002cb530_0315","##net_in_filter","input","0x2cbdaf",0.0f,1.0f,false,{},"unknown",false,true,"right-click this panel for block rules.","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002cb530_0688","##in_row","selectable","0x2cc693",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002cb530_0860","no matches.","text","0x2ccb85",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{7,2,0,"logged data","0x2ccd60",0.0f,{
{"002ccd60_0133","net.WriteString","text","0x2ccfbc",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ccd60_0135","none","text","0x2ccfe1",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ccd60_0179","net.Start","text","0x2cd124",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ccd60_0181","none","text","0x2cd139",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ccd60_0264","log to console","checkbox","0x2cd3c4",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","netlogger_block_log",'b',"",'\0',true,true,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ccd60_0271","##subnetInput","input","0x2cd428",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ccd60_0318","","button","0x2cd556",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ccd60_0385","","button","0x2cd70a",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ccd60_0450","##net_out_filter","input","0x2cd98d",0.0f,1.0f,false,{},"unknown",false,true,"right-click this panel for block rules.","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ccd60_0849","##out_row","selectable","0x2ce2c4",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ccd60_1021","no matches.","text","0x2ce7b5",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{7,3,0,"logged data","0x2ce980",0.0f,{
{"002ce980_0164","##file_log_filter","input","0x2cec8a",0.0f,1.0f,false,{},"unknown",false,true,"filter by path or name. right-click list for lua call filter.","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ce980_0277","filter","combo","0x2cf083",0.0f,1.0f,false,{},"dynamic_unproven",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ce980_0616","##row","selectable","0x2cf81c",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ce980_0782","no matches.","text","0x2cfce3",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{7,4,0,"logged data","0x2cfee0",0.0f,{
{"002cfee0_0172","##http_log_filter","input","0x2d01fa",0.0f,1.0f,false,{},"unknown",false,true,"filter by url. right-click list for lua / method filters.","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002cfee0_0306","filter","combo","0x2d0717",0.0f,1.0f,false,{},"dynamic_unproven",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002cfee0_0315","method filter","combo","0x2d075b",0.0f,1.0f,false,{},"dynamic_unproven",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002cfee0_0656","##row","selectable","0x2d0efe",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002cfee0_0822","no matches.","text","0x2d13bd",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{7,5,0,"logged data","0x2d1630",0.0f,{
{"002d1630_0156","##sql_log_filter","input","0x2d1942",0.0f,1.0f,false,{},"unknown",false,true,"filter by query text. each row is a one-line preview; hover for full sql.","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d1630_0429","##row","selectable","0x2d2014",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d1630_0617","no matches.","text","0x2d25b7",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{7,6,0,"logged data","0x2d2730",0.0f,{
{"002d2730_0164","##cvar_log_filter","input","0x2d2a3a",0.0f,1.0f,false,{},"unknown",false,true,"filter by cvar or command. right-click list for lua call filter.","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d2730_0277","filter","combo","0x2d2e33",0.0f,1.0f,false,{},"dynamic_unproven",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d2730_0616","##row","selectable","0x2d35cc",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d2730_0782","no matches.","text","0x2d3a93",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{7,7,0,"logged data","0x2d3c90",0.0f,{
{"002d3c90_0215","##verbose_log_filter","input","0x2d410d",0.0f,1.0f,false,{},"unknown",false,true,"filter by source path or name.","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d3c90_0236","","button","0x2d41bd",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d3c90_0242","clear all","button","0x2d4204",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d3c90_0550","##row","selectable","0x2d49aa",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d3c90_0713","no matches.","text","0x2d4e7b",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{7,1,1,"advanced","0x2d5010",0.0f,{
{"002d5010_0123","select a channel.","text","0x2d618b",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d5010_0134","nothing selected.","text","0x2d6178",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d5010_0143","%zu samples","text","0x2d523e",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d5010_0288","%s","text","0x2d5934",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d5010_0316","copy","button","0x2d59fc",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d5010_0410","","button","0x2d5c0c",0.0f,1.0f,false,{},"unknown",false,true,"notify when this incoming message is received.","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d5010_0507","","button","0x2d5e93",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d5010_0550","clear","button","0x2d5fbb",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d5010_0577","export incoming","button","0x2d607d",0.0f,1.0f,false,{},"unknown",false,true,"exports all logged incoming net messages to text files in the logger/incoming folder.","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d5010_0659","shape##in_shape","text","0x2d5497",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d5010_0714","no payload for this channel.","text","0x2d6162",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d5010_0769","clear","button","0x2d634f",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d5010_0791","export incoming","button","0x2d63e0",0.0f,1.0f,false,{},"unknown",false,true,"exports all logged incoming net messages to text files in the logger/incoming folder.","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{7,2,1,"advanced","0x2d6540",0.0f,{
{"002d6540_0156","%zu samples","text","0x2d6750",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d6540_0312","%s","text","0x2d6ff4",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d6540_0514","%s","text","0x2d7698",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d6540_0578","##forge_out","input","0x2d6fc4",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d6540_0608","replay","button","0x2d77c2",0.0f,1.0f,false,{},"unknown",false,true,"sends the selected net message.","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d6540_0653","","button","0x2d78f2",0.0f,1.0f,false,{},"unknown",false,true,"edit the net message before sending.","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d6540_0675","copy","button","0x2d79b9",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d6540_0684","send forged","button","0x2d7a2a",0.0f,1.0f,false,{},"unknown",false,true,"sends the forged net message.","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d6540_0757","","button","0x2d7bc3",0.0f,1.0f,false,{},"unknown",false,true,"notify when this outgoing message is sent.","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d6540_0843","","button","0x2d7e03",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d6540_0872","clear","button","0x2d7f05",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d6540_0895","export outgoing","button","0x2d7fa0",0.0f,1.0f,false,{},"unknown",false,true,"exports all logged outgoing net messages to text files in the logger/outgoing folder.","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d6540_0979","shape##out_shape","text","0x2d6994",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d6540_1035","select a channel.","text","0x2d80a1",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d6540_1079","clear","button","0x2d8245",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d6540_1101","export outgoing","button","0x2d82d8",0.0f,1.0f,false,{},"unknown",false,true,"exports all logged outgoing net messages to text files in the logger/outgoing folder.","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{7,3,1,"advanced","0x2d8470",0.0f,{
{"002d8470_0108","select a file.","text","0x2d9620",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d8470_0197","%s","text","0x2d8bff",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d8470_0215","no samples for this selection.","text","0x2d95c3",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d8470_0283","shape##file_adv_shape","text","0x2d8996",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d8470_0376","%s","text","0x2d957c",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d8470_0392","%zu samples","text","0x2d8c49",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d8470_0615","call: %s","text","0x2d9404",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d8470_0621","filename: %s","text","0x2d9425",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d8470_0628","filemode: %s","text","0x2d9446",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d8470_0635","gamepath: %s","text","0x2d9467",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d8470_0642","sorting: %s","text","0x2d948e",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d8470_0648","copy","button","0x2d94da",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d8470_0724","clear","button","0x2d97e8",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d8470_0739","export file","button","0x2d9863",0.0f,1.0f,false,{},"unknown",false,true,"exports all logged file data to text files in the logger/file folder.","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{7,4,1,"advanced","0x2d9a10",0.0f,{
{"002d9a10_0121","select a url.","text","0x2dadfc",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d9a10_0210","%s","text","0x2da17c",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d9a10_0228","no samples for this selection.","text","0x2dad9f",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d9a10_0298","shape##http_adv_shape","text","0x2d9f14",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d9a10_0393","%s","text","0x2dad58",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d9a10_0409","%zu samples","text","0x2da1c6",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d9a10_0679","call: %s","text","0x2dab69",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d9a10_0686","url: %s","text","0x2dab8a",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d9a10_0693","method: %s","text","0x2dabab",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d9a10_0700","body: %s","text","0x2dabcc",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d9a10_0707","type: %s","text","0x2dabf3",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d9a10_0714","parameters: %s","text","0x2dac1a",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d9a10_0721","headers: %s","text","0x2dac41",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d9a10_0727","copy","button","0x2dac8d",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d9a10_0811","clear","button","0x2dafc1",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002d9a10_0831","export http","button","0x2db04e",0.0f,1.0f,false,{},"unknown",false,true,"exports all logged http data to text files in the logger/http folder.","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{7,5,1,"advanced","0x2db1d0",0.0f,{
{"002db1d0_0103","select a query.","text","0x2dbfd4",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002db1d0_0192","%s","text","0x2db9b0",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002db1d0_0204","full sql","text","0x2dbdef",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002db1d0_0273","shape##sql_adv_shape","text","0x2db6da",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002db1d0_0383","%zu chars  %d lines  %zu samples","text","0x2db984",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002db1d0_0388","%s","text","0x2dbf2f",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002db1d0_0516","full sql","text","0x2dbdef",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002db1d0_0520","%s","text","0x2dbe08",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002db1d0_0526","copy","button","0x2dbe50",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002db1d0_0607","clear","button","0x2dc19c",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002db1d0_0628","export sql","button","0x2dc234",0.0f,1.0f,false,{},"unknown",false,true,"exports all logged sql data to a text file in the logger/sql folder.","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{7,6,1,"advanced","0x2dc3f0",0.0f,{
{"002dc3f0_0126","select a cvar.","text","0x2dd7a2",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002dc3f0_0215","%s","text","0x2dcb82",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002dc3f0_0233","no samples for this selection.","text","0x2dd745",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002dc3f0_0301","shape##cvar_adv_shape","text","0x2dc918",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002dc3f0_0394","%s","text","0x2dd6fe",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002dc3f0_0410","%zu samples","text","0x2dcbcc",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002dc3f0_0667","call: %s","text","0x2dd4fc",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002dc3f0_0673","cvar / command: %s","text","0x2dd51d",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002dc3f0_0680","argument(s): %s","text","0x2dd53e",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002dc3f0_0687","value: %s","text","0x2dd55f",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002dc3f0_0694","helptext: %s","text","0x2dd586",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002dc3f0_0707","flags: %s","text","0x2dd5fd",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002dc3f0_0722","copy","button","0x2dd656",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002dc3f0_0800","clear","button","0x2dd96d",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002dc3f0_0815","export cvar","button","0x2dd9e8",0.0f,1.0f,false,{},"unknown",false,true,"exports all logged cvars data to text files in the logger/cvar folder.","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{7,7,1,"advanced","0x2ddb80",0.0f,{
{"002ddb80_0111","start main verbose logging (left panel) to use this section.","text","0x2ddcb7",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ddb80_0132","%zu lines  %s","text","0x2de2b9",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ddb80_0318","%s","text","0x2de242",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ddb80_0338","%zu lines  %s","text","0x2de2b9",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ddb80_0356","","button","0x2de342",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ddb80_0362","clear logs","button","0x2de381",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ddb80_0398","##verbose_adv_filter","input","0x2de4f6",0.0f,1.0f,false,{},"unknown",false,true,"filter lines in this log.","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ddb80_0430","no log lines yet.","text","0x2deaf3",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ddb80_0489","no matches.","text","0x2dea57",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ddb80_0557","%s","text","0x2de9ed",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ddb80_0560","x%u  %s","text","0x2de9d3",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ddb80_0565","L%d  %s","text","0x2de9ad",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ddb80_0568","L%d x%u  %s","text","0x2de98e",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ddb80_0664","export all","button","0x2decfa",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ddb80_0682","copy","button","0x2debd2",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ddb80_0691","export","button","0x2dec44",0.0f,1.0f,false,{},"unknown",false,true,"exports all verbose sources to text files in the logger/verbose folder.","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{8,0,0,"players","0x2def30",0.0f,{
{"002def30_0183","display steam name","checkbox","0x2df109",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","playerlist_show_steam_name",'b',"",'\0',true,true,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002def30_0198","highlight staff","checkbox","0x2df1f5",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","playerlist_highlight_staff",'b',"",'\0',true,true,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002def30_0211","##staff color","color","0x2df283",0.0f,1.0f,false,{},"unknown",true,true,"","",false,false,"","playerlist_highlight_staff_color",'\0',"",'\0',true,false,0,0.0f,1.0f,0.0f,0.0f,1.0f,2},
{"002def30_0229","secretservice user","text","0x2df37a",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","playerlist_secretservice",'b',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002def30_0241","##playerlist color","color","0x2df418",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","playerlist_secretservice_color",'\0',"",'\0',true,false,0,0.0f,0.0f,0.5f,1.0f,1.0f,2},
{"002def30_0258","##playerlist_filter","input","0x2df54e",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002def30_0855","##plrow","selectable","0x2e0866",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{8,0,1,"advanced","0x2e1780",0.0f,{
{"002e1780_0110","steam name: %s","text","0x2e18fc",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002e1780_0124","RP name: %s","text","0x2e1959",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002e1780_0137","user group: %s","text","0x2e19ae",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002e1780_0150","team: %s","text","0x2e1a03",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002e1780_0163","active this session: %s","text","0x2e1a77",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002e1780_0181","index: %i","text","0x2e1b16",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002e1780_0225","steamid64: %s","text","0x2e1c37",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002e1780_0241","cheat username: %s","text","0x2e1cb9",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002e1780_0303","##status","text","0x2e1f04",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002e1780_0407","priority color","color","0x2e21ea",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","esp_player_priority_color",'\0',"",'\0',true,false,0,0.0f,1.0f,0.0f,0.0f,1.0f,2},
{"002e1780_0433","friend color","color","0x2e22bb",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","esp_player_friend_color",'\0',"",'\0',true,false,0,0.0f,0.0f,1.0f,0.0f,1.0f,2},
{"002e1780_0438","steal name","button","0x2e22fd",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002e1780_0520","open profile","button","0x2e258f",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002e1780_0538","spectate","button","0x2e261f",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002e1780_0647","MZ","button","0x2e2937",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002e1780_0670","nothing selected.","text","0x2e29c5",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{9,0,0,"theme","0x2e2a90",410.0f,{
{"002e2a90_0245","","color","0x2e2bdb",0.0f,1.0f,false,{},"dynamic_unproven",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002e2a90_0253","reset","button","0x2e2c6d",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
};
inline const std::vector<PopupSpec> kPopups={
{"popup_002a8ce0","global ##legit / enable gear", {
{"002a8ce0_0035","bound optimization","checkbox","0x2a8d83",0.0f,1.0f,false,{},"unknown",false,true,"reduces expensive traceray checks by checking if the FOV is within the bounding boxes of players.","",false,false,"","legit_bound_optimization",'b',"",'\0',true,true,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002a8ce0_0057","targets per tick","slider","0x2a8e65",1.0f,128.0f,true,{},"recovered",false,true,"","",false,true," players","legit_tpt",'i',"",'\0',true,false,128,128.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{"popup_002a8ee0","global ##legit / FOV circle gear", {
{"002a8ee0_0028","inner color","color","0x2a8f54",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","fov_circle_color_legit",'\0',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,0.579999983f,2},
{"002a8ee0_0047","border color","color","0x2a9016",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","fov_circle_color_legit_border",'\0',"",'\0',true,false,0,0.0f,0.0f,0.0f,0.0f,1.0f,2}
}},
{"popup_002aac10","triggerbot / enable ##triggerbot gear", {
{"002aac10_0031","ammo check","checkbox","0x2aacb9",0.0f,1.0f,false,{},"unknown",false,true,"only fire if the weapon reports ammo, disable for custom sweps/no-clip guns.","",false,false,"","legit_triggerbot_ammo",'b',"",'\0',true,true,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002aac10_0053","can shoot check","checkbox","0x2aadac",0.0f,1.0f,false,{},"unknown",false,true,"only press attack when the weapon can fire, like rage autofire. disable to use rapid attack toggling.","",false,false,"","legit_triggerbot_canshoot",'b',"",'\0',true,true,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{"popup_002ac480","global ##rage / enable gear", {
{"002ac480_0032","only when weapon can fire","checkbox","0x2ac516",0.0f,1.0f,false,{},"unknown",false,true,"the cheat will only aim at the target if your weapon has ammo and is able to fire.","",false,false,"","rage_can_fire",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ac480_0058","bound optimization","checkbox","0x2ac615",0.0f,1.0f,false,{},"unknown",false,true,"reduces expensive traceray checks by checking if the FOV is within the bounding boxes of players.","",false,false,"","rage_bound_optimization",'b',"",'\0',true,true,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ac480_0080","targets per tick","slider","0x2ac6ee",1.0f,128.0f,true,{},"recovered",false,true,"","",false,true," players","rage_tpt",'i',"",'\0',true,false,128,128.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{"popup_002ac780","global ##rage / auto fire gear", {
{"002ac780_0036","ammo check","checkbox","0x2ac821",0.0f,1.0f,false,{},"unknown",false,true,"only autofire if the weapon reports ammo, disable for custom sweps/no-clip guns.","",false,false,"","rage_autofire_ammo",'b',"",'\0',true,true,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ac780_0060","rapid attack","checkbox","0x2ac912",0.0f,1.0f,false,{},"unknown",false,true,"the cheat will turn on and off in_attack rapidly, mostly used for custom weapon packs.","",false,false,"","rage_autofire_rapid",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ac780_0086","rapid attack delay","slider","0x2aca14",0.0f,0.899999976f,true,{},"recovered",false,true,"","",false,false," ms","rage_autofire_rapid_delay",'f',"",'\0',true,false,0,0.100000001f,1.0f,1.0f,1.0f,1.0f,1}
}},
{"popup_002ee8e0","global ##rage / movement fix gear", {
{"002ee8e0_0031","quantize movement ##rage","checkbox","0x2ee98f",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","rage_quantize_movement",'b',"",'\0',true,true,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{"popup_002acab0","global ##rage / no spread gear", {
{"002acab0_0044","standalone nospread","checkbox","0x2acb53",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","rage_nospread_standalone",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002acab0_0066","strength ##spread","slider","0x2acc36",0.0f,1.0f,true,{},"recovered",false,true,"","",false,false,"","rage_nospread_strength",'f',"",'\0',true,false,1,1.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002acab0_0088","seed manipulation","checkbox","0x2acd20",0.0f,1.0f,false,{},"unknown",false,true,"","popup_002ee7b0",false,false,"","rage_seed_manipulation",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002acab0_0118","type","combo","0x2ace3d",0.0f,1.0f,false,{"automatic","engine","cw","fas2","swb","vguns","arccw","tfa","csbase"},"recovered",false,true,"","",false,true,"","rage_nospread_type",'i',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{"popup_002acee0","global ##rage / no recoil gear", {
{"002acee0_0036","standalone norecoil","checkbox","0x2acf83",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","rage_norecoil_standalone",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002acee0_0059","strength ##recoil","slider","0x2ad066",0.0f,1.0f,true,{},"recovered",false,true,"","",false,false,"","rage_norecoil_strength",'f',"",'\0',true,false,1,1.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002acee0_0081","absolute norecoil","checkbox","0x2ad141",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","rage_norecoil_absolute",'b',"",'\0',true,true,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002acee0_0103","visual norecoil","checkbox","0x2ad211",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","rage_norecoil_visual",'b',"",'\0',true,true,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002acee0_0114","type is inherited by nospread type.","text","",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{"popup_002ad2c0","global ##rage / FOV circle gear", {
{"002ad2c0_0028","inner color","color","0x2ad333",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","fov_circle_color_rage",'\0',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,0.579999983f,2},
{"002ad2c0_0047","border color","color","0x2ad3e8",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","fov_circle_color_rage_border",'\0',"",'\0',true,false,0,0.0f,0.0f,0.0f,0.0f,1.0f,2}
}},
{"popup_002ee5a0","antiaim / fake angle gear", {
{"002ee5a0_0031","micromove","checkbox","0x2ee64c",0.0f,1.0f,false,{},"unknown",false,true,"the cheat will micromove in an attempt to extend the fake angle.","",false,false,"","rage_antiaim_micromove",'b',"",'\0',true,true,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{"popup_002b0cb0","esp / enable gear", {
{"002b0cb0_0048","use hardcoded bbox size","checkbox","0x2b0d6a",0.0f,1.0f,false,{},"unknown",false,true,"some servers may set unusual sizes for entity bounding boxes, causing visual issues with ESP. enabling this will fix these issues.","",false,false,"","esp_player_hardcoded_bbox",'b',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b0cb0_0070","font","combo","0x2b0e39",0.0f,1.0f,false,{"default","custom"},"recovered",false,true,"","",false,true,"","esp_font",'i',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b0cb0_0125","##font path","input","0x2b1069",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b0cb0_0150","apply font","button","0x2b114b",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b0cb0_0165","font size","combo","0x2b11f9",0.0f,1.0f,false,{"0.80x","0.90x","default","1.10x","1.25x"},"recovered",false,true,"","",false,true,"","esp_font_size",'i',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{"popup_002b12f0","esp / dormant gear", {
{"002b12f0_0038","ignore friends","checkbox","0x2b13bb",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","esp_player_dormant_show_friends",'b',"",'\0',true,true,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b12f0_0060","ignore priority","checkbox","0x2b1486",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","esp_player_dormant_show_priority",'b',"",'\0',true,true,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b12f0_0081","ignore secretservice user","checkbox","0x2b156c",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","esp_player_dormant_show_secret",'b',"",'\0',true,true,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b12f0_0120","render distance ##dormant","slider","0x2b16a4",0.0f,50000.0f,true,{},"recovered",false,true,"","",false,true,"","esp_player_dormant_render_distance",'i',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{"popup_002b1720","esp / box gear", {
{"002b1720_0031","team based box color","checkbox","0x2b17bf",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","esp_player_teambased",'b',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b1720_0046","style","combo","0x2b1884",0.0f,1.0f,false,{"2D","3D"},"recovered",false,true,"","",false,true,"","esp_box_style",'i',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{"popup_002b1900","esp / name gear", {
{"002b1900_0031","display steam name","checkbox","0x2b19a9",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","esp_player_name_steam",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b1900_0051","display secretservice name","checkbox","0x2b1a7d",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","esp_player_name_secret",'b',"",'\0',true,true,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{"popup_002b1b00","esp / health gear", {
{"002b1b00_0045","style ##hp","combo","0x2b1bdf",0.0f,1.0f,false,{"normal","gradient"},"recovered",false,true,"","",false,true,"","esp_player_hpbar_style",'i',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b1b00_0050","display ##hp","combo","0x2b1cb1",0.0f,1.0f,false,{"bar + number","bar only","number only"},"recovered",false,true,"","",false,true,"","esp_player_hpbar_display_mode",'i',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b1b00_0056","override health color","checkbox","0x2b1d86",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","esp_override_health",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b1b00_0101","secondary color","color","0x2b1fbb",0.0f,1.0f,false,{},"unknown",true,true,"","",false,false,"","esp_player_hpbar_gradient",'\0',"",'\0',true,false,0,0.0f,1.0f,0.0f,0.0f,1.0f,2},
{"002b1b00_0120","health text color","color","0x2b2065",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","esp_show_health_color",'\0',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{"popup_002b2150","esp / armor gear", {
{"002b2150_0045","style ##ar","combo","0x2b222f",0.0f,1.0f,false,{"normal","gradient"},"recovered",false,true,"","",false,true,"","esp_player_arbar_style",'i',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b2150_0050","display ##ar","combo","0x2b2301",0.0f,1.0f,false,{"bar + number","bar only","number only"},"recovered",false,true,"","",false,true,"","esp_player_arbar_display_mode",'i',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b2150_0056","override armor color","checkbox","0x2b23cc",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","esp_override_armor",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b2150_0101","secondary color","color","0x2b25f7",0.0f,1.0f,false,{},"unknown",true,true,"","",false,false,"","esp_player_arbar_gradient",'\0',"",'\0',true,false,0,0.0f,0.0f,0.0f,1.0f,1.0f,2},
{"002b2150_0120","armor text color","color","0x2b2697",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","esp_show_armor_color",'\0',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{"popup_002ee2c0","esp / weapon gear", {
{"002ee2c0_0031","display class name","checkbox","0x2ee36e",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","esp_player_weapon_class_name",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{"popup_002b2780","esp / team name gear", {
{"002b2780_0031","override team name color","checkbox","0x2b2820",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","esp_override_team",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b2780_0051","use fallback","checkbox","0x2b28f8",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","esp_override_team_fallback",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{"popup_002b2970","esp / skeleton gear", {
{"002b2970_0032","team based skeleton color","checkbox","0x2b2a30",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","esp_player_skeleton_teambased",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b2970_0052","visible color","checkbox","0x2b2b15",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","esp_player_skeleton_visible",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b2970_0091","visible color","color","0x2b2c7e",0.0f,1.0f,false,{},"unknown",true,true,"","",false,false,"","esp_player_skeleton_visible_color",'\0',"",'\0',true,false,0,0.0f,0.0f,1.0f,0.0f,1.0f,2}
}},
{"popup_002b2d30","esp / backtrack skeleton gear", {
{"002b2d30_0031","team based skeleton color ##bt","checkbox","0x2b2dea",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","esp_player_backtrack_teambased",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b2d30_0051","draw all records","checkbox","0x2b2eb7",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","esp_player_backtrack_all",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{"popup_002b2f30","esp / offscreen arrows gear", {
{"002b2f30_0033","arrow distance","slider","0x2b2ff4",0.0f,500.0f,true,{},"recovered",false,true,"","",false,true,"","esp_player_oof_distance",'i',"",'\0',true,false,250,250.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b2f30_0054","arrow size","slider","0x2b30cd",0.0f,8.0f,true,{},"recovered",false,true,"","",false,true,"","esp_player_oof_size",'i',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b2f30_0073","fill color","color","0x2b316d",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","esp_player_oof_color",'\0',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b2f30_0092","outline color","color","0x2b321a",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","esp_player_oof_color_outline",'\0',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{"popup_002b42b0","other / hit sound gear", {
{"002b42b0_0043","type","combo","0x2b4361",0.0f,1.0f,false,{"default","custom"},"recovered",false,true,"","",false,true,"","esp_player_hitsound_type",'i',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b42b0_0111","path","input","0x2b45d6",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b42b0_0150","hitsound volume","slider","0x2b473a",1.0f,100.0f,true,{},"recovered",false,true,"","",false,false,"%","esp_player_hitsound_volume",'f',"",'\0',true,false,30,30.0f,1.0f,1.0f,1.0f,1.0f,0}
}},
{"popup_002b4820","other / bullet tracers gear", {
{"002b4820_0038","visualization","multi","0x2b48d1",0.0f,1.0f,false,{"line","box"},"recovered",false,true,"","",false,false,"","esp_other_tracer_visualization",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b4820_0082","tracer time","slider","0x2b4a61",1.0f,3.0f,true,{},"recovered",false,true,"","",false,true,"","esp_other_tracer_time",'i',"",'\0',true,false,1,1.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b4820_0123","line color","color","0x2b4bea",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","esp_other_tracer_line_color",'\0',"",'\0',true,false,0,0.0f,1.0f,0.0f,0.0f,1.0f,2},
{"002b4820_0165","box color","color","0x2b4d68",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","esp_other_tracer_box_color",'\0',"",'\0',true,false,0,0.0f,1.0f,0.0f,0.0f,1.0f,2}
}},
{"popup_002b4e60","other / custom crosshair gear", {
{"002b4e60_0043","fill color","color","0x2b4eef",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","esp_other_crosshair_color",'\0',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b4e60_0061","outline color","color","0x2b4fa3",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","esp_other_crosshair_outline_color",'\0',"",'\0',true,false,0,0.0f,0.0f,0.0f,0.0f,1.0f,2},
{"002b4e60_0082","style","combo","0x2b5092",0.0f,1.0f,false,{"default","swastika","icosahedron"},"recovered",false,true,"","",false,true,"","esp_other_crosshair_style",'i',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b4e60_0103","rainbow","checkbox","0x2b5181",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","esp_other_crosshair_rainbow",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b4e60_0145","outline","checkbox","0x2b5792",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","esp_other_crosshair_outline",'b',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b4e60_0165","thickness","slider","0x2b588c",1.0f,50.0f,true,{},"recovered",false,true,"","",false,true,"","esp_other_crosshair_thickness",'i',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b4e60_0185","size","slider","0x2b5969",1.0f,100.0f,true,{},"recovered",false,true,"","",false,true,"","esp_other_crosshair_size",'i',"",'\0',true,false,20,20.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b4e60_0206","rotation","slider","0x2b5a4f",-180.0f,180.0f,true,{},"recovered",false,true,"","",false,true,"","esp_other_crosshair_rotation",'i',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b4e60_0230","thickness","slider","0x2b54e7",1.0f,5.0f,true,{},"recovered",false,true,"","",false,true,"","esp_other_crosshair_thickness_s",'i',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b4e60_0250","size","slider","0x2b55cf",1.0f,100.0f,true,{},"recovered",false,true,"","",false,true,"","esp_other_crosshair_size_s",'i',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b4e60_0271","speed","slider","0x2b56bd",0.100000001f,2.0f,true,{},"recovered",false,true,"","",false,false,"","esp_other_crosshair_speed",'f',"",'\0',true,false,0,0.349999994f,1.0f,1.0f,1.0f,1.0f,2},
{"002b4e60_0288","size","slider","0x2b5341",1.0f,100.0f,true,{},"recovered",false,true,"","",false,true,"","esp_other_crosshair_size_i",'i',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b4e60_0304","speed","slider","0x2b541a",0.100000001f,1.0f,true,{},"recovered",false,true,"","",false,false,"","esp_other_crosshair_speed_i",'f',"",'\0',true,false,0,0.100000001f,1.0f,1.0f,1.0f,1.0f,2}
}},
{"popup_002b9930","esp / enable gear", {
{"002b9930_0031","use hardcoded bbox size ##ent","checkbox","0x2b99e7",0.0f,1.0f,false,{},"unknown",false,true,"some servers may set unusual sizes for entity bounding boxes, causing visual issues with ESP. enabling this will fix these issues.","",false,false,"","entities_hardcoded_bbox",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002b9930_0055","filter by owner","checkbox","0x2b9ad6",0.0f,1.0f,false,{},"unknown",false,true,"only show entities that have no owner (world entities).","",false,false,"","entities_filter_owner",'b',"",'\0',true,true,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{"popup_002edf00","esp / box gear", {
{"002edf00_0028","style","combo","0x2edf9c",0.0f,1.0f,false,{"2D","3D"},"recovered",false,true,"","",false,true,"","entities_box_style",'i',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{"popup_002edd80","movement / slow motion gear", {
{"002edd80_0032","slowdown value","slider","0x2ede49",1.0f,23.0f,true,{},"recovered",false,true,"","",false,true,"","exploits_slowmotion_amt",'i',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{"popup_002edc30","movement / fake duck gear", {
{"002edc30_0032","fake duck ticks","slider","0x2edcf9",2.0f,23.0f,true,{},"recovered",false,true,"","",false,true," ticks","exploits_fakeduck_ticks",'i',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{"popup_002edae0","movement / sequence freezing gear", {
{"002edae0_0032","freezing value","slider","0x2edba9",1.0f,100.0f,true,{},"recovered",false,true,"","",false,true,"","exploits_seq_freeze_amt",'i',"",'\0',true,false,30,30.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{"popup_002ba960","movement / fakelag gear", {
{"002ba960_0036","fakelag ticks","slider","0x2baa10",1.0f,23.0f,true,{},"recovered",false,true,"","",false,true," ticks","misc_fakelag_ticks",'i',"",'\0',true,false,14,14.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ba960_0058","fakelag variance","slider","0x2baaf0",0.0f,100.0f,true,{},"recovered",false,true,"","",false,true," %","misc_fakelag_variance",'i',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002ba960_0079","fakelag on-shot","checkbox","0x2babc5",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","misc_fakelag_onshot",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{"popup_002bb3a0","network / remote net heuristics gear", {
{"002bb3a0_0031","log hits to console","checkbox","0x2bb441",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","misc_net_cheat_log",'b',"",'\0',true,true,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002bb3a0_0051","notify ##netcheat","checkbox","0x2bb514",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","misc_net_cheat_notify",'b',"",'\0',true,true,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{"popup_002bb590","network / reduce latency gear", {
{"002bb590_0085","desired latency","slider","0x2bb748",1.0f,128.0f,true,{},"recovered",false,true,"","",false,true,"","misc_reduce_latency_amt",'i',"",'\0',true,false,66,66.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{"popup_002ed8e0","network / fake latency gear", {
{"002ed8e0_0032","latency","slider","0x2ed99e",50.0f,1000.0f,true,{},"recovered",false,true,"","",false,true," ms","exploits_fake_latency_amount",'i',"",'\0',true,false,50,50.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{"popup_002bbd20","laggers / crashers / net freeze gear", {
{"002bbd20_0036","send delay","slider","0x2bbde3",5.0f,200.0f,true,{},"recovered",false,true,"","",false,true," ms","exploits_freeze_players_delay",'i',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002bbd20_0058","send amount","slider","0x2bbed8",1.0f,50.0f,true,{},"recovered",false,true,"","",false,true," packets","exploits_freeze_players_amount",'i',"",'\0',true,false,36,36.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002bbd20_0079","small buffer","checkbox","0x2bbfb4",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","exploits_freeze_players_small_buffer",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002bbd20_0089","changing values too much may kick you.","text","",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{"popup_002bc050","laggers / crashers / server crasher gear", {
{"002bc050_0031","method","combo","0x2bc10d",0.0f,1.0f,false,{"default","backup"},"recovered",false,true,"","",false,true,"","exploits_server_crasher_method",'i',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002bc050_0052","crasher ticks","slider","0x2bc219",1.0f,1000.0f,true,{},"recovered",false,true,"","",false,true," ticks","exploits_server_crasher_ticks",'i',"",'\0',true,false,45,45.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{"popup_002ed6e0","tickbase / rapidfire gear", {
{"002ed6e0_0032","speed ##rapidfire","slider","0x2ed795",2.0f,45.0f,true,{},"recovered",false,true,"","",false,true," packets","exploits_rapidfire_speed",'i',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{"popup_002bcdc0","tickbase / tickbase shift gear", {
{"002bcdc0_0027","allow fake commands","checkbox","0x2bce6a",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","exploits_tickbase_shift_fakecommands",'b',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002bcdc0_0033","uncharge on attack","checkbox","0x2bcf3f",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","exploits_tickbase_uncharge_attack",'b',"",'\0',true,true,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{"popup_002ed510","lag compensation / break lagcomp gear", {
{"002ed510_0032","break amount","slider","0x2ed5cc",2.0f,16.0f,true,{},"recovered",false,true,"","",false,true," ticks","exploit_break_lc_ticks",'i',"",'\0',true,false,16,16.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{"popup_002bdd60","lag compensation / backtrack gear", {
{"002bdd60_0038","backtrack on-shot","checkbox","0x2bddfd",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","backtrack_onshot",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002bdd60_0077","backtrack time","slider","0x2bdf4d",0.0f,1.0f,true,{},"recovered",false,true,"","",false,false," ms","backtrack_ticks",'f',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,1}
}},
{"popup_002ed380","menu / watermark gear", {
{"002ed380_0036","extras","multi","0x2ed42e",0.0f,1.0f,false,{"fps","tps","ping","time"},"recovered",false,true,"","",false,false,"","menu_watermark_extras",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{"popup_002ed250","menu / exploits list gear", {
{"002ed250_0034","indicators","multi","0x2ed2f4",0.0f,1.0f,false,{"tickbase","choke","desynculator"},"recovered",false,true,"","",false,false,"","menu_exploits_lists",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{"popup_002bf280","movement / bunnyhop gear", {
{"002bf280_0057","bunnyhop chance","slider","0x2bf3e3",0.0f,100.0f,true,{},"recovered",false,true,"","",false,true," %","misc_bunnyhop_chance",'i',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002bf280_0078","hop skip pattern","checkbox","0x2bf4b6",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","misc_bunnyhop_skip",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002bf280_0118","skip every N jumps","slider","0x2bf634",2.0f,15.0f,true,{},"recovered",false,true,"","",false,true,"","misc_bunnyhop_skip_ticks",'i',"",'\0',true,false,13,13.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002bf280_0140","air hold jump","checkbox","0x2bf707",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","misc_bunnyhop_airheld",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002bf280_0180","air hold ticks","slider","0x2bf89e",1.0f,10.0f,true,{},"recovered",false,true,"","",false,true,"","misc_bunnyhop_airheld_ticks",'i',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002bf280_0200","bunnyhop mode","combo","0x2bf958",0.0f,1.0f,false,{"safe","normal"},"recovered",false,true,"","",false,true,"","misc_bunnyhop_mode",'i',"",'\0',true,false,1,1.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{"popup_002bfa70","movement / auto strafe gear", {
{"002bfa70_0048","air strafe style","combo","0x2bfb3c",0.0f,1.0f,false,{"velocity","mouse sync","mouse boost","directional"},"recovered",false,true,"","",false,true,"","misc_air_strafe_style",'i',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002bfa70_0089","avoid collision","checkbox","0x2bfcb2",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","misc_auto_strafe_avoid_collision",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002bfa70_0111","strafe smooth","slider","0x2bfd9e",0.0f,100.0f,true,{},"recovered",false,true,"","",false,true," %","misc_auto_strafe_smooth",'i',"",'\0',true,false,70,70.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002bfa70_0139","forward","keybind","0x2bfebb",0.0f,1.0f,false,{},"unknown",false,true,"strafe forward","",false,true,"","misc_auto_strafe_forward_key",'i',"misc_auto_strafe_forward_key_style",'i',true,false,87,87.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002bfa70_0181","back","keybind","0x2c005c",0.0f,1.0f,false,{},"unknown",false,true,"strafe backward","",false,true,"","misc_auto_strafe_back_key",'i',"misc_auto_strafe_back_key_style",'i',true,false,83,83.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002bfa70_0223","left","keybind","0x2c01f5",0.0f,1.0f,false,{},"unknown",false,true,"strafe left","",false,true,"","misc_auto_strafe_left_key",'i',"misc_auto_strafe_left_key_style",'i',true,false,65,65.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002bfa70_0266","right","keybind","0x2c036c",0.0f,1.0f,false,{},"unknown",false,true,"strafe right","",false,true,"","misc_auto_strafe_right_key",'i',"misc_auto_strafe_right_key_style",'i',true,false,68,68.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{"popup_002ed060","other / safe mode gear", {
{"002ed060_0031","safe mode alert","checkbox","0x2ed101",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","misc_safe_mode_alert",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{"popup_002ecf30","other / anonymous mode gear", {
{"002ecf30_0031","join / leave notifications","checkbox","0x2ecfd3",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","misc_anonymous_join_leave_notify",'b',"",'\0',true,true,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{"popup_002ece00","other / block luacmd calls gear", {
{"002ece00_0031","log to console ##luacmd","checkbox","0x2eceab",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","misc_block_luacmd_log",'b',"",'\0',true,true,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{"popup_002c1060","other / mouse spoofing gear", {
{"002c1060_0031","spoof server","checkbox","0x2c110e",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","misc_mouse_spoofing_server",'b',"",'\0',true,true,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c1060_0051","spoof client","checkbox","0x2c11e6",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","misc_mouse_spoofing_client",'b',"",'\0',true,true,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{"popup_002ecc90","other / engine prediction gear", {
{"002ecc90_0031","fix low fps","checkbox","0x2ecd31",0.0f,1.0f,false,{},"unknown",false,true,"fixes some issues caused by low fps, but may cause issues on certain servers, such as problems with jumping or movement.","",false,false,"","misc_engine_pred_fix",'b',"",'\0',true,true,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{"popup_002c1260","other / screengrab notify gear", {
{"002c1260_0031","log to console","checkbox","0x2c130b",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","misc_screengrab_log",'b',"",'\0',true,true,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c1260_0051","show capture preview","checkbox","0x2c13ee",0.0f,1.0f,false,{},"unknown",false,true,"displays a preview of the image grabbed by render.Capture. enabling this will cause a slight FPS drop during capture.","",false,false,"","misc_screengrab_preview",'b',"",'\0',true,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{"popup_002ecb20","other / auto pistol gear", {
{"002ecb20_0032","auto pistol delay","slider","0x2ecbdc",0.0f,0.899999976f,true,{},"recovered",false,true,"","",false,false," ms","misc_auto_pistol_delay",'f',"",'\0',true,false,0,0.100000001f,1.0f,1.0f,1.0f,1.0f,1}
}},
{"popup_002c4600","camera / FOV changer gear", {
{"002c4600_0033","camera","slider","0x2c46a9",1.0f,80.0f,true,{},"recovered",false,true,"","",false,false,"","misc_fov_changer_deg",'f',"",'\0',true,false,30,30.0f,1.0f,1.0f,1.0f,1.0f,0},
{"002c4600_0054","viewmodel","slider","0x2c4785",1.0f,100.0f,true,{},"recovered",false,true,"","",false,false,"","misc_fov_viewmodel_deg",'f',"",'\0',true,false,30,30.0f,1.0f,1.0f,1.0f,1.0f,0}
}},
{"popup_002ec960","camera / zoom gear", {
{"002ec960_0032","zoom amount","slider","0x2eca08",1.0f,40.0f,true,{},"recovered",false,true,"","",false,false,"","misc_zoom_amount",'f',"",'\0',true,false,40,40.0f,1.0f,1.0f,1.0f,1.0f,0}
}},
{"popup_002c4810","camera / thirdperson gear", {
{"002c4810_0033","distance","slider","0x2c48b9",1.0f,10.0f,true,{},"recovered",false,true,"","",false,false,"","misc_thirdperson_dis",'f',"",'\0',true,false,5,5.0f,1.0f,1.0f,1.0f,1.0f,0},
{"002c4810_0054","height","slider","0x2c49a4",0.0f,10.0f,true,{},"recovered",false,true,"","",false,false,"","misc_thirdperson_height",'f',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,0}
}},
{"popup_002c4a30","camera / freecam gear", {
{"002c4a30_0039","speed","slider","0x2c4ae8",1.0f,10.0f,true,{},"recovered",false,true,"","",false,false,"%","misc_freecam_speed",'f',"",'\0',true,false,5,5.0f,1.0f,1.0f,1.0f,1.0f,0},
{"002c4a30_0049","movement keys","text","0x2c4b30",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c4a30_0068","forward","keybind","0x2c4c16",0.0f,1.0f,false,{},"unknown",false,true,"move camera forward","",false,true,"","misc_freecam_forward_key",'i',"misc_freecam_forward_key_style",'i',true,false,87,87.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c4a30_0110","back","keybind","0x2c4daa",0.0f,1.0f,false,{},"unknown",false,true,"move camera backward","",false,true,"","misc_freecam_back_key",'i',"misc_freecam_back_key_style",'i',true,false,83,83.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c4a30_0152","left","keybind","0x2c4f2e",0.0f,1.0f,false,{},"unknown",false,true,"move camera left","",false,true,"","misc_freecam_left_key",'i',"misc_freecam_left_key_style",'i',true,false,65,65.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c4a30_0194","right","keybind","0x2c50a4",0.0f,1.0f,false,{},"unknown",false,true,"move camera right","",false,true,"","misc_freecam_right_key",'i',"misc_freecam_right_key_style",'i',true,false,68,68.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c4a30_0236","up","keybind","0x2c521c",0.0f,1.0f,false,{},"unknown",false,true,"move camera up","",false,true,"","misc_freecam_up_key",'i',"misc_freecam_up_key_style",'i',true,false,32,32.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c4a30_0279","down","keybind","0x2c53a0",0.0f,1.0f,false,{},"unknown",false,true,"move camera down","",false,true,"","misc_freecam_down_key",'i',"misc_freecam_down_key_style",'i',true,false,162,162.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c4a30_0310","speed boost","keybind","0x2c54ce",0.0f,1.0f,false,{},"unknown",false,true,"hold to move faster","",false,true,"","misc_freecam_speed_key",'i',"misc_freecam_speed_key_style",'i',true,false,160,160.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c4a30_0341","spectate / toggle","keybind","0x2c5617",0.0f,1.0f,false,{},"unknown",false,true,"click on a player to spectate, or toggle first/third person when spectating","",false,true,"","misc_freecam_spectate_key",'i',"misc_freecam_spectate_key_style",'i',true,false,1,1.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c4a30_0372","stop spectate","keybind","0x2c5755",0.0f,1.0f,false,{},"unknown",false,true,"stop spectating the current player","",false,true,"","misc_freecam_stop_spectate_key",'i',"misc_freecam_stop_spectate_key_style",'i',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{"popup_002ec7d0","camera / aspect ratio gear", {
{"002ec7d0_0032","aspect ratio","slider","0x2ec882",0.5f,2.0f,true,{},"recovered",false,true,"","",false,false,"","misc_aspect_ratio",'f',"",'\0',true,false,1,1.5f,1.0f,1.0f,1.0f,1.0f,2}
}},
{"popup_002c6be0","controls / static source gear", {
{"002c6be0_0063","##source_name","input","0x2c6d84",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{"popup_002c6ea0","controls / dump scripts gear", {
{"002c6ea0_0074","jit protection","checkbox","0x2c6f74",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","exploits_script_dump_protection",'b',"",'\0',true,true,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c6ea0_0100","immediate mode","checkbox","0x2c706b",0.0f,1.0f,false,{},"unknown",false,true,"the dumper will immediately begin writing files as soon as possible.","",false,false,"","exploits_script_dump_immediate",'b',"",'\0',true,true,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c6ea0_0181","duplicates","slider","0x2c72e1",1.0f,999.0f,true,{},"recovered",false,true,"max duplicate filenames per script (e.g. name_1.lua, name_2.lua, ...).","",false,true,"","exploits_script_dump_duplicates",'i',"",'\0',true,false,25,25.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c6ea0_0210","","button","0x2c737d",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2},
{"002c6ea0_0303","open dumps","button","0x2c7603",0.0f,1.0f,false,{},"unknown",false,true,"","",false,false,"","",'\0',"",'\0',false,false,0,0.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
{"popup_002ee7b0","global ##rage / no spread gear / seed manipulation gear", {
{"002ee7b0_0032","seed","slider","0x2ee858",1.0f,255.0f,true,{},"recovered",false,true,"","",false,true," ","rage_custom_seed",'i',"",'\0',true,false,1,1.0f,1.0f,1.0f,1.0f,1.0f,2}
}},
};
