void func_006b2938() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b2938: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x006b293c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b2940: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x006b2944: sd $ra, 8($sp)
    v1 = 0x6b << 16;                                            // 0x006b2948: lui $v1, 0x6b
    v1 = 0x006b2994;  // v1 + 0x2994                            // 0x006b294c: addiu $v1, $v1, 0x2994
    v0 = g_006b2994;  // Global at 0x006b2994                   // 0x006b2950: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b2974;                           // 0x006b2954: bnez $v0, 0x6b2974
    /* nop */                                                   // 0x006b2958: nop 
    a0 = 0x6b << 16;                                            // 0x006b295c: lui $a0, 0x6b
    a0 = 0x006b29a8;  // a0 + 0x29a8                            // 0x006b2960: addiu $a0, $a0, 0x29a8
    a3 = g_006b299c;  // Global at 0x006b299c                   // 0x006b2964: lw $a3, 8($v1)
    a1 = g_006b29a0;  // Global at 0x006b29a0                   // 0x006b2968: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b296c: jal 0x6db1a0
    a2 = g_006b2998;  // Global at 0x006b2998                   // 0x006b2970: lw $a2, 4($v1)
label_0x6b2974:
    goto label_0x6b29a8;                                        // 0x006b2974: b 0x6b29a8
    /* nop */                                                   // 0x006b2978: nop 
    t3 = v0 + -0x5ff0;                                          // 0x006b297c: addiu $t3, $v0, -0x5ff0
    sp = *(int64_t*)((s0) + -0x6679);                           // 0x006b2980: ld $sp, -0x6679($s0)
    v0 = *(int16_t*)((t5) + 0x7d23);                            // 0x006b2984: lh $v0, 0x7d23($t5)
    *(uint8_t*)((s6) + -0x2aaf) = t6;                           // 0x006b2988: sb $t6, -0x2aaf($s6)
    s0 = *(int64_t*)((k1) + -0xf31);                            // 0x006b298c: ld $s0, -0xf31($k1)
    *(uint64_t*)((s0) + -0x2b2e) = t5;                          // 0x006b2990: sd $t5, -0x2b2e($s0)
    /* nop */                                                   // 0x006b2994: nop 
    if (fp < t9) trap();                                        // 0x006b2998: tlt $fp, $t9
    gp = *(int8_t*)((t8) + 0x65c6);                             // 0x006b299c: lb $gp, 0x65c6($t8)
    v0 = (uint64_t)t9 >> 0x38;                                  // 0x006b29a0: dsrl32 $v0, $t9, 0x18
    /* nop */                                                   // 0x006b29a4: nop 
label_0x6b29a8:
    v0 = 0x74 << 16;                                            // 0x006b29a8: lui $v0, 0x74
    if (!FPU_cond) { g_007405b5 = v1;  // Global at 0x007405b5 goto label_0x6bd284; }  // 0x006b29ac: bc1? 0x6bd284
    /* (delay slot executed only when the branch above is taken) */  // 0x006b29b0: sb $v1, 0x5b5($v0)
    goto label_0x6b29e4;                                        // 0x006b29b4: b 0x6b29e4
    /* nop */                                                   // 0x006b29b8: nop 
    t6 = t5 + 0x2770;                                           // 0x006b29bc: addiu $t6, $t5, 0x2770
    func_032f0f48();  // 32f0f48                                // 0x006b29c0: jal 0x32f0f48
    a1 = *(int32_t*)((s2) + 0x585);                             // 0x006b29c4: lw $a1, 0x585($s2)
    func_00327cf8();  // 327cf8                                 // 0x006b29c8: jal 0x327cf8
    func_00fe2ba0();  // fe2ba0                                 // 0x006b29cc: jal 0xfe2ba0
    t3 = *(int16_t*)((s5) + 0x56e3);                            // 0x006b29d0: lh $t3, 0x56e3($s5)
    a2 = lo = (uint64_t)fp * s2; hi = high32;                   // 0x006b29d4: multu $a2, $fp, $s2
    gp = *(int8_t*)((t8) + 0x65c7);                             // 0x006b29d8: lb $gp, 0x65c7($t8)
    /* .word 0x03d23615 (not an instruction) */                 // 0x006b29dc: .word 0x03d23615
    /* nop */                                                   // 0x006b29e0: nop 
label_0x6b29e4:
    v0 = 0x6b << 16;                                            // 0x006b29e4: lui $v0, 0x6b
    v0 = 0x006b29d4;  // v0 + 0x29d4                            // 0x006b29e8: addiu $v0, $v0, 0x29d4
    a0 = 0x6b << 16;                                            // 0x006b29ec: lui $a0, 0x6b
    a0 = 0x006b29b4;  // a0 + 0x29b4                            // 0x006b29f0: addiu $a0, $a0, 0x29b4
    a3 = g_006b29d8;  // Global at 0x006b29d8                   // 0x006b29f4: lw $a3, 4($v0)
    a1 = g_006b29dc;  // Global at 0x006b29dc                   // 0x006b29f8: lw $a1, 8($v0)
    func_006db1a0();  // 6db1a0                                 // 0x006b29fc: jal 0x6db1a0
    a2 = g_006b29d4;  // Global at 0x006b29d4                   // 0x006b2a00: lw $a2, 0($v0)
    v0 = 1;                                                     // 0x006b2a04: addiu $v0, $zero, 1
    s0 = *(int64_t*)(sp);                                       // 0x006b2a08: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x006b2a0c: ld $ra, 8($sp)
    return;                                                     // 0x006b2a10: jr $ra
    sp = sp + 0x10;                                             // 0x006b2a14: addiu $sp, $sp, 0x10
}