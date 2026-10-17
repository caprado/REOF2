void func_006e9c80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006e9c80: addiu $sp, $sp, -0x40
    v0 = (0 < a1) ? 1 : 0;                                      // 0x006e9c84: slt $v0, $zero, $a1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006e9c88: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006e9c8c: sd $s0, 0($sp)
    s1 = 0 | 0x8001;                                            // 0x006e9c90: ori $s1, $zero, 0x8001
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006e9c94: sd $ra, 0x30($sp)
    s0 = a0;                                                    // 0x006e9c98: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006e9c9c: sd $s2, 0x20($sp)
    if (v0 != 0) s1 = a1;                                       // 0x006e9ca0: movn $s1, $a1, $v0
    a2 = *(int32_t*)((s0) + 0x114);                             // 0x006e9ca4: lw $a2, 0x114($s0)
    v1 = (a2 < s1) ? 1 : 0;                                     // 0x006e9ca8: slt $v1, $a2, $s1
    if (v1 != 0) goto label_0x6e9cc8;                           // 0x006e9cac: bnez $v1, 0x6e9cc8
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x006e9cb0: lw $v1, 0x50($s0)
    v0 = *(int32_t*)((v1) + 0x30);                              // 0x006e9cb4: lw $v0, 0x30($v1)
    if (v0 != 0) goto label_0x6e9d30;                           // 0x006e9cb8: bnez $v0, 0x6e9d30
    v0 = 1;                                                     // 0x006e9cbc: addiu $v0, $zero, 1
    goto label_0x6e9ccc;                                        // 0x006e9cc0: b 0x6e9ccc
    a0 = *(int32_t*)((v1) + 0x30);                              // 0x006e9cc4: lw $a0, 0x30($v1)
label_0x6e9cc8:
    a0 = *(int32_t*)((v1) + 0x30);                              // 0x006e9cc8: lw $a0, 0x30($v1)
label_0x6e9ccc:
    v0 = *(int32_t*)((s0) + 0x48);                              // 0x006e9ccc: lw $v0, 0x48($s0)
    if (a0 == 0) goto label_0x6e9ce8;                           // 0x006e9cd0: beqz $a0, 0x6e9ce8
    s2 = v0 - a0;                                               // 0x006e9cd4: subu $s2, $v0, $a0
    func_006e0150();  // 6e0150                                 // 0x006e9cd8: jal 0x6e0150
    a1 = s1;                                                    // 0x006e9cdc: move $a1, $s1
    goto label_0x6e9cf4;                                        // 0x006e9ce0: b 0x6e9cf4
    a0 = v0;                                                    // 0x006e9ce4: move $a0, $v0
label_0x6e9ce8:
    func_006e0128();  // 6e0128                                 // 0x006e9ce8: jal 0x6e0128
    a0 = s1;                                                    // 0x006e9cec: move $a0, $s1
    a0 = v0;                                                    // 0x006e9cf0: move $a0, $v0
label_0x6e9cf4:
    if (a0 == 0) goto label_0x6e9d14;                           // 0x006e9cf4: beqz $a0, 0x6e9d14
    v1 = a0 + s2;                                               // 0x006e9cf8: addu $v1, $a0, $s2
    v0 = *(int32_t*)((s0) + 0x50);                              // 0x006e9cfc: lw $v0, 0x50($s0)
    *(uint32_t*)((v0) + 0x30) = a0;                             // 0x006e9d00: sw $a0, 0x30($v0)
    *(uint32_t*)((s0) + 0x114) = s1;                            // 0x006e9d04: sw $s1, 0x114($s0)
    *(uint32_t*)((s0) + 0x48) = v1;                             // 0x006e9d08: sw $v1, 0x48($s0)
    goto label_0x6e9d30;                                        // 0x006e9d0c: b 0x6e9d30
    v0 = 1;                                                     // 0x006e9d10: addiu $v0, $zero, 1
label_0x6e9d14:
    a0 = 0x14;                                                  // 0x006e9d14: addiu $a0, $zero, 0x14
    a1 = 0xda;                                                  // 0x006e9d18: addiu $a1, $zero, 0xda
    a2 = 0x21;                                                  // 0x006e9d1c: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006e9d20: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006e9d24: jal 0x6d2f80
    t0 = 0;                                                     // 0x006e9d28: move $t0, $zero
    v0 = 0;                                                     // 0x006e9d2c: move $v0, $zero
label_0x6e9d30:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e9d30: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006e9d34: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e9d38: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e9d3c: ld $s0, 0($sp)
    return;                                                     // 0x006e9d40: jr $ra
    sp = sp + 0x40;                                             // 0x006e9d44: addiu $sp, $sp, 0x40
}