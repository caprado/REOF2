void func_00136f70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00136f70: addiu $sp, $sp, -0x10
    v1 = 0;                                                     // 0x00136f74: move $v1, $zero
    if (a0 != 0) goto label_0x136f98;                           // 0x00136f78: bnez $a0, 0x136f98
    *(uint64_t*)(sp) = ra;                                      // 0x00136f7c: sd $ra, 0($sp)
    a0 = 0x22 << 16;                                            // 0x00136f80: lui $a0, 0x22
    func_00134ec0();  // 134ec0                                 // 0x00136f84: jal 0x134ec0
    a0 = 0x00224c80;  // a0 + 0x4c80                            // 0x00136f88: addiu $a0, $a0, 0x4c80
    goto label_0x136fc0;                                        // 0x00136f8c: b 0x136fc0
    v0 = 0;                                                     // 0x00136f90: move $v0, $zero
    /* nop */                                                   // 0x00136f94: nop 
label_0x136f98:
    v0 = *(int32_t*)(a0);                                       // 0x00136f98: lw $v0, 0($a0)
    v0 = *(int32_t*)((v0) + 0x60);                              // 0x00136f9c: lw $v0, 0x60($v0)
    if (v0 == 0) goto label_0x136fbc;                           // 0x00136fa0: beqz $v0, 0x136fbc
    a1 = 0x12b;                                                 // 0x00136fa4: addiu $a1, $zero, 0x12b
    a0 = *(int32_t*)((a0) + 4);                                 // 0x00136fa8: lw $a0, 4($a0)
    a2 = 0;                                                     // 0x00136fac: move $a2, $zero
    /* call function at address in v0 */                        // 0x00136fb0: jalr $v0
    a3 = 0;                                                     // 0x00136fb4: move $a3, $zero
    v1 = v0;                                                    // 0x00136fb8: move $v1, $v0
label_0x136fbc:
    v0 = v1;                                                    // 0x00136fbc: move $v0, $v1
label_0x136fc0:
    ra = *(int64_t*)(sp);                                       // 0x00136fc0: ld $ra, 0($sp)
    return;                                                     // 0x00136fc4: jr $ra
    sp = sp + 0x10;                                             // 0x00136fc8: addiu $sp, $sp, 0x10
}