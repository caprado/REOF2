void func_006d9c30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d9c30: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d9c34: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d9c38: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d9c3c: sd $s0, 0($sp)
    s1 = a2;                                                    // 0x006d9c40: move $s1, $a2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d9c44: sd $ra, 0x30($sp)
    s0 = a0;                                                    // 0x006d9c48: move $s0, $a0
    v0 = *(int32_t*)((s0) + 0x30);                              // 0x006d9c4c: lw $v0, 0x30($s0)
    v1 = *(int32_t*)((s0) + 0x34);                              // 0x006d9c50: lw $v1, 0x34($s0)
    v0 = v0 + s1;                                               // 0x006d9c54: addu $v0, $v0, $s1
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x006d9c58: slt $v0, $v0, $v1
    if (v0 != 0) goto label_0x6d9c94;                           // 0x006d9c5c: bnez $v0, 0x6d9c94
    s2 = a1;                                                    // 0x006d9c60: move $s2, $a1
    a1 = v1 << 3;                                               // 0x006d9c64: sll $a1, $v1, 3
    a0 = *(int32_t*)((s0) + 0x38);                              // 0x006d9c68: lw $a0, 0x38($s0)
    a2 = a1;                                                    // 0x006d9c6c: move $a2, $a1
    func_006def80();  // 6def80                                 // 0x006d9c70: jal 0x6def80
    a1 = a1 | 6;                                                // 0x006d9c74: ori $a1, $a1, 6
    v1 = v0;                                                    // 0x006d9c78: move $v1, $v0
    if (v1 == 0) goto label_0x6d9d08;                           // 0x006d9c7c: beqz $v1, 0x6d9d08
    v0 = 3;                                                     // 0x006d9c80: addiu $v0, $zero, 3
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x006d9c84: lw $v0, 0x34($s0)
    *(uint32_t*)((s0) + 0x38) = v1;                             // 0x006d9c88: sw $v1, 0x38($s0)
    v0 = v0 + 6;                                                // 0x006d9c8c: addiu $v0, $v0, 6
    *(uint32_t*)((s0) + 0x34) = v0;                             // 0x006d9c90: sw $v0, 0x34($s0)
label_0x6d9c94:
    a2 = s1 + -1;                                               // 0x006d9c94: addiu $a2, $s1, -1
    if (a2 < 0) goto label_0x6d9d04;                            // 0x006d9c98: bltz $a2, 0x6d9d04
    v0 = a2 << 2;                                               // 0x006d9c9c: sll $v0, $a2, 2
    a1 = v0 + s2;                                               // 0x006d9ca0: addu $a1, $v0, $s2
    /* nop */                                                   // 0x006d9ca4: nop 
label_0x6d9ca8:
    v0 = *(int32_t*)(a1);                                       // 0x006d9ca8: lw $v0, 0($a1)
    v0 = v0 & 0x80;                                             // 0x006d9cac: andi $v0, $v0, 0x80
    if (v0 == 0) { a2 = a2 + -1; goto label_0x6d9cfc; }         // 0x006d9cb0: beqzl $v0, 0x6d9cfc
    /* (delay slot executed only when the branch above is taken) */  // 0x006d9cb4: addiu $a2, $a2, -1
    v1 = *(int32_t*)((s0) + 0x30);                              // 0x006d9cb8: lw $v1, 0x30($s0)
    a0 = *(int32_t*)((s0) + 0x38);                              // 0x006d9cbc: lw $a0, 0x38($s0)
    v0 = v1 << 3;                                               // 0x006d9cc0: sll $v0, $v1, 3
    v1 = v1 + 1;                                                // 0x006d9cc4: addiu $v1, $v1, 1
    a0 = v0 + a0;                                               // 0x006d9cc8: addu $a0, $v0, $a0
    *(uint32_t*)((s0) + 0x30) = v1;                             // 0x006d9ccc: sw $v1, 0x30($s0)
    v1 = *(int32_t*)(a1);                                       // 0x006d9cd0: lw $v1, 0($a1)
    v0 = v1 & 0x80;                                             // 0x006d9cd4: andi $v0, $v1, 0x80
    if (v0 == 0) goto label_0x6d9cf0;                           // 0x006d9cd8: beqz $v0, 0x6d9cf0
    v0 = v1 & 0xf;                                              // 0x006d9cdc: andi $v0, $v1, 0xf
    v0 = v0 << 3;                                               // 0x006d9ce0: sll $v0, $v0, 3
    v0 = v0 + s0;                                               // 0x006d9ce4: addu $v0, $v0, $s0
    goto label_0x6d9cf4;                                        // 0x006d9ce8: b 0x6d9cf4
    v0 = *(int64_t*)((v0) + 0x48);                              // 0x006d9cec: ld $v0, 0x48($v0)
label_0x6d9cf0:
    v0 = *(int32_t*)(a1);                                       // 0x006d9cf0: lw $v0, 0($a1)
label_0x6d9cf4:
    *(uint64_t*)(a0) = v0;                                      // 0x006d9cf4: sd $v0, 0($a0)
    a2 = a2 + -1;                                               // 0x006d9cf8: addiu $a2, $a2, -1
label_0x6d9cfc:
    if (a2 >= 0) goto label_0x6d9ca8;                           // 0x006d9cfc: bgez $a2, 0x6d9ca8
    a1 = a1 + -4;                                               // 0x006d9d00: addiu $a1, $a1, -4
label_0x6d9d04:
    v0 = 0;                                                     // 0x006d9d04: move $v0, $zero
label_0x6d9d08:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d9d08: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d9d0c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d9d10: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d9d14: ld $s0, 0($sp)
    return;                                                     // 0x006d9d18: jr $ra
    sp = sp + 0x40;                                             // 0x006d9d1c: addiu $sp, $sp, 0x40
}