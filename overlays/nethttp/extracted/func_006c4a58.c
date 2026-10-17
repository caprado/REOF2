void func_006c4a58() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = -1;                                                    // 0x006c4a58: addiu $v0, $zero, -1
    sp = sp + -0x60;                                            // 0x006c4a5c: addiu $sp, $sp, -0x60
    v0 = (v0 < a1) ? 1 : 0;                                     // 0x006c4a60: slt $v0, $v0, $a1
    v1 = a1 + 0x3f;                                             // 0x006c4a64: addiu $v1, $a1, 0x3f
    if (v0 != 0) v1 = a1;                                       // 0x006c4a68: movn $v1, $a1, $v0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c4a6c: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c4a70: sd $s1, 0x10($sp)
    s3 = v1 >> 6;                                               // 0x006c4a74: sra $s3, $v1, 6
    *(uint64_t*)(sp) = s0;                                      // 0x006c4a78: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006c4a7c: move $s1, $a0
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006c4a80: sd $ra, 0x50($sp)
    s0 = s3;                                                    // 0x006c4a84: move $s0, $s3
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c4a88: sd $s4, 0x40($sp)
    v0 = s0 << 6;                                               // 0x006c4a8c: sll $v0, $s0, 6
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c4a90: sd $s2, 0x20($sp)
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006c4a94: lw $a0, 4($s1)
    v1 = (s0 < a0) ? 1 : 0;                                     // 0x006c4a98: slt $v1, $s0, $a0
    if (v1 != 0) goto label_0x6c4b28;                           // 0x006c4a9c: bnez $v1, 0x6c4b28
    s3 = a1 - v0;                                               // 0x006c4aa0: subu $s3, $a1, $v0
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006c4aa4: lw $v0, 8($s1)
    s2 = s0 + 1;                                                // 0x006c4aa8: addiu $s2, $s0, 1
    v0 = (v0 < s2) ? 1 : 0;                                     // 0x006c4aac: slt $v0, $v0, $s2
    if (v0 == 0) goto label_0x6c4ad4;                           // 0x006c4ab0: beqz $v0, 0x6c4ad4
    s4 = s2;                                                    // 0x006c4ab4: move $s4, $s2
    a0 = s1;                                                    // 0x006c4ab8: move $a0, $s1
    func_006c4478();  // 6c4478                                 // 0x006c4abc: jal 0x6c4478
    a1 = s2;                                                    // 0x006c4ac0: move $a1, $s2
    if (v0 != 0) { a0 = *(int32_t*)((s1) + 4); goto label_0x6c4ae4; }  // 0x006c4ac4: bnezl $v0, 0x6c4ae4
    /* (delay slot executed only when the branch above is taken) */  // 0x006c4ac8: lw $a0, 4($s1)
    goto label_0x6c4b4c;                                        // 0x006c4acc: b 0x6c4b4c
    v0 = 0;                                                     // 0x006c4ad0: move $v0, $zero
label_0x6c4ad4:
    if (s1 != 0) goto label_0x6c4ae8;                           // 0x006c4ad4: bnez $s1, 0x6c4ae8
    a1 = a0;                                                    // 0x006c4ad8: move $a1, $a0
    goto label_0x6c4b4c;                                        // 0x006c4adc: b 0x6c4b4c
    v0 = 0;                                                     // 0x006c4ae0: move $v0, $zero
label_0x6c4ae4:
    a1 = a0;                                                    // 0x006c4ae4: move $a1, $a0
label_0x6c4ae8:
    v0 = (a1 < s2) ? 1 : 0;                                     // 0x006c4ae8: slt $v0, $a1, $s2
    if (v0 == 0) goto label_0x6c4b20;                           // 0x006c4aec: beqz $v0, 0x6c4b20
    a2 = s0 << 3;                                               // 0x006c4af0: sll $a2, $s0, 3
    /* nop */                                                   // 0x006c4af4: nop 
label_0x6c4af8:
    v0 = *(int32_t*)(s1);                                       // 0x006c4af8: lw $v0, 0($s1)
    v1 = a1 << 3;                                               // 0x006c4afc: sll $v1, $a1, 3
    a1 = a1 + 1;                                                // 0x006c4b00: addiu $a1, $a1, 1
    v1 = v1 + v0;                                               // 0x006c4b04: addu $v1, $v1, $v0
    a0 = (a1 < s4) ? 1 : 0;                                     // 0x006c4b08: slt $a0, $a1, $s4
    *(uint64_t*)(v1) = 0;                                       // 0x006c4b0c: sd $zero, 0($v1)
    if (a0 != 0) goto label_0x6c4af8;                           // 0x006c4b10: bnez $a0, 0x6c4af8
    /* nop */                                                   // 0x006c4b14: nop 
    goto label_0x6c4b2c;                                        // 0x006c4b18: b 0x6c4b2c
    *(uint32_t*)((s1) + 4) = s2;                                // 0x006c4b1c: sw $s2, 4($s1)
label_0x6c4b20:
    goto label_0x6c4b2c;                                        // 0x006c4b20: b 0x6c4b2c
    *(uint32_t*)((s1) + 4) = s2;                                // 0x006c4b24: sw $s2, 4($s1)
label_0x6c4b28:
    a2 = s0 << 3;                                               // 0x006c4b28: sll $a2, $s0, 3
label_0x6c4b2c:
    a1 = *(int32_t*)(s1);                                       // 0x006c4b2c: lw $a1, 0($s1)
    a0 = 1;                                                     // 0x006c4b30: addiu $a0, $zero, 1
    a0 = a0 << s3;                                              // 0x006c4b34: dsllv $a0, $a0, $s3
    v0 = 1;                                                     // 0x006c4b38: addiu $v0, $zero, 1
    a1 = a2 + a1;                                               // 0x006c4b3c: addu $a1, $a2, $a1
    v1 = *(int64_t*)(a1);                                       // 0x006c4b40: ld $v1, 0($a1)
    v1 = v1 | a0;                                               // 0x006c4b44: or $v1, $v1, $a0
    *(uint64_t*)(a1) = v1;                                      // 0x006c4b48: sd $v1, 0($a1)
label_0x6c4b4c:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006c4b4c: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c4b50: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c4b54: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c4b58: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c4b5c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c4b60: ld $s0, 0($sp)
    return;                                                     // 0x006c4b64: jr $ra
    sp = sp + 0x60;                                             // 0x006c4b68: addiu $sp, $sp, 0x60
}