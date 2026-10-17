void func_006cbfb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x7c << 16;                                            // 0x006cbfb0: lui $v0, 0x7c
    sp = sp + -0x10;                                            // 0x006cbfb4: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + 0xb80);                             // 0x006cbfb8: lw $v0, 0xb80($v0)
    if (v0 != 0) goto label_0x6cbfe4;                           // 0x006cbfbc: bnez $v0, 0x6cbfe4
    *(uint64_t*)(sp) = ra;                                      // 0x006cbfc0: sd $ra, 0($sp)
    ra = *(int64_t*)(sp);                                       // 0x006cbfc4: ld $ra, 0($sp)
    a0 = 0x1a;                                                  // 0x006cbfc8: addiu $a0, $zero, 0x1a
    a1 = 0x7c;                                                  // 0x006cbfcc: addiu $a1, $zero, 0x7c
    a2 = 0xe;                                                   // 0x006cbfd0: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006cbfd4: move $a3, $zero
    t0 = 0;                                                     // 0x006cbfd8: move $t0, $zero
    return func_006d2f80();  // Tail call                       // 0x006cbfdc: j 0x6d2f80
    sp = sp + 0x10;                                             // 0x006cbfe0: addiu $sp, $sp, 0x10
label_0x6cbfe4:
    /* call function at address in v0 */                        // 0x006cbfe4: jalr $v0
    /* nop */                                                   // 0x006cbfe8: nop 
    ra = *(int64_t*)(sp);                                       // 0x006cbfec: ld $ra, 0($sp)
    return;                                                     // 0x006cbff0: jr $ra
    sp = sp + 0x10;                                             // 0x006cbff4: addiu $sp, $sp, 0x10
}