void func_006cc8e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x71 << 16;                                            // 0x006cc8e0: lui $v0, 0x71
    sp = sp + -0x10;                                            // 0x006cc8e4: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + -0xb3c);                            // 0x006cc8e8: lw $v0, -0xb3c($v0)
    if (v0 != 0) goto label_0x6cc914;                           // 0x006cc8ec: bnez $v0, 0x6cc914
    *(uint64_t*)(sp) = ra;                                      // 0x006cc8f0: sd $ra, 0($sp)
    ra = *(int64_t*)(sp);                                       // 0x006cc8f4: ld $ra, 0($sp)
    a0 = 0x1a;                                                  // 0x006cc8f8: addiu $a0, $zero, 0x1a
    a1 = 0x89;                                                  // 0x006cc8fc: addiu $a1, $zero, 0x89
    a2 = 0xe;                                                   // 0x006cc900: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006cc904: move $a3, $zero
    t0 = 0;                                                     // 0x006cc908: move $t0, $zero
    return func_006d3230();  // Tail call                       // 0x006cc90c: j 0x6d3230
    sp = sp + 0x10;                                             // 0x006cc910: addiu $sp, $sp, 0x10
label_0x6cc914:
    /* call function at address in v0 */                        // 0x006cc914: jalr $v0
    /* nop */                                                   // 0x006cc918: nop 
    ra = *(int64_t*)(sp);                                       // 0x006cc91c: ld $ra, 0($sp)
    return;                                                     // 0x006cc920: jr $ra
    sp = sp + 0x10;                                             // 0x006cc924: addiu $sp, $sp, 0x10
}