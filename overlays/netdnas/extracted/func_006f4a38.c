void func_006f4a38() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006f4a38: addiu $sp, $sp, -0xb0
    v0 = 4;                                                     // 0x006f4a3c: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x80) = s5;                             // 0x006f4a40: sd $s5, 0x80($sp)
    a0 = sp;                                                    // 0x006f4a44: move $a0, $sp
    *(uint64_t*)((sp) + 0x70) = s4;                             // 0x006f4a48: sd $s4, 0x70($sp)
    s5 = t0;                                                    // 0x006f4a4c: move $s5, $t0
    *(uint64_t*)((sp) + 0x60) = s3;                             // 0x006f4a50: sd $s3, 0x60($sp)
    s4 = a3;                                                    // 0x006f4a54: move $s4, $a3
    *(uint32_t*)((sp) + 8) = a1;                                // 0x006f4a58: sw $a1, 8($sp)
    s3 = t1;                                                    // 0x006f4a5c: move $s3, $t1
    *(uint64_t*)((sp) + 0x90) = s6;                             // 0x006f4a60: sd $s6, 0x90($sp)
    a1 = 0;                                                     // 0x006f4a64: move $a1, $zero
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006f4a68: sd $s0, 0x30($sp)
    s6 = 0;                                                     // 0x006f4a6c: move $s6, $zero
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006f4a70: sd $ra, 0xa0($sp)
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x006f4a74: sd $s2, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s1;                             // 0x006f4a78: sd $s1, 0x40($sp)
    *(uint32_t*)((sp) + 4) = v0;                                // 0x006f4a7c: sw $v0, 4($sp)
    func_006c01a8();  // 6c01a8                                 // 0x006f4a80: jal 0x6c01a8
    *(uint32_t*)(sp) = a2;                                      // 0x006f4a84: sw $a2, 0($sp)
    s0 = v0;                                                    // 0x006f4a88: move $s0, $v0
    func_006e5fc0();  // 6e5fc0                                 // 0x006f4a8c: jal 0x6e5fc0
    a0 = s3;                                                    // 0x006f4a90: move $a0, $s3
    a0 = v0;                                                    // 0x006f4a94: move $a0, $v0
    v0 = s0 + -1;                                               // 0x006f4a98: addiu $v0, $s0, -1
    v0 = (a0 < v0) ? 1 : 0;                                     // 0x006f4a9c: slt $v0, $a0, $v0
    if (v0 == 0) goto label_0x6f4ab4;                           // 0x006f4aa0: beqz $v0, 0x6f4ab4
    a1 = 0x80;                                                  // 0x006f4aa4: addiu $a1, $zero, 0x80
    a0 = 4;                                                     // 0x006f4aa8: addiu $a0, $zero, 4
    goto label_0x6f4ad8;                                        // 0x006f4aac: b 0x6f4ad8
    a2 = 0x6f;                                                  // 0x006f4ab0: addiu $a2, $zero, 0x6f
label_0x6f4ab4:
    s2 = a0 + 1;                                                // 0x006f4ab4: addiu $s2, $a0, 1
    func_006e0128();  // 6e0128                                 // 0x006f4ab8: jal 0x6e0128
    a0 = s2;                                                    // 0x006f4abc: move $a0, $s2
    s1 = v0;                                                    // 0x006f4ac0: move $s1, $v0
    if (s1 != 0) { *(uint32_t*)((sp) + 0x20) = s1; goto label_0x6f4aec; }  // 0x006f4ac4: bnezl $s1, 0x6f4aec
    /* (delay slot executed only when the branch above is taken) */  // 0x006f4ac8: sw $s1, 0x20($sp)
    a0 = 4;                                                     // 0x006f4acc: addiu $a0, $zero, 4
    a1 = 0x80;                                                  // 0x006f4ad0: addiu $a1, $zero, 0x80
    a2 = 0x21;                                                  // 0x006f4ad4: addiu $a2, $zero, 0x21
label_0x6f4ad8:
    a3 = 0;                                                     // 0x006f4ad8: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006f4adc: jal 0x6d2f80
    t0 = 0;                                                     // 0x006f4ae0: move $t0, $zero
    goto label_0x6f4b3c;                                        // 0x006f4ae4: b 0x6f4b3c
    v0 = 0;                                                     // 0x006f4ae8: move $v0, $zero
label_0x6f4aec:
    a0 = sp;                                                    // 0x006f4aec: move $a0, $sp
    func_006c01a8();  // 6c01a8                                 // 0x006f4af0: jal 0x6c01a8
    a1 = sp + 0x20;                                             // 0x006f4af4: addiu $a1, $sp, 0x20
    a0 = s0;                                                    // 0x006f4af8: move $a0, $s0
    a2 = s4;                                                    // 0x006f4afc: move $a2, $s4
    a3 = s3;                                                    // 0x006f4b00: move $a3, $s3
    a1 = s1;                                                    // 0x006f4b04: move $a1, $s1
    func_006e6350();  // 6e6350                                 // 0x006f4b08: jal 0x6e6350
    t0 = 1;                                                     // 0x006f4b0c: addiu $t0, $zero, 1
    s0 = v0;                                                    // 0x006f4b10: move $s0, $v0
    if (s0 <= 0) goto label_0x6f4b24;                           // 0x006f4b14: blez $s0, 0x6f4b24
    a2 = s2;                                                    // 0x006f4b18: move $a2, $s2
    *(uint32_t*)(s5) = s0;                                      // 0x006f4b1c: sw $s0, 0($s5)
    s6 = 1;                                                     // 0x006f4b20: addiu $s6, $zero, 1
label_0x6f4b24:
    a0 = s1;                                                    // 0x006f4b24: move $a0, $s1
    func_00107c70();  // 107c70                                 // 0x006f4b28: jal 0x107c70
    a1 = 0;                                                     // 0x006f4b2c: move $a1, $zero
    func_006e0178();  // 6e0178                                 // 0x006f4b30: jal 0x6e0178
    a0 = s1;                                                    // 0x006f4b34: move $a0, $s1
    v0 = s6;                                                    // 0x006f4b38: move $v0, $s6
label_0x6f4b3c:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006f4b3c: ld $ra, 0xa0($sp)
    s6 = *(int64_t*)((sp) + 0x90);                              // 0x006f4b40: ld $s6, 0x90($sp)
    s5 = *(int64_t*)((sp) + 0x80);                              // 0x006f4b44: ld $s5, 0x80($sp)
    s4 = *(int64_t*)((sp) + 0x70);                              // 0x006f4b48: ld $s4, 0x70($sp)
    s3 = *(int64_t*)((sp) + 0x60);                              // 0x006f4b4c: ld $s3, 0x60($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x006f4b50: ld $s2, 0x50($sp)
    s1 = *(int64_t*)((sp) + 0x40);                              // 0x006f4b54: ld $s1, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006f4b58: ld $s0, 0x30($sp)
    return;                                                     // 0x006f4b5c: jr $ra
    sp = sp + 0xb0;                                             // 0x006f4b60: addiu $sp, $sp, 0xb0
}