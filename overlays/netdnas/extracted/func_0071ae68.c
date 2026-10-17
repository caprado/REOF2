void func_0071ae68() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0071ae68: addiu $sp, $sp, -0x70
    v1 = 0x75 << 16;                                            // 0x0071ae6c: lui $v1, 0x75
    t0 = sp + 0x20;                                             // 0x0071ae70: addiu $t0, $sp, 0x20
    v0 = 0x75 << 16;                                            // 0x0071ae74: lui $v0, 0x75
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x0071ae78: sd $s0, 0x40($sp)
    s0 = 0x75 << 16;                                            // 0x0071ae7c: lui $s0, 0x75
    *(uint64_t*)((sp) + 0x48) = s1;                             // 0x0071ae80: sd $s1, 0x48($sp)
    a3 = 0x75 << 16;                                            // 0x0071ae84: lui $a3, 0x75
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x0071ae88: sd $s2, 0x50($sp)
    s2 = a2;                                                    // 0x0071ae8c: move $s2, $a2
    *(uint64_t*)((sp) + 0x58) = s3;                             // 0x0071ae90: sd $s3, 0x58($sp)
    s3 = sp + 0x30;                                             // 0x0071ae94: addiu $s3, $sp, 0x30
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x0071ae98: sd $s4, 0x60($sp)
    s4 = a0;                                                    // 0x0071ae9c: move $s4, $a0
    *(uint64_t*)((sp) + 0x68) = ra;                             // 0x0071aea0: sd $ra, 0x68($sp)
    s0 = 0x0074ad18;  // s0 + -0x52e8                           // 0x0071aea4: addiu $s0, $s0, -0x52e8
    t4 = 0x0074ff08;  // v0 + -0xf8                             // 0x0071aea8: addiu $t4, $v0, -0xf8
    /* ldl $t1, 7($t4) */                                       // 0x0071aeac: ldl $t1, 7($t4)
    /* ldr $t1, 0($t4) */                                       // 0x0071aeb0: ldr $t1, 0($t4)
    t2 = g_0074ff10;  // Global at 0x0074ff10                   // 0x0071aeb4: lw $t2, 8($t4)
    /* sdl $t1, 7($sp) */                                       // 0x0071aeb8: sdl $t1, 7($sp)
    /* sdr $t1, 0($sp) */                                       // 0x0071aebc: sdr $t1, 0($sp)
    *(uint32_t*)((sp) + 8) = t2;                                // 0x0071aec0: sw $t2, 8($sp)
    t3 = 0x0074ff18;  // v1 + -0xe8                             // 0x0071aec4: addiu $t3, $v1, -0xe8
    /* ldl $v0, 7($t3) */                                       // 0x0071aec8: ldl $v0, 7($t3)
    /* ldr $v0, 0($t3) */                                       // 0x0071aecc: ldr $v0, 0($t3)
    /* sdl $v0, 7($t0) */                                       // 0x0071aed0: sdl $v0, 7($t0)
    /* sdr $v0, 0($t0) */                                       // 0x0071aed4: sdr $v0, 0($t0)
    a0 = 0x0074ff20;  // a3 + -0xe0                             // 0x0071aed8: addiu $a0, $a3, -0xe0
    /* ldl $t4, 7($a0) */                                       // 0x0071aedc: ldl $t4, 7($a0)
    /* ldr $t4, 0($a0) */                                       // 0x0071aee0: ldr $t4, 0($a0)
    /* sdl $t4, 7($s3) */                                       // 0x0071aee4: sdl $t4, 7($s3)
    /* sdr $t4, 0($s3) */                                       // 0x0071aee8: sdr $t4, 0($s3)
    v0 = 8;                                                     // 0x0071aeec: addiu $v0, $zero, 8
    *(uint32_t*)((sp) + 0x10) = a1;                             // 0x0071aef0: sw $a1, 0x10($sp)
    a1 = t0;                                                    // 0x0071aef4: move $a1, $t0
    a0 = s0;                                                    // 0x0071aef8: move $a0, $s0
    func_0071a480();  // 71a480                                 // 0x0071aefc: jal 0x71a480
    *(uint32_t*)((sp) + 0x14) = v0;                             // 0x0071af00: sw $v0, 0x14($sp)
    a0 = s0;                                                    // 0x0071af04: move $a0, $s0
    a1 = s3;                                                    // 0x0071af08: move $a1, $s3
    func_0071a480();  // 71a480                                 // 0x0071af0c: jal 0x71a480
    s1 = v0;                                                    // 0x0071af10: move $s1, $v0
    t1 = 0x71 << 16;                                            // 0x0071af14: lui $t1, 0x71
    a0 = s4;                                                    // 0x0071af18: move $a0, $s4
    a2 = s1;                                                    // 0x0071af1c: move $a2, $s1
    t2 = s2;                                                    // 0x0071af20: move $t2, $s2
    a3 = v0;                                                    // 0x0071af24: move $a3, $v0
    t1 = 0x00712908;  // t1 + 0x2908                            // 0x0071af28: addiu $t1, $t1, 0x2908
    a1 = sp;                                                    // 0x0071af2c: move $a1, $sp
    func_0071ac28();  // 71ac28                                 // 0x0071af30: jal 0x71ac28
    t0 = sp + 0x10;                                             // 0x0071af34: addiu $t0, $sp, 0x10
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x0071af38: ld $s0, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x48);                              // 0x0071af3c: ld $s1, 0x48($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x0071af40: ld $s2, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x58);                              // 0x0071af44: ld $s3, 0x58($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x0071af48: ld $s4, 0x60($sp)
    ra = *(int64_t*)((sp) + 0x68);                              // 0x0071af4c: ld $ra, 0x68($sp)
    return;                                                     // 0x0071af50: jr $ra
    sp = sp + 0x70;                                             // 0x0071af54: addiu $sp, $sp, 0x70
}