void func_006d9e00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006d9e00: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d9e04: sd $s2, 0x20($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d9e08: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006d9e0c: sd $ra, 0x50($sp)
    s0 = a0;                                                    // 0x006d9e10: move $s0, $a0
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006d9e14: sd $s4, 0x40($sp)
    a0 = 0;                                                     // 0x006d9e18: move $a0, $zero
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d9e1c: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d9e20: sd $s1, 0x10($sp)
    *(uint32_t*)((s0) + 0x20) = 0;                              // 0x006d9e24: sw $zero, 0x20($s0)
    v0 = *(int64_t*)((s0) + 0xe0);                              // 0x006d9e28: ld $v0, 0xe0($s0)
    v0 = v0 & 2;                                                // 0x006d9e2c: andi $v0, $v0, 2
    s2 = (int64_t)v0 << 0x20;                                   // 0x006d9e30: dsll32 $s2, $v0, 0
    s2 = (int64_t)s2 >> 0x20;                                   // 0x006d9e34: dsra32 $s2, $s2, 0
    if (s2 == 0) goto label_0x6d9e48;                           // 0x006d9e38: beqz $s2, 0x6d9e48
    s3 = *(int32_t*)((s0) + 0x1c);                              // 0x006d9e3c: lw $s3, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0xc8);                              // 0x006d9e40: lw $v0, 0xc8($s0)
    if (v0 == 0) s2 = 0;                                        // 0x006d9e44: movz $s2, $zero, $v0
label_0x6d9e48:
    *(uint32_t*)((s0) + 0xcc) = a1;                             // 0x006d9e48: sw $a1, 0xcc($s0)
    goto label_0x6d9ee0;                                        // 0x006d9e4c: b 0x6d9ee0
    s4 = 1;                                                     // 0x006d9e50: addiu $s4, $zero, 1
    /* nop */                                                   // 0x006d9e54: nop 
label_0x6d9e58:
    v0 = v1 << 3;                                               // 0x006d9e58: sll $v0, $v1, 3
    v0 = v0 + s3;                                               // 0x006d9e5c: addu $v0, $v0, $s3
    v1 = v1 + 1;                                                // 0x006d9e60: addiu $v1, $v1, 1
    a3 = *(int64_t*)(v0);                                       // 0x006d9e64: ld $a3, 0($v0)
    if (a3 == 0) goto label_0x6d9f28;                           // 0x006d9e68: beqz $a3, 0x6d9f28
    *(uint32_t*)((s0) + 0x20) = v1;                             // 0x006d9e6c: sw $v1, 0x20($s0)
    v0 = a3 & 0xff;                                             // 0x006d9e70: andi $v0, $a3, 0xff
    a0 = *(int32_t*)(s0);                                       // 0x006d9e74: lw $a0, 0($s0)
    s1 = (int64_t)v0 << 0x20;                                   // 0x006d9e78: dsll32 $s1, $v0, 0
    s1 = (int64_t)s1 >> 0x20;                                   // 0x006d9e7c: dsra32 $s1, $s1, 0
    t0 = (unsigned)a3 >> 0x18;  // 64-bit                       // 0x006d9e80: dsrl $t0, $a3, 0x18
    v1 = (unsigned)s1 >> 4;                                     // 0x006d9e84: srl $v1, $s1, 4
    a2 = (unsigned)a3 >> 8;  // 64-bit                          // 0x006d9e88: dsrl $a2, $a3, 8
    v1 = v1 << 2;                                               // 0x006d9e8c: sll $v1, $v1, 2
    a3 = (unsigned)a3 >> 0x10;  // 64-bit                       // 0x006d9e90: dsrl $a3, $a3, 0x10
    v1 = v1 + a0;                                               // 0x006d9e94: addu $v1, $v1, $a0
    a2 = a2 & 0xff;                                             // 0x006d9e98: andi $a2, $a2, 0xff
    a3 = a3 & 0xff;                                             // 0x006d9e9c: andi $a3, $a3, 0xff
    t0 = t0 & 0xff;                                             // 0x006d9ea0: andi $t0, $t0, 0xff
    v0 = *(int32_t*)(v1);                                       // 0x006d9ea4: lw $v0, 0($v1)
    a2 = (int64_t)a2 << 0x20;                                   // 0x006d9ea8: dsll32 $a2, $a2, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x006d9eac: dsra32 $a2, $a2, 0
    a3 = (int64_t)a3 << 0x20;                                   // 0x006d9eb0: dsll32 $a3, $a3, 0
    a3 = (int64_t)a3 >> 0x20;                                   // 0x006d9eb4: dsra32 $a3, $a3, 0
    t0 = (int64_t)t0 << 0x20;                                   // 0x006d9eb8: dsll32 $t0, $t0, 0
    t0 = (int64_t)t0 >> 0x20;                                   // 0x006d9ebc: dsra32 $t0, $t0, 0
    a0 = s0;                                                    // 0x006d9ec0: move $a0, $s0
    /* call function at address in v0 */                        // 0x006d9ec4: jalr $v0
    a1 = s1 & 0xf;                                              // 0x006d9ec8: andi $a1, $s1, 0xf
    a0 = v0;                                                    // 0x006d9ecc: move $a0, $v0
    if (a0 != 0) goto label_0x6d9f2c;                           // 0x006d9ed0: bnez $a0, 0x6d9f2c
    v0 = a0;                                                    // 0x006d9ed4: move $v0, $a0
    if (s1 == s4) goto label_0x6d9f30;                          // 0x006d9ed8: beq $s1, $s4, 0x6d9f30
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006d9edc: ld $ra, 0x50($sp)
label_0x6d9ee0:
    v1 = *(int32_t*)((s0) + 0x20);                              // 0x006d9ee0: lw $v1, 0x20($s0)
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x006d9ee4: lw $v0, 0x18($s0)
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x006d9ee8: slt $v0, $v0, $v1
    if (v0 != 0) goto label_0x6d9f2c;                           // 0x006d9eec: bnez $v0, 0x6d9f2c
    v0 = 9;                                                     // 0x006d9ef0: addiu $v0, $zero, 9
    if (s2 == 0) goto label_0x6d9e58;                           // 0x006d9ef4: beqz $s2, 0x6d9e58
    a2 = s0 + 0x48;                                             // 0x006d9ef8: addiu $a2, $s0, 0x48
    v0 = *(int32_t*)((s0) + 0xc8);                              // 0x006d9efc: lw $v0, 0xc8($s0)
    a3 = 0xffff << 16;                                          // 0x006d9f00: lui $a3, 0xffff
    a1 = *(int32_t*)((s0) + 0xcc);                              // 0x006d9f04: lw $a1, 0xcc($s0)
    a0 = s0;                                                    // 0x006d9f08: move $a0, $s0
    a3 = 0xffffffff;  // a3 | 0xffff                            // 0x006d9f0c: ori $a3, $a3, 0xffff
    t0 = 0;                                                     // 0x006d9f10: move $t0, $zero
    /* call function at address in v0 */                        // 0x006d9f14: jalr $v0
    t1 = 0;                                                     // 0x006d9f18: move $t1, $zero
    a0 = v0;                                                    // 0x006d9f1c: move $a0, $v0
    if (a0 == 0) { v1 = *(int32_t*)((s0) + 0x20); goto label_0x6d9e58; }  // 0x006d9f20: beqzl $a0, 0x6d9e58
    /* (delay slot executed only when the branch above is taken) */  // 0x006d9f24: lw $v1, 0x20($s0)
label_0x6d9f28:
    v0 = a0;                                                    // 0x006d9f28: move $v0, $a0
label_0x6d9f2c:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006d9f2c: ld $ra, 0x50($sp)
label_0x6d9f30:
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006d9f30: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d9f34: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d9f38: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d9f3c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d9f40: ld $s0, 0($sp)
    return;                                                     // 0x006d9f44: jr $ra
    sp = sp + 0x60;                                             // 0x006d9f48: addiu $sp, $sp, 0x60
}