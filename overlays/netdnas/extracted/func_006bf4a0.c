void func_006bf4a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006bf4a0: addiu $sp, $sp, -0x20
    v1 = 0x21;                                                  // 0x006bf4a4: addiu $v1, $zero, 0x21
    *(uint64_t*)(sp) = s0;                                      // 0x006bf4a8: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006bf4ac: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006bf4b0: move $s0, $a0
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006bf4b4: lw $v0, 0xc($s0)
    if (v0 != v1) { v1 = *(int64_t*)((s0) + 0x18); goto label_0x6bf4e4; }  // 0x006bf4b8: bnel $v0, $v1, 0x6bf4e4
    /* (delay slot executed only when the branch above is taken) */  // 0x006bf4bc: ld $v1, 0x18($s0)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006bf4c0: lw $v0, 4($s0)
    if (v0 != 0) { v1 = *(int64_t*)((s0) + 0x18); goto label_0x6bf4e4; }  // 0x006bf4c4: bnezl $v0, 0x6bf4e4
    /* (delay slot executed only when the branch above is taken) */  // 0x006bf4c8: ld $v1, 0x18($s0)
    func_006bf038();  // 6bf038                                 // 0x006bf4cc: jal 0x6bf038
    a1 = *(int64_t*)((s0) + 0x18);                              // 0x006bf4d0: ld $a1, 0x18($s0)
    if (v0 != 0) { v1 = *(int64_t*)((s0) + 0x18); goto label_0x6bf4e4; }  // 0x006bf4d4: bnezl $v0, 0x6bf4e4
    /* (delay slot executed only when the branch above is taken) */  // 0x006bf4d8: ld $v1, 0x18($s0)
    goto label_0x6bf508;                                        // 0x006bf4dc: b 0x6bf508
    v1 = 9;                                                     // 0x006bf4e0: addiu $v1, $zero, 9
label_0x6bf4e4:
    if (v1 == 0) goto label_0x6bf510;                           // 0x006bf4e4: beqz $v1, 0x6bf510
    v0 = 1;                                                     // 0x006bf4e8: addiu $v0, $zero, 1
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006bf4ec: lw $v0, 0xc($s0)
    v0 = v0 & 1;                                                // 0x006bf4f0: andi $v0, $v0, 1
    if (v0 == 0) { v1 = 8; goto label_0x6bf508; }               // 0x006bf4f4: beqzl $v0, 0x6bf508
    /* (delay slot executed only when the branch above is taken) */  // 0x006bf4f8: addiu $v1, $zero, 8
    if (v1 >= 0) goto label_0x6bf510;                           // 0x006bf4fc: bgez $v1, 0x6bf510
    v0 = 1;                                                     // 0x006bf500: addiu $v0, $zero, 1
    v1 = 8;                                                     // 0x006bf504: addiu $v1, $zero, 8
label_0x6bf508:
    v0 = 0;                                                     // 0x006bf508: move $v0, $zero
    *(uint32_t*)((s0) + 8) = v1;                                // 0x006bf50c: sw $v1, 8($s0)
label_0x6bf510:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006bf510: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006bf514: ld $s0, 0($sp)
    return;                                                     // 0x006bf518: jr $ra
    sp = sp + 0x20;                                             // 0x006bf51c: addiu $sp, $sp, 0x20
}