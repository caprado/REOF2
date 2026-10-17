void func_00135a20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00135a20: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x00135a24: sd $s0, 0($sp)
    if (a0 != 0) goto label_0x135a48;                           // 0x00135a28: bnez $a0, 0x135a48
    *(uint64_t*)((sp) + 8) = ra;                                // 0x00135a2c: sd $ra, 8($sp)
    a0 = 0x22 << 16;                                            // 0x00135a30: lui $a0, 0x22
    func_00134ec0();  // 134ec0                                 // 0x00135a34: jal 0x134ec0
    a0 = 0x00224248;  // a0 + 0x4248                            // 0x00135a38: addiu $a0, $a0, 0x4248
    goto label_0x135a78;                                        // 0x00135a3c: b 0x135a78
    v0 = 0;                                                     // 0x00135a40: move $v0, $zero
    /* nop */                                                   // 0x00135a44: nop 
label_0x135a48:
    v0 = *(int32_t*)(a0);                                       // 0x00135a48: lw $v0, 0($a0)
    v0 = *(int32_t*)((v0) + 0x18);                              // 0x00135a4c: lw $v0, 0x18($v0)
    if (v0 == 0) { a0 = 0x22 << 16; goto label_0x135a68; }      // 0x00135a50: beqzl $v0, 0x135a68
    /* (delay slot executed only when the branch above is taken) */  // 0x00135a54: lui $a0, 0x22
    /* call function at address in v0 */                        // 0x00135a58: jalr $v0
    a0 = *(int32_t*)((a0) + 4);                                 // 0x00135a5c: lw $a0, 4($a0)
    goto label_0x135a74;                                        // 0x00135a60: b 0x135a74
    s0 = v0;                                                    // 0x00135a64: move $s0, $v0
label_0x135a68:
    s0 = 0;                                                     // 0x00135a68: move $s0, $zero
    func_00134ec0();  // 134ec0                                 // 0x00135a6c: jal 0x134ec0
    a0 = 0x00224268;  // a0 + 0x4268                            // 0x00135a70: addiu $a0, $a0, 0x4268
label_0x135a74:
    v0 = s0;                                                    // 0x00135a74: move $v0, $s0
label_0x135a78:
    s0 = *(int64_t*)(sp);                                       // 0x00135a78: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x00135a7c: ld $ra, 8($sp)
    return;                                                     // 0x00135a80: jr $ra
    sp = sp + 0x10;                                             // 0x00135a84: addiu $sp, $sp, 0x10
}