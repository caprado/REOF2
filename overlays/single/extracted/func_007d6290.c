void func_007d6290() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007d6290: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x007d6294: sd $ra, 0($sp)
    func_007d60c0();  // 7d60c0                                 // 0x007d6298: jal 0x7d60c0
    /* nop */                                                   // 0x007d629c: nop 
    if (v0 != 0) goto label_0x7d62b0;                           // 0x007d62a0: bnez $v0, 0x7d62b0
    /* nop */                                                   // 0x007d62a4: nop 
    goto label_0x7d62b8;                                        // 0x007d62a8: b 0x7d62b8
    v0 = 0;                                                     // 0x007d62ac: move $v0, $zero
label_0x7d62b0:
    v1 = *(int32_t*)((v0) + 4);                                 // 0x007d62b0: lw $v1, 4($v0)
    v0 = v0 + v1;                                               // 0x007d62b4: addu $v0, $v0, $v1
label_0x7d62b8:
    ra = *(int64_t*)(sp);                                       // 0x007d62b8: ld $ra, 0($sp)
    return;                                                     // 0x007d62bc: jr $ra
    sp = sp + 0x10;                                             // 0x007d62c0: addiu $sp, $sp, 0x10
}