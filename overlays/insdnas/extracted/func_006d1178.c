void func_006d1178() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006d1178: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006d117c: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x006d1180: move $s0, $a0
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006d1184: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d1188: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006d118c: sd $s3, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d1190: sd $ra, 0x30($sp)
    *(float*)((sp) + 0x48) = FPU_F22;  // Store float           // 0x006d1194: swc1 $f22, 0x48($sp)
    *(float*)((sp) + 0x40) = FPU_F21;  // Store float           // 0x006d1198: swc1 $f21, 0x40($sp)
    *(float*)((sp) + 0x38) = FPU_F20;  // Store float           // 0x006d119c: swc1 $f20, 0x38($sp)
    v1 = 0x6d << 16;                                            // 0x006d11a0: lui $v1, 0x6d
    v1 = 0x006d11ec;  // v1 + 0x11ec                            // 0x006d11a4: addiu $v1, $v1, 0x11ec
    v0 = g_006d11ec;  // Global at 0x006d11ec                   // 0x006d11a8: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6d11cc;                           // 0x006d11ac: bnez $v0, 0x6d11cc
    /* nop */                                                   // 0x006d11b0: nop 
    a0 = 0x6d << 16;                                            // 0x006d11b4: lui $a0, 0x6d
    a0 = 0x006d1200;  // a0 + 0x1200                            // 0x006d11b8: addiu $a0, $a0, 0x1200
    a3 = g_006d11f4;  // Global at 0x006d11f4                   // 0x006d11bc: lw $a3, 8($v1)
    a1 = g_006d11f8;  // Global at 0x006d11f8                   // 0x006d11c0: lw $a1, 0xc($v1)
    func_006cfda8();  // 6cfda8                                 // 0x006d11c4: jal 0x6cfda8
    a2 = g_006d11f0;  // Global at 0x006d11f0                   // 0x006d11c8: lw $a2, 4($v1)
label_0x6d11cc:
    goto label_0x6d1200;                                        // 0x006d11cc: b 0x6d1200
    /* nop */                                                   // 0x006d11d0: nop 
    func_007c7394();  // 7c7394                                 // 0x006d11d4: jal 0x7c7394
    *(uint8_t*)((a1) + 0x2de9) = s4;                            // 0x006d11d8: sb $s4, 0x2de9($a1)
    s7 = *(int16_t*)((s7) + -0x805);                            // 0x006d11dc: lh $s7, -0x805($s7)
    t3 = *(int16_t*)((t9) + 0x3dcb);                            // 0x006d11e0: lh $t3, 0x3dcb($t9)
    *(uint8_t*)((fp) + 0x5e1) = a1;                             // 0x006d11e4: sb $a1, 0x5e1($fp)
    t8 = s6 + v1;                                               // 0x006d11e8: add $t8, $s6, $v1
    /* nop */                                                   // 0x006d11ec: nop 
    /* .word 0xebca6161 (not an instruction) */                 // 0x006d11f0: .word 0xebca6161
    s3 = ((unsigned)0 < (unsigned)0x3d38) ? 1 : 0;              // 0x006d11f4: sltiu $s3, $zero, 0x3d38
    /* .word 0xebca61ad (not an instruction) */                 // 0x006d11f8: .word 0xebca61ad
    /* nop */                                                   // 0x006d11fc: nop 
label_0x6d1200:
    *(vec128_t*)((t3) + -0x685f) = VPU_VF10;  // Store 128-bit vector  // 0x006d1200: sqc2 $vf10, -0x685f($t3)
    *(vec128_t*)((t3) + -0x4b40) = VPU_VF10;  // Store 128-bit vector  // 0x006d1204: sqc2 $vf10, -0x4b40($t3)
    if (t3 > 0) goto label_0x6bde20;                            // 0x006d1208: bgtz $t3, 0x6bde20
    /* .word 0xf79235c1 (not an instruction) */                 // 0x006d120c: .word 0xf79235c1
    func_006d3000();  // 6d3000                                 // 0x006d1210: jal 0x6d3000
    /* ldl $t2, -0x4cfb($s3) */                                 // 0x006d1214: ldl $t2, -0x4cfb($s3)
    *(vec128_t*)((t3) + -0x6cff) = VPU_VF2;  // Store 128-bit vector  // 0x006d1218: sqc2 $vf2, -0x6cff($t3)
    t2 = *(vec128_t*)((t3) + 0x1300);                           // 0x006d121c: lq $t2, 0x1300($t3)
    /* lwr $gp, 0x260($t3) */                                   // 0x006d1220: lwr $gp, 0x260($t3)
    /* lwr $fp, -0x6840($t3) */                                 // 0x006d1224: lwr $fp, -0x6840($t3)
    *(vec128_t*)((v1) + -0x4cfb) = t2;                          // 0x006d1228: sq $t2, -0x4cfb($v1)
    t2 = *(vec128_t*)((t3) + 0x1300);                           // 0x006d122c: lq $t2, 0x1300($t3)
    s2 = *(vec128_t*)((k1) + 0x33a4);                           // 0x006d1230: lq $s2, 0x33a4($k1)
    t2 = 0x33a4 << 16;                                          // 0x006d1234: lui $t2, 0x33a4
    v0 = *(vec128_t*)((t3) + 0x160);                            // 0x006d1238: lq $v0, 0x160($t3)
    *(vec128_t*)((t3) + 0x37a0) = VPU_VF30;  // Store 128-bit vector  // 0x006d123c: sqc2 $vf30, 0x37a0($t3)
    fp = *(vec128_t*)((t3) + 0x1641);                           // 0x006d1240: lq $fp, 0x1641($t3)
    *(float*)((s4) + 0x511f) = FPU_F2;  // Store float          // 0x006d1244: swc1 $f2, 0x511f($s4)
    k0 = *(vec128_t*)((t3) + 0x760);                            // 0x006d1248: lq $k0, 0x760($t3)
    /* .word 0xf0aaf43f (not an instruction) */                 // 0x006d124c: .word 0xf0aaf43f
    *(float*)((s4) + -0xac1) = FPU_F14;  // Store float         // 0x006d1250: swc1 $f14, -0xac1($s4)
    /* .word 0xef7a1b20 (not an instruction) */                 // 0x006d1254: .word 0xef7a1b20
    return func_0dfacc14();  // Tail call                       // 0x006d1258: j 0xdfacc14
}