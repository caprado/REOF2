void func_006b6178() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b6178: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x006b617c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b6180: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x006b6184: sd $ra, 8($sp)
    v1 = 0x6b << 16;                                            // 0x006b6188: lui $v1, 0x6b
    v1 = 0x006b61d4;  // v1 + 0x61d4                            // 0x006b618c: addiu $v1, $v1, 0x61d4
    v0 = g_006b61d4;  // Global at 0x006b61d4                   // 0x006b6190: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b61b4;                           // 0x006b6194: bnez $v0, 0x6b61b4
    /* nop */                                                   // 0x006b6198: nop 
    a0 = 0x6b << 16;                                            // 0x006b619c: lui $a0, 0x6b
    a0 = 0x006b61e8;  // a0 + 0x61e8                            // 0x006b61a0: addiu $a0, $a0, 0x61e8
    a3 = g_006b61dc;  // Global at 0x006b61dc                   // 0x006b61a4: lw $a3, 8($v1)
    a1 = g_006b61e0;  // Global at 0x006b61e0                   // 0x006b61a8: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b61ac: jal 0x6db1a0
    a2 = g_006b61d8;  // Global at 0x006b61d8                   // 0x006b61b0: lw $a2, 4($v1)
label_0x6b61b4:
    goto label_0x6b61e8;                                        // 0x006b61b4: b 0x6b61e8
    /* nop */                                                   // 0x006b61b8: nop 
    s7 = *(int16_t*)((s7) + -0x3a8d);                           // 0x006b61bc: lh $s7, -0x3a8d($s7)
    t0 = *(int32_t*)((s1) + 0x53d5);                            // 0x006b61c0: lw $t0, 0x53d5($s1)
    s7 = *(int16_t*)((t1) + 0x495b);                            // 0x006b61c4: lh $s7, 0x495b($t1)
    func_00f601cc();  // f601cc                                 // 0x006b61c8: jal 0xf601cc
    t5 = *(int32_t*)((t5) + 0xd35);                             // 0x006b61cc: lw $t5, 0xd35($t5)
    k1 = *(int64_t*)((s7) + -0x68b1);                           // 0x006b61d0: ld $k1, -0x68b1($s7)
    /* nop */                                                   // 0x006b61d4: nop 
    a0 = v0 + -0x6aea;                                          // 0x006b61d8: addiu $a0, $v0, -0x6aea
    s0 = *(int16_t*)0xffffbec4;                                 // 0x006b61dc: lh $s0, -0x413c($zero)
    a0 = v0 + -0x6af6;                                          // 0x006b61e0: addiu $a0, $v0, -0x6af6
    /* nop */                                                   // 0x006b61e4: nop 
label_0x6b61e8:
    a1 = 0x74 << 16;                                            // 0x006b61e8: lui $a1, 0x74
    if (t3 <= 0) { t6 = *(int16_t*)((s2) + -0x17ec); goto label_0x6b4508; }  // 0x006b61ec: blezl $t3, 0x6b4508
    /* (delay slot executed only when the branch above is taken) */  // 0x006b61f0: lh $t6, -0x17ec($s2)
    a1 = 0x007405b8;  // a1 + 0x5b8                             // 0x006b61f4: addiu $a1, $a1, 0x5b8
    func_006b56c8();  // 6b56c8                                 // 0x006b61f8: jal 0x6b56c8
    t6 = *(vec128_t*)((t2) + -0x117);                           // 0x006b61fc: lq $t6, -0x117($t2)
    *(vec128_t*)((t3) + -0x51f) = VPU_VF10;  // Store 128-bit vector  // 0x006b6200: sqc2 $vf10, -0x51f($t3)
    goto label_0x6b6234;                                        // 0x006b6204: b 0x6b6234
    /* nop */                                                   // 0x006b6208: nop 
    v0 = *(int16_t*)((k1) + 0x7fbb);                            // 0x006b620c: lh $v0, 0x7fbb($k1)
    s7 = v1 + 0x7b08;                                           // 0x006b6210: addiu $s7, $v1, 0x7b08
    *(uint64_t*)((a0) + 0x7b82) = s7;                           // 0x006b6214: sd $s7, 0x7b82($a0)
    a0 = v0 + t4;                                               // 0x006b6218: add $a0, $v0, $t4
    s6 = *(int64_t*)((k0) + -0x6d11);                           // 0x006b621c: ld $s6, -0x6d11($k0)
    t4 = *(int64_t*)((t5) + -0x2c11);                           // 0x006b6220: ld $t4, -0x2c11($t5)
    a0 = v0 + -0x6a9f;                                          // 0x006b6224: addiu $a0, $v0, -0x6a9f
    s0 = *(int16_t*)0xffffbec5;                                 // 0x006b6228: lh $s0, -0x413b($zero)
    a0 = v0 + -0x6a83;                                          // 0x006b622c: addiu $a0, $v0, -0x6a83
    /* nop */                                                   // 0x006b6230: nop 
label_0x6b6234:
    v0 = 0x6b << 16;                                            // 0x006b6234: lui $v0, 0x6b
    v0 = 0x006b6224;  // v0 + 0x6224                            // 0x006b6238: addiu $v0, $v0, 0x6224
    a0 = 0x6b << 16;                                            // 0x006b623c: lui $a0, 0x6b
    a0 = 0x006b6204;  // a0 + 0x6204                            // 0x006b6240: addiu $a0, $a0, 0x6204
    a3 = g_006b6228;  // Global at 0x006b6228                   // 0x006b6244: lw $a3, 4($v0)
    a1 = g_006b622c;  // Global at 0x006b622c                   // 0x006b6248: lw $a1, 8($v0)
    func_006db1a0();  // 6db1a0                                 // 0x006b624c: jal 0x6db1a0
    a2 = g_006b6224;  // Global at 0x006b6224                   // 0x006b6250: lw $a2, 0($v0)
    v0 = s0;                                                    // 0x006b6254: move $v0, $s0
    ra = *(int64_t*)((sp) + 8);                                 // 0x006b6258: ld $ra, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b625c: ld $s0, 0($sp)
    return;                                                     // 0x006b6260: jr $ra
    sp = sp + 0x10;                                             // 0x006b6264: addiu $sp, $sp, 0x10
}