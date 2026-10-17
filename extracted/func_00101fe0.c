void func_00101fe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00101fe0: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x00101fe4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x00101fe8: sd $s1, 0x10($sp)
    s0 = a0;                                                    // 0x00101fec: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00101ff0: sd $ra, 0x20($sp)
    func_00101e20();  // 101e20                                 // 0x00101ff4: jal 0x101e20
    s1 = s0;                                                    // 0x00101ff8: move $s1, $s0
    if (v0 != 0) goto label_0x102138;                           // 0x00101ffc: bnez $v0, 0x102138
    v0 = 0;                                                     // 0x00102000: move $v0, $zero
    *(vec128_t*)(s1) = VPU_VF0;  // Store 128-bit vector        // 0x00102004: sqc2 $vf0, 0($s1)
    *(vec128_t*)((s1) + 0x10) = VPU_VF1;  // Store 128-bit vector  // 0x00102008: sqc2 $vf1, 0x10($s1)
    *(vec128_t*)((s1) + 0x20) = VPU_VF2;  // Store 128-bit vector  // 0x0010200c: sqc2 $vf2, 0x20($s1)
    *(vec128_t*)((s1) + 0x30) = VPU_VF3;  // Store 128-bit vector  // 0x00102010: sqc2 $vf3, 0x30($s1)
    *(vec128_t*)((s1) + 0x40) = VPU_VF4;  // Store 128-bit vector  // 0x00102014: sqc2 $vf4, 0x40($s1)
    *(vec128_t*)((s1) + 0x50) = VPU_VF5;  // Store 128-bit vector  // 0x00102018: sqc2 $vf5, 0x50($s1)
    *(vec128_t*)((s1) + 0x60) = VPU_VF6;  // Store 128-bit vector  // 0x0010201c: sqc2 $vf6, 0x60($s1)
    *(vec128_t*)((s1) + 0x70) = VPU_VF7;  // Store 128-bit vector  // 0x00102020: sqc2 $vf7, 0x70($s1)
    *(vec128_t*)((s1) + 0x80) = VPU_VF8;  // Store 128-bit vector  // 0x00102024: sqc2 $vf8, 0x80($s1)
    *(vec128_t*)((s1) + 0x90) = VPU_VF9;  // Store 128-bit vector  // 0x00102028: sqc2 $vf9, 0x90($s1)
    *(vec128_t*)((s1) + 0xa0) = VPU_VF10;  // Store 128-bit vector  // 0x0010202c: sqc2 $vf10, 0xa0($s1)
    *(vec128_t*)((s1) + 0xb0) = VPU_VF11;  // Store 128-bit vector  // 0x00102030: sqc2 $vf11, 0xb0($s1)
    *(vec128_t*)((s1) + 0xc0) = VPU_VF12;  // Store 128-bit vector  // 0x00102034: sqc2 $vf12, 0xc0($s1)
    *(vec128_t*)((s1) + 0xd0) = VPU_VF13;  // Store 128-bit vector  // 0x00102038: sqc2 $vf13, 0xd0($s1)
    *(vec128_t*)((s1) + 0xe0) = VPU_VF14;  // Store 128-bit vector  // 0x0010203c: sqc2 $vf14, 0xe0($s1)
    *(vec128_t*)((s1) + 0xf0) = VPU_VF15;  // Store 128-bit vector  // 0x00102040: sqc2 $vf15, 0xf0($s1)
    *(vec128_t*)((s1) + 0x100) = VPU_VF16;  // Store 128-bit vector  // 0x00102044: sqc2 $vf16, 0x100($s1)
    *(vec128_t*)((s1) + 0x110) = VPU_VF17;  // Store 128-bit vector  // 0x00102048: sqc2 $vf17, 0x110($s1)
    *(vec128_t*)((s1) + 0x120) = VPU_VF18;  // Store 128-bit vector  // 0x0010204c: sqc2 $vf18, 0x120($s1)
    *(vec128_t*)((s1) + 0x130) = VPU_VF19;  // Store 128-bit vector  // 0x00102050: sqc2 $vf19, 0x130($s1)
    *(vec128_t*)((s1) + 0x140) = VPU_VF20;  // Store 128-bit vector  // 0x00102054: sqc2 $vf20, 0x140($s1)
    *(vec128_t*)((s1) + 0x150) = VPU_VF21;  // Store 128-bit vector  // 0x00102058: sqc2 $vf21, 0x150($s1)
    *(vec128_t*)((s1) + 0x160) = VPU_VF22;  // Store 128-bit vector  // 0x0010205c: sqc2 $vf22, 0x160($s1)
    *(vec128_t*)((s1) + 0x170) = VPU_VF23;  // Store 128-bit vector  // 0x00102060: sqc2 $vf23, 0x170($s1)
    *(vec128_t*)((s1) + 0x180) = VPU_VF24;  // Store 128-bit vector  // 0x00102064: sqc2 $vf24, 0x180($s1)
    *(vec128_t*)((s1) + 0x190) = VPU_VF25;  // Store 128-bit vector  // 0x00102068: sqc2 $vf25, 0x190($s1)
    *(vec128_t*)((s1) + 0x1a0) = VPU_VF26;  // Store 128-bit vector  // 0x0010206c: sqc2 $vf26, 0x1a0($s1)
    *(vec128_t*)((s1) + 0x1b0) = VPU_VF27;  // Store 128-bit vector  // 0x00102070: sqc2 $vf27, 0x1b0($s1)
    *(vec128_t*)((s1) + 0x1c0) = VPU_VF28;  // Store 128-bit vector  // 0x00102074: sqc2 $vf28, 0x1c0($s1)
    *(vec128_t*)((s1) + 0x1d0) = VPU_VF29;  // Store 128-bit vector  // 0x00102078: sqc2 $vf29, 0x1d0($s1)
    *(vec128_t*)((s1) + 0x1e0) = VPU_VF30;  // Store 128-bit vector  // 0x0010207c: sqc2 $vf30, 0x1e0($s1)
    *(vec128_t*)((s1) + 0x1f0) = VPU_VF31;  // Store 128-bit vector  // 0x00102080: sqc2 $vf31, 0x1f0($s1)
    v0 = VPU_VI16;                                              // 0x00102084: cfc2 $v0, $vi16
    *(uint32_t*)((s0) + 0x200) = v0;                            // 0x00102088: sw $v0, 0x200($s0)
    v0 = VPU_VI17;                                              // 0x0010208c: cfc2 $v0, $vi17
    *(uint32_t*)((s0) + 0x204) = v0;                            // 0x00102090: sw $v0, 0x204($s0)
    v0 = VPU_VI18;                                              // 0x00102094: cfc2 $v0, $vi18
    *(uint32_t*)((s0) + 0x208) = v0;                            // 0x00102098: sw $v0, 0x208($s0)
    v0 = VPU_VI20;                                              // 0x0010209c: cfc2 $v0, $vi20
    *(uint32_t*)((s0) + 0x20c) = v0;                            // 0x001020a0: sw $v0, 0x20c($s0)
    v0 = VPU_VI21;                                              // 0x001020a4: cfc2 $v0, $vi21
    *(uint32_t*)((s0) + 0x210) = v0;                            // 0x001020a8: sw $v0, 0x210($s0)
    v0 = VPU_VI22;                                              // 0x001020ac: cfc2 $v0, $vi22
    *(uint32_t*)((s0) + 0x214) = v0;                            // 0x001020b0: sw $v0, 0x214($s0)
    v0 = VPU_VI0;                                               // 0x001020b4: cfc2 $v0, $vi0
    *(uint16_t*)((s0) + 0x218) = v0;                            // 0x001020b8: sh $v0, 0x218($s0)
    v0 = VPU_VI1;                                               // 0x001020bc: cfc2 $v0, $vi1
    *(uint16_t*)((s0) + 0x21a) = v0;                            // 0x001020c0: sh $v0, 0x21a($s0)
    v0 = VPU_VI2;                                               // 0x001020c4: cfc2 $v0, $vi2
    *(uint16_t*)((s0) + 0x21c) = v0;                            // 0x001020c8: sh $v0, 0x21c($s0)
    v0 = VPU_VI3;                                               // 0x001020cc: cfc2 $v0, $vi3
    *(uint16_t*)((s0) + 0x21e) = v0;                            // 0x001020d0: sh $v0, 0x21e($s0)
    v0 = VPU_VI4;                                               // 0x001020d4: cfc2 $v0, $vi4
    *(uint16_t*)((s0) + 0x220) = v0;                            // 0x001020d8: sh $v0, 0x220($s0)
    v0 = VPU_VI5;                                               // 0x001020dc: cfc2 $v0, $vi5
    *(uint16_t*)((s0) + 0x222) = v0;                            // 0x001020e0: sh $v0, 0x222($s0)
    v0 = VPU_VI6;                                               // 0x001020e4: cfc2 $v0, $vi6
    *(uint16_t*)((s0) + 0x224) = v0;                            // 0x001020e8: sh $v0, 0x224($s0)
    v0 = VPU_VI7;                                               // 0x001020ec: cfc2 $v0, $vi7
    *(uint16_t*)((s0) + 0x226) = v0;                            // 0x001020f0: sh $v0, 0x226($s0)
    v0 = VPU_VI8;                                               // 0x001020f4: cfc2 $v0, $vi8
    *(uint16_t*)((s0) + 0x228) = v0;                            // 0x001020f8: sh $v0, 0x228($s0)
    v0 = VPU_VI9;                                               // 0x001020fc: cfc2 $v0, $vi9
    *(uint16_t*)((s0) + 0x22a) = v0;                            // 0x00102100: sh $v0, 0x22a($s0)
    v0 = VPU_VI10;                                              // 0x00102104: cfc2 $v0, $vi10
    *(uint16_t*)((s0) + 0x22c) = v0;                            // 0x00102108: sh $v0, 0x22c($s0)
    v0 = VPU_VI11;                                              // 0x0010210c: cfc2 $v0, $vi11
    *(uint16_t*)((s0) + 0x22e) = v0;                            // 0x00102110: sh $v0, 0x22e($s0)
    v0 = VPU_VI12;                                              // 0x00102114: cfc2 $v0, $vi12
    *(uint16_t*)((s0) + 0x230) = v0;                            // 0x00102118: sh $v0, 0x230($s0)
    v0 = VPU_VI13;                                              // 0x0010211c: cfc2 $v0, $vi13
    *(uint16_t*)((s0) + 0x232) = v0;                            // 0x00102120: sh $v0, 0x232($s0)
    v0 = VPU_VI14;                                              // 0x00102124: cfc2 $v0, $vi14
    *(uint16_t*)((s0) + 0x234) = v0;                            // 0x00102128: sh $v0, 0x234($s0)
    v0 = VPU_VI15;                                              // 0x0010212c: cfc2 $v0, $vi15
    *(uint16_t*)((s0) + 0x236) = v0;                            // 0x00102130: sh $v0, 0x236($s0)
    v0 = 1;                                                     // 0x00102134: addiu $v0, $zero, 1
label_0x102138:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00102138: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0010213c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00102140: ld $s0, 0($sp)
    return;                                                     // 0x00102144: jr $ra
    sp = sp + 0x30;                                             // 0x00102148: addiu $sp, $sp, 0x30
}