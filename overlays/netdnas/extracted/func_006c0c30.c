void func_006c0c30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c0c30: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006c0c34: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006c0c38: move $s0, $a0
    if (s0 == 0) goto label_0x6c0cc8;                           // 0x006c0c3c: beqz $s0, 0x6c0cc8
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006c0c40: sd $ra, 0x10($sp)
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006c0c44: lw $a0, 4($s0)
    if (a0 == 0) goto label_0x6c0ccc;                           // 0x006c0c48: beqz $a0, 0x6c0ccc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006c0c4c: ld $ra, 0x10($sp)
    v1 = *(int32_t*)(s0);                                       // 0x006c0c50: lw $v1, 0($s0)
    v0 = (v1 < 0x1d) ? 1 : 0;                                   // 0x006c0c54: slti $v0, $v1, 0x1d
    if (v0 == 0) goto label_0x6c0c8c;                           // 0x006c0c58: beqz $v0, 0x6c0c8c
    v0 = (v1 < 0x10) ? 1 : 0;                                   // 0x006c0c5c: slti $v0, $v1, 0x10
    if (v0 == 0) goto label_0x6c0cb8;                           // 0x006c0c60: beqz $v0, 0x6c0cb8
    v0 = (v1 < 2) ? 1 : 0;                                      // 0x006c0c64: slti $v0, $v1, 2
    if (v0 != 0) { *(uint32_t*)((s0) + 4) = 0; goto label_0x6c0cc4; }  // 0x006c0c68: bnezl $v0, 0x6c0cc4
    /* (delay slot executed only when the branch above is taken) */  // 0x006c0c6c: sw $zero, 4($s0)
    v0 = (v1 < 5) ? 1 : 0;                                      // 0x006c0c70: slti $v0, $v1, 5
    if (v0 != 0) goto label_0x6c0cb8;                           // 0x006c0c74: bnez $v0, 0x6c0cb8
    v0 = 6;                                                     // 0x006c0c78: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x6c0ca8;                          // 0x006c0c7c: beq $v1, $v0, 0x6c0ca8
    /* nop */                                                   // 0x006c0c80: nop 
    goto label_0x6c0cc4;                                        // 0x006c0c84: b 0x6c0cc4
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006c0c88: sw $zero, 4($s0)
label_0x6c0c8c:
    v0 = 0x1e;                                                  // 0x006c0c8c: addiu $v0, $zero, 0x1e
    if (v1 == v0) goto label_0x6c0cb8;                          // 0x006c0c90: beq $v1, $v0, 0x6c0cb8
    v0 = 0x102;                                                 // 0x006c0c94: addiu $v0, $zero, 0x102
    if (v1 == v0) goto label_0x6c0cb8;                          // 0x006c0c98: beq $v1, $v0, 0x6c0cb8
    /* nop */                                                   // 0x006c0c9c: nop 
    goto label_0x6c0cc4;                                        // 0x006c0ca0: b 0x6c0cc4
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006c0ca4: sw $zero, 4($s0)
label_0x6c0ca8:
    func_006bea08();  // 6bea08                                 // 0x006c0ca8: jal 0x6bea08
    /* nop */                                                   // 0x006c0cac: nop 
    goto label_0x6c0cc4;                                        // 0x006c0cb0: b 0x6c0cc4
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006c0cb4: sw $zero, 4($s0)
label_0x6c0cb8:
    func_006bf760();  // 6bf760                                 // 0x006c0cb8: jal 0x6bf760
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006c0cbc: lw $a0, 4($s0)
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006c0cc0: sw $zero, 4($s0)
label_0x6c0cc4:
    *(uint32_t*)(s0) = 0;                                       // 0x006c0cc4: sw $zero, 0($s0)
label_0x6c0cc8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006c0cc8: ld $ra, 0x10($sp)
label_0x6c0ccc:
    s0 = *(int64_t*)(sp);                                       // 0x006c0ccc: ld $s0, 0($sp)
    return;                                                     // 0x006c0cd0: jr $ra
    sp = sp + 0x20;                                             // 0x006c0cd4: addiu $sp, $sp, 0x20
}