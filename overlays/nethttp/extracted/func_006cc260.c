void func_006cc260() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x71 << 16;                                            // 0x006cc260: lui $v0, 0x71
    sp = sp + -0x10;                                            // 0x006cc264: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + -0xb88);                            // 0x006cc268: lw $v0, -0xb88($v0)
    if (v0 != 0) goto label_0x6cc294;                           // 0x006cc26c: bnez $v0, 0x6cc294
    *(uint64_t*)(sp) = ra;                                      // 0x006cc270: sd $ra, 0($sp)
    ra = *(int64_t*)(sp);                                       // 0x006cc274: ld $ra, 0($sp)
    a0 = 0x1a;                                                  // 0x006cc278: addiu $a0, $zero, 0x1a
    a1 = 0x7c;                                                  // 0x006cc27c: addiu $a1, $zero, 0x7c
    a2 = 0xe;                                                   // 0x006cc280: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006cc284: move $a3, $zero
    t0 = 0;                                                     // 0x006cc288: move $t0, $zero
    return func_006d3230();  // Tail call                       // 0x006cc28c: j 0x6d3230
    sp = sp + 0x10;                                             // 0x006cc290: addiu $sp, $sp, 0x10
label_0x6cc294:
    /* call function at address in v0 */                        // 0x006cc294: jalr $v0
    /* nop */                                                   // 0x006cc298: nop 
    ra = *(int64_t*)(sp);                                       // 0x006cc29c: ld $ra, 0($sp)
    return;                                                     // 0x006cc2a0: jr $ra
    sp = sp + 0x10;                                             // 0x006cc2a4: addiu $sp, $sp, 0x10
}