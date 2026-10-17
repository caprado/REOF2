void func_00168fa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00168fa0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x00168fa4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00168fa8: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x00168fac: sd $ra, 8($sp)
    v1 = *(int32_t*)((s0) + 0x2ab0);                            // 0x00168fb0: lw $v1, 0x2ab0($s0)
    if (v1 == 0) goto label_0x168fdc;                           // 0x00168fb4: beqz $v1, 0x168fdc
    v0 = 0;                                                     // 0x00168fb8: move $v0, $zero
    func_0016b8a8();  // 16b8a8                                 // 0x00168fbc: jal 0x16b8a8
    /* nop */                                                   // 0x00168fc0: nop 
    if (v0 <= 0) { v0 = *(int32_t*)((s0) + 0x2ab0); goto label_0x168fd8; }  // 0x00168fc4: blezl $v0, 0x168fd8
    /* (delay slot executed only when the branch above is taken) */  // 0x00168fc8: lw $v0, 0x2ab0($s0)
    goto label_0x168fdc;                                        // 0x00168fcc: b 0x168fdc
    v0 = 0;                                                     // 0x00168fd0: move $v0, $zero
    /* nop */                                                   // 0x00168fd4: nop 
label_0x168fd8:
    v0 = v0 + 0xc;                                              // 0x00168fd8: addiu $v0, $v0, 0xc
label_0x168fdc:
    s0 = *(int64_t*)(sp);                                       // 0x00168fdc: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x00168fe0: ld $ra, 8($sp)
    return;                                                     // 0x00168fe4: jr $ra
    sp = sp + 0x10;                                             // 0x00168fe8: addiu $sp, $sp, 0x10
}