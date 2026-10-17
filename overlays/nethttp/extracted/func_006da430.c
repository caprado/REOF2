void func_006da430() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006da430: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006da434: sd $ra, 0($sp)
    func_006def58();  // 6def58                                 // 0x006da438: jal 0x6def58
    a0 = 0x18;                                                  // 0x006da43c: addiu $a0, $zero, 0x18
    a0 = v0;                                                    // 0x006da440: move $a0, $v0
    if (a0 != 0) goto label_0x6da46c;                           // 0x006da444: bnez $a0, 0x6da46c
    v1 = 1;                                                     // 0x006da448: addiu $v1, $zero, 1
    a0 = 6;                                                     // 0x006da44c: addiu $a0, $zero, 6
    a1 = 0x6b;                                                  // 0x006da450: addiu $a1, $zero, 0x6b
    a2 = 0x21;                                                  // 0x006da454: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006da458: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006da45c: jal 0x6d3230
    t0 = 0;                                                     // 0x006da460: move $t0, $zero
    goto label_0x6da484;                                        // 0x006da464: b 0x6da484
    v0 = 0;                                                     // 0x006da468: move $v0, $zero
label_0x6da46c:
    *(uint32_t*)(a0) = 0;                                       // 0x006da46c: sw $zero, 0($a0)
    *(uint32_t*)((a0) + 0x10) = v1;                             // 0x006da470: sw $v1, 0x10($a0)
    v0 = a0;                                                    // 0x006da474: move $v0, $a0
    *(uint32_t*)((a0) + 8) = v1;                                // 0x006da478: sw $v1, 8($a0)
    *(uint32_t*)((a0) + 0xc) = 0;                               // 0x006da47c: sw $zero, 0xc($a0)
    *(uint32_t*)((a0) + 0x14) = 0;                              // 0x006da480: sw $zero, 0x14($a0)
label_0x6da484:
    ra = *(int64_t*)(sp);                                       // 0x006da484: ld $ra, 0($sp)
    return;                                                     // 0x006da488: jr $ra
    sp = sp + 0x10;                                             // 0x006da48c: addiu $sp, $sp, 0x10
}