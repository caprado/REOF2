void func_0071ad78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0071ad78: addiu $sp, $sp, -0x70
    v1 = 0x75 << 16;                                            // 0x0071ad7c: lui $v1, 0x75
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x0071ad80: sd $s0, 0x40($sp)
    s0 = 0x75 << 16;                                            // 0x0071ad84: lui $s0, 0x75
    t0 = sp + 0x10;                                             // 0x0071ad88: addiu $t0, $sp, 0x10
    v0 = 0x75 << 16;                                            // 0x0071ad8c: lui $v0, 0x75
    *(uint64_t*)((sp) + 0x48) = s1;                             // 0x0071ad90: sd $s1, 0x48($sp)
    s0 = 0x0074ad18;  // s0 + -0x52e8                           // 0x0071ad94: addiu $s0, $s0, -0x52e8
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x0071ad98: sd $s2, 0x50($sp)
    s2 = sp + 0x20;                                             // 0x0071ad9c: addiu $s2, $sp, 0x20
    *(uint64_t*)((sp) + 0x58) = s3;                             // 0x0071ada0: sd $s3, 0x58($sp)
    s3 = a0;                                                    // 0x0071ada4: move $s3, $a0
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x0071ada8: sd $s4, 0x60($sp)
    s4 = a1;                                                    // 0x0071adac: move $s4, $a1
    *(uint64_t*)((sp) + 0x68) = ra;                             // 0x0071adb0: sd $ra, 0x68($sp)
    a2 = 0x75 << 16;                                            // 0x0071adb4: lui $a2, 0x75
    t4 = 0x0074fee8;  // v0 + -0x118                            // 0x0071adb8: addiu $t4, $v0, -0x118
    /* ldl $t1, 7($t4) */                                       // 0x0071adbc: ldl $t1, 7($t4)
    /* ldr $t1, 0($t4) */                                       // 0x0071adc0: ldr $t1, 0($t4)
    t2 = g_0074fef0;  // Global at 0x0074fef0                   // 0x0071adc4: lw $t2, 8($t4)
    /* sdl $t1, 7($sp) */                                       // 0x0071adc8: sdl $t1, 7($sp)
    /* sdr $t1, 0($sp) */                                       // 0x0071adcc: sdr $t1, 0($sp)
    *(uint32_t*)((sp) + 8) = t2;                                // 0x0071add0: sw $t2, 8($sp)
    a1 = t0;                                                    // 0x0071add4: move $a1, $t0
    t3 = 0x0074fef8;  // v1 + -0x108                            // 0x0071add8: addiu $t3, $v1, -0x108
    /* ldl $v0, 7($t3) */                                       // 0x0071addc: ldl $v0, 7($t3)
    /* ldr $v0, 0($t3) */                                       // 0x0071ade0: ldr $v0, 0($t3)
    /* sdl $v0, 7($t0) */                                       // 0x0071ade4: sdl $v0, 7($t0)
    /* sdr $v0, 0($t0) */                                       // 0x0071ade8: sdr $v0, 0($t0)
    a3 = 8;                                                     // 0x0071adec: addiu $a3, $zero, 8
    a0 = s0;                                                    // 0x0071adf0: move $a0, $s0
    t0 = 0x0074ff00;  // a2 + -0x100                            // 0x0071adf4: addiu $t0, $a2, -0x100
    /* ldl $t4, 7($t0) */                                       // 0x0071adf8: ldl $t4, 7($t0)
    /* ldr $t4, 0($t0) */                                       // 0x0071adfc: ldr $t4, 0($t0)
    /* sdl $t4, 7($s2) */                                       // 0x0071ae00: sdl $t4, 7($s2)
    /* sdr $t4, 0($s2) */                                       // 0x0071ae04: sdr $t4, 0($s2)
    func_0071a480();  // 71a480                                 // 0x0071ae08: jal 0x71a480
    *(uint32_t*)((sp) + 0x30) = a3;                             // 0x0071ae0c: sw $a3, 0x30($sp)
    a0 = s0;                                                    // 0x0071ae10: move $a0, $s0
    a1 = s2;                                                    // 0x0071ae14: move $a1, $s2
    func_0071a480();  // 71a480                                 // 0x0071ae18: jal 0x71a480
    s1 = v0;                                                    // 0x0071ae1c: move $s1, $v0
    t1 = 0x71 << 16;                                            // 0x0071ae20: lui $t1, 0x71
    a3 = v0;                                                    // 0x0071ae24: move $a3, $v0
    a0 = s3;                                                    // 0x0071ae28: move $a0, $s3
    a2 = s1;                                                    // 0x0071ae2c: move $a2, $s1
    t2 = s4;                                                    // 0x0071ae30: move $t2, $s4
    t1 = 0x00712908;  // t1 + 0x2908                            // 0x0071ae34: addiu $t1, $t1, 0x2908
    a1 = sp;                                                    // 0x0071ae38: move $a1, $sp
    func_0071ac28();  // 71ac28                                 // 0x0071ae3c: jal 0x71ac28
    t0 = sp + 0x30;                                             // 0x0071ae40: addiu $t0, $sp, 0x30
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x0071ae44: ld $s0, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x48);                              // 0x0071ae48: ld $s1, 0x48($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x0071ae4c: ld $s2, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x58);                              // 0x0071ae50: ld $s3, 0x58($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x0071ae54: ld $s4, 0x60($sp)
    ra = *(int64_t*)((sp) + 0x68);                              // 0x0071ae58: ld $ra, 0x68($sp)
    return;                                                     // 0x0071ae5c: jr $ra
    sp = sp + 0x70;                                             // 0x0071ae60: addiu $sp, $sp, 0x70
}