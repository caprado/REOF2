void func_006efe78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006efe78: addiu $sp, $sp, -0x10
    v0 = 0x300;                                                 // 0x006efe7c: addiu $v0, $zero, 0x300
    if (a0 != v0) goto label_0x6efe98;                          // 0x006efe80: bne $a0, $v0, 0x6efe98
    *(uint64_t*)(sp) = ra;                                      // 0x006efe84: sd $ra, 0($sp)
    func_006efea8();  // 6efea8                                 // 0x006efe88: jal 0x6efea8
    /* nop */                                                   // 0x006efe8c: nop 
    goto label_0x6efea0;                                        // 0x006efe90: b 0x6efea0
    ra = *(int64_t*)(sp);                                       // 0x006efe94: ld $ra, 0($sp)
label_0x6efe98:
    v0 = 0;                                                     // 0x006efe98: move $v0, $zero
    ra = *(int64_t*)(sp);                                       // 0x006efe9c: ld $ra, 0($sp)
label_0x6efea0:
    return;                                                     // 0x006efea0: jr $ra
    sp = sp + 0x10;                                             // 0x006efea4: addiu $sp, $sp, 0x10
}