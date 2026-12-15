<?xml version="1.0" encoding="UTF-8"?>
<tileset version="1.10" tiledversion="1.10.2" name="bw_pipes" tilewidth="16" tileheight="16" tilecount="108" columns="4">
 <image source="../../sprites/atlas/bw_pipes_atlas_16.png" width="64" height="432"/>
 <tile id="0">
  <properties>
   <property name="kind" value="pipe_end"/>
   <property name="name" value="pipe_n"/>
   <property name="connects" value="n"/>
   <property name="mask" value="1"/>
  </properties>
 </tile>
 <tile id="4">
  <properties>
   <property name="kind" value="pipe_end"/>
   <property name="name" value="pipe_e"/>
   <property name="connects" value="e"/>
   <property name="mask" value="2"/>
  </properties>
 </tile>
 <tile id="8">
  <properties>
   <property name="kind" value="pipe_end"/>
   <property name="name" value="pipe_s"/>
   <property name="connects" value="s"/>
   <property name="mask" value="4"/>
  </properties>
 </tile>
 <tile id="12">
  <properties>
   <property name="kind" value="pipe_end"/>
   <property name="name" value="pipe_w"/>
   <property name="connects" value="w"/>
   <property name="mask" value="8"/>
  </properties>
 </tile>
 <tile id="16">
  <properties>
   <property name="kind" value="pipe_corner"/>
   <property name="name" value="pipe_ne"/>
   <property name="connects" value="n,e"/>
   <property name="mask" value="3"/>
  </properties>
 </tile>
 <tile id="20">
  <properties>
   <property name="kind" value="pipe_straight"/>
   <property name="name" value="pipe_ns"/>
   <property name="connects" value="n,s"/>
   <property name="mask" value="5"/>
  </properties>
 </tile>
 <tile id="24">
  <properties>
   <property name="kind" value="pipe_corner"/>
   <property name="name" value="pipe_nw"/>
   <property name="connects" value="n,w"/>
   <property name="mask" value="9"/>
  </properties>
 </tile>
 <tile id="28">
  <properties>
   <property name="kind" value="pipe_corner"/>
   <property name="name" value="pipe_es"/>
   <property name="connects" value="e,s"/>
   <property name="mask" value="6"/>
  </properties>
 </tile>
 <tile id="32">
  <properties>
   <property name="kind" value="pipe_straight"/>
   <property name="name" value="pipe_ew"/>
   <property name="connects" value="e,w"/>
   <property name="mask" value="10"/>
  </properties>
 </tile>
 <tile id="36">
  <properties>
   <property name="kind" value="pipe_corner"/>
   <property name="name" value="pipe_sw"/>
   <property name="connects" value="s,w"/>
   <property name="mask" value="12"/>
  </properties>
 </tile>
 <tile id="40">
  <properties>
   <property name="kind" value="pipe_tee"/>
   <property name="name" value="pipe_nes"/>
   <property name="connects" value="n,e,s"/>
   <property name="mask" value="7"/>
  </properties>
 </tile>
 <tile id="44">
  <properties>
   <property name="kind" value="pipe_tee"/>
   <property name="name" value="pipe_new"/>
   <property name="connects" value="n,e,w"/>
   <property name="mask" value="11"/>
  </properties>
 </tile>
 <tile id="48">
  <properties>
   <property name="kind" value="pipe_tee"/>
   <property name="name" value="pipe_nsw"/>
   <property name="connects" value="n,s,w"/>
   <property name="mask" value="13"/>
  </properties>
 </tile>
 <tile id="52">
  <properties>
   <property name="kind" value="pipe_tee"/>
   <property name="name" value="pipe_esw"/>
   <property name="connects" value="e,s,w"/>
   <property name="mask" value="14"/>
  </properties>
 </tile>
 <tile id="56">
  <properties>
   <property name="kind" value="pipe_cross"/>
   <property name="name" value="pipe_nesw"/>
   <property name="connects" value="n,e,s,w"/>
   <property name="mask" value="15"/>
  </properties>
 </tile>
 <tile id="60">
  <properties>
   <property name="kind" value="pipe_sight_glass"/>
   <property name="name" value="pipe_sight_n"/>
   <property name="connects" value="n,s"/>
   <property name="mask" value="5"/>
   <property name="flow" value="n"/>
  </properties>
  <animation>
   <frame tileid="60" duration="125"/>
   <frame tileid="61" duration="125"/>
   <frame tileid="62" duration="125"/>
   <frame tileid="63" duration="125"/>
  </animation>
 </tile>
 <tile id="64">
  <properties>
   <property name="kind" value="pipe_sight_glass"/>
   <property name="name" value="pipe_sight_e"/>
   <property name="connects" value="e,w"/>
   <property name="mask" value="10"/>
   <property name="flow" value="e"/>
  </properties>
  <animation>
   <frame tileid="64" duration="125"/>
   <frame tileid="65" duration="125"/>
   <frame tileid="66" duration="125"/>
   <frame tileid="67" duration="125"/>
  </animation>
 </tile>
 <tile id="68">
  <properties>
   <property name="kind" value="pipe_sight_glass"/>
   <property name="name" value="pipe_sight_s"/>
   <property name="connects" value="n,s"/>
   <property name="mask" value="5"/>
   <property name="flow" value="s"/>
  </properties>
  <animation>
   <frame tileid="68" duration="125"/>
   <frame tileid="69" duration="125"/>
   <frame tileid="70" duration="125"/>
   <frame tileid="71" duration="125"/>
  </animation>
 </tile>
 <tile id="72">
  <properties>
   <property name="kind" value="pipe_sight_glass"/>
   <property name="name" value="pipe_sight_w"/>
   <property name="connects" value="e,w"/>
   <property name="mask" value="10"/>
   <property name="flow" value="w"/>
  </properties>
  <animation>
   <frame tileid="72" duration="125"/>
   <frame tileid="73" duration="125"/>
   <frame tileid="74" duration="125"/>
   <frame tileid="75" duration="125"/>
  </animation>
 </tile>
 <tile id="76">
  <properties>
   <property name="kind" value="pipe_to_ground"/>
   <property name="name" value="pipe_ground_n"/>
   <property name="connects" value="n"/>
   <property name="mask" value="1"/>
  </properties>
 </tile>
 <tile id="80">
  <properties>
   <property name="kind" value="pipe_to_ground"/>
   <property name="name" value="pipe_ground_e"/>
   <property name="connects" value="e"/>
   <property name="mask" value="2"/>
  </properties>
 </tile>
 <tile id="84">
  <properties>
   <property name="kind" value="pipe_to_ground"/>
   <property name="name" value="pipe_ground_s"/>
   <property name="connects" value="s"/>
   <property name="mask" value="4"/>
  </properties>
 </tile>
 <tile id="88">
  <properties>
   <property name="kind" value="pipe_to_ground"/>
   <property name="name" value="pipe_ground_w"/>
   <property name="connects" value="w"/>
   <property name="mask" value="8"/>
  </properties>
 </tile>
 <tile id="92">
  <properties>
   <property name="kind" value="pipe_port_overlay"/>
   <property name="name" value="pipe_port_n"/>
   <property name="mask" value="0"/>
  </properties>
 </tile>
 <tile id="96">
  <properties>
   <property name="kind" value="pipe_port_overlay"/>
   <property name="name" value="pipe_port_e"/>
   <property name="mask" value="0"/>
  </properties>
 </tile>
 <tile id="100">
  <properties>
   <property name="kind" value="pipe_port_overlay"/>
   <property name="name" value="pipe_port_s"/>
   <property name="mask" value="0"/>
  </properties>
 </tile>
 <tile id="104">
  <properties>
   <property name="kind" value="pipe_port_overlay"/>
   <property name="name" value="pipe_port_w"/>
   <property name="mask" value="0"/>
  </properties>
 </tile>
 <wangsets>
  <wangset name="pipes" type="edge" tile="-1">
   <wangcolor name="pipe" color="#c9683a" tile="-1" probability="1"/>
   <wangtile tileid="0" wangid="1,0,0,0,0,0,0,0"/>
   <wangtile tileid="4" wangid="0,0,1,0,0,0,0,0"/>
   <wangtile tileid="8" wangid="0,0,0,0,1,0,0,0"/>
   <wangtile tileid="12" wangid="0,0,0,0,0,0,1,0"/>
   <wangtile tileid="16" wangid="1,0,1,0,0,0,0,0"/>
   <wangtile tileid="20" wangid="1,0,0,0,1,0,0,0"/>
   <wangtile tileid="24" wangid="1,0,0,0,0,0,1,0"/>
   <wangtile tileid="28" wangid="0,0,1,0,1,0,0,0"/>
   <wangtile tileid="32" wangid="0,0,1,0,0,0,1,0"/>
   <wangtile tileid="36" wangid="0,0,0,0,1,0,1,0"/>
   <wangtile tileid="40" wangid="1,0,1,0,1,0,0,0"/>
   <wangtile tileid="44" wangid="1,0,1,0,0,0,1,0"/>
   <wangtile tileid="48" wangid="1,0,0,0,1,0,1,0"/>
   <wangtile tileid="52" wangid="0,0,1,0,1,0,1,0"/>
   <wangtile tileid="56" wangid="1,0,1,0,1,0,1,0"/>
  </wangset>
 </wangsets>
</tileset>
