void func_0056f650() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0056f650: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0056f654: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0056f658: sq $s0, 0($sp)
    func_0056e7e0();  // 56e7e0                                 // 0x0056f65c: jal 0x56e7e0
    s0 = a0;                                                    // 0x0056f660: move $s0, $a0
    goto label_0x56f67c;                                        // 0x0056f664: b 0x56f67c
    /* nop */                                                   // 0x0056f668: nop 
label_0x56f66c:
    func_0056e980();  // 56e980                                 // 0x0056f66c: jal 0x56e980
    a0 = v0;                                                    // 0x0056f670: move $a0, $v0
    func_0056e7e0();  // 56e7e0                                 // 0x0056f674: jal 0x56e7e0
    a0 = s0;                                                    // 0x0056f678: move $a0, $s0
label_0x56f67c:
    if (v0 != 0) goto label_0x56f66c;                           // 0x0056f67c: bnez $v0, 0x56f66c
    /* nop */                                                   // 0x0056f680: nop 
    func_0018db10();  // 18db10                                 // 0x0056f684: jal 0x18db10
    /* nop */                                                   // 0x0056f688: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0056f68c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0056f690: lq $s0, 0($sp)
    return;                                                     // 0x0056f694: jr $ra
    sp = sp + 0x20;                                             // 0x0056f698: addiu $sp, $sp, 0x20
}