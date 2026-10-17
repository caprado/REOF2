void func_006d7b88() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d7b88: addiu $sp, $sp, -0x20
    t2 = 0;                                                     // 0x006d7b8c: move $t2, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x006d7b90: sd $s0, 0($sp)
    v0 = 1;                                                     // 0x006d7b94: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d7b98: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006d7b9c: move $s0, $a0
    a2 = *(int32_t*)(s0);                                       // 0x006d7ba0: lw $a2, 0($s0)
    if (a2 == v0) goto label_0x6d7c40;                          // 0x006d7ba4: beq $a2, $v0, 0x6d7c40
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006d7ba8: lw $a0, 4($s0)
    v0 = (a2 < 2) ? 1 : 0;                                      // 0x006d7bac: slti $v0, $a2, 2
    if (v0 == 0) goto label_0x6d7bc8;                           // 0x006d7bb0: beqz $v0, 0x6d7bc8
    v0 = 2;                                                     // 0x006d7bb4: addiu $v0, $zero, 2
    if (a2 == 0) { t1 = *(int32_t*)((a0) + 0xc); goto label_0x6d7be0; }  // 0x006d7bb8: beqzl $a2, 0x6d7be0
    /* (delay slot executed only when the branch above is taken) */  // 0x006d7bbc: lw $t1, 0xc($a0)
    goto label_0x6d7c5c;                                        // 0x006d7bc0: b 0x6d7c5c
    /* nop */                                                   // 0x006d7bc4: nop 
label_0x6d7bc8:
    if (a2 == v0) goto label_0x6d7c48;                          // 0x006d7bc8: beq $a2, $v0, 0x6d7c48
    v0 = 3;                                                     // 0x006d7bcc: addiu $v0, $zero, 3
    if (a2 == v0) { t2 = *(int32_t*)((a0) + 8); goto label_0x6d7c5c; }  // 0x006d7bd0: beql $a2, $v0, 0x6d7c5c
    /* (delay slot executed only when the branch above is taken) */  // 0x006d7bd4: lw $t2, 8($a0)
    goto label_0x6d7c5c;                                        // 0x006d7bd8: b 0x6d7c5c
    /* nop */                                                   // 0x006d7bdc: nop 
label_0x6d7be0:
    a3 = 0;                                                     // 0x006d7be0: move $a3, $zero
    t3 = *(int32_t*)((a0) + 0x10);                              // 0x006d7be4: lw $t3, 0x10($a0)
    v0 = t1 << 0x14;                                            // 0x006d7be8: sll $v0, $t1, 0x14
    v1 = (a2 < t1) ? 1 : 0;                                     // 0x006d7bec: slt $v1, $a2, $t1
    if (v1 == 0) goto label_0x6d7c5c;                           // 0x006d7bf0: beqz $v1, 0x6d7c5c
    t2 = v0;                                                    // 0x006d7bf4: move $t2, $v0
    t0 = 0x18;                                                  // 0x006d7bf8: addiu $t0, $zero, 0x18
    t4 = 0;                                                     // 0x006d7bfc: move $t4, $zero
    a1 = 0;                                                     // 0x006d7c00: move $a1, $zero
    /* nop */                                                   // 0x006d7c04: nop 
label_0x6d7c08:
    lo = a1 / t0; hi = a1 % t0;                                 // 0x006d7c08: div $zero, $a1, $t0
    v0 = t3 + a3;                                               // 0x006d7c0c: addu $v0, $t3, $a3
    v1 = *(uint8_t*)(v0);                                       // 0x006d7c10: lbu $v1, 0($v0)
    a3 = a3 + 1;                                                // 0x006d7c14: addiu $a3, $a3, 1
    if (t0 == t4) { /* break (trap) */ goto label_0x6d7c20; }   // 0x006d7c18: beql $t0, $t4, 0x6d7c20
    /* (delay slot executed only when the branch above is taken) */  // 0x006d7c1c: break 0, 7
label_0x6d7c20:
    a1 = a1 + 3;                                                // 0x006d7c20: addiu $a1, $a1, 3
    v0 = (a3 < t1) ? 1 : 0;                                     // 0x006d7c24: slt $v0, $a3, $t1
    a0 = hi;                                                    // 0x006d7c28: mfhi $a0
    v1 = v1 << a0;                                              // 0x006d7c2c: sllv $v1, $v1, $a0
    if (v0 != 0) goto label_0x6d7c08;                           // 0x006d7c30: bnez $v0, 0x6d7c08
    t2 = v1 ^ t2;                                               // 0x006d7c34: xor $t2, $v1, $t2
    goto label_0x6d7c5c;                                        // 0x006d7c38: b 0x6d7c5c
    /* nop */                                                   // 0x006d7c3c: nop 
label_0x6d7c40:
    goto label_0x6d7c4c;                                        // 0x006d7c40: b 0x6d7c4c
    a0 = *(int32_t*)(a0);                                       // 0x006d7c44: lw $a0, 0($a0)
label_0x6d7c48:
    a0 = *(int32_t*)((a0) + 4);                                 // 0x006d7c48: lw $a0, 4($a0)
label_0x6d7c4c:
    func_006d66c8();  // 6d66c8                                 // 0x006d7c4c: jal 0x6d66c8
    /* nop */                                                   // 0x006d7c50: nop 
    t2 = v0;                                                    // 0x006d7c54: move $t2, $v0
    a2 = *(int32_t*)(s0);                                       // 0x006d7c58: lw $a2, 0($s0)
label_0x6d7c5c:
    v0 = 0x3fff << 16;                                          // 0x006d7c5c: lui $v0, 0x3fff
    v0 = 0x3fffffff;  // v0 | 0xffff                            // 0x006d7c60: ori $v0, $v0, 0xffff
    v1 = a2 << 0x1e;                                            // 0x006d7c64: sll $v1, $a2, 0x1e
    t2 = t2 & v0;                                               // 0x006d7c68: and $t2, $t2, $v0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d7c6c: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d7c70: ld $s0, 0($sp)
    v0 = v1 | t2;                                               // 0x006d7c74: or $v0, $v1, $t2
    return;                                                     // 0x006d7c78: jr $ra
    sp = sp + 0x20;                                             // 0x006d7c7c: addiu $sp, $sp, 0x20
}