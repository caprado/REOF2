void func_00700ac0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x00700ac0: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x00700ac4: sd $s6, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x00700ac8: sd $s5, 0x60($sp)
    s6 = 0;                                                     // 0x00700acc: move $s6, $zero
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x00700ad0: sd $s3, 0x40($sp)
    s5 = a0;                                                    // 0x00700ad4: move $s5, $a0
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x00700ad8: sd $ra, 0x80($sp)
    s3 = a1;                                                    // 0x00700adc: move $s3, $a1
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x00700ae0: sd $s4, 0x50($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x00700ae4: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x00700ae8: sd $s1, 0x20($sp)
    if (s5 != 0) goto label_0x700afc;                           // 0x00700aec: bnez $s5, 0x700afc
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00700af0: sd $s0, 0x10($sp)
    goto label_0x700ccc;                                        // 0x00700af4: b 0x700ccc
    v0 = 0;                                                     // 0x00700af8: move $v0, $zero
label_0x700afc:
    func_007009e0();  // 7009e0                                 // 0x00700afc: jal 0x7009e0
    /* nop */                                                   // 0x00700b00: nop 
    s4 = v0;                                                    // 0x00700b04: move $s4, $v0
    if (s4 == 0) goto label_0x700ccc;                           // 0x00700b08: beqz $s4, 0x700ccc
    v0 = s6;                                                    // 0x00700b0c: move $v0, $s6
    s1 = *(int32_t*)(s4);                                       // 0x00700b10: lw $s1, 0($s4)
    func_006d9d98();  // 6d9d98                                 // 0x00700b14: jal 0x6d9d98
    a0 = s3;                                                    // 0x00700b18: move $a0, $s3
    func_006d7890();  // 6d7890                                 // 0x00700b1c: jal 0x6d7890
    a0 = v0;                                                    // 0x00700b20: move $a0, $v0
    s0 = v0;                                                    // 0x00700b24: move $s0, $v0
    if (s0 == 0) goto label_0x700cb8;                           // 0x00700b28: beqz $s0, 0x700cb8
    /* nop */                                                   // 0x00700b2c: nop 
    func_006bea08();  // 6bea08                                 // 0x00700b30: jal 0x6bea08
    a0 = *(int32_t*)(s1);                                       // 0x00700b34: lw $a0, 0($s1)
    *(uint32_t*)(s1) = s0;                                      // 0x00700b38: sw $s0, 0($s1)
    v0 = *(int32_t*)((s3) + 0x10);                              // 0x00700b3c: lw $v0, 0x10($s3)
    if (v0 == 0) goto label_0x700b54;                           // 0x00700b40: beqz $v0, 0x700b54
    v0 = 6;                                                     // 0x00700b44: addiu $v0, $zero, 6
    v1 = *(int32_t*)(s3);                                       // 0x00700b48: lw $v1, 0($s3)
    if (v1 != v0) goto label_0x700b8c;                          // 0x00700b4c: bne $v1, $v0, 0x700b8c
    v0 = 0x74;                                                  // 0x00700b50: addiu $v0, $zero, 0x74
label_0x700b54:
    a0 = *(int32_t*)((s1) + 4);                                 // 0x00700b54: lw $a0, 4($s1)
    if (a0 == 0) goto label_0x700b6c;                           // 0x00700b58: beqz $a0, 0x700b6c
    v0 = 5;                                                     // 0x00700b5c: addiu $v0, $zero, 5
    v1 = *(int32_t*)(a0);                                       // 0x00700b60: lw $v1, 0($a0)
    if (v1 == v0) { a0 = s3; goto label_0x700c2c; }             // 0x00700b64: beql $v1, $v0, 0x700c2c
    /* (delay slot executed only when the branch above is taken) */  // 0x00700b68: move $a0, $s3
label_0x700b6c:
    func_006c0b80();  // 6c0b80                                 // 0x00700b6c: jal 0x6c0b80
    /* nop */                                                   // 0x00700b70: nop 
    func_006c0b28();  // 6c0b28                                 // 0x00700b74: jal 0x6c0b28
    /* nop */                                                   // 0x00700b78: nop 
    v1 = 5;                                                     // 0x00700b7c: addiu $v1, $zero, 5
    *(uint32_t*)((s1) + 4) = v0;                                // 0x00700b80: sw $v0, 4($s1)
    goto label_0x700c28;                                        // 0x00700b84: b 0x700c28
    *(uint32_t*)(v0) = v1;                                      // 0x00700b88: sw $v1, 0($v0)
label_0x700b8c:
    if (v1 == v0) goto label_0x700bb0;                          // 0x00700b8c: beq $v1, $v0, 0x700bb0
    a2 = 0x99;                                                  // 0x00700b90: addiu $a2, $zero, 0x99
    a0 = 0xb;                                                   // 0x00700b94: addiu $a0, $zero, 0xb
    a1 = 0xd2;                                                  // 0x00700b98: addiu $a1, $zero, 0xd2
    a3 = 0;                                                     // 0x00700b9c: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x00700ba0: jal 0x6d2f80
    t0 = 0;                                                     // 0x00700ba4: move $t0, $zero
    goto label_0x700cb8;                                        // 0x00700ba8: b 0x700cb8
    /* nop */                                                   // 0x00700bac: nop 
label_0x700bb0:
    s0 = *(int32_t*)((s3) + 0xc);                               // 0x00700bb0: lw $s0, 0xc($s3)
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x00700bb4: sw $zero, 8($s0)
    func_006c0b80();  // 6c0b80                                 // 0x00700bb8: jal 0x6c0b80
    a0 = *(int32_t*)((s1) + 4);                                 // 0x00700bbc: lw $a0, 4($s1)
    a0 = s0;                                                    // 0x00700bc0: move $a0, $s0
    func_006d5320();  // 6d5320                                 // 0x00700bc4: jal 0x6d5320
    a1 = 0;                                                     // 0x00700bc8: move $a1, $zero
    s2 = v0;                                                    // 0x00700bcc: move $s2, $v0
    func_006e0128();  // 6e0128                                 // 0x00700bd0: jal 0x6e0128
    a0 = s2;                                                    // 0x00700bd4: move $a0, $s2
    *(uint32_t*)(sp) = v0;                                      // 0x00700bd8: sw $v0, 0($sp)
    a0 = s0;                                                    // 0x00700bdc: move $a0, $s0
    *(uint32_t*)((sp) + 4) = v0;                                // 0x00700be0: sw $v0, 4($sp)
    func_006d5320();  // 6d5320                                 // 0x00700be4: jal 0x6d5320
    a1 = sp;                                                    // 0x00700be8: move $a1, $sp
    func_006c0b28();  // 6c0b28                                 // 0x00700bec: jal 0x6c0b28
    /* nop */                                                   // 0x00700bf0: nop 
    v1 = 0x10;                                                  // 0x00700bf4: addiu $v1, $zero, 0x10
    *(uint32_t*)((s1) + 4) = v0;                                // 0x00700bf8: sw $v0, 4($s1)
    func_006bf6d8();  // 6bf6d8                                 // 0x00700bfc: jal 0x6bf6d8
    *(uint32_t*)(v0) = v1;                                      // 0x00700c00: sw $v1, 0($v0)
    v1 = *(int32_t*)((s1) + 4);                                 // 0x00700c04: lw $v1, 4($s1)
    a2 = s2;                                                    // 0x00700c08: move $a2, $s2
    a1 = *(int32_t*)((sp) + 4);                                 // 0x00700c0c: lw $a1, 4($sp)
    *(uint32_t*)((v1) + 4) = v0;                                // 0x00700c10: sw $v0, 4($v1)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x00700c14: lw $v0, 4($s1)
    func_006bf5f8();  // 6bf5f8                                 // 0x00700c18: jal 0x6bf5f8
    a0 = *(int32_t*)((v0) + 4);                                 // 0x00700c1c: lw $a0, 4($v0)
    func_006e0178();  // 6e0178                                 // 0x00700c20: jal 0x6e0178
    a0 = *(int32_t*)((sp) + 4);                                 // 0x00700c24: lw $a0, 4($sp)
label_0x700c28:
    a0 = s3;                                                    // 0x00700c28: move $a0, $s3
label_0x700c2c:
    func_006d54e0();  // 6d54e0                                 // 0x00700c2c: jal 0x6d54e0
    a1 = 0;                                                     // 0x00700c30: move $a1, $zero
    s2 = v0;                                                    // 0x00700c34: move $s2, $v0
    func_006e0128();  // 6e0128                                 // 0x00700c38: jal 0x6e0128
    a0 = s2 + 1;                                                // 0x00700c3c: addiu $a0, $s2, 1
    s0 = v0;                                                    // 0x00700c40: move $s0, $v0
    if (s0 == 0) goto label_0x700cb8;                           // 0x00700c44: beqz $s0, 0x700cb8
    a0 = s3;                                                    // 0x00700c48: move $a0, $s3
    *(uint32_t*)((sp) + 4) = s0;                                // 0x00700c4c: sw $s0, 4($sp)
    func_006d54e0();  // 6d54e0                                 // 0x00700c50: jal 0x6d54e0
    a1 = sp | 4;                                                // 0x00700c54: ori $a1, $sp, 4
    a0 = *(int32_t*)((s4) + 4);                                 // 0x00700c58: lw $a0, 4($s4)
    a2 = s2;                                                    // 0x00700c5c: move $a2, $s2
    func_006bf5f8();  // 6bf5f8                                 // 0x00700c60: jal 0x6bf5f8
    a1 = s0;                                                    // 0x00700c64: move $a1, $s0
    if (v0 == 0) goto label_0x700cb8;                           // 0x00700c68: beqz $v0, 0x700cb8
    /* nop */                                                   // 0x00700c6c: nop 
    func_006e0178();  // 6e0178                                 // 0x00700c70: jal 0x6e0178
    a0 = s0;                                                    // 0x00700c74: move $a0, $s0
    a3 = 0x75 << 16;                                            // 0x00700c78: lui $a3, 0x75
    a0 = s3 + 8;                                                // 0x00700c7c: addiu $a0, $s3, 8
    a3 = 0x0074fb90;  // a3 + -0x470                            // 0x00700c80: addiu $a3, $a3, -0x470
    a1 = 1;                                                     // 0x00700c84: addiu $a1, $zero, 1
    a2 = 0xa;                                                   // 0x00700c88: addiu $a2, $zero, 0xa
    func_006dfe68();  // 6dfe68                                 // 0x00700c8c: jal 0x6dfe68
    t0 = 0x96;                                                  // 0x00700c90: addiu $t0, $zero, 0x96
    *(uint32_t*)((s4) + 8) = s3;                                // 0x00700c94: sw $s3, 8($s4)
    a0 = *(int32_t*)(s5);                                       // 0x00700c98: lw $a0, 0($s5)
    if (a0 == 0) { *(uint32_t*)(s5) = s4; goto label_0x700cb0; }  // 0x00700c9c: beqzl $a0, 0x700cb0
    /* (delay slot executed only when the branch above is taken) */  // 0x00700ca0: sw $s4, 0($s5)
    func_00700a60();  // 700a60                                 // 0x00700ca4: jal 0x700a60
    /* nop */                                                   // 0x00700ca8: nop 
    *(uint32_t*)(s5) = s4;                                      // 0x00700cac: sw $s4, 0($s5)
label_0x700cb0:
    s6 = 1;                                                     // 0x00700cb0: addiu $s6, $zero, 1
    s4 = 0;                                                     // 0x00700cb4: move $s4, $zero
label_0x700cb8:
    if (s4 == 0) goto label_0x700ccc;                           // 0x00700cb8: beqz $s4, 0x700ccc
    v0 = s6;                                                    // 0x00700cbc: move $v0, $s6
    func_00700a60();  // 700a60                                 // 0x00700cc0: jal 0x700a60
    a0 = s4;                                                    // 0x00700cc4: move $a0, $s4
    v0 = s6;                                                    // 0x00700cc8: move $v0, $s6
label_0x700ccc:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x00700ccc: ld $ra, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x00700cd0: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x00700cd4: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x00700cd8: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x00700cdc: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x00700ce0: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x00700ce4: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00700ce8: ld $s0, 0x10($sp)
    return;                                                     // 0x00700cec: jr $ra
    sp = sp + 0x90;                                             // 0x00700cf0: addiu $sp, $sp, 0x90
}