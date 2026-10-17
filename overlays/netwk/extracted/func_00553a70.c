void func_00553a70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00553a70: addiu $sp, $sp, -0x10
    at = 0x5e << 16;                                            // 0x00553a74: lui $at, 0x5e
    *(uint64_t*)(sp) = ra;                                      // 0x00553a78: sd $ra, 0($sp)
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00553a7c: lw $a0, -0x5ddc($gp)
    v1 = g_005dffcb;  // Global at 0x005dffcb                   // 0x00553a80: lbu $v1, -0x35($at)
    a0 = *(uint8_t*)((a0) + 0x29);                              // 0x00553a84: lbu $a0, 0x29($a0)
    if (a0 == v1) goto label_0x553aa0;                          // 0x00553a88: beq $a0, $v1, 0x553aa0
    /* nop */                                                   // 0x00553a8c: nop 
    func_00554ee0();  // 554ee0                                 // 0x00553a90: jal 0x554ee0
    /* nop */                                                   // 0x00553a94: nop 
    func_005539d0();  // 5539d0                                 // 0x00553a98: jal 0x5539d0
    /* nop */                                                   // 0x00553a9c: nop 
label_0x553aa0:
    ra = *(int64_t*)(sp);                                       // 0x00553aa0: ld $ra, 0($sp)
    return;                                                     // 0x00553aa4: jr $ra
    sp = sp + 0x10;                                             // 0x00553aa8: addiu $sp, $sp, 0x10
}