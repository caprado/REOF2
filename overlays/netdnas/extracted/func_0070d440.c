void func_0070d440() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0070d440: addiu $sp, $sp, -0x10
    t0 = (t0 < 2) ? 1 : 0;                                      // 0x0070d444: slti $t0, $t0, 2
    *(uint64_t*)(sp) = ra;                                      // 0x0070d448: sd $ra, 0($sp)
    t2 = a3;                                                    // 0x0070d44c: move $t2, $a3
    t4 = a0;                                                    // 0x0070d450: move $t4, $a0
    if (t0 == 0) goto label_0x70d490;                           // 0x0070d454: beqz $t0, 0x70d490
    t3 = a2;                                                    // 0x0070d458: move $t3, $a2
    v0 = *(int32_t*)((a1) + 8);                                 // 0x0070d45c: lw $v0, 8($a1)
    v1 = *(int64_t*)(v0);                                       // 0x0070d460: ld $v1, 0($v0)
    if (v1 != 0) goto label_0x70d480;                           // 0x0070d464: bnez $v1, 0x70d480
    ra = *(int64_t*)(sp);                                       // 0x0070d468: ld $ra, 0($sp)
    a1 = t2;                                                    // 0x0070d46c: move $a1, $t2
    a0 = 1;                                                     // 0x0070d470: addiu $a0, $zero, 1
    return func_0070c908();  // Tail call                       // 0x0070d474: j 0x70c908
    sp = sp + 0x10;                                             // 0x0070d478: addiu $sp, $sp, 0x10
    /* nop */                                                   // 0x0070d47c: nop 
label_0x70d480:
    a1 = t2;                                                    // 0x0070d480: move $a1, $t2
    return func_0070bc48();  // Tail call                       // 0x0070d484: j 0x70bc48
    sp = sp + 0x10;                                             // 0x0070d488: addiu $sp, $sp, 0x10
    /* nop */                                                   // 0x0070d48c: nop 
label_0x70d490:
    v0 = *(int32_t*)((a1) + 8);                                 // 0x0070d490: lw $v0, 8($a1)
    a1 = 3;                                                     // 0x0070d494: addiu $a1, $zero, 3
    v1 = *(int64_t*)(v0);                                       // 0x0070d498: ld $v1, 0($v0)
    if (v1 != a1) goto label_0x70d4b8;                          // 0x0070d49c: bne $v1, $a1, 0x70d4b8
    ra = *(int64_t*)(sp);                                       // 0x0070d4a0: ld $ra, 0($sp)
    a1 = t3;                                                    // 0x0070d4a4: move $a1, $t3
    a2 = t2;                                                    // 0x0070d4a8: move $a2, $t2
    a3 = t1;                                                    // 0x0070d4ac: move $a3, $t1
    return func_0070d4c8();  // Tail call                       // 0x0070d4b0: j 0x70d4c8
    sp = sp + 0x10;                                             // 0x0070d4b4: addiu $sp, $sp, 0x10
label_0x70d4b8:
    a1 = t4;                                                    // 0x0070d4b8: move $a1, $t4
    return func_0070dd88();  // Tail call                       // 0x0070d4bc: j 0x70dd88
    sp = sp + 0x10;                                             // 0x0070d4c0: addiu $sp, $sp, 0x10
}