void func_006c5db8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c5db8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c5dbc: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c5dc0: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006c5dc4: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c5dc8: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006c5dcc: move $s0, $a0
    if (s1 == 0) goto label_0x6c5ef4;                           // 0x006c5dd0: beqz $s1, 0x6c5ef4
    v0 = 1;                                                     // 0x006c5dd4: addiu $v0, $zero, 1
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006c5dd8: lw $v0, 0xc($s0)
    if (v0 == 0) { a0 = *(int32_t*)((s0) + 4); goto label_0x6c5e4c; }  // 0x006c5ddc: beqzl $v0, 0x6c5e4c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c5de0: lw $a0, 4($s0)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006c5de4: lw $v0, 4($s0)
    v0 = (v0 < 2) ? 1 : 0;                                      // 0x006c5de8: slti $v0, $v0, 2
    if (v0 != 0) { a0 = *(int32_t*)(s0); goto label_0x6c5e10; } // 0x006c5dec: bnezl $v0, 0x6c5e10
    /* (delay slot executed only when the branch above is taken) */  // 0x006c5df0: lw $a0, 0($s0)
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x006c5df4: sw $zero, 0xc($s0)
    a1 = s1;                                                    // 0x006c5df8: move $a1, $s1
    func_006c5f08();  // 6c5f08                                 // 0x006c5dfc: jal 0x6c5f08
    a0 = s0;                                                    // 0x006c5e00: move $a0, $s0
    v1 = 1;                                                     // 0x006c5e04: addiu $v1, $zero, 1
    goto label_0x6c5ef4;                                        // 0x006c5e08: b 0x6c5ef4
    *(uint32_t*)((s0) + 0xc) = v1;                              // 0x006c5e0c: sw $v1, 0xc($s0)
label_0x6c5e10:
    a1 = *(int64_t*)(a0);                                       // 0x006c5e10: ld $a1, 0($a0)
    v0 = ((unsigned)s1 < (unsigned)a1) ? 1 : 0;                 // 0x006c5e14: sltu $v0, $s1, $a1
    if (v0 == 0) goto label_0x6c5e28;                           // 0x006c5e18: beqz $v0, 0x6c5e28
    v0 = a1 - s1;  // 64-bit                                    // 0x006c5e1c: dsubu $v0, $a1, $s1
    goto label_0x6c5ef0;                                        // 0x006c5e20: b 0x6c5ef0
    *(uint64_t*)(a0) = v0;                                      // 0x006c5e24: sd $v0, 0($a0)
label_0x6c5e28:
    v0 = ((unsigned)a1 < (unsigned)s1) ? 1 : 0;                 // 0x006c5e28: sltu $v0, $a1, $s1
    if (v0 == 0) goto label_0x6c5e40;                           // 0x006c5e2c: beqz $v0, 0x6c5e40
    v0 = s1 - a1;  // 64-bit                                    // 0x006c5e30: dsubu $v0, $s1, $a1
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x006c5e34: sw $zero, 0xc($s0)
    goto label_0x6c5ef0;                                        // 0x006c5e38: b 0x6c5ef0
    *(uint64_t*)(a0) = v0;                                      // 0x006c5e3c: sd $v0, 0($a0)
label_0x6c5e40:
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006c5e40: sw $zero, 4($s0)
    goto label_0x6c5ef0;                                        // 0x006c5e44: b 0x6c5ef0
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x006c5e48: sw $zero, 0xc($s0)
label_0x6c5e4c:
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006c5e4c: lw $v0, 8($s0)
    a1 = a0 + 1;                                                // 0x006c5e50: addiu $a1, $a0, 1
    v0 = (v0 < a1) ? 1 : 0;                                     // 0x006c5e54: slt $v0, $v0, $a1
    if (v0 == 0) goto label_0x6c5e78;                           // 0x006c5e58: beqz $v0, 0x6c5e78
    /* nop */                                                   // 0x006c5e5c: nop 
    func_006c4478();  // 6c4478                                 // 0x006c5e60: jal 0x6c4478
    a0 = s0;                                                    // 0x006c5e64: move $a0, $s0
    if (v0 != 0) { a0 = *(int32_t*)((s0) + 4); goto label_0x6c5e88; }  // 0x006c5e68: bnezl $v0, 0x6c5e88
    /* (delay slot executed only when the branch above is taken) */  // 0x006c5e6c: lw $a0, 4($s0)
    goto label_0x6c5ef4;                                        // 0x006c5e70: b 0x6c5ef4
    v0 = 0;                                                     // 0x006c5e74: move $v0, $zero
label_0x6c5e78:
    if (s0 != 0) { v1 = *(int32_t*)(s0); goto label_0x6c5e8c; } // 0x006c5e78: bnezl $s0, 0x6c5e8c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c5e7c: lw $v1, 0($s0)
    goto label_0x6c5ef4;                                        // 0x006c5e80: b 0x6c5ef4
    v0 = 0;                                                     // 0x006c5e84: move $v0, $zero
label_0x6c5e88:
    v1 = *(int32_t*)(s0);                                       // 0x006c5e88: lw $v1, 0($s0)
label_0x6c5e8c:
    v0 = a0 << 3;                                               // 0x006c5e8c: sll $v0, $a0, 3
    a2 = 0;                                                     // 0x006c5e90: move $a2, $zero
    v0 = v0 + v1;                                               // 0x006c5e94: addu $v0, $v0, $v1
    *(uint64_t*)(v0) = 0;                                       // 0x006c5e98: sd $zero, 0($v0)
    a0 = *(int32_t*)(s0);                                       // 0x006c5e9c: lw $a0, 0($s0)
    v0 = *(int64_t*)(a0);                                       // 0x006c5ea0: ld $v0, 0($a0)
    a1 = v0 + s1;  // 64-bit                                    // 0x006c5ea4: daddu $a1, $v0, $s1
    v1 = ((unsigned)a1 < (unsigned)s1) ? 1 : 0;                 // 0x006c5ea8: sltu $v1, $a1, $s1
    if (v1 == 0) goto label_0x6c5ed8;                           // 0x006c5eac: beqz $v1, 0x6c5ed8
    *(uint64_t*)(a0) = a1;                                      // 0x006c5eb0: sd $a1, 0($a0)
    /* nop */                                                   // 0x006c5eb4: nop 
label_0x6c5eb8:
    a0 = *(int32_t*)(s0);                                       // 0x006c5eb8: lw $a0, 0($s0)
    a2 = a2 + 1;                                                // 0x006c5ebc: addiu $a2, $a2, 1
    v1 = a2 << 3;                                               // 0x006c5ec0: sll $v1, $a2, 3
    v1 = v1 + a0;                                               // 0x006c5ec4: addu $v1, $v1, $a0
    v0 = *(int64_t*)(v1);                                       // 0x006c5ec8: ld $v0, 0($v1)
    a1 = v0 + 1;                                                // 0x006c5ecc: daddiu $a1, $v0, 1
    if (a1 == 0) goto label_0x6c5eb8;                           // 0x006c5ed0: beqz $a1, 0x6c5eb8
    *(uint64_t*)(v1) = a1;                                      // 0x006c5ed4: sd $a1, 0($v1)
label_0x6c5ed8:
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006c5ed8: lw $v1, 4($s0)
    v0 = (a2 < v1) ? 1 : 0;                                     // 0x006c5edc: slt $v0, $a2, $v1
    if (v0 != 0) goto label_0x6c5ef4;                           // 0x006c5ee0: bnez $v0, 0x6c5ef4
    v0 = 1;                                                     // 0x006c5ee4: addiu $v0, $zero, 1
    v0 = v1 + 1;                                                // 0x006c5ee8: addiu $v0, $v1, 1
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006c5eec: sw $v0, 4($s0)
label_0x6c5ef0:
    v0 = 1;                                                     // 0x006c5ef0: addiu $v0, $zero, 1
label_0x6c5ef4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c5ef4: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c5ef8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c5efc: ld $s0, 0($sp)
    return;                                                     // 0x006c5f00: jr $ra
    sp = sp + 0x30;                                             // 0x006c5f04: addiu $sp, $sp, 0x30
}