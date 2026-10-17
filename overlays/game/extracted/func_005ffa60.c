void func_005ffa60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005ffa60: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x005ffa64: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ffa68: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ffa6c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x005ffa70: lbu $v1, 8($a0)
    if (v1 != v0) goto label_0x5ffaa4;                          // 0x005ffa74: bne $v1, $v0, 0x5ffaa4
    s0 = a0;                                                    // 0x005ffa78: move $s0, $a0
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005ffa7c: lbu $v1, 9($s0)
    v0 = 0xc;                                                   // 0x005ffa80: addiu $v0, $zero, 0xc
    if (v1 != v0) goto label_0x5ffaa4;                          // 0x005ffa84: bne $v1, $v0, 0x5ffaa4
    /* nop */                                                   // 0x005ffa88: nop 
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x005ffa8c: lwc1 $f0, 0x38($s0)
    *(float*)((s0) + 0x80) = FPU_F0;  // Store float            // 0x005ffa90: swc1 $f0, 0x80($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x005ffa94: lwc1 $f0, 0x3c($s0)
    *(float*)((s0) + 0x84) = FPU_F0;  // Store float            // 0x005ffa98: swc1 $f0, 0x84($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x005ffa9c: lwc1 $f0, 0x40($s0)
    *(float*)((s0) + 0x88) = FPU_F0;  // Store float            // 0x005ffaa0: swc1 $f0, 0x88($s0)
label_0x5ffaa4:
    a2 = *(int8_t*)((s0) + 0xbbb);                              // 0x005ffaa4: lb $a2, 0xbbb($s0)
    a0 = s0 + 0xd30;                                            // 0x005ffaa8: addiu $a0, $s0, 0xd30
    func_0057c820();  // 57c820                                 // 0x005ffaac: jal 0x57c820
    a1 = s0 + 0xd18;                                            // 0x005ffab0: addiu $a1, $s0, 0xd18
    func_005fd3d0();  // 5fd3d0                                 // 0x005ffab4: jal 0x5fd3d0
    a0 = s0;                                                    // 0x005ffab8: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ffabc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ffac0: lq $s0, 0($sp)
    return;                                                     // 0x005ffac4: jr $ra
    sp = sp + 0x20;                                             // 0x005ffac8: addiu $sp, $sp, 0x20
}