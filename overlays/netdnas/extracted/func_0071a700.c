void func_0071a700() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0071a700: addiu $sp, $sp, -0x70
    v1 = 0x75 << 16;                                            // 0x0071a704: lui $v1, 0x75
    t0 = sp + 0x20;                                             // 0x0071a708: addiu $t0, $sp, 0x20
    v0 = 0x75 << 16;                                            // 0x0071a70c: lui $v0, 0x75
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x0071a710: sd $s0, 0x40($sp)
    s0 = 0x75 << 16;                                            // 0x0071a714: lui $s0, 0x75
    *(uint64_t*)((sp) + 0x48) = s1;                             // 0x0071a718: sd $s1, 0x48($sp)
    a3 = 0x75 << 16;                                            // 0x0071a71c: lui $a3, 0x75
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x0071a720: sd $s2, 0x50($sp)
    s2 = a2;                                                    // 0x0071a724: move $s2, $a2
    *(uint64_t*)((sp) + 0x58) = s3;                             // 0x0071a728: sd $s3, 0x58($sp)
    s3 = sp + 0x30;                                             // 0x0071a72c: addiu $s3, $sp, 0x30
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x0071a730: sd $s4, 0x60($sp)
    s4 = a0;                                                    // 0x0071a734: move $s4, $a0
    *(uint64_t*)((sp) + 0x68) = ra;                             // 0x0071a738: sd $ra, 0x68($sp)
    s0 = 0x0074ad18;  // s0 + -0x52e8                           // 0x0071a73c: addiu $s0, $s0, -0x52e8
    t4 = 0x0074fe80;  // v0 + -0x180                            // 0x0071a740: addiu $t4, $v0, -0x180
    /* ldl $t1, 7($t4) */                                       // 0x0071a744: ldl $t1, 7($t4)
    /* ldr $t1, 0($t4) */                                       // 0x0071a748: ldr $t1, 0($t4)
    t2 = g_0074fe88;  // Global at 0x0074fe88                   // 0x0071a74c: lw $t2, 8($t4)
    /* sdl $t1, 7($sp) */                                       // 0x0071a750: sdl $t1, 7($sp)
    /* sdr $t1, 0($sp) */                                       // 0x0071a754: sdr $t1, 0($sp)
    *(uint32_t*)((sp) + 8) = t2;                                // 0x0071a758: sw $t2, 8($sp)
    t3 = 0x0074fe90;  // v1 + -0x170                            // 0x0071a75c: addiu $t3, $v1, -0x170
    /* ldl $v0, 7($t3) */                                       // 0x0071a760: ldl $v0, 7($t3)
    /* ldr $v0, 0($t3) */                                       // 0x0071a764: ldr $v0, 0($t3)
    /* sdl $v0, 7($t0) */                                       // 0x0071a768: sdl $v0, 7($t0)
    /* sdr $v0, 0($t0) */                                       // 0x0071a76c: sdr $v0, 0($t0)
    a0 = 0x0074fe98;  // a3 + -0x168                            // 0x0071a770: addiu $a0, $a3, -0x168
    /* ldl $t4, 7($a0) */                                       // 0x0071a774: ldl $t4, 7($a0)
    /* ldr $t4, 0($a0) */                                       // 0x0071a778: ldr $t4, 0($a0)
    /* sdl $t4, 7($s3) */                                       // 0x0071a77c: sdl $t4, 7($s3)
    /* sdr $t4, 0($s3) */                                       // 0x0071a780: sdr $t4, 0($s3)
    v0 = 8;                                                     // 0x0071a784: addiu $v0, $zero, 8
    *(uint32_t*)((sp) + 0x10) = a1;                             // 0x0071a788: sw $a1, 0x10($sp)
    a1 = t0;                                                    // 0x0071a78c: move $a1, $t0
    a0 = s0;                                                    // 0x0071a790: move $a0, $s0
    func_0071a480();  // 71a480                                 // 0x0071a794: jal 0x71a480
    *(uint32_t*)((sp) + 0x14) = v0;                             // 0x0071a798: sw $v0, 0x14($sp)
    a0 = s0;                                                    // 0x0071a79c: move $a0, $s0
    a1 = s3;                                                    // 0x0071a7a0: move $a1, $s3
    func_0071a480();  // 71a480                                 // 0x0071a7a4: jal 0x71a480
    s1 = v0;                                                    // 0x0071a7a8: move $s1, $v0
    t1 = 0x71 << 16;                                            // 0x0071a7ac: lui $t1, 0x71
    a0 = s4;                                                    // 0x0071a7b0: move $a0, $s4
    a2 = s1;                                                    // 0x0071a7b4: move $a2, $s1
    t2 = s2;                                                    // 0x0071a7b8: move $t2, $s2
    a3 = v0;                                                    // 0x0071a7bc: move $a3, $v0
    t1 = 0x00712908;  // t1 + 0x2908                            // 0x0071a7c0: addiu $t1, $t1, 0x2908
    a1 = sp;                                                    // 0x0071a7c4: move $a1, $sp
    func_0071a4c0();  // 71a4c0                                 // 0x0071a7c8: jal 0x71a4c0
    t0 = sp + 0x10;                                             // 0x0071a7cc: addiu $t0, $sp, 0x10
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x0071a7d0: ld $s0, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x48);                              // 0x0071a7d4: ld $s1, 0x48($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x0071a7d8: ld $s2, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x58);                              // 0x0071a7dc: ld $s3, 0x58($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x0071a7e0: ld $s4, 0x60($sp)
    ra = *(int64_t*)((sp) + 0x68);                              // 0x0071a7e4: ld $ra, 0x68($sp)
    return;                                                     // 0x0071a7e8: jr $ra
    sp = sp + 0x70;                                             // 0x0071a7ec: addiu $sp, $sp, 0x70
}