void func_007009f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x007009f0: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x007009f4: sd $s6, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x007009f8: sd $s5, 0x60($sp)
    s6 = 0;                                                     // 0x007009fc: move $s6, $zero
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x00700a00: sd $s3, 0x40($sp)
    s5 = a0;                                                    // 0x00700a04: move $s5, $a0
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x00700a08: sd $ra, 0x80($sp)
    s3 = a1;                                                    // 0x00700a0c: move $s3, $a1
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x00700a10: sd $s4, 0x50($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x00700a14: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x00700a18: sd $s1, 0x20($sp)
    if (s5 != 0) goto label_0x700a2c;                           // 0x00700a1c: bnez $s5, 0x700a2c
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00700a20: sd $s0, 0x10($sp)
    goto label_0x700bfc;                                        // 0x00700a24: b 0x700bfc
    v0 = 0;                                                     // 0x00700a28: move $v0, $zero
label_0x700a2c:
    func_00700910();  // 700910                                 // 0x00700a2c: jal 0x700910
    /* nop */                                                   // 0x00700a30: nop 
    s4 = v0;                                                    // 0x00700a34: move $s4, $v0
    if (s4 == 0) goto label_0x700bfc;                           // 0x00700a38: beqz $s4, 0x700bfc
    v0 = s6;                                                    // 0x00700a3c: move $v0, $s6
    s1 = *(int32_t*)(s4);                                       // 0x00700a40: lw $s1, 0($s4)
    func_006da520();  // 6da520                                 // 0x00700a44: jal 0x6da520
    a0 = s3;                                                    // 0x00700a48: move $a0, $s3
    func_006d8018();  // 6d8018                                 // 0x00700a4c: jal 0x6d8018
    a0 = v0;                                                    // 0x00700a50: move $a0, $v0
    s0 = v0;                                                    // 0x00700a54: move $s0, $v0
    if (s0 == 0) goto label_0x700be8;                           // 0x00700a58: beqz $s0, 0x700be8
    /* nop */                                                   // 0x00700a5c: nop 
    func_006be7e8();  // 6be7e8                                 // 0x00700a60: jal 0x6be7e8
    a0 = *(int32_t*)(s1);                                       // 0x00700a64: lw $a0, 0($s1)
    *(uint32_t*)(s1) = s0;                                      // 0x00700a68: sw $s0, 0($s1)
    v0 = *(int32_t*)((s3) + 0x10);                              // 0x00700a6c: lw $v0, 0x10($s3)
    if (v0 == 0) goto label_0x700a84;                           // 0x00700a70: beqz $v0, 0x700a84
    v0 = 6;                                                     // 0x00700a74: addiu $v0, $zero, 6
    v1 = *(int32_t*)(s3);                                       // 0x00700a78: lw $v1, 0($s3)
    if (v1 != v0) goto label_0x700abc;                          // 0x00700a7c: bne $v1, $v0, 0x700abc
    v0 = 0x74;                                                  // 0x00700a80: addiu $v0, $zero, 0x74
label_0x700a84:
    a0 = *(int32_t*)((s1) + 4);                                 // 0x00700a84: lw $a0, 4($s1)
    if (a0 == 0) goto label_0x700a9c;                           // 0x00700a88: beqz $a0, 0x700a9c
    v0 = 5;                                                     // 0x00700a8c: addiu $v0, $zero, 5
    v1 = *(int32_t*)(a0);                                       // 0x00700a90: lw $v1, 0($a0)
    if (v1 == v0) { a0 = s3; goto label_0x700b5c; }             // 0x00700a94: beql $v1, $v0, 0x700b5c
    /* (delay slot executed only when the branch above is taken) */  // 0x00700a98: move $a0, $s3
label_0x700a9c:
    func_006c0960();  // 6c0960                                 // 0x00700a9c: jal 0x6c0960
    /* nop */                                                   // 0x00700aa0: nop 
    func_006c0908();  // 6c0908                                 // 0x00700aa4: jal 0x6c0908
    /* nop */                                                   // 0x00700aa8: nop 
    v1 = 5;                                                     // 0x00700aac: addiu $v1, $zero, 5
    *(uint32_t*)((s1) + 4) = v0;                                // 0x00700ab0: sw $v0, 4($s1)
    goto label_0x700b58;                                        // 0x00700ab4: b 0x700b58
    *(uint32_t*)(v0) = v1;                                      // 0x00700ab8: sw $v1, 0($v0)
label_0x700abc:
    if (v1 == v0) goto label_0x700ae0;                          // 0x00700abc: beq $v1, $v0, 0x700ae0
    a2 = 0x99;                                                  // 0x00700ac0: addiu $a2, $zero, 0x99
    a0 = 0xb;                                                   // 0x00700ac4: addiu $a0, $zero, 0xb
    a1 = 0xd2;                                                  // 0x00700ac8: addiu $a1, $zero, 0xd2
    a3 = 0;                                                     // 0x00700acc: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x00700ad0: jal 0x6d3230
    t0 = 0;                                                     // 0x00700ad4: move $t0, $zero
    goto label_0x700be8;                                        // 0x00700ad8: b 0x700be8
    /* nop */                                                   // 0x00700adc: nop 
label_0x700ae0:
    s0 = *(int32_t*)((s3) + 0xc);                               // 0x00700ae0: lw $s0, 0xc($s3)
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x00700ae4: sw $zero, 8($s0)
    func_006c0960();  // 6c0960                                 // 0x00700ae8: jal 0x6c0960
    a0 = *(int32_t*)((s1) + 4);                                 // 0x00700aec: lw $a0, 4($s1)
    a0 = s0;                                                    // 0x00700af0: move $a0, $s0
    func_006d5aa8();  // 6d5aa8                                 // 0x00700af4: jal 0x6d5aa8
    a1 = 0;                                                     // 0x00700af8: move $a1, $zero
    s2 = v0;                                                    // 0x00700afc: move $s2, $v0
    func_006def58();  // 6def58                                 // 0x00700b00: jal 0x6def58
    a0 = s2;                                                    // 0x00700b04: move $a0, $s2
    *(uint32_t*)(sp) = v0;                                      // 0x00700b08: sw $v0, 0($sp)
    a0 = s0;                                                    // 0x00700b0c: move $a0, $s0
    *(uint32_t*)((sp) + 4) = v0;                                // 0x00700b10: sw $v0, 4($sp)
    func_006d5aa8();  // 6d5aa8                                 // 0x00700b14: jal 0x6d5aa8
    a1 = sp;                                                    // 0x00700b18: move $a1, $sp
    func_006c0908();  // 6c0908                                 // 0x00700b1c: jal 0x6c0908
    /* nop */                                                   // 0x00700b20: nop 
    v1 = 0x10;                                                  // 0x00700b24: addiu $v1, $zero, 0x10
    *(uint32_t*)((s1) + 4) = v0;                                // 0x00700b28: sw $v0, 4($s1)
    func_006bf4b8();  // 6bf4b8                                 // 0x00700b2c: jal 0x6bf4b8
    *(uint32_t*)(v0) = v1;                                      // 0x00700b30: sw $v1, 0($v0)
    v1 = *(int32_t*)((s1) + 4);                                 // 0x00700b34: lw $v1, 4($s1)
    a2 = s2;                                                    // 0x00700b38: move $a2, $s2
    a1 = *(int32_t*)((sp) + 4);                                 // 0x00700b3c: lw $a1, 4($sp)
    *(uint32_t*)((v1) + 4) = v0;                                // 0x00700b40: sw $v0, 4($v1)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x00700b44: lw $v0, 4($s1)
    func_006bf3d8();  // 6bf3d8                                 // 0x00700b48: jal 0x6bf3d8
    a0 = *(int32_t*)((v0) + 4);                                 // 0x00700b4c: lw $a0, 4($v0)
    func_006defa8();  // 6defa8                                 // 0x00700b50: jal 0x6defa8
    a0 = *(int32_t*)((sp) + 4);                                 // 0x00700b54: lw $a0, 4($sp)
label_0x700b58:
    a0 = s3;                                                    // 0x00700b58: move $a0, $s3
label_0x700b5c:
    func_006d5c68();  // 6d5c68                                 // 0x00700b5c: jal 0x6d5c68
    a1 = 0;                                                     // 0x00700b60: move $a1, $zero
    s2 = v0;                                                    // 0x00700b64: move $s2, $v0
    func_006def58();  // 6def58                                 // 0x00700b68: jal 0x6def58
    a0 = s2 + 1;                                                // 0x00700b6c: addiu $a0, $s2, 1
    s0 = v0;                                                    // 0x00700b70: move $s0, $v0
    if (s0 == 0) goto label_0x700be8;                           // 0x00700b74: beqz $s0, 0x700be8
    a0 = s3;                                                    // 0x00700b78: move $a0, $s3
    *(uint32_t*)((sp) + 4) = s0;                                // 0x00700b7c: sw $s0, 4($sp)
    func_006d5c68();  // 6d5c68                                 // 0x00700b80: jal 0x6d5c68
    a1 = sp | 4;                                                // 0x00700b84: ori $a1, $sp, 4
    a0 = *(int32_t*)((s4) + 4);                                 // 0x00700b88: lw $a0, 4($s4)
    a2 = s2;                                                    // 0x00700b8c: move $a2, $s2
    func_006bf3d8();  // 6bf3d8                                 // 0x00700b90: jal 0x6bf3d8
    a1 = s0;                                                    // 0x00700b94: move $a1, $s0
    if (v0 == 0) goto label_0x700be8;                           // 0x00700b98: beqz $v0, 0x700be8
    /* nop */                                                   // 0x00700b9c: nop 
    func_006defa8();  // 6defa8                                 // 0x00700ba0: jal 0x6defa8
    a0 = s0;                                                    // 0x00700ba4: move $a0, $s0
    a3 = 0x71 << 16;                                            // 0x00700ba8: lui $a3, 0x71
    a0 = s3 + 8;                                                // 0x00700bac: addiu $a0, $s3, 8
    a3 = 0x0070eac0;  // a3 + -0x1540                           // 0x00700bb0: addiu $a3, $a3, -0x1540
    a1 = 1;                                                     // 0x00700bb4: addiu $a1, $zero, 1
    a2 = 0xa;                                                   // 0x00700bb8: addiu $a2, $zero, 0xa
    func_006dec98();  // 6dec98                                 // 0x00700bbc: jal 0x6dec98
    t0 = 0x96;                                                  // 0x00700bc0: addiu $t0, $zero, 0x96
    *(uint32_t*)((s4) + 8) = s3;                                // 0x00700bc4: sw $s3, 8($s4)
    a0 = *(int32_t*)(s5);                                       // 0x00700bc8: lw $a0, 0($s5)
    if (a0 == 0) { *(uint32_t*)(s5) = s4; goto label_0x700be0; }  // 0x00700bcc: beqzl $a0, 0x700be0
    /* (delay slot executed only when the branch above is taken) */  // 0x00700bd0: sw $s4, 0($s5)
    func_00700990();  // 700990                                 // 0x00700bd4: jal 0x700990
    /* nop */                                                   // 0x00700bd8: nop 
    *(uint32_t*)(s5) = s4;                                      // 0x00700bdc: sw $s4, 0($s5)
label_0x700be0:
    s6 = 1;                                                     // 0x00700be0: addiu $s6, $zero, 1
    s4 = 0;                                                     // 0x00700be4: move $s4, $zero
label_0x700be8:
    if (s4 == 0) goto label_0x700bfc;                           // 0x00700be8: beqz $s4, 0x700bfc
    v0 = s6;                                                    // 0x00700bec: move $v0, $s6
    func_00700990();  // 700990                                 // 0x00700bf0: jal 0x700990
    a0 = s4;                                                    // 0x00700bf4: move $a0, $s4
    v0 = s6;                                                    // 0x00700bf8: move $v0, $s6
label_0x700bfc:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x00700bfc: ld $ra, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x00700c00: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x00700c04: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x00700c08: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x00700c0c: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x00700c10: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x00700c14: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00700c18: ld $s0, 0x10($sp)
    return;                                                     // 0x00700c1c: jr $ra
    sp = sp + 0x90;                                             // 0x00700c20: addiu $sp, $sp, 0x90
}