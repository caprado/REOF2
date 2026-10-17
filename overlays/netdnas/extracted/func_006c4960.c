void func_006c4960() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006c4960: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c4964: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c4968: sd $s2, 0x20($sp)
    s3 = a1;                                                    // 0x006c496c: move $s3, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006c4970: sd $s0, 0($sp)
    s2 = a0;                                                    // 0x006c4974: move $s2, $a0
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006c4978: sd $ra, 0x40($sp)
    s0 = a2;                                                    // 0x006c497c: move $s0, $a2
    if (s0 != 0) goto label_0x6c499c;                           // 0x006c4980: bnez $s0, 0x6c499c
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c4984: sd $s1, 0x10($sp)
    func_006c4560();  // 6c4560                                 // 0x006c4988: jal 0x6c4560
    /* nop */                                                   // 0x006c498c: nop 
    s0 = v0;                                                    // 0x006c4990: move $s0, $v0
    if (s0 == 0) goto label_0x6c4a84;                           // 0x006c4994: beqz $s0, 0x6c4a84
    v0 = 0;                                                     // 0x006c4998: move $v0, $zero
label_0x6c499c:
    a2 = s3;                                                    // 0x006c499c: move $a2, $s3
    if (a2 != 0) goto label_0x6c49b4;                           // 0x006c49a0: bnez $a2, 0x6c49b4
    s1 = 0;                                                     // 0x006c49a4: move $s1, $zero
    v0 = s0;                                                    // 0x006c49a8: move $v0, $s0
    goto label_0x6c4a84;                                        // 0x006c49ac: b 0x6c4a84
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006c49b0: sw $zero, 4($s0)
label_0x6c49b4:
    a1 = a2 + 9;                                                // 0x006c49b4: addiu $a1, $a2, 9
    a3 = -1;                                                    // 0x006c49b8: addiu $a3, $zero, -1
    v0 = a2 + 0x10;                                             // 0x006c49bc: addiu $v0, $a2, 0x10
    a0 = (a3 < a1) ? 1 : 0;                                     // 0x006c49c0: slt $a0, $a3, $a1
    if (a0 != 0) v0 = a1;                                       // 0x006c49c4: movn $v0, $a1, $a0
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006c49c8: lw $v1, 8($s0)
    v0 = v0 >> 3;                                               // 0x006c49cc: sra $v0, $v0, 3
    v1 = (v1 < v0) ? 1 : 0;                                     // 0x006c49d0: slt $v1, $v1, $v0
    if (v1 == 0) goto label_0x6c4a04;                           // 0x006c49d4: beqz $v1, 0x6c4a04
    v0 = a2 + 2;                                                // 0x006c49d8: addiu $v0, $a2, 2
    a0 = s0;                                                    // 0x006c49dc: move $a0, $s0
    v1 = (a3 < v0) ? 1 : 0;                                     // 0x006c49e0: slt $v1, $a3, $v0
    if (v1 != 0) a1 = v0;                                       // 0x006c49e4: movn $a1, $v0, $v1
    a1 = a1 >> 3;                                               // 0x006c49e8: sra $a1, $a1, 3
    func_006c4698();  // 6c4698                                 // 0x006c49ec: jal 0x6c4698
    a1 = a1 + 1;                                                // 0x006c49f0: addiu $a1, $a1, 1
    if (v0 != 0) goto label_0x6c4a14;                           // 0x006c49f4: bnez $v0, 0x6c4a14
    v0 = s3 + -1;                                               // 0x006c49f8: addiu $v0, $s3, -1
    goto label_0x6c4a84;                                        // 0x006c49fc: b 0x6c4a84
    v0 = 0;                                                     // 0x006c4a00: move $v0, $zero
label_0x6c4a04:
    if (s0 != 0) goto label_0x6c4a14;                           // 0x006c4a04: bnez $s0, 0x6c4a14
    v0 = s3 + -1;                                               // 0x006c4a08: addiu $v0, $s3, -1
    goto label_0x6c4a84;                                        // 0x006c4a0c: b 0x6c4a84
    v0 = 0;                                                     // 0x006c4a10: move $v0, $zero
label_0x6c4a14:
    v1 = (unsigned)v0 >> 3;                                     // 0x006c4a14: srl $v1, $v0, 3
    a2 = v0;                                                    // 0x006c4a18: move $a2, $v0
    a1 = v1 + 1;                                                // 0x006c4a1c: addiu $a1, $v1, 1
    a0 = v0 & 7;                                                // 0x006c4a20: andi $a0, $v0, 7
    if (s3 == 0) goto label_0x6c4a78;                           // 0x006c4a24: beqz $s3, 0x6c4a78
    *(uint32_t*)((s0) + 4) = a1;                                // 0x006c4a28: sw $a1, 4($s0)
    a3 = 0xffff << 16;                                          // 0x006c4a2c: lui $a3, 0xffff
    a3 = 0xffffffff;  // a3 | 0xffff                            // 0x006c4a30: ori $a3, $a3, 0xffff
    /* nop */                                                   // 0x006c4a34: nop 
label_0x6c4a38:
    v1 = *(uint8_t*)(s2);                                       // 0x006c4a38: lbu $v1, 0($s2)
    v0 = s1 << 8;  // 64-bit                                    // 0x006c4a3c: dsll $v0, $s1, 8
    s2 = s2 + 1;                                                // 0x006c4a40: addiu $s2, $s2, 1
    a0 = a0 + -1;                                               // 0x006c4a44: addiu $a0, $a0, -1
    if (a0 != a3) goto label_0x6c4a6c;                          // 0x006c4a48: bne $a0, $a3, 0x6c4a6c
    s1 = v0 | v1;                                               // 0x006c4a4c: or $s1, $v0, $v1
    v1 = *(int32_t*)(s0);                                       // 0x006c4a50: lw $v1, 0($s0)
    a1 = a1 + -1;                                               // 0x006c4a54: addiu $a1, $a1, -1
    v0 = a1 << 3;                                               // 0x006c4a58: sll $v0, $a1, 3
    a0 = 7;                                                     // 0x006c4a5c: addiu $a0, $zero, 7
    v0 = v0 + v1;                                               // 0x006c4a60: addu $v0, $v0, $v1
    *(uint64_t*)(v0) = s1;                                      // 0x006c4a64: sd $s1, 0($v0)
    s1 = 0;                                                     // 0x006c4a68: move $s1, $zero
label_0x6c4a6c:
    v0 = a2;                                                    // 0x006c4a6c: move $v0, $a2
    if (v0 != 0) goto label_0x6c4a38;                           // 0x006c4a70: bnez $v0, 0x6c4a38
    a2 = a2 + -1;                                               // 0x006c4a74: addiu $a2, $a2, -1
label_0x6c4a78:
    func_006c44f8();  // 6c44f8                                 // 0x006c4a78: jal 0x6c44f8
    a0 = s0;                                                    // 0x006c4a7c: move $a0, $s0
    v0 = s0;                                                    // 0x006c4a80: move $v0, $s0
label_0x6c4a84:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006c4a84: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c4a88: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c4a8c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c4a90: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c4a94: ld $s0, 0($sp)
    return;                                                     // 0x006c4a98: jr $ra
    sp = sp + 0x50;                                             // 0x006c4a9c: addiu $sp, $sp, 0x50
}