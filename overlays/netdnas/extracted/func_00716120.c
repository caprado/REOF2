void func_00716120() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00716120: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00716124: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00716128: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0071612c: sd $s1, 8($sp)
    s1 = -1;                                                    // 0x00716130: addiu $s1, $zero, -1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00716134: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00716138: sd $ra, 0x18($sp)
    v1 = 0x71 << 16;                                            // 0x0071613c: lui $v1, 0x71
    v1 = 0x00716188;  // v1 + 0x6188                            // 0x00716140: addiu $v1, $v1, 0x6188
    v0 = g_00716188;  // Global at 0x00716188                   // 0x00716144: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x716168;                           // 0x00716148: bnez $v0, 0x716168
    /* nop */                                                   // 0x0071614c: nop 
    a0 = 0x71 << 16;                                            // 0x00716150: lui $a0, 0x71
    a0 = 0x0071619c;  // a0 + 0x619c                            // 0x00716154: addiu $a0, $a0, 0x619c
    a3 = g_00716190;  // Global at 0x00716190                   // 0x00716158: lw $a3, 8($v1)
    a1 = g_00716194;  // Global at 0x00716194                   // 0x0071615c: lw $a1, 0xc($v1)
    func_00714f00();  // 714f00                                 // 0x00716160: jal 0x714f00
    a2 = g_0071618c;  // Global at 0x0071618c                   // 0x00716164: lw $a2, 4($v1)
label_0x716168:
    goto label_0x71619c;                                        // 0x00716168: b 0x71619c
    /* nop */                                                   // 0x0071616c: nop 
    t1 = *(int16_t*)((t4) + -0x7aad);                           // 0x00716170: lh $t1, -0x7aad($t4)
    s5 = sp + 0x4780;                                           // 0x00716174: addiu $s5, $sp, 0x4780
    a2 = s1 + a2;                                               // 0x00716178: add $a2, $s1, $a2
    s4 = t4 + 0x2da0;                                           // 0x0071617c: addiu $s4, $t4, 0x2da0
    func_0353c2a8();  // 353c2a8                                // 0x00716180: jal 0x353c2a8
    *(uint8_t*)((s0) + 0x4a09) = t8;                            // 0x00716184: sb $t8, 0x4a09($s0)
    /* nop */                                                   // 0x00716188: nop 
    VPU_VF26 = *(vec128_t*)((t6) + 0x60f9);  // Load 128-bit vector  // 0x0071618c: lqc2 $vf26, 0x60f9($t6)
    /* .word 0xd60791e8 (not an instruction) */                 // 0x00716190: .word 0xd60791e8
    VPU_VF26 = *(vec128_t*)((t6) + 0x60a1);  // Load 128-bit vector  // 0x00716194: lqc2 $vf26, 0x60a1($t6)
    /* nop */                                                   // 0x00716198: nop 
label_0x71619c:
    v0 = 0x74 << 16;                                            // 0x0071619c: lui $v0, 0x74
    s2 = 0x00746a00;  // v0 + 0x6a00                            // 0x007161a0: addiu $s2, $v0, 0x6a00
    /* lwl $v0, -0x44c3($at) */                                 // 0x007161a4: lwl $v0, -0x44c3($at)
    /* .word 0xe86eb3b6 (not an instruction) */                 // 0x007161a8: .word 0xe86eb3b6
    /* swl $t4, -0x7dd5($a0) */                                 // 0x007161ac: swl $t4, -0x7dd5($a0)
    func_006b8d60();  // 6b8d60                                 // 0x007161b0: jal 0x6b8d60
    /* swl $t6, -0x5dc1($at) */                                 // 0x007161b4: swl $t6, -0x5dc1($at)
    /* swl $t6, -0x4cd9($zero) */                               // 0x007161b8: swl $t6, -0x4cd9($zero)
    /* swl $t6, 0x2a2b($a0) */                                  // 0x007161bc: swl $t6, 0x2a2b($a0)
    func_0071dd50();  // 71dd50                                 // 0x007161c0: jal 0x71dd50
    t1 = t4 & 0x526b;                                           // 0x007161c4: andi $t1, $t4, 0x526b
    /* swl $t4, -0x5cd5($a0) */                                 // 0x007161c8: swl $t4, -0x5cd5($a0)
    a2 = (at < -0x4dc5) ? 1 : 0;                                // 0x007161cc: slti $a2, $at, -0x4dc5
    /* .word 0xe806ba3f (not an instruction) */                 // 0x007161d0: .word 0xe806ba3f
    /* swl $t6, -0x5dc1($at) */                                 // 0x007161d4: swl $t6, -0x5dc1($at)
    func_00719088();  // 719088                                 // 0x007161d8: jal 0x719088
    /* swl $t6, -0x5dc1($at) */                                 // 0x007161dc: swl $t6, -0x5dc1($at)
    /* swl $t6, -0x4cd1($at) */                                 // 0x007161e0: swl $t6, -0x4cd1($at)
    /* swl $t6, -0x5dc1($at) */                                 // 0x007161e4: swl $t6, -0x5dc1($at)
    func_0071a1c0();  // 71a1c0                                 // 0x007161e8: jal 0x71a1c0
    /* swl $t4, -0x7dd5($a0) */                                 // 0x007161ec: swl $t4, -0x7dd5($a0)
    return func_00baedf4();  // Tail call                       // 0x007161f0: j 0xbaedf4
    goto label_0x716224;                                        // 0x007161f4: b 0x716224
    /* nop */                                                   // 0x007161f8: nop 
    s5 = *(int16_t*)((a2) + 0x1553);                            // 0x007161fc: lh $s5, 0x1553($a2)
    t5 = g_002569c5;  // Global at 0x002569c5 (gp+0x58d5)       // 0x00716200: lw $t5, 0x58d5($gp)
    t7 = s7 + 0x2890;                                           // 0x00716204: addiu $t7, $s7, 0x2890
    s1 = *(int64_t*)((s5) + 0x114f);                            // 0x00716208: ld $s1, 0x114f($s5)
    *(uint64_t*)((s7) + 0x5682) = t3;                           // 0x0071620c: sd $t3, 0x5682($s7)
    func_008e0ee4();  // 8e0ee4                                 // 0x00716210: jal 0x8e0ee4
    VPU_VF25 = *(vec128_t*)((t6) + -0xf96);  // Load 128-bit vector  // 0x00716214: lqc2 $vf25, -0xf96($t6)
    /* .word 0xd60791e9 (not an instruction) */                 // 0x00716218: .word 0xd60791e9
    VPU_VF25 = *(vec128_t*)((t6) + -0xfce);  // Load 128-bit vector  // 0x0071621c: lqc2 $vf25, -0xfce($t6)
    /* nop */                                                   // 0x00716220: nop 
label_0x716224:
    v0 = 0x71 << 16;                                            // 0x00716224: lui $v0, 0x71
    v0 = 0x00716214;  // v0 + 0x6214                            // 0x00716228: addiu $v0, $v0, 0x6214
    a0 = 0x71 << 16;                                            // 0x0071622c: lui $a0, 0x71
    a0 = 0x007161f4;  // a0 + 0x61f4                            // 0x00716230: addiu $a0, $a0, 0x61f4
    a3 = g_00716218;  // Global at 0x00716218                   // 0x00716234: lw $a3, 4($v0)
    a1 = g_0071621c;  // Global at 0x0071621c                   // 0x00716238: lw $a1, 8($v0)
    func_00714f00();  // 714f00                                 // 0x0071623c: jal 0x714f00
    a2 = g_00716214;  // Global at 0x00716214                   // 0x00716240: lw $a2, 0($v0)
    v0 = s1;                                                    // 0x00716244: move $v0, $s1
    s0 = *(int64_t*)(sp);                                       // 0x00716248: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0071624c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00716250: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00716254: ld $ra, 0x18($sp)
    return;                                                     // 0x00716258: jr $ra
    sp = sp + 0x20;                                             // 0x0071625c: addiu $sp, $sp, 0x20
}