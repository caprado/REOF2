void func_006e6900() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006e6900: addiu $sp, $sp, -0x10
    v0 = 2;                                                     // 0x006e6904: addiu $v0, $zero, 2
    if (a0 != v0) goto label_0x6e6920;                          // 0x006e6908: bne $a0, $v0, 0x6e6920
    *(uint64_t*)(sp) = ra;                                      // 0x006e690c: sd $ra, 0($sp)
    func_006e7938();  // 6e7938                                 // 0x006e6910: jal 0x6e7938
    /* nop */                                                   // 0x006e6914: nop 
    goto label_0x6e6958;                                        // 0x006e6918: b 0x6e6958
    ra = *(int64_t*)(sp);                                       // 0x006e691c: ld $ra, 0($sp)
label_0x6e6920:
    v0 = 0x300;                                                 // 0x006e6920: addiu $v0, $zero, 0x300
    if (a0 != v0) goto label_0x6e693c;                          // 0x006e6924: bne $a0, $v0, 0x6e693c
    v0 = 0x301;                                                 // 0x006e6928: addiu $v0, $zero, 0x301
    func_006efea8();  // 6efea8                                 // 0x006e692c: jal 0x6efea8
    /* nop */                                                   // 0x006e6930: nop 
    goto label_0x6e6958;                                        // 0x006e6934: b 0x6e6958
    ra = *(int64_t*)(sp);                                       // 0x006e6938: ld $ra, 0($sp)
label_0x6e693c:
    if (a0 != v0) goto label_0x6e6954;                          // 0x006e693c: bne $a0, $v0, 0x6e6954
    v0 = 0;                                                     // 0x006e6940: move $v0, $zero
    func_006f9408();  // 6f9408                                 // 0x006e6944: jal 0x6f9408
    /* nop */                                                   // 0x006e6948: nop 
    goto label_0x6e6958;                                        // 0x006e694c: b 0x6e6958
    ra = *(int64_t*)(sp);                                       // 0x006e6950: ld $ra, 0($sp)
label_0x6e6954:
    ra = *(int64_t*)(sp);                                       // 0x006e6954: ld $ra, 0($sp)
label_0x6e6958:
    return;                                                     // 0x006e6958: jr $ra
    sp = sp + 0x10;                                             // 0x006e695c: addiu $sp, $sp, 0x10
}