<?xml version="1.0" encoding="UTF-8"?>
<tileset version="1.10" tiledversion="1.10.2" name="bw_walls" tilewidth="16" tileheight="16" tilecount="16" columns="4">
 <image source="../../sprites/atlas/bw_walls_atlas_16.png" width="64" height="64"/>
 <tile id="0">
  <properties>
   <property name="kind" value="wall"/>
   <property name="name" value="wall_o"/>
   <property name="mask" value="0"/>
  </properties>
 </tile>
 <tile id="1">
  <properties>
   <property name="kind" value="wall"/>
   <property name="name" value="wall_n"/>
   <property name="mask" value="1"/>
  </properties>
 </tile>
 <tile id="2">
  <properties>
   <property name="kind" value="wall"/>
   <property name="name" value="wall_e"/>
   <property name="mask" value="2"/>
  </properties>
 </tile>
 <tile id="3">
  <properties>
   <property name="kind" value="wall"/>
   <property name="name" value="wall_ne"/>
   <property name="mask" value="3"/>
  </properties>
 </tile>
 <tile id="4">
  <properties>
   <property name="kind" value="wall"/>
   <property name="name" value="wall_s"/>
   <property name="mask" value="4"/>
  </properties>
 </tile>
 <tile id="5">
  <properties>
   <property name="kind" value="wall"/>
   <property name="name" value="wall_ns"/>
   <property name="mask" value="5"/>
  </properties>
 </tile>
 <tile id="6">
  <properties>
   <property name="kind" value="wall"/>
   <property name="name" value="wall_es"/>
   <property name="mask" value="6"/>
  </properties>
 </tile>
 <tile id="7">
  <properties>
   <property name="kind" value="wall"/>
   <property name="name" value="wall_nes"/>
   <property name="mask" value="7"/>
  </properties>
 </tile>
 <tile id="8">
  <properties>
   <property name="kind" value="wall"/>
   <property name="name" value="wall_w"/>
   <property name="mask" value="8"/>
  </properties>
 </tile>
 <tile id="9">
  <properties>
   <property name="kind" value="wall"/>
   <property name="name" value="wall_nw"/>
   <property name="mask" value="9"/>
  </properties>
 </tile>
 <tile id="10">
  <properties>
   <property name="kind" value="wall"/>
   <property name="name" value="wall_ew"/>
   <property name="mask" value="10"/>
  </properties>
 </tile>
 <tile id="11">
  <properties>
   <property name="kind" value="wall"/>
   <property name="name" value="wall_new"/>
   <property name="mask" value="11"/>
  </properties>
 </tile>
 <tile id="12">
  <properties>
   <property name="kind" value="wall"/>
   <property name="name" value="wall_sw"/>
   <property name="mask" value="12"/>
  </properties>
 </tile>
 <tile id="13">
  <properties>
   <property name="kind" value="wall"/>
   <property name="name" value="wall_nsw"/>
   <property name="mask" value="13"/>
  </properties>
 </tile>
 <tile id="14">
  <properties>
   <property name="kind" value="wall"/>
   <property name="name" value="wall_esw"/>
   <property name="mask" value="14"/>
  </properties>
 </tile>
 <tile id="15">
  <properties>
   <property name="kind" value="wall"/>
   <property name="name" value="wall_nesw"/>
   <property name="mask" value="15"/>
  </properties>
 </tile>
 <wangsets>
  <wangset name="walls" type="edge" tile="-1">
   <wangcolor name="wall" color="#6b7ba8" tile="-1" probability="1"/>
   <wangtile tileid="0" wangid="0,0,0,0,0,0,0,0"/>
   <wangtile tileid="1" wangid="1,0,0,0,0,0,0,0"/>
   <wangtile tileid="2" wangid="0,0,1,0,0,0,0,0"/>
   <wangtile tileid="3" wangid="1,0,1,0,0,0,0,0"/>
   <wangtile tileid="4" wangid="0,0,0,0,1,0,0,0"/>
   <wangtile tileid="5" wangid="1,0,0,0,1,0,0,0"/>
   <wangtile tileid="6" wangid="0,0,1,0,1,0,0,0"/>
   <wangtile tileid="7" wangid="1,0,1,0,1,0,0,0"/>
   <wangtile tileid="8" wangid="0,0,0,0,0,0,1,0"/>
   <wangtile tileid="9" wangid="1,0,0,0,0,0,1,0"/>
   <wangtile tileid="10" wangid="0,0,1,0,0,0,1,0"/>
   <wangtile tileid="11" wangid="1,0,1,0,0,0,1,0"/>
   <wangtile tileid="12" wangid="0,0,0,0,1,0,1,0"/>
   <wangtile tileid="13" wangid="1,0,0,0,1,0,1,0"/>
   <wangtile tileid="14" wangid="0,0,1,0,1,0,1,0"/>
   <wangtile tileid="15" wangid="1,0,1,0,1,0,1,0"/>
  </wangset>
 </wangsets>
</tileset>
