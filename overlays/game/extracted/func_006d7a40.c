void func_006d7a40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d7a40: addiu $sp, $sp, -0x10
    v0 = 2;                                                     // 0x006d7a44: addiu $v0, $zero, 2
    *(uint64_t*)(sp) = ra;                                      // 0x006d7a48: sd $ra, 0($sp)
    v1 = *(int32_t*)(a0);                                       // 0x006d7a4c: lw $v1, 0($a0)
    a1 = *(uint8_t*)((a0) + 8);                                 // 0x006d7a50: lbu $a1, 8($a0)
    if (v1 == v0) goto label_0x6d7ab0;                          // 0x006d7a54: beq $v1, $v0, 0x6d7ab0
    a2 = *(int32_t*)((a0) + 4);                                 // 0x006d7a58: lw $a2, 4($a0)
    v0 = 1;                                                     // 0x006d7a5c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x6d7a88;                          // 0x006d7a60: beq $v1, $v0, 0x6d7a88
    v0 = a1 & 0xff;                                             // 0x006d7a64: andi $v0, $a1, 0xff
    if (v1 == 0) goto label_0x6d7a78;                           // 0x006d7a68: beqz $v1, 0x6d7a78
    a0 = a2;                                                    // 0x006d7a6c: move $a0, $a2
    goto label_0x6d7abc;                                        // 0x006d7a70: b 0x6d7abc
    ra = *(int64_t*)(sp);                                       // 0x006d7a74: ld $ra, 0($sp)
label_0x6d7a78:
    func_005433f0();  // 5433f0                                 // 0x006d7a78: jal 0x5433f0
    /* nop */                                                   // 0x006d7a7c: nop 
    goto label_0x6d7ab8;                                        // 0x006d7a80: b 0x6d7ab8
    /* nop */                                                   // 0x006d7a84: nop 
label_0x6d7a88:
    if (v0 != 0) goto label_0x6d7aa0;                           // 0x006d7a88: bnez $v0, 0x6d7aa0
    a0 = a2;                                                    // 0x006d7a8c: move $a0, $a2
    func_006d76e0();  // 6d76e0                                 // 0x006d7a90: jal 0x6d76e0
    a0 = a2;                                                    // 0x006d7a94: move $a0, $a2
    goto label_0x6d7ab8;                                        // 0x006d7a98: b 0x6d7ab8
    /* nop */                                                   // 0x006d7a9c: nop 
label_0x6d7aa0:
    func_006d7580();  // 6d7580                                 // 0x006d7aa0: jal 0x6d7580
    /* nop */                                                   // 0x006d7aa4: nop 
    goto label_0x6d7ab8;                                        // 0x006d7aa8: b 0x6d7ab8
    /* nop */                                                   // 0x006d7aac: nop 
label_0x6d7ab0:
    func_00543460();  // 543460                                 // 0x006d7ab0: jal 0x543460
    a0 = a2;                                                    // 0x006d7ab4: move $a0, $a2
label_0x6d7ab8:
    ra = *(int64_t*)(sp);                                       // 0x006d7ab8: ld $ra, 0($sp)
label_0x6d7abc:
    v0 = 0;                                                     // 0x006d7abc: move $v0, $zero
    return;                                                     // 0x006d7ac0: jr $ra
    sp = sp + 0x10;                                             // 0x006d7ac4: addiu $sp, $sp, 0x10
}