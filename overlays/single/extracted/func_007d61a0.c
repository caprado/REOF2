void func_007d61a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007d61a0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x007d61a4: sd $ra, 0($sp)
    func_007d60c0();  // 7d60c0                                 // 0x007d61a8: jal 0x7d60c0
    /* nop */                                                   // 0x007d61ac: nop 
    if (v0 != 0) goto label_0x7d61c0;                           // 0x007d61b0: bnez $v0, 0x7d61c0
    /* nop */                                                   // 0x007d61b4: nop 
    goto label_0x7d61e0;                                        // 0x007d61b8: b 0x7d61e0
    v0 = 0;                                                     // 0x007d61bc: move $v0, $zero
label_0x7d61c0:
    a0 = *(int32_t*)(v0);                                       // 0x007d61c0: lw $a0, 0($v0)
    if (a0 >= 0) goto label_0x7d61d4;                           // 0x007d61c4: bgez $a0, 0x7d61d4
    v1 = a0 >> 2;                                               // 0x007d61c8: sra $v1, $a0, 2
    v1 = a0 + 3;                                                // 0x007d61cc: addiu $v1, $a0, 3
    v1 = v1 >> 2;                                               // 0x007d61d0: sra $v1, $v1, 2
label_0x7d61d4:
    v1 = v1 << 2;                                               // 0x007d61d4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007d61d8: addu $v0, $v0, $v1
    v0 = *(int32_t*)((v0) + 4);                                 // 0x007d61dc: lw $v0, 4($v0)
label_0x7d61e0:
    ra = *(int64_t*)(sp);                                       // 0x007d61e0: ld $ra, 0($sp)
    return;                                                     // 0x007d61e4: jr $ra
    sp = sp + 0x10;                                             // 0x007d61e8: addiu $sp, $sp, 0x10
}