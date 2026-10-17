void func_006d8e70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d8e70: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006d8e74: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d8e78: sd $ra, 0x20($sp)
    s0 = 0;                                                     // 0x006d8e7c: move $s0, $zero
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d8e80: sd $s1, 0x10($sp)
    t3 = *(int32_t*)((a0) + 0xc8);                              // 0x006d8e84: lw $t3, 0xc8($a0)
    if (t3 == 0) goto label_0x6d8f80;                           // 0x006d8e88: beqz $t3, 0x6d8f80
    v0 = 2;                                                     // 0x006d8e8c: addiu $v0, $zero, 2
    v0 = a2 & 0x80;                                             // 0x006d8e90: andi $v0, $a2, 0x80
    if (v0 == 0) goto label_0x6d8eac;                           // 0x006d8e94: beqz $v0, 0x6d8eac
    v0 = a2 & 0xf;                                              // 0x006d8e98: andi $v0, $a2, 0xf
    v0 = v0 << 3;                                               // 0x006d8e9c: sll $v0, $v0, 3
    v0 = v0 + a0;                                               // 0x006d8ea0: addu $v0, $v0, $a0
    goto label_0x6d8eac;                                        // 0x006d8ea4: b 0x6d8eac
    a2 = *(int64_t*)((v0) + 0x48);                              // 0x006d8ea8: ld $a2, 0x48($v0)
label_0x6d8eac:
    v0 = a3 & 0x80;                                             // 0x006d8eac: andi $v0, $a3, 0x80
    if (v0 == 0) goto label_0x6d8ec8;                           // 0x006d8eb0: beqz $v0, 0x6d8ec8
    v0 = a3 & 0xf;                                              // 0x006d8eb4: andi $v0, $a3, 0xf
    v0 = v0 << 3;                                               // 0x006d8eb8: sll $v0, $v0, 3
    v0 = v0 + a0;                                               // 0x006d8ebc: addu $v0, $v0, $a0
    goto label_0x6d8ecc;                                        // 0x006d8ec0: b 0x6d8ecc
    t4 = *(int64_t*)((v0) + 0x48);                              // 0x006d8ec4: ld $t4, 0x48($v0)
label_0x6d8ec8:
    t4 = a3;                                                    // 0x006d8ec8: move $t4, $a3
label_0x6d8ecc:
    v0 = t0 & 0x80;                                             // 0x006d8ecc: andi $v0, $t0, 0x80
    if (v0 == 0) goto label_0x6d8ee8;                           // 0x006d8ed0: beqz $v0, 0x6d8ee8
    v0 = t0 & 0xf;                                              // 0x006d8ed4: andi $v0, $t0, 0xf
    v0 = v0 << 3;                                               // 0x006d8ed8: sll $v0, $v0, 3
    v0 = v0 + a0;                                               // 0x006d8edc: addu $v0, $v0, $a0
    goto label_0x6d8eec;                                        // 0x006d8ee0: b 0x6d8eec
    t1 = *(int64_t*)((v0) + 0x48);                              // 0x006d8ee4: ld $t1, 0x48($v0)
label_0x6d8ee8:
    t1 = t0;                                                    // 0x006d8ee8: move $t1, $t0
label_0x6d8eec:
    t2 = *(int32_t*)((a0) + 0xd0);                              // 0x006d8eec: lw $t2, 0xd0($a0)
    if (t2 >= 0) goto label_0x6d8f00;                           // 0x006d8ef0: bgez $t2, 0x6d8f00
    v0 = 0x28;                                                  // 0x006d8ef4: addiu $v0, $zero, 0x28
    goto label_0x6d8f10;                                        // 0x006d8ef8: b 0x6d8f10
    *(uint32_t*)((a0) + 0xd8) = 0;                              // 0x006d8efc: sw $zero, 0xd8($a0)
label_0x6d8f00:
    v1 = *(int32_t*)((a0) + 0x10);                              // 0x006d8f00: lw $v1, 0x10($a0)
    v0 = lo = (uint64_t)t2 * v0; hi = high32;                   // 0x006d8f04: mult $v0, $t2, $v0
    v1 = v1 + v0;                                               // 0x006d8f08: addu $v1, $v1, $v0
    *(uint32_t*)((a0) + 0xd8) = v1;                             // 0x006d8f0c: sw $v1, 0xd8($a0)
label_0x6d8f10:
    v0 = a1 ^ 1;                                                // 0x006d8f10: xori $v0, $a1, 1
    s1 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x006d8f14: sltiu $s1, $v0, 1
    if (s1 == 0) goto label_0x6d8f4c;                           // 0x006d8f18: beqz $s1, 0x6d8f4c
    a3 = a2;                                                    // 0x006d8f1c: move $a3, $a2
    s0 = *(int32_t*)((a0) + 0xd8);                              // 0x006d8f20: lw $s0, 0xd8($a0)
    v1 = *(int64_t*)(s0);                                       // 0x006d8f24: ld $v1, 0($s0)
    if (v1 == 0) goto label_0x6d8f80;                           // 0x006d8f28: beqz $v1, 0x6d8f80
    v0 = 3;                                                     // 0x006d8f2c: addiu $v0, $zero, 3
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006d8f30: lw $v0, 8($s0)
    v1 = v1 + -1;                                               // 0x006d8f34: daddiu $v1, $v1, -1
    *(uint64_t*)(s0) = v1;                                      // 0x006d8f38: sd $v1, 0($s0)
    v0 = v0 + 1;                                                // 0x006d8f3c: addiu $v0, $v0, 1
    *(uint32_t*)((s0) + 8) = v0;                                // 0x006d8f40: sw $v0, 8($s0)
    t3 = *(int32_t*)((a0) + 0xc8);                              // 0x006d8f44: lw $t3, 0xc8($a0)
    a3 = a2;                                                    // 0x006d8f48: move $a3, $a2
label_0x6d8f4c:
    a1 = *(int32_t*)((a0) + 0xcc);                              // 0x006d8f4c: lw $a1, 0xcc($a0)
    t0 = t4;                                                    // 0x006d8f50: move $t0, $t4
    /* call function at address in t3 */                        // 0x006d8f54: jalr $t3
    a2 = a0 + 0x48;                                             // 0x006d8f58: addiu $a2, $a0, 0x48
    if (s1 == 0) goto label_0x6d8f7c;                           // 0x006d8f5c: beqz $s1, 0x6d8f7c
    a0 = v0;                                                    // 0x006d8f60: move $a0, $v0
    v0 = *(int64_t*)(s0);                                       // 0x006d8f64: ld $v0, 0($s0)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006d8f68: lw $v1, 8($s0)
    v0 = v0 + 1;                                                // 0x006d8f6c: daddiu $v0, $v0, 1
    v1 = v1 + -1;                                               // 0x006d8f70: addiu $v1, $v1, -1
    *(uint64_t*)(s0) = v0;                                      // 0x006d8f74: sd $v0, 0($s0)
    *(uint32_t*)((s0) + 8) = v1;                                // 0x006d8f78: sw $v1, 8($s0)
label_0x6d8f7c:
    v0 = a0;                                                    // 0x006d8f7c: move $v0, $a0
label_0x6d8f80:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d8f80: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d8f84: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d8f88: ld $s0, 0($sp)
    return;                                                     // 0x006d8f8c: jr $ra
    sp = sp + 0x30;                                             // 0x006d8f90: addiu $sp, $sp, 0x30
}