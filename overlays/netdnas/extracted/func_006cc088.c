void func_006cc088() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x7c << 16;                                            // 0x006cc088: lui $v0, 0x7c
    sp = sp + -0x10;                                            // 0x006cc08c: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + 0xb8c);                             // 0x006cc090: lw $v0, 0xb8c($v0)
    if (v0 != 0) goto label_0x6cc0bc;                           // 0x006cc094: bnez $v0, 0x6cc0bc
    *(uint64_t*)(sp) = ra;                                      // 0x006cc098: sd $ra, 0($sp)
    a0 = 0x1a;                                                  // 0x006cc09c: addiu $a0, $zero, 0x1a
    a1 = 0x79;                                                  // 0x006cc0a0: addiu $a1, $zero, 0x79
    a2 = 0xe;                                                   // 0x006cc0a4: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006cc0a8: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006cc0ac: jal 0x6d2f80
    t0 = 0;                                                     // 0x006cc0b0: move $t0, $zero
    goto label_0x6cc0c4;                                        // 0x006cc0b4: b 0x6cc0c4
    v0 = 0;                                                     // 0x006cc0b8: move $v0, $zero
label_0x6cc0bc:
    /* call function at address in v0 */                        // 0x006cc0bc: jalr $v0
    /* nop */                                                   // 0x006cc0c0: nop 
label_0x6cc0c4:
    ra = *(int64_t*)(sp);                                       // 0x006cc0c4: ld $ra, 0($sp)
    return;                                                     // 0x006cc0c8: jr $ra
    sp = sp + 0x10;                                             // 0x006cc0cc: addiu $sp, $sp, 0x10
}