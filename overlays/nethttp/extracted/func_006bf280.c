void func_006bf280() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006bf280: addiu $sp, $sp, -0x20
    v1 = 0x21;                                                  // 0x006bf284: addiu $v1, $zero, 0x21
    *(uint64_t*)(sp) = s0;                                      // 0x006bf288: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006bf28c: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006bf290: move $s0, $a0
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006bf294: lw $v0, 0xc($s0)
    if (v0 != v1) { v1 = *(int64_t*)((s0) + 0x18); goto label_0x6bf2c4; }  // 0x006bf298: bnel $v0, $v1, 0x6bf2c4
    /* (delay slot executed only when the branch above is taken) */  // 0x006bf29c: ld $v1, 0x18($s0)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006bf2a0: lw $v0, 4($s0)
    if (v0 != 0) { v1 = *(int64_t*)((s0) + 0x18); goto label_0x6bf2c4; }  // 0x006bf2a4: bnezl $v0, 0x6bf2c4
    /* (delay slot executed only when the branch above is taken) */  // 0x006bf2a8: ld $v1, 0x18($s0)
    func_006bee18();  // 6bee18                                 // 0x006bf2ac: jal 0x6bee18
    a1 = *(int64_t*)((s0) + 0x18);                              // 0x006bf2b0: ld $a1, 0x18($s0)
    if (v0 != 0) { v1 = *(int64_t*)((s0) + 0x18); goto label_0x6bf2c4; }  // 0x006bf2b4: bnezl $v0, 0x6bf2c4
    /* (delay slot executed only when the branch above is taken) */  // 0x006bf2b8: ld $v1, 0x18($s0)
    goto label_0x6bf2e8;                                        // 0x006bf2bc: b 0x6bf2e8
    v1 = 9;                                                     // 0x006bf2c0: addiu $v1, $zero, 9
label_0x6bf2c4:
    if (v1 == 0) goto label_0x6bf2f0;                           // 0x006bf2c4: beqz $v1, 0x6bf2f0
    v0 = 1;                                                     // 0x006bf2c8: addiu $v0, $zero, 1
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006bf2cc: lw $v0, 0xc($s0)
    v0 = v0 & 1;                                                // 0x006bf2d0: andi $v0, $v0, 1
    if (v0 == 0) { v1 = 8; goto label_0x6bf2e8; }               // 0x006bf2d4: beqzl $v0, 0x6bf2e8
    /* (delay slot executed only when the branch above is taken) */  // 0x006bf2d8: addiu $v1, $zero, 8
    if (v1 >= 0) goto label_0x6bf2f0;                           // 0x006bf2dc: bgez $v1, 0x6bf2f0
    v0 = 1;                                                     // 0x006bf2e0: addiu $v0, $zero, 1
    v1 = 8;                                                     // 0x006bf2e4: addiu $v1, $zero, 8
label_0x6bf2e8:
    v0 = 0;                                                     // 0x006bf2e8: move $v0, $zero
    *(uint32_t*)((s0) + 8) = v1;                                // 0x006bf2ec: sw $v1, 8($s0)
label_0x6bf2f0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006bf2f0: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006bf2f4: ld $s0, 0($sp)
    return;                                                     // 0x006bf2f8: jr $ra
    sp = sp + 0x20;                                             // 0x006bf2fc: addiu $sp, $sp, 0x20
}