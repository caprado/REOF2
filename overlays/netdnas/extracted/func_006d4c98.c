void func_006d4c98() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006d4c98: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d4c9c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006d4ca0: sd $s5, 0x50($sp)
    s2 = a2;                                                    // 0x006d4ca4: move $s2, $a2
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d4ca8: sd $s3, 0x30($sp)
    s5 = a1;                                                    // 0x006d4cac: move $s5, $a1
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006d4cb0: sd $ra, 0x60($sp)
    s3 = a0;                                                    // 0x006d4cb4: move $s3, $a0
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006d4cb8: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d4cbc: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d4cc0: sd $s0, 0($sp)
    if (s3 == 0) goto label_0x6d4d38;                           // 0x006d4cc4: beqz $s3, 0x6d4d38
    *(uint32_t*)(s2) = 0;                                       // 0x006d4cc8: sw $zero, 0($s2)
    s4 = *(int32_t*)(s3);                                       // 0x006d4ccc: lw $s4, 0($s3)
    if (s4 <= 0) goto label_0x6d4d38;                           // 0x006d4cd0: blez $s4, 0x6d4d38
    s1 = 0;                                                     // 0x006d4cd4: move $s1, $zero
    v1 = *(int32_t*)((s3) + 4);                                 // 0x006d4cd8: lw $v1, 4($s3)
    /* nop */                                                   // 0x006d4cdc: nop 
label_0x6d4ce0:
    v0 = s1 << 2;                                               // 0x006d4ce0: sll $v0, $s1, 2
    v0 = v0 + v1;                                               // 0x006d4ce4: addu $v0, $v0, $v1
    s0 = *(int32_t*)(v0);                                       // 0x006d4ce8: lw $s0, 0($v0)
    if (s0 == 0) { s1 = s1 + 1; goto label_0x6d4d2c; }          // 0x006d4cec: beqzl $s0, 0x6d4d2c
    /* (delay slot executed only when the branch above is taken) */  // 0x006d4cf0: addiu $s1, $s1, 1
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006d4cf4: lw $v0, 0xc($s0)
    if (v0 == 0) goto label_0x6d4d28;                           // 0x006d4cf8: beqz $v0, 0x6d4d28
    a0 = s2;                                                    // 0x006d4cfc: move $a0, $s2
    func_006d4aa8();  // 6d4aa8                                 // 0x006d4d00: jal 0x6d4aa8
    a1 = s1;                                                    // 0x006d4d04: move $a1, $s1
    a1 = v0;                                                    // 0x006d4d08: move $a1, $v0
    t1 = *(int32_t*)((s0) + 8);                                 // 0x006d4d0c: lw $t1, 8($s0)
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006d4d10: lw $v0, 0xc($s0)
    a0 = s5;                                                    // 0x006d4d14: move $a0, $s5
    t0 = *(int64_t*)(s0);                                       // 0x006d4d18: ld $t0, 0($s0)
    a2 = s2;                                                    // 0x006d4d1c: move $a2, $s2
    /* call function at address in v0 */                        // 0x006d4d20: jalr $v0
    a3 = s1;                                                    // 0x006d4d24: move $a3, $s1
label_0x6d4d28:
    s1 = s1 + 1;                                                // 0x006d4d28: addiu $s1, $s1, 1
label_0x6d4d2c:
    v0 = (s1 < s4) ? 1 : 0;                                     // 0x006d4d2c: slt $v0, $s1, $s4
    if (v0 != 0) { v1 = *(int32_t*)((s3) + 4); goto label_0x6d4ce0; }  // 0x006d4d30: bnezl $v0, 0x6d4ce0
    /* (delay slot executed only when the branch above is taken) */  // 0x006d4d34: lw $v1, 4($s3)
label_0x6d4d38:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006d4d38: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006d4d3c: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006d4d40: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d4d44: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d4d48: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d4d4c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d4d50: ld $s0, 0($sp)
    return;                                                     // 0x006d4d54: jr $ra
    sp = sp + 0x70;                                             // 0x006d4d58: addiu $sp, $sp, 0x70
}