void func_00555f80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00555f80: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00555f84: sd $ra, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x00555f88: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x555fb0;                           // 0x00555f8c: bnez $v0, 0x555fb0
    v0 = 0;                                                     // 0x00555f90: move $v0, $zero
    func_00623e60();  // 623e60                                 // 0x00555f94: jal 0x623e60
    /* nop */                                                   // 0x00555f98: nop 
    if (v0 == 0) goto label_0x555fac;                           // 0x00555f9c: beqz $v0, 0x555fac
    /* nop */                                                   // 0x00555fa0: nop 
    goto label_0x555fb0;                                        // 0x00555fa4: b 0x555fb0
    v0 = 1;                                                     // 0x00555fa8: addiu $v0, $zero, 1
label_0x555fac:
    v0 = 0;                                                     // 0x00555fac: move $v0, $zero
label_0x555fb0:
    ra = *(int64_t*)(sp);                                       // 0x00555fb0: ld $ra, 0($sp)
    return;                                                     // 0x00555fb4: jr $ra
    sp = sp + 0x10;                                             // 0x00555fb8: addiu $sp, $sp, 0x10
}