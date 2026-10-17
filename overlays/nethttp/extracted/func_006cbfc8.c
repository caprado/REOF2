void func_006cbfc8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x71 << 16;                                            // 0x006cbfc8: lui $v0, 0x71
    sp = sp + -0x10;                                            // 0x006cbfcc: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + -0xba0);                            // 0x006cbfd0: lw $v0, -0xba0($v0)
    if (v0 != 0) goto label_0x6cbffc;                           // 0x006cbfd4: bnez $v0, 0x6cbffc
    *(uint64_t*)(sp) = ra;                                      // 0x006cbfd8: sd $ra, 0($sp)
    a0 = 0x1a;                                                  // 0x006cbfdc: addiu $a0, $zero, 0x1a
    a1 = 0x78;                                                  // 0x006cbfe0: addiu $a1, $zero, 0x78
    a2 = 0xe;                                                   // 0x006cbfe4: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006cbfe8: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006cbfec: jal 0x6d3230
    t0 = 0;                                                     // 0x006cbff0: move $t0, $zero
    goto label_0x6cc004;                                        // 0x006cbff4: b 0x6cc004
    v0 = 0;                                                     // 0x006cbff8: move $v0, $zero
label_0x6cbffc:
    /* call function at address in v0 */                        // 0x006cbffc: jalr $v0
    /* nop */                                                   // 0x006cc000: nop 
label_0x6cc004:
    ra = *(int64_t*)(sp);                                       // 0x006cc004: ld $ra, 0($sp)
    return;                                                     // 0x006cc008: jr $ra
    sp = sp + 0x10;                                             // 0x006cc00c: addiu $sp, $sp, 0x10
}