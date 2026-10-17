void func_00599a60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00599a60: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00599a64: sd $ra, 0($sp)
    func_005988f0();  // 5988f0                                 // 0x00599a68: jal 0x5988f0
    a0 = 0x1400;                                                // 0x00599a6c: addiu $a0, $zero, 0x1400
    v1 = -1;                                                    // 0x00599a70: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x599a84;                          // 0x00599a74: bne $v0, $v1, 0x599a84
    /* nop */                                                   // 0x00599a78: nop 
    goto label_0x599aa4;                                        // 0x00599a7c: b 0x599aa4
    v0 = v1;                                                    // 0x00599a80: move $v0, $v1
label_0x599a84:
    a0 = g_0024a9c8;  // Global at 0x0024a9c8 (gp-0x6728)       // 0x00599a84: lw $a0, -0x6728($gp)
    a1 = 0x68 << 16;                                            // 0x00599a88: lui $a1, 0x68
    a1 = 0x0067ece0;  // a1 + -0x1320                           // 0x00599a8c: addiu $a1, $a1, -0x1320
    func_00598820();  // 598820                                 // 0x00599a90: jal 0x598820
    a2 = 0x2000;                                                // 0x00599a94: addiu $a2, $zero, 0x2000
    v0 = v0 ^ 0x2000;                                           // 0x00599a98: xori $v0, $v0, 0x2000
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x00599a9c: sltu $v0, $zero, $v0
    v0 = -v0;                                                   // 0x00599aa0: negu $v0, $v0
label_0x599aa4:
    ra = *(int64_t*)(sp);                                       // 0x00599aa4: ld $ra, 0($sp)
    return;                                                     // 0x00599aa8: jr $ra
    sp = sp + 0x10;                                             // 0x00599aac: addiu $sp, $sp, 0x10
}