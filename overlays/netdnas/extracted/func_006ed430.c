void func_006ed430() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006ed430: addiu $sp, $sp, -0x10
    a3 = a0;                                                    // 0x006ed434: move $a3, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x006ed438: sd $ra, 0($sp)
    v0 = *(int32_t*)((a3) + 0x2c);                              // 0x006ed43c: lw $v0, 0x2c($a3)
    v0 = v0 & 1;                                                // 0x006ed440: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6ed470;                           // 0x006ed444: beqz $v0, 0x6ed470
    v0 = 1;                                                     // 0x006ed448: addiu $v0, $zero, 1
    a0 = 0x14;                                                  // 0x006ed44c: addiu $a0, $zero, 0x14
    *(uint32_t*)((a3) + 0x18) = v0;                             // 0x006ed450: sw $v0, 0x18($a3)
    a1 = 0xd1;                                                  // 0x006ed454: addiu $a1, $zero, 0xd1
    a2 = 0xcf;                                                  // 0x006ed458: addiu $a2, $zero, 0xcf
    a3 = 0;                                                     // 0x006ed45c: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006ed460: jal 0x6d2f80
    t0 = 0;                                                     // 0x006ed464: move $t0, $zero
    goto label_0x6ed480;                                        // 0x006ed468: b 0x6ed480
    v0 = -1;                                                    // 0x006ed46c: addiu $v0, $zero, -1
label_0x6ed470:
    v1 = *(int32_t*)((a3) + 8);                                 // 0x006ed470: lw $v1, 8($a3)
    v0 = *(int32_t*)((v1) + 0x20);                              // 0x006ed474: lw $v0, 0x20($v1)
    /* call function at address in v0 */                        // 0x006ed478: jalr $v0
    a0 = a3;                                                    // 0x006ed47c: move $a0, $a3
label_0x6ed480:
    ra = *(int64_t*)(sp);                                       // 0x006ed480: ld $ra, 0($sp)
    return;                                                     // 0x006ed484: jr $ra
    sp = sp + 0x10;                                             // 0x006ed488: addiu $sp, $sp, 0x10
}