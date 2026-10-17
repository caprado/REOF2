void func_006c5cd8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006c5cd8: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006c5cdc: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c5ce0: sd $s4, 0x40($sp)
    s5 = a1;                                                    // 0x006c5ce4: move $s5, $a1
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006c5ce8: sd $ra, 0x60($sp)
    s4 = a0;                                                    // 0x006c5cec: move $s4, $a0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c5cf0: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c5cf4: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c5cf8: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c5cfc: sd $s0, 0($sp)
    a1 = *(int32_t*)((s4) + 4);                                 // 0x006c5d00: lw $a1, 4($s4)
    if (a1 != 0) goto label_0x6c5d14;                           // 0x006c5d04: bnez $a1, 0x6c5d14
    s3 = a1 + -1;                                               // 0x006c5d08: addiu $s3, $a1, -1
    goto label_0x6c5d94;                                        // 0x006c5d0c: b 0x6c5d94
    v0 = 0;                                                     // 0x006c5d10: move $v0, $zero
label_0x6c5d14:
    if (s3 < 0) goto label_0x6c5d6c;                            // 0x006c5d14: bltz $s3, 0x6c5d6c
    s2 = 0;                                                     // 0x006c5d18: move $s2, $zero
    /* nop */                                                   // 0x006c5d1c: nop 
label_0x6c5d20:
    v0 = *(int32_t*)(s4);                                       // 0x006c5d20: lw $v0, 0($s4)
    s0 = s3 << 3;                                               // 0x006c5d24: sll $s0, $s3, 3
    a0 = s2;                                                    // 0x006c5d28: move $a0, $s2
    a2 = s5;                                                    // 0x006c5d2c: move $a2, $s5
    v0 = s0 + v0;                                               // 0x006c5d30: addu $v0, $s0, $v0
    s3 = s3 + -1;                                               // 0x006c5d34: addiu $s3, $s3, -1
    s2 = *(int64_t*)(v0);                                       // 0x006c5d38: ld $s2, 0($v0)
    func_006c8e90();  // 6c8e90                                 // 0x006c5d3c: jal 0x6c8e90
    a1 = s2;                                                    // 0x006c5d40: move $a1, $s2
    s1 = v0;                                                    // 0x006c5d44: move $s1, $v0
    a1 = s5;                                                    // 0x006c5d48: move $a1, $s5
    func_0010f748();  // 10f748                                 // 0x006c5d4c: jal 0x10f748
    a0 = s1;                                                    // 0x006c5d50: move $a0, $s1
    v1 = *(int32_t*)(s4);                                       // 0x006c5d54: lw $v1, 0($s4)
    s2 = s2 - v0;  // 64-bit                                    // 0x006c5d58: dsubu $s2, $s2, $v0
    s0 = s0 + v1;                                               // 0x006c5d5c: addu $s0, $s0, $v1
    if (s3 >= 0) goto label_0x6c5d20;                           // 0x006c5d60: bgez $s3, 0x6c5d20
    *(uint64_t*)(s0) = s1;                                      // 0x006c5d64: sd $s1, 0($s0)
    a1 = *(int32_t*)((s4) + 4);                                 // 0x006c5d68: lw $a1, 4($s4)
label_0x6c5d6c:
    if (a1 <= 0) goto label_0x6c5d90;                           // 0x006c5d6c: blez $a1, 0x6c5d90
    v1 = a1 << 3;                                               // 0x006c5d70: sll $v1, $a1, 3
    v0 = *(int32_t*)(s4);                                       // 0x006c5d74: lw $v0, 0($s4)
    v1 = v1 + v0;                                               // 0x006c5d78: addu $v1, $v1, $v0
    a0 = *(int64_t*)((v1) + -8);                                // 0x006c5d7c: ld $a0, -8($v1)
    if (a0 != 0) goto label_0x6c5d94;                           // 0x006c5d80: bnez $a0, 0x6c5d94
    v0 = s2;                                                    // 0x006c5d84: move $v0, $s2
    v0 = a1 + -1;                                               // 0x006c5d88: addiu $v0, $a1, -1
    *(uint32_t*)((s4) + 4) = v0;                                // 0x006c5d8c: sw $v0, 4($s4)
label_0x6c5d90:
    v0 = s2;                                                    // 0x006c5d90: move $v0, $s2
label_0x6c5d94:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006c5d94: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006c5d98: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c5d9c: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c5da0: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c5da4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c5da8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c5dac: ld $s0, 0($sp)
    return;                                                     // 0x006c5db0: jr $ra
    sp = sp + 0x70;                                             // 0x006c5db4: addiu $sp, $sp, 0x70
}