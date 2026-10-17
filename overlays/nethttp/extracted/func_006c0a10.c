void func_006c0a10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c0a10: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006c0a14: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006c0a18: move $s0, $a0
    if (s0 == 0) goto label_0x6c0aa8;                           // 0x006c0a1c: beqz $s0, 0x6c0aa8
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006c0a20: sd $ra, 0x10($sp)
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006c0a24: lw $a0, 4($s0)
    if (a0 == 0) goto label_0x6c0aac;                           // 0x006c0a28: beqz $a0, 0x6c0aac
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006c0a2c: ld $ra, 0x10($sp)
    v1 = *(int32_t*)(s0);                                       // 0x006c0a30: lw $v1, 0($s0)
    v0 = (v1 < 0x1d) ? 1 : 0;                                   // 0x006c0a34: slti $v0, $v1, 0x1d
    if (v0 == 0) goto label_0x6c0a6c;                           // 0x006c0a38: beqz $v0, 0x6c0a6c
    v0 = (v1 < 0x10) ? 1 : 0;                                   // 0x006c0a3c: slti $v0, $v1, 0x10
    if (v0 == 0) goto label_0x6c0a98;                           // 0x006c0a40: beqz $v0, 0x6c0a98
    v0 = (v1 < 2) ? 1 : 0;                                      // 0x006c0a44: slti $v0, $v1, 2
    if (v0 != 0) { *(uint32_t*)((s0) + 4) = 0; goto label_0x6c0aa4; }  // 0x006c0a48: bnezl $v0, 0x6c0aa4
    /* (delay slot executed only when the branch above is taken) */  // 0x006c0a4c: sw $zero, 4($s0)
    v0 = (v1 < 5) ? 1 : 0;                                      // 0x006c0a50: slti $v0, $v1, 5
    if (v0 != 0) goto label_0x6c0a98;                           // 0x006c0a54: bnez $v0, 0x6c0a98
    v0 = 6;                                                     // 0x006c0a58: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x6c0a88;                          // 0x006c0a5c: beq $v1, $v0, 0x6c0a88
    /* nop */                                                   // 0x006c0a60: nop 
    goto label_0x6c0aa4;                                        // 0x006c0a64: b 0x6c0aa4
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006c0a68: sw $zero, 4($s0)
label_0x6c0a6c:
    v0 = 0x1e;                                                  // 0x006c0a6c: addiu $v0, $zero, 0x1e
    if (v1 == v0) goto label_0x6c0a98;                          // 0x006c0a70: beq $v1, $v0, 0x6c0a98
    v0 = 0x102;                                                 // 0x006c0a74: addiu $v0, $zero, 0x102
    if (v1 == v0) goto label_0x6c0a98;                          // 0x006c0a78: beq $v1, $v0, 0x6c0a98
    /* nop */                                                   // 0x006c0a7c: nop 
    goto label_0x6c0aa4;                                        // 0x006c0a80: b 0x6c0aa4
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006c0a84: sw $zero, 4($s0)
label_0x6c0a88:
    func_006be7e8();  // 6be7e8                                 // 0x006c0a88: jal 0x6be7e8
    /* nop */                                                   // 0x006c0a8c: nop 
    goto label_0x6c0aa4;                                        // 0x006c0a90: b 0x6c0aa4
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006c0a94: sw $zero, 4($s0)
label_0x6c0a98:
    func_006bf540();  // 6bf540                                 // 0x006c0a98: jal 0x6bf540
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006c0a9c: lw $a0, 4($s0)
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006c0aa0: sw $zero, 4($s0)
label_0x6c0aa4:
    *(uint32_t*)(s0) = 0;                                       // 0x006c0aa4: sw $zero, 0($s0)
label_0x6c0aa8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006c0aa8: ld $ra, 0x10($sp)
label_0x6c0aac:
    s0 = *(int64_t*)(sp);                                       // 0x006c0aac: ld $s0, 0($sp)
    return;                                                     // 0x006c0ab0: jr $ra
    sp = sp + 0x20;                                             // 0x006c0ab4: addiu $sp, $sp, 0x20
}