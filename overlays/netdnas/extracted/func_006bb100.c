void func_006bb100() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006bb100: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x58) = s7;                             // 0x006bb104: sd $s7, 0x58($sp)
    s7 = sp + 0x10;                                             // 0x006bb108: addiu $s7, $sp, 0x10
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x006bb10c: sd $s1, 0x28($sp)
    s1 = 0;                                                     // 0x006bb110: move $s1, $zero
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006bb114: sd $s2, 0x30($sp)
    s2 = a0;                                                    // 0x006bb118: move $s2, $a0
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006bb11c: sd $s0, 0x20($sp)
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x006bb120: sd $s3, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006bb124: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x48) = s5;                             // 0x006bb128: sd $s5, 0x48($sp)
    *(uint64_t*)((sp) + 0x50) = s6;                             // 0x006bb12c: sd $s6, 0x50($sp)
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006bb130: sd $ra, 0x60($sp)
    *(float*)((sp) + 0x78) = FPU_F22;  // Store float           // 0x006bb134: swc1 $f22, 0x78($sp)
    *(float*)((sp) + 0x70) = FPU_F21;  // Store float           // 0x006bb138: swc1 $f21, 0x70($sp)
    *(float*)((sp) + 0x68) = FPU_F20;  // Store float           // 0x006bb13c: swc1 $f20, 0x68($sp)
    *(uint32_t*)((sp) + 0x14) = s7;                             // 0x006bb140: sw $s7, 0x14($sp)
    v1 = 0x6c << 16;                                            // 0x006bb144: lui $v1, 0x6c
    v1 = 0x006bb190;  // v1 + -0x4e70                           // 0x006bb148: addiu $v1, $v1, -0x4e70
    v0 = g_006bb190;  // Global at 0x006bb190                   // 0x006bb14c: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6bb170;                           // 0x006bb150: bnez $v0, 0x6bb170
    /* nop */                                                   // 0x006bb154: nop 
    a0 = 0x6c << 16;                                            // 0x006bb158: lui $a0, 0x6c
    a0 = 0x006bb1a4;  // a0 + -0x4e5c                           // 0x006bb15c: addiu $a0, $a0, -0x4e5c
    a3 = g_006bb198;  // Global at 0x006bb198                   // 0x006bb160: lw $a3, 8($v1)
    a1 = g_006bb19c;  // Global at 0x006bb19c                   // 0x006bb164: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006bb168: jal 0x6db1a0
    a2 = g_006bb194;  // Global at 0x006bb194                   // 0x006bb16c: lw $a2, 4($v1)
label_0x6bb170:
    goto label_0x6bb1a4;                                        // 0x006bb170: b 0x6bb1a4
    /* nop */                                                   // 0x006bb174: nop 
    s6 = *(int64_t*)((a1) + -0x6df1);                           // 0x006bb178: ld $s6, -0x6df1($a1)
    t1 = *(int16_t*)((s6) + -0x61b5);                           // 0x006bb17c: lh $t1, -0x61b5($s6)
    s2 = *(int32_t*)((t8) + -0xdbb);                            // 0x006bb180: lw $s2, -0xdbb($t8)
    s1 = *(int32_t*)((k0) + 0x7515);                            // 0x006bb184: lw $s1, 0x7515($k0)
    *(uint64_t*)((fp) + 0x426a) = s0;                           // 0x006bb188: sd $s0, 0x426a($fp)
    t2 = t0 + s1;                                               // 0x006bb18c: add $t2, $t0, $s1
    /* nop */                                                   // 0x006bb190: nop 
    /* .word 0xc2512960 (not an instruction) */                 // 0x006bb194: .word 0xc2512960
    t9 = *(int16_t*)0x92e;                                      // 0x006bb198: lh $t9, 0x92e($zero)
    /* .word 0xc2512954 (not an instruction) */                 // 0x006bb19c: .word 0xc2512954
    /* nop */                                                   // 0x006bb1a0: nop 
label_0x6bb1a4:
    /* sdl $s2, 0x15fc($s4) */                                  // 0x006bb1a4: sdl $s2, 0x15fc($s4)
    /* MMI: psllw $v0, $s2, 0x17 */                             // 0x006bb1a8: psllw $v0, $s2, 0x17
    /* MMI: psllw $v0, $s2, 0x17 */                             // 0x006bb1ac: psllw $v0, $s2, 0x17
    /* MMI: psllw $v0, $s2, 0x17 */                             // 0x006bb1b0: psllw $v0, $s2, 0x17
    t8 = *(vec128_t*)((s0) + -0x630a);                          // 0x006bb1b4: lq $t8, -0x630a($s0)
    s2 = *(uint8_t*)((a0) + 0x10fc);                            // 0x006bb1b8: lbu $s2, 0x10fc($a0)
    /* MMI: psllw $v0, $s2, 0x17 */                             // 0x006bb1bc: psllw $v0, $s2, 0x17
    /* MMI: psllw $v0, $s2, 0x17 */                             // 0x006bb1c0: psllw $v0, $s2, 0x17
    a1 = 0x6c << 16;                                            // 0x006bb1c4: lui $a1, 0x6c
    a1 = 0x006bb1b4;  // a1 + -0x4e4c                           // 0x006bb1c8: addiu $a1, $a1, -0x4e4c
    /* .word 0xd0961088 (not an instruction) */                 // 0x006bb1cc: .word 0xd0961088
    func_0010b2a0();  // 10b2a0                                 // 0x006bb1d0: jal 0x10b2a0
}