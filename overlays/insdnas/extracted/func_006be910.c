void func_006be910() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006be910: addiu $sp, $sp, -0x10
    t0 = (t0 < 2) ? 1 : 0;                                      // 0x006be914: slti $t0, $t0, 2
    *(uint64_t*)(sp) = ra;                                      // 0x006be918: sd $ra, 0($sp)
    t2 = a3;                                                    // 0x006be91c: move $t2, $a3
    t4 = a0;                                                    // 0x006be920: move $t4, $a0
    if (t0 == 0) goto label_0x6be960;                           // 0x006be924: beqz $t0, 0x6be960
    t3 = a2;                                                    // 0x006be928: move $t3, $a2
    v0 = *(int32_t*)((a1) + 8);                                 // 0x006be92c: lw $v0, 8($a1)
    v1 = *(int64_t*)(v0);                                       // 0x006be930: ld $v1, 0($v0)
    if (v1 != 0) goto label_0x6be950;                           // 0x006be934: bnez $v1, 0x6be950
    ra = *(int64_t*)(sp);                                       // 0x006be938: ld $ra, 0($sp)
    a1 = t2;                                                    // 0x006be93c: move $a1, $t2
    a0 = 1;                                                     // 0x006be940: addiu $a0, $zero, 1
    return func_006bddd8();  // Tail call                       // 0x006be944: j 0x6bddd8
    sp = sp + 0x10;                                             // 0x006be948: addiu $sp, $sp, 0x10
    /* nop */                                                   // 0x006be94c: nop 
label_0x6be950:
    a1 = t2;                                                    // 0x006be950: move $a1, $t2
    return func_006bd118();  // Tail call                       // 0x006be954: j 0x6bd118
    sp = sp + 0x10;                                             // 0x006be958: addiu $sp, $sp, 0x10
    /* nop */                                                   // 0x006be95c: nop 
label_0x6be960:
    v0 = *(int32_t*)((a1) + 8);                                 // 0x006be960: lw $v0, 8($a1)
    a1 = 3;                                                     // 0x006be964: addiu $a1, $zero, 3
    v1 = *(int64_t*)(v0);                                       // 0x006be968: ld $v1, 0($v0)
    if (v1 != a1) goto label_0x6be988;                          // 0x006be96c: bne $v1, $a1, 0x6be988
    ra = *(int64_t*)(sp);                                       // 0x006be970: ld $ra, 0($sp)
    a1 = t3;                                                    // 0x006be974: move $a1, $t3
    a2 = t2;                                                    // 0x006be978: move $a2, $t2
    a3 = t1;                                                    // 0x006be97c: move $a3, $t1
    return func_006be998();  // Tail call                       // 0x006be980: j 0x6be998
    sp = sp + 0x10;                                             // 0x006be984: addiu $sp, $sp, 0x10
label_0x6be988:
    a1 = t4;                                                    // 0x006be988: move $a1, $t4
    return func_006bf258();  // Tail call                       // 0x006be98c: j 0x6bf258
    sp = sp + 0x10;                                             // 0x006be990: addiu $sp, $sp, 0x10
}