void func_006da180() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006da180: addiu $sp, $sp, -0x10
    if (a0 == 0) goto label_0x6da1c4;                           // 0x006da184: beqz $a0, 0x6da1c4
    *(uint64_t*)(sp) = ra;                                      // 0x006da188: sd $ra, 0($sp)
    v1 = *(int32_t*)(a0);                                       // 0x006da18c: lw $v1, 0($a0)
    v0 = 6;                                                     // 0x006da190: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x6da1ac;                          // 0x006da194: bne $v1, $v0, 0x6da1ac
    v0 = 0x74;                                                  // 0x006da198: addiu $v0, $zero, 0x74
    func_006e4df0();  // 6e4df0                                 // 0x006da19c: jal 0x6e4df0
    a0 = *(int32_t*)((a0) + 0xc);                               // 0x006da1a0: lw $a0, 0xc($a0)
    goto label_0x6da1cc;                                        // 0x006da1a4: b 0x6da1cc
    ra = *(int64_t*)(sp);                                       // 0x006da1a8: ld $ra, 0($sp)
label_0x6da1ac:
    if (v1 != v0) goto label_0x6da1c8;                          // 0x006da1ac: bne $v1, $v0, 0x6da1c8
    v0 = 0;                                                     // 0x006da1b0: move $v0, $zero
    func_006d1ee0();  // 6d1ee0                                 // 0x006da1b4: jal 0x6d1ee0
    a0 = *(int32_t*)((a0) + 0xc);                               // 0x006da1b8: lw $a0, 0xc($a0)
    goto label_0x6da1cc;                                        // 0x006da1bc: b 0x6da1cc
    ra = *(int64_t*)(sp);                                       // 0x006da1c0: ld $ra, 0($sp)
label_0x6da1c4:
    v0 = 0;                                                     // 0x006da1c4: move $v0, $zero
label_0x6da1c8:
    ra = *(int64_t*)(sp);                                       // 0x006da1c8: ld $ra, 0($sp)
label_0x6da1cc:
    return;                                                     // 0x006da1cc: jr $ra
    sp = sp + 0x10;                                             // 0x006da1d0: addiu $sp, $sp, 0x10
}