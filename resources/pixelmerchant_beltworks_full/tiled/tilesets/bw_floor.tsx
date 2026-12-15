<?xml version="1.0" encoding="UTF-8"?>
<tileset version="1.10" tiledversion="1.10.2" name="bw_floor" tilewidth="16" tileheight="16" tilecount="9" columns="9">
 <image source="../../sprites/atlas/bw_floor_full_atlas_16.png" width="144" height="16"/>
 <tile id="0" probability="12">
  <properties>
   <property name="kind" value="floor"/>
   <property name="name" value="concrete_a"/>
   <property name="family" value="concrete"/>
  </properties>
 </tile>
 <tile id="1" probability="7">
  <properties>
   <property name="kind" value="floor"/>
   <property name="name" value="concrete_b"/>
   <property name="family" value="concrete"/>
  </properties>
 </tile>
 <tile id="2" probability="1">
  <properties>
   <property name="kind" value="floor"/>
   <property name="name" value="concrete_c"/>
   <property name="family" value="concrete"/>
  </properties>
 </tile>
 <tile id="3" probability="0.7">
  <properties>
   <property name="kind" value="floor"/>
   <property name="name" value="concrete_d"/>
   <property name="family" value="concrete"/>
  </properties>
 </tile>
 <tile id="4" probability="0.35">
  <properties>
   <property name="kind" value="floor"/>
   <property name="name" value="concrete_e"/>
   <property name="family" value="concrete"/>
  </properties>
 </tile>
 <tile id="5" probability="12">
  <properties>
   <property name="kind" value="floor"/>
   <property name="name" value="plate_a"/>
   <property name="family" value="plate"/>
  </properties>
 </tile>
 <tile id="6" probability="7">
  <properties>
   <property name="kind" value="floor"/>
   <property name="name" value="plate_b"/>
   <property name="family" value="plate"/>
  </properties>
 </tile>
 <tile id="7" probability="1">
  <properties>
   <property name="kind" value="floor"/>
   <property name="name" value="plate_c"/>
   <property name="family" value="plate"/>
  </properties>
 </tile>
 <tile id="8" probability="1">
  <properties>
   <property name="kind" value="floor"/>
   <property name="name" value="hazard_a"/>
   <property name="family" value="hazard"/>
  </properties>
 </tile>
 <wangsets>
  <wangset name="floor" type="edge" tile="-1">
   <wangcolor name="concrete" color="#868188" tile="-1" probability="1"/>
   <wangcolor name="plate" color="#3e4c78" tile="-1" probability="1"/>
   <wangcolor name="hazard" color="#ffd23c" tile="-1" probability="1"/>
   <wangtile tileid="0" wangid="1,0,1,0,1,0,1,0"/>
   <wangtile tileid="1" wangid="1,0,1,0,1,0,1,0"/>
   <wangtile tileid="2" wangid="1,0,1,0,1,0,1,0"/>
   <wangtile tileid="3" wangid="1,0,1,0,1,0,1,0"/>
   <wangtile tileid="4" wangid="1,0,1,0,1,0,1,0"/>
   <wangtile tileid="5" wangid="2,0,2,0,2,0,2,0"/>
   <wangtile tileid="6" wangid="2,0,2,0,2,0,2,0"/>
   <wangtile tileid="7" wangid="2,0,2,0,2,0,2,0"/>
   <wangtile tileid="8" wangid="3,0,3,0,3,0,3,0"/>
  </wangset>
 </wangsets>
</tileset>
