void func_001b8b40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x001b8b40: addiu $sp, $sp, -0x70
    v0 = 1;                                                     // 0x001b8b44: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x001b8b48: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x001b8b4c: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x001b8b50: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x001b8b54: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001b8b58: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x001b8b5c: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001b8b60: sq $s1, 0x10($sp)
    s2 = a2;                                                    // 0x001b8b64: move $s2, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x001b8b68: sq $s0, 0($sp)
    s1 = t1;                                                    // 0x001b8b6c: move $s1, $t1
    if (t0 != v0) goto label_0x1b8b7c;                          // 0x001b8b70: bne $t0, $v0, 0x1b8b7c
    s0 = t2;                                                    // 0x001b8b74: move $s0, $t2
    t0 = v0;                                                    // 0x001b8b78: move $t0, $v0
label_0x1b8b7c:
    v0 = 0x22 << 16;                                            // 0x001b8b7c: lui $v0, 0x22
    a0 = a3;                                                    // 0x001b8b80: move $a0, $a3
    v1 = t0 << 2;                                               // 0x001b8b84: sll $v1, $t0, 2
    v0 = 0x0021c950;  // v0 + -0x36b0                           // 0x001b8b88: addiu $v0, $v0, -0x36b0
    v0 = v0 + v1;                                               // 0x001b8b8c: addu $v0, $v0, $v1
    a2 = sp + 0x68;                                             // 0x001b8b90: addiu $a2, $sp, 0x68
    a1 = *(int32_t*)(v0);                                       // 0x001b8b94: lw $a1, 0($v0)
    func_001b8c20();  // 1b8c20                                 // 0x001b8b98: jal 0x1b8c20
    a3 = sp + 0x6c;                                             // 0x001b8b9c: addiu $a3, $sp, 0x6c
    if (v0 == 0) goto label_0x1b8bf4;                           // 0x001b8ba0: beqz $v0, 0x1b8bf4
    /* nop */                                                   // 0x001b8ba4: nop 
    if (s1 != 0) goto label_0x1b8bd8;                           // 0x001b8ba8: bnez $s1, 0x1b8bd8
    /* nop */                                                   // 0x001b8bac: nop 
    a3 = *(int32_t*)((sp) + 0x68);                              // 0x001b8bb0: lw $a3, 0x68($sp)
    a0 = s4;                                                    // 0x001b8bb4: move $a0, $s4
    t0 = *(int32_t*)((sp) + 0x6c);                              // 0x001b8bb8: lw $t0, 0x6c($sp)
    a1 = s3;                                                    // 0x001b8bbc: move $a1, $s3
    a2 = s2;                                                    // 0x001b8bc0: move $a2, $s2
    t2 = s0;                                                    // 0x001b8bc4: move $t2, $s0
    func_001ac220();  // 1ac220                                 // 0x001b8bc8: jal 0x1ac220
    t1 = -1;                                                    // 0x001b8bcc: addiu $t1, $zero, -1
    goto label_0x1b8bf8;                                        // 0x001b8bd0: b 0x1b8bf8
    ra = *(int64_t*)((sp) + 0x50);                              // 0x001b8bd4: ld $ra, 0x50($sp)
label_0x1b8bd8:
    a3 = *(int32_t*)((sp) + 0x68);                              // 0x001b8bd8: lw $a3, 0x68($sp)
    a0 = s4;                                                    // 0x001b8bdc: move $a0, $s4
    t0 = *(int32_t*)((sp) + 0x6c);                              // 0x001b8be0: lw $t0, 0x6c($sp)
    a1 = s3;                                                    // 0x001b8be4: move $a1, $s3
    a2 = s2;                                                    // 0x001b8be8: move $a2, $s2
    func_001ac590();  // 1ac590                                 // 0x001b8bec: jal 0x1ac590
    t1 = 0x2000;                                                // 0x001b8bf0: addiu $t1, $zero, 0x2000
label_0x1b8bf4:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x001b8bf4: ld $ra, 0x50($sp)
label_0x1b8bf8:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x001b8bf8: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x001b8bfc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x001b8c00: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001b8c04: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001b8c08: lq $s0, 0($sp)
    return;                                                     // 0x001b8c0c: jr $ra
    sp = sp + 0x70;                                             // 0x001b8c10: addiu $sp, $sp, 0x70
}