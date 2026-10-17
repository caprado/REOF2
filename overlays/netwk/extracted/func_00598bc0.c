void func_00598bc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00598bc0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00598bc4: sd $ra, 0($sp)
    func_005988f0();  // 5988f0                                 // 0x00598bc8: jal 0x5988f0
    a0 = 0x400;                                                 // 0x00598bcc: addiu $a0, $zero, 0x400
    v1 = -1;                                                    // 0x00598bd0: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x598be4;                          // 0x00598bd4: bne $v0, $v1, 0x598be4
    /* nop */                                                   // 0x00598bd8: nop 
    goto label_0x598c04;                                        // 0x00598bdc: b 0x598c04
    v0 = v1;                                                    // 0x00598be0: move $v0, $v1
label_0x598be4:
    a0 = g_0024a9c8;  // Global at 0x0024a9c8 (gp-0x6728)       // 0x00598be4: lw $a0, -0x6728($gp)
    a1 = 0x68 << 16;                                            // 0x00598be8: lui $a1, 0x68
    a1 = 0x0067d8e0;  // a1 + -0x2720                           // 0x00598bec: addiu $a1, $a1, -0x2720
    func_00598810();  // 598810                                 // 0x00598bf0: jal 0x598810
    a2 = 0x1000;                                                // 0x00598bf4: addiu $a2, $zero, 0x1000
    v0 = v0 ^ 0x1000;                                           // 0x00598bf8: xori $v0, $v0, 0x1000
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x00598bfc: sltu $v0, $zero, $v0
    v0 = -v0;                                                   // 0x00598c00: negu $v0, $v0
label_0x598c04:
    ra = *(int64_t*)(sp);                                       // 0x00598c04: ld $ra, 0($sp)
    return;                                                     // 0x00598c08: jr $ra
    sp = sp + 0x10;                                             // 0x00598c0c: addiu $sp, $sp, 0x10
}