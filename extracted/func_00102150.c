void func_00102150() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00102150: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x00102154: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x00102158: sd $s1, 0x10($sp)
    s0 = a0;                                                    // 0x0010215c: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00102160: sd $ra, 0x20($sp)
    func_00101e20();  // 101e20                                 // 0x00102164: jal 0x101e20
    s1 = s0;                                                    // 0x00102168: move $s1, $s0
    if (v0 != 0) goto label_0x1022a0;                           // 0x0010216c: bnez $v0, 0x1022a0
    v0 = 0;                                                     // 0x00102170: move $v0, $zero
    VPU_VF0 = *(vec128_t*)(s1);  // Load 128-bit vector         // 0x00102174: lqc2 $vf0, 0($s1)
    VPU_VF1 = *(vec128_t*)((s1) + 0x10);  // Load 128-bit vector  // 0x00102178: lqc2 $vf1, 0x10($s1)
    VPU_VF2 = *(vec128_t*)((s1) + 0x20);  // Load 128-bit vector  // 0x0010217c: lqc2 $vf2, 0x20($s1)
    VPU_VF3 = *(vec128_t*)((s1) + 0x30);  // Load 128-bit vector  // 0x00102180: lqc2 $vf3, 0x30($s1)
    VPU_VF4 = *(vec128_t*)((s1) + 0x40);  // Load 128-bit vector  // 0x00102184: lqc2 $vf4, 0x40($s1)
    VPU_VF5 = *(vec128_t*)((s1) + 0x50);  // Load 128-bit vector  // 0x00102188: lqc2 $vf5, 0x50($s1)
    VPU_VF6 = *(vec128_t*)((s1) + 0x60);  // Load 128-bit vector  // 0x0010218c: lqc2 $vf6, 0x60($s1)
    VPU_VF7 = *(vec128_t*)((s1) + 0x70);  // Load 128-bit vector  // 0x00102190: lqc2 $vf7, 0x70($s1)
    VPU_VF8 = *(vec128_t*)((s1) + 0x80);  // Load 128-bit vector  // 0x00102194: lqc2 $vf8, 0x80($s1)
    VPU_VF9 = *(vec128_t*)((s1) + 0x90);  // Load 128-bit vector  // 0x00102198: lqc2 $vf9, 0x90($s1)
    VPU_VF10 = *(vec128_t*)((s1) + 0xa0);  // Load 128-bit vector  // 0x0010219c: lqc2 $vf10, 0xa0($s1)
    VPU_VF11 = *(vec128_t*)((s1) + 0xb0);  // Load 128-bit vector  // 0x001021a0: lqc2 $vf11, 0xb0($s1)
    VPU_VF12 = *(vec128_t*)((s1) + 0xc0);  // Load 128-bit vector  // 0x001021a4: lqc2 $vf12, 0xc0($s1)
    VPU_VF13 = *(vec128_t*)((s1) + 0xd0);  // Load 128-bit vector  // 0x001021a8: lqc2 $vf13, 0xd0($s1)
    VPU_VF14 = *(vec128_t*)((s1) + 0xe0);  // Load 128-bit vector  // 0x001021ac: lqc2 $vf14, 0xe0($s1)
    VPU_VF15 = *(vec128_t*)((s1) + 0xf0);  // Load 128-bit vector  // 0x001021b0: lqc2 $vf15, 0xf0($s1)
    VPU_VF16 = *(vec128_t*)((s1) + 0x100);  // Load 128-bit vector  // 0x001021b4: lqc2 $vf16, 0x100($s1)
    VPU_VF17 = *(vec128_t*)((s1) + 0x110);  // Load 128-bit vector  // 0x001021b8: lqc2 $vf17, 0x110($s1)
    VPU_VF18 = *(vec128_t*)((s1) + 0x120);  // Load 128-bit vector  // 0x001021bc: lqc2 $vf18, 0x120($s1)
    VPU_VF19 = *(vec128_t*)((s1) + 0x130);  // Load 128-bit vector  // 0x001021c0: lqc2 $vf19, 0x130($s1)
    VPU_VF20 = *(vec128_t*)((s1) + 0x140);  // Load 128-bit vector  // 0x001021c4: lqc2 $vf20, 0x140($s1)
    VPU_VF21 = *(vec128_t*)((s1) + 0x150);  // Load 128-bit vector  // 0x001021c8: lqc2 $vf21, 0x150($s1)
    VPU_VF22 = *(vec128_t*)((s1) + 0x160);  // Load 128-bit vector  // 0x001021cc: lqc2 $vf22, 0x160($s1)
    VPU_VF23 = *(vec128_t*)((s1) + 0x170);  // Load 128-bit vector  // 0x001021d0: lqc2 $vf23, 0x170($s1)
    VPU_VF24 = *(vec128_t*)((s1) + 0x180);  // Load 128-bit vector  // 0x001021d4: lqc2 $vf24, 0x180($s1)
    VPU_VF25 = *(vec128_t*)((s1) + 0x190);  // Load 128-bit vector  // 0x001021d8: lqc2 $vf25, 0x190($s1)
    VPU_VF26 = *(vec128_t*)((s1) + 0x1a0);  // Load 128-bit vector  // 0x001021dc: lqc2 $vf26, 0x1a0($s1)
    VPU_VF27 = *(vec128_t*)((s1) + 0x1b0);  // Load 128-bit vector  // 0x001021e0: lqc2 $vf27, 0x1b0($s1)
    VPU_VF28 = *(vec128_t*)((s1) + 0x1c0);  // Load 128-bit vector  // 0x001021e4: lqc2 $vf28, 0x1c0($s1)
    VPU_VF29 = *(vec128_t*)((s1) + 0x1d0);  // Load 128-bit vector  // 0x001021e8: lqc2 $vf29, 0x1d0($s1)
    VPU_VF30 = *(vec128_t*)((s1) + 0x1e0);  // Load 128-bit vector  // 0x001021ec: lqc2 $vf30, 0x1e0($s1)
    VPU_VF31 = *(vec128_t*)((s1) + 0x1f0);  // Load 128-bit vector  // 0x001021f0: lqc2 $vf31, 0x1f0($s1)
    v0 = *(int32_t*)((s0) + 0x200);                             // 0x001021f4: lw $v0, 0x200($s0)
    VPU_VI16 = v0;                                              // 0x001021f8: ctc2 $v0, $vi16
    v0 = *(int32_t*)((s0) + 0x208);                             // 0x001021fc: lw $v0, 0x208($s0)
    VPU_VI18 = v0;                                              // 0x00102200: ctc2 $v0, $vi18
    v0 = *(int32_t*)((s0) + 0x20c);                             // 0x00102204: lw $v0, 0x20c($s0)
    VPU_VI20 = v0;                                              // 0x00102208: ctc2 $v0, $vi20
    v0 = *(int32_t*)((s0) + 0x210);                             // 0x0010220c: lw $v0, 0x210($s0)
    VPU_VI21 = v0;                                              // 0x00102210: ctc2 $v0, $vi21
    v0 = *(int32_t*)((s0) + 0x214);                             // 0x00102214: lw $v0, 0x214($s0)
    VPU_VI22 = v0;                                              // 0x00102218: ctc2 $v0, $vi22
    v0 = *(uint16_t*)((s0) + 0x218);                            // 0x0010221c: lhu $v0, 0x218($s0)
    VPU_VI0 = v0;                                               // 0x00102220: ctc2 $v0, $vi0
    v0 = *(uint16_t*)((s0) + 0x21a);                            // 0x00102224: lhu $v0, 0x21a($s0)
    VPU_VI1 = v0;                                               // 0x00102228: ctc2 $v0, $vi1
    v0 = *(uint16_t*)((s0) + 0x21c);                            // 0x0010222c: lhu $v0, 0x21c($s0)
    VPU_VI2 = v0;                                               // 0x00102230: ctc2 $v0, $vi2
    v0 = *(uint16_t*)((s0) + 0x21e);                            // 0x00102234: lhu $v0, 0x21e($s0)
    VPU_VI3 = v0;                                               // 0x00102238: ctc2 $v0, $vi3
    v0 = *(uint16_t*)((s0) + 0x220);                            // 0x0010223c: lhu $v0, 0x220($s0)
    VPU_VI4 = v0;                                               // 0x00102240: ctc2 $v0, $vi4
    v0 = *(uint16_t*)((s0) + 0x222);                            // 0x00102244: lhu $v0, 0x222($s0)
    VPU_VI5 = v0;                                               // 0x00102248: ctc2 $v0, $vi5
    v0 = *(uint16_t*)((s0) + 0x224);                            // 0x0010224c: lhu $v0, 0x224($s0)
    VPU_VI6 = v0;                                               // 0x00102250: ctc2 $v0, $vi6
    v0 = *(uint16_t*)((s0) + 0x226);                            // 0x00102254: lhu $v0, 0x226($s0)
    VPU_VI7 = v0;                                               // 0x00102258: ctc2 $v0, $vi7
    v0 = *(uint16_t*)((s0) + 0x228);                            // 0x0010225c: lhu $v0, 0x228($s0)
    VPU_VI8 = v0;                                               // 0x00102260: ctc2 $v0, $vi8
    v0 = *(uint16_t*)((s0) + 0x22a);                            // 0x00102264: lhu $v0, 0x22a($s0)
    VPU_VI9 = v0;                                               // 0x00102268: ctc2 $v0, $vi9
    v0 = *(uint16_t*)((s0) + 0x22c);                            // 0x0010226c: lhu $v0, 0x22c($s0)
    VPU_VI10 = v0;                                              // 0x00102270: ctc2 $v0, $vi10
    v0 = *(uint16_t*)((s0) + 0x22e);                            // 0x00102274: lhu $v0, 0x22e($s0)
    VPU_VI11 = v0;                                              // 0x00102278: ctc2 $v0, $vi11
    v0 = *(uint16_t*)((s0) + 0x230);                            // 0x0010227c: lhu $v0, 0x230($s0)
    VPU_VI12 = v0;                                              // 0x00102280: ctc2 $v0, $vi12
    v0 = *(uint16_t*)((s0) + 0x232);                            // 0x00102284: lhu $v0, 0x232($s0)
    VPU_VI13 = v0;                                              // 0x00102288: ctc2 $v0, $vi13
    v0 = *(uint16_t*)((s0) + 0x234);                            // 0x0010228c: lhu $v0, 0x234($s0)
    VPU_VI14 = v0;                                              // 0x00102290: ctc2 $v0, $vi14
    v0 = *(uint16_t*)((s0) + 0x236);                            // 0x00102294: lhu $v0, 0x236($s0)
    VPU_VI15 = v0;                                              // 0x00102298: ctc2 $v0, $vi15
    v0 = 1;                                                     // 0x0010229c: addiu $v0, $zero, 1
label_0x1022a0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x001022a0: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x001022a4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x001022a8: ld $s0, 0($sp)
    return;                                                     // 0x001022ac: jr $ra
    sp = sp + 0x30;                                             // 0x001022b0: addiu $sp, $sp, 0x30
}