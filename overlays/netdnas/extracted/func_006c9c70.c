void func_006c9c70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006c9c70: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c9c74: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c9c78: sd $s4, 0x40($sp)
    s1 = a1;                                                    // 0x006c9c7c: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c9c80: sd $s2, 0x20($sp)
    s4 = 0;                                                     // 0x006c9c84: move $s4, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x006c9c88: sd $s0, 0($sp)
    s2 = a0;                                                    // 0x006c9c8c: move $s2, $a0
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006c9c90: sd $ra, 0x50($sp)
    s0 = a2;                                                    // 0x006c9c94: move $s0, $a2
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c9c98: sd $s3, 0x30($sp)
    if (s0 <= 0) goto label_0x6c9cd8;                           // 0x006c9c9c: blez $s0, 0x6c9cd8
    *(uint8_t*)(s1) = 0;                                        // 0x006c9ca0: sb $zero, 0($s1)
    a0 = *(int32_t*)((s2) + 0x1c);                              // 0x006c9ca4: lw $a0, 0x1c($s2)
    a1 = 0;                                                     // 0x006c9ca8: move $a1, $zero
    func_00118b38();  // 118b38                                 // 0x006c9cac: jal 0x118b38
    a2 = 1;                                                     // 0x006c9cb0: addiu $a2, $zero, 1
    s3 = v0;                                                    // 0x006c9cb4: move $s3, $v0
    v0 = -1;                                                    // 0x006c9cb8: addiu $v0, $zero, -1
    if (s3 == v0) goto label_0x6c9cd8;                          // 0x006c9cbc: beq $s3, $v0, 0x6c9cd8
    a2 = s0 + -1;                                               // 0x006c9cc0: addiu $a2, $s0, -1
    a0 = *(int32_t*)((s2) + 0x1c);                              // 0x006c9cc4: lw $a0, 0x1c($s2)
    func_00118d70();  // 118d70                                 // 0x006c9cc8: jal 0x118d70
    a1 = s1;                                                    // 0x006c9ccc: move $a1, $s1
    if (v0 > 0) goto label_0x6c9ce0;                            // 0x006c9cd0: bgtz $v0, 0x6c9ce0
    a1 = 0x75 << 16;                                            // 0x006c9cd4: lui $a1, 0x75
label_0x6c9cd8:
    goto label_0x6c9d40;                                        // 0x006c9cd8: b 0x6c9d40
    v0 = 0;                                                     // 0x006c9cdc: move $v0, $zero
label_0x6c9ce0:
    a0 = s1;                                                    // 0x006c9ce0: move $a0, $s1
    func_0010ad80();  // 10ad80                                 // 0x006c9ce4: jal 0x10ad80
    a1 = 0x0074be00;  // a1 + -0x4200                           // 0x006c9ce8: addiu $a1, $a1, -0x4200
    s0 = v0;                                                    // 0x006c9cec: move $s0, $v0
    a0 = s1 + s0;                                               // 0x006c9cf0: addu $a0, $s1, $s0
    v1 = *(int8_t*)(a0);                                        // 0x006c9cf4: lb $v1, 0($a0)
    s0 = s0 + 1;                                                // 0x006c9cf8: addiu $s0, $s0, 1
    v1 = v1 ^ 0xa;                                              // 0x006c9cfc: xori $v1, $v1, 0xa
    if (v1 != 0) s0 = v0;                                       // 0x006c9d00: movn $s0, $v0, $v1
    v0 = s1 + s0;                                               // 0x006c9d04: addu $v0, $s1, $s0
    *(uint8_t*)(v0) = 0;                                        // 0x006c9d08: sb $zero, 0($v0)
    v1 = *(int8_t*)(s1);                                        // 0x006c9d0c: lb $v1, 0($s1)
    if (v1 == 0) { a0 = *(int32_t*)((s2) + 0x1c); goto label_0x6c9d28; }  // 0x006c9d10: beqzl $v1, 0x6c9d28
    /* (delay slot executed only when the branch above is taken) */  // 0x006c9d14: lw $a0, 0x1c($s2)
    func_0010ae00();  // 10ae00                                 // 0x006c9d18: jal 0x10ae00
    a0 = s1;                                                    // 0x006c9d1c: move $a0, $s1
    s4 = v0;                                                    // 0x006c9d20: move $s4, $v0
    a0 = *(int32_t*)((s2) + 0x1c);                              // 0x006c9d24: lw $a0, 0x1c($s2)
label_0x6c9d28:
    a1 = s3 + s0;                                               // 0x006c9d28: addu $a1, $s3, $s0
    func_00118b38();  // 118b38                                 // 0x006c9d2c: jal 0x118b38
    a2 = 0;                                                     // 0x006c9d30: move $a2, $zero
    v0 = ~v0;                                                   // 0x006c9d34: not $v0, $v0
    if (v0 == 0) s4 = 0;                                        // 0x006c9d38: movz $s4, $zero, $v0
    v0 = s4;                                                    // 0x006c9d3c: move $v0, $s4
label_0x6c9d40:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006c9d40: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c9d44: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c9d48: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c9d4c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c9d50: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c9d54: ld $s0, 0($sp)
    return;                                                     // 0x006c9d58: jr $ra
    sp = sp + 0x60;                                             // 0x006c9d5c: addiu $sp, $sp, 0x60
}