void func_006d3130() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006d3130: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d3134: sd $s2, 0x20($sp)
    s2 = a0;                                                    // 0x006d3138: move $s2, $a0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d313c: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d3140: sd $s1, 0x10($sp)
    s3 = s2 + 0x108;                                            // 0x006d3144: addiu $s3, $s2, 0x108
    *(uint64_t*)(sp) = s0;                                      // 0x006d3148: sd $s0, 0($sp)
    s1 = s2 + 0x88;                                             // 0x006d314c: addiu $s1, $s2, 0x88
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006d3150: sd $ra, 0x40($sp)
    s0 = s2 + 0xc8;                                             // 0x006d3154: addiu $s0, $s2, 0xc8
label_0x6d3158:
    a0 = *(int32_t*)(s1);                                       // 0x006d3158: lw $a0, 0($s1)
    if (a0 == 0) { *(uint32_t*)(s0) = 0; goto label_0x6d3184; } // 0x006d315c: beqzl $a0, 0x6d3184
    /* (delay slot executed only when the branch above is taken) */  // 0x006d3160: sw $zero, 0($s0)
    v0 = *(int32_t*)(s0);                                       // 0x006d3164: lw $v0, 0($s0)
    v0 = v0 & 1;                                                // 0x006d3168: andi $v0, $v0, 1
    if (v0 == 0) { *(uint32_t*)(s0) = 0; goto label_0x6d3184; } // 0x006d316c: beqzl $v0, 0x6d3184
    /* (delay slot executed only when the branch above is taken) */  // 0x006d3170: sw $zero, 0($s0)
    func_006defa8();  // 6defa8                                 // 0x006d3174: jal 0x6defa8
    /* nop */                                                   // 0x006d3178: nop 
    *(uint32_t*)(s1) = 0;                                       // 0x006d317c: sw $zero, 0($s1)
    *(uint32_t*)(s0) = 0;                                       // 0x006d3180: sw $zero, 0($s0)
label_0x6d3184:
    s0 = s0 + 4;                                                // 0x006d3184: addiu $s0, $s0, 4
    v0 = (s0 < s3) ? 1 : 0;                                     // 0x006d3188: slt $v0, $s0, $s3
    if (v0 != 0) goto label_0x6d3158;                           // 0x006d318c: bnez $v0, 0x6d3158
    s1 = s1 + 4;                                                // 0x006d3190: addiu $s1, $s1, 4
    a0 = s2;                                                    // 0x006d3194: move $a0, $s2
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006d3198: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d319c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d31a0: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d31a4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d31a8: ld $s0, 0($sp)
    return func_006defa8();  // Tail call                       // 0x006d31ac: j 0x6defa8
    sp = sp + 0x50;                                             // 0x006d31b0: addiu $sp, $sp, 0x50
}