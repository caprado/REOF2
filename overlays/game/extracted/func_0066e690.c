void func_0066e690() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0066e690: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0066e694: sd $ra, 0($sp)
    v0 = *(int32_t*)(a0);                                       // 0x0066e698: lw $v0, 0($a0)
    if (v0 == 0) goto label_0x66e6b4;                           // 0x0066e69c: beqz $v0, 0x66e6b4
    /* nop */                                                   // 0x0066e6a0: nop 
    func_005d4500();  // 5d4500                                 // 0x0066e6a4: jal 0x5d4500
    /* nop */                                                   // 0x0066e6a8: nop 
    goto label_0x66e6c0;                                        // 0x0066e6ac: b 0x66e6c0
    ra = *(int64_t*)(sp);                                       // 0x0066e6b0: ld $ra, 0($sp)
label_0x66e6b4:
    func_005d4510();  // 5d4510                                 // 0x0066e6b4: jal 0x5d4510
    /* nop */                                                   // 0x0066e6b8: nop 
    ra = *(int64_t*)(sp);                                       // 0x0066e6bc: ld $ra, 0($sp)
label_0x66e6c0:
    v0 = 0;                                                     // 0x0066e6c0: move $v0, $zero
    return;                                                     // 0x0066e6c4: jr $ra
    sp = sp + 0x10;                                             // 0x0066e6c8: addiu $sp, $sp, 0x10
}