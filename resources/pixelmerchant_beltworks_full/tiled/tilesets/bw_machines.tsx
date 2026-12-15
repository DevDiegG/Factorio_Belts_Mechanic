<?xml version="1.0" encoding="UTF-8"?>
<tileset version="1.10" tiledversion="1.10.2" name="bw_machines" tilewidth="32" tileheight="32" tilecount="144" columns="4">
 <tileoffset x="0" y="16"/>
 <image source="../../sprites/atlas/bw_machines_atlas_32.png" width="128" height="1152"/>
 <tile id="0">
  <properties>
   <property name="kind" value="machine"/>
   <property name="name" value="drill"/>
   <property name="state" value="idle"/>
   <property name="outputs" value="e"/>
  </properties>
  <animation>
   <frame tileid="0" duration="125"/>
   <frame tileid="1" duration="125"/>
   <frame tileid="2" duration="125"/>
   <frame tileid="3" duration="125"/>
  </animation>
 </tile>
 <tile id="4">
  <properties>
   <property name="kind" value="machine"/>
   <property name="name" value="drill"/>
   <property name="state" value="working"/>
   <property name="outputs" value="e"/>
  </properties>
  <animation>
   <frame tileid="4" duration="125"/>
   <frame tileid="5" duration="125"/>
   <frame tileid="6" duration="125"/>
   <frame tileid="7" duration="125"/>
  </animation>
 </tile>
 <tile id="8">
  <properties>
   <property name="kind" value="machine"/>
   <property name="name" value="drill"/>
   <property name="state" value="blocked"/>
   <property name="outputs" value="e"/>
  </properties>
  <animation>
   <frame tileid="8" duration="125"/>
   <frame tileid="9" duration="125"/>
   <frame tileid="10" duration="125"/>
   <frame tileid="11" duration="125"/>
  </animation>
 </tile>
 <tile id="12">
  <properties>
   <property name="kind" value="machine"/>
   <property name="name" value="smelter"/>
   <property name="state" value="idle"/>
   <property name="inputs" value="w"/>
   <property name="outputs" value="e"/>
  </properties>
  <animation>
   <frame tileid="12" duration="125"/>
   <frame tileid="13" duration="125"/>
   <frame tileid="14" duration="125"/>
   <frame tileid="15" duration="125"/>
  </animation>
 </tile>
 <tile id="16">
  <properties>
   <property name="kind" value="machine"/>
   <property name="name" value="smelter"/>
   <property name="state" value="working"/>
   <property name="inputs" value="w"/>
   <property name="outputs" value="e"/>
  </properties>
  <animation>
   <frame tileid="16" duration="125"/>
   <frame tileid="17" duration="125"/>
   <frame tileid="18" duration="125"/>
   <frame tileid="19" duration="125"/>
  </animation>
 </tile>
 <tile id="20">
  <properties>
   <property name="kind" value="machine"/>
   <property name="name" value="smelter"/>
   <property name="state" value="blocked"/>
   <property name="inputs" value="w"/>
   <property name="outputs" value="e"/>
  </properties>
  <animation>
   <frame tileid="20" duration="125"/>
   <frame tileid="21" duration="125"/>
   <frame tileid="22" duration="125"/>
   <frame tileid="23" duration="125"/>
  </animation>
 </tile>
 <tile id="24">
  <properties>
   <property name="kind" value="machine"/>
   <property name="name" value="assembler"/>
   <property name="state" value="idle"/>
   <property name="inputs" value="w"/>
   <property name="outputs" value="e"/>
  </properties>
  <animation>
   <frame tileid="24" duration="125"/>
   <frame tileid="25" duration="125"/>
   <frame tileid="26" duration="125"/>
   <frame tileid="27" duration="125"/>
  </animation>
 </tile>
 <tile id="28">
  <properties>
   <property name="kind" value="machine"/>
   <property name="name" value="assembler"/>
   <property name="state" value="working"/>
   <property name="inputs" value="w"/>
   <property name="outputs" value="e"/>
  </properties>
  <animation>
   <frame tileid="28" duration="125"/>
   <frame tileid="29" duration="125"/>
   <frame tileid="30" duration="125"/>
   <frame tileid="31" duration="125"/>
  </animation>
 </tile>
 <tile id="32">
  <properties>
   <property name="kind" value="machine"/>
   <property name="name" value="assembler"/>
   <property name="state" value="blocked"/>
   <property name="inputs" value="w"/>
   <property name="outputs" value="e"/>
  </properties>
  <animation>
   <frame tileid="32" duration="125"/>
   <frame tileid="33" duration="125"/>
   <frame tileid="34" duration="125"/>
   <frame tileid="35" duration="125"/>
  </animation>
 </tile>
 <tile id="36">
  <properties>
   <property name="kind" value="machine"/>
   <property name="name" value="sawmill"/>
   <property name="state" value="idle"/>
   <property name="inputs" value="w"/>
   <property name="outputs" value="e"/>
  </properties>
  <animation>
   <frame tileid="36" duration="125"/>
   <frame tileid="37" duration="125"/>
   <frame tileid="38" duration="125"/>
   <frame tileid="39" duration="125"/>
  </animation>
 </tile>
 <tile id="40">
  <properties>
   <property name="kind" value="machine"/>
   <property name="name" value="sawmill"/>
   <property name="state" value="working"/>
   <property name="inputs" value="w"/>
   <property name="outputs" value="e"/>
  </properties>
  <animation>
   <frame tileid="40" duration="125"/>
   <frame tileid="41" duration="125"/>
   <frame tileid="42" duration="125"/>
   <frame tileid="43" duration="125"/>
  </animation>
 </tile>
 <tile id="44">
  <properties>
   <property name="kind" value="machine"/>
   <property name="name" value="sawmill"/>
   <property name="state" value="blocked"/>
   <property name="inputs" value="w"/>
   <property name="outputs" value="e"/>
  </properties>
  <animation>
   <frame tileid="44" duration="125"/>
   <frame tileid="45" duration="125"/>
   <frame tileid="46" duration="125"/>
   <frame tileid="47" duration="125"/>
  </animation>
 </tile>
 <tile id="48">
  <properties>
   <property name="kind" value="machine"/>
   <property name="name" value="press"/>
   <property name="state" value="idle"/>
   <property name="inputs" value="w"/>
   <property name="outputs" value="e"/>
  </properties>
  <animation>
   <frame tileid="48" duration="125"/>
   <frame tileid="49" duration="125"/>
   <frame tileid="50" duration="125"/>
   <frame tileid="51" duration="125"/>
  </animation>
 </tile>
 <tile id="52">
  <properties>
   <property name="kind" value="machine"/>
   <property name="name" value="press"/>
   <property name="state" value="working"/>
   <property name="inputs" value="w"/>
   <property name="outputs" value="e"/>
  </properties>
  <animation>
   <frame tileid="52" duration="125"/>
   <frame tileid="53" duration="125"/>
   <frame tileid="54" duration="125"/>
   <frame tileid="55" duration="125"/>
  </animation>
 </tile>
 <tile id="56">
  <properties>
   <property name="kind" value="machine"/>
   <property name="name" value="press"/>
   <property name="state" value="blocked"/>
   <property name="inputs" value="w"/>
   <property name="outputs" value="e"/>
  </properties>
  <animation>
   <frame tileid="56" duration="125"/>
   <frame tileid="57" duration="125"/>
   <frame tileid="58" duration="125"/>
   <frame tileid="59" duration="125"/>
  </animation>
 </tile>
 <tile id="60">
  <properties>
   <property name="kind" value="machine"/>
   <property name="name" value="lathe"/>
   <property name="state" value="idle"/>
   <property name="inputs" value="w"/>
   <property name="outputs" value="e"/>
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
   <property name="kind" value="machine"/>
   <property name="name" value="lathe"/>
   <property name="state" value="working"/>
   <property name="inputs" value="w"/>
   <property name="outputs" value="e"/>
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
   <property name="kind" value="machine"/>
   <property name="name" value="lathe"/>
   <property name="state" value="blocked"/>
   <property name="inputs" value="w"/>
   <property name="outputs" value="e"/>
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
   <property name="kind" value="machine"/>
   <property name="name" value="pump"/>
   <property name="state" value="idle"/>
   <property name="outputs" value="e"/>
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
   <property name="kind" value="machine"/>
   <property name="name" value="pump"/>
   <property name="state" value="working"/>
   <property name="outputs" value="e"/>
  </properties>
  <animation>
   <frame tileid="76" duration="125"/>
   <frame tileid="77" duration="125"/>
   <frame tileid="78" duration="125"/>
   <frame tileid="79" duration="125"/>
  </animation>
 </tile>
 <tile id="80">
  <properties>
   <property name="kind" value="machine"/>
   <property name="name" value="pump"/>
   <property name="state" value="blocked"/>
   <property name="outputs" value="e"/>
  </properties>
  <animation>
   <frame tileid="80" duration="125"/>
   <frame tileid="81" duration="125"/>
   <frame tileid="82" duration="125"/>
   <frame tileid="83" duration="125"/>
  </animation>
 </tile>
 <tile id="84">
  <properties>
   <property name="kind" value="machine"/>
   <property name="name" value="furnace_t2"/>
   <property name="state" value="idle"/>
   <property name="inputs" value="w"/>
   <property name="outputs" value="e"/>
  </properties>
  <animation>
   <frame tileid="84" duration="125"/>
   <frame tileid="85" duration="125"/>
   <frame tileid="86" duration="125"/>
   <frame tileid="87" duration="125"/>
  </animation>
 </tile>
 <tile id="88">
  <properties>
   <property name="kind" value="machine"/>
   <property name="name" value="furnace_t2"/>
   <property name="state" value="working"/>
   <property name="inputs" value="w"/>
   <property name="outputs" value="e"/>
  </properties>
  <animation>
   <frame tileid="88" duration="125"/>
   <frame tileid="89" duration="125"/>
   <frame tileid="90" duration="125"/>
   <frame tileid="91" duration="125"/>
  </animation>
 </tile>
 <tile id="92">
  <properties>
   <property name="kind" value="machine"/>
   <property name="name" value="furnace_t2"/>
   <property name="state" value="blocked"/>
   <property name="inputs" value="w"/>
   <property name="outputs" value="e"/>
  </properties>
  <animation>
   <frame tileid="92" duration="125"/>
   <frame tileid="93" duration="125"/>
   <frame tileid="94" duration="125"/>
   <frame tileid="95" duration="125"/>
  </animation>
 </tile>
 <tile id="96">
  <properties>
   <property name="kind" value="machine"/>
   <property name="name" value="chem_plant"/>
   <property name="state" value="idle"/>
   <property name="inputs" value="w,n"/>
   <property name="outputs" value="e"/>
  </properties>
  <animation>
   <frame tileid="96" duration="125"/>
   <frame tileid="97" duration="125"/>
   <frame tileid="98" duration="125"/>
   <frame tileid="99" duration="125"/>
  </animation>
 </tile>
 <tile id="100">
  <properties>
   <property name="kind" value="machine"/>
   <property name="name" value="chem_plant"/>
   <property name="state" value="working"/>
   <property name="inputs" value="w,n"/>
   <property name="outputs" value="e"/>
  </properties>
  <animation>
   <frame tileid="100" duration="125"/>
   <frame tileid="101" duration="125"/>
   <frame tileid="102" duration="125"/>
   <frame tileid="103" duration="125"/>
  </animation>
 </tile>
 <tile id="104">
  <properties>
   <property name="kind" value="machine"/>
   <property name="name" value="chem_plant"/>
   <property name="state" value="blocked"/>
   <property name="inputs" value="w,n"/>
   <property name="outputs" value="e"/>
  </properties>
  <animation>
   <frame tileid="104" duration="125"/>
   <frame tileid="105" duration="125"/>
   <frame tileid="106" duration="125"/>
   <frame tileid="107" duration="125"/>
  </animation>
 </tile>
 <tile id="108">
  <properties>
   <property name="kind" value="machine"/>
   <property name="name" value="generator"/>
   <property name="state" value="idle"/>
   <property name="inputs" value="w"/>
  </properties>
  <animation>
   <frame tileid="108" duration="125"/>
   <frame tileid="109" duration="125"/>
   <frame tileid="110" duration="125"/>
   <frame tileid="111" duration="125"/>
  </animation>
 </tile>
 <tile id="112">
  <properties>
   <property name="kind" value="machine"/>
   <property name="name" value="generator"/>
   <property name="state" value="working"/>
   <property name="inputs" value="w"/>
  </properties>
  <animation>
   <frame tileid="112" duration="125"/>
   <frame tileid="113" duration="125"/>
   <frame tileid="114" duration="125"/>
   <frame tileid="115" duration="125"/>
  </animation>
 </tile>
 <tile id="116">
  <properties>
   <property name="kind" value="machine"/>
   <property name="name" value="generator"/>
   <property name="state" value="blocked"/>
   <property name="inputs" value="w"/>
  </properties>
  <animation>
   <frame tileid="116" duration="125"/>
   <frame tileid="117" duration="125"/>
   <frame tileid="118" duration="125"/>
   <frame tileid="119" duration="125"/>
  </animation>
 </tile>
 <tile id="120">
  <properties>
   <property name="kind" value="machine"/>
   <property name="name" value="storage_chest"/>
   <property name="state" value="idle"/>
   <property name="inputs" value="n,e,s,w"/>
   <property name="outputs" value="n,e,s,w"/>
  </properties>
  <animation>
   <frame tileid="120" duration="125"/>
   <frame tileid="121" duration="125"/>
   <frame tileid="122" duration="125"/>
   <frame tileid="123" duration="125"/>
  </animation>
 </tile>
 <tile id="124">
  <properties>
   <property name="kind" value="machine"/>
   <property name="name" value="storage_chest"/>
   <property name="state" value="working"/>
   <property name="inputs" value="n,e,s,w"/>
   <property name="outputs" value="n,e,s,w"/>
  </properties>
  <animation>
   <frame tileid="124" duration="125"/>
   <frame tileid="125" duration="125"/>
   <frame tileid="126" duration="125"/>
   <frame tileid="127" duration="125"/>
  </animation>
 </tile>
 <tile id="128">
  <properties>
   <property name="kind" value="machine"/>
   <property name="name" value="storage_chest"/>
   <property name="state" value="blocked"/>
   <property name="inputs" value="n,e,s,w"/>
   <property name="outputs" value="n,e,s,w"/>
  </properties>
  <animation>
   <frame tileid="128" duration="125"/>
   <frame tileid="129" duration="125"/>
   <frame tileid="130" duration="125"/>
   <frame tileid="131" duration="125"/>
  </animation>
 </tile>
 <tile id="132">
  <properties>
   <property name="kind" value="machine"/>
   <property name="name" value="splitter_box"/>
   <property name="state" value="idle"/>
   <property name="inputs" value="w"/>
   <property name="outputs" value="e,s"/>
  </properties>
  <animation>
   <frame tileid="132" duration="125"/>
   <frame tileid="133" duration="125"/>
   <frame tileid="134" duration="125"/>
   <frame tileid="135" duration="125"/>
  </animation>
 </tile>
 <tile id="136">
  <properties>
   <property name="kind" value="machine"/>
   <property name="name" value="splitter_box"/>
   <property name="state" value="working"/>
   <property name="inputs" value="w"/>
   <property name="outputs" value="e,s"/>
  </properties>
  <animation>
   <frame tileid="136" duration="125"/>
   <frame tileid="137" duration="125"/>
   <frame tileid="138" duration="125"/>
   <frame tileid="139" duration="125"/>
  </animation>
 </tile>
 <tile id="140">
  <properties>
   <property name="kind" value="machine"/>
   <property name="name" value="splitter_box"/>
   <property name="state" value="blocked"/>
   <property name="inputs" value="w"/>
   <property name="outputs" value="e,s"/>
  </properties>
  <animation>
   <frame tileid="140" duration="125"/>
   <frame tileid="141" duration="125"/>
   <frame tileid="142" duration="125"/>
   <frame tileid="143" duration="125"/>
  </animation>
 </tile>
</tileset>
