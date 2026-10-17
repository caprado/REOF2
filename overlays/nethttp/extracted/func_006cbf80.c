void func_006cbf80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x71 << 16;                                            // 0x006cbf80: lui $v0, 0x71
    sp = sp + -0x10;                                            // 0x006cbf84: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + -0xba4);                            // 0x006cbf88: lw $v0, -0xba4($v0)
    if (v0 != 0) goto label_0x6cbfb4;                           // 0x006cbf8c: bnez $v0, 0x6cbfb4
    *(uint64_t*)(sp) = ra;                                      // 0x006cbf90: sd $ra, 0($sp)
    a0 = 0x1a;                                                  // 0x006cbf94: addiu $a0, $zero, 0x1a
    a1 = 0x72;                                                  // 0x006cbf98: addiu $a1, $zero, 0x72
    a2 = 0xe;                                                   // 0x006cbf9c: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006cbfa0: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006cbfa4: jal 0x6d3230
    t0 = 0;                                                     // 0x006cbfa8: move $t0, $zero
    goto label_0x6cbfbc;                                        // 0x006cbfac: b 0x6cbfbc
    v0 = 0;                                                     // 0x006cbfb0: move $v0, $zero
label_0x6cbfb4:
    /* call function at address in v0 */                        // 0x006cbfb4: jalr $v0
    /* nop */                                                   // 0x006cbfb8: nop 
label_0x6cbfbc:
    ra = *(int64_t*)(sp);                                       // 0x006cbfbc: ld $ra, 0($sp)
    return;                                                     // 0x006cbfc0: jr $ra
    sp = sp + 0x10;                                             // 0x006cbfc4: addiu $sp, $sp, 0x10
}