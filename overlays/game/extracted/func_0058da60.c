void func_0058da60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0058da60: addiu $sp, $sp, -0x20
    v0 = 4;                                                     // 0x0058da64: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0058da68: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0058da6c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x0058da70: lbu $v1, 8($a0)
    if (v1 != v0) goto label_0x58da94;                          // 0x0058da74: bne $v1, $v0, 0x58da94
    s0 = a0;                                                    // 0x0058da78: move $s0, $a0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0058da7c: mtc1 $zero, $f12
    a1 = 0x10;                                                  // 0x0058da80: addiu $a1, $zero, 0x10
    func_0057cc60();  // 57cc60                                 // 0x0058da84: jal 0x57cc60
    FPU_F13 = FPU_F12;                                          // 0x0058da88: mov.s $f13, $f12
    goto label_0x58daa8;                                        // 0x0058da8c: b 0x58daa8
    a0 = s0;                                                    // 0x0058da90: move $a0, $s0
label_0x58da94:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0058da94: mtc1 $zero, $f12
    a1 = 0;                                                     // 0x0058da98: move $a1, $zero
    func_0057cc60();  // 57cc60                                 // 0x0058da9c: jal 0x57cc60
    FPU_F13 = FPU_F12;                                          // 0x0058daa0: mov.s $f13, $f12
    a0 = s0;                                                    // 0x0058daa4: move $a0, $s0
label_0x58daa8:
    func_0055efb0();  // 55efb0                                 // 0x0058daa8: jal 0x55efb0
    /* nop */                                                   // 0x0058daac: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058dab0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058dab4: lq $s0, 0($sp)
    return;                                                     // 0x0058dab8: jr $ra
    sp = sp + 0x20;                                             // 0x0058dabc: addiu $sp, $sp, 0x20
}