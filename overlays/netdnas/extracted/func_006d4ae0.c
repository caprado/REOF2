void func_006d4ae0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006d4ae0: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006d4ae4: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006d4ae8: sd $s2, 0x30($sp)
    s3 = a0;                                                    // 0x006d4aec: move $s3, $a0
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006d4af0: sd $s1, 0x20($sp)
    s2 = a1;                                                    // 0x006d4af4: move $s2, $a1
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006d4af8: sd $ra, 0x70($sp)
    s1 = a2;                                                    // 0x006d4afc: move $s1, $a2
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006d4b00: sd $s5, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006d4b04: sd $s4, 0x50($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006d4b08: sd $s0, 0x10($sp)
    if (s3 == 0) goto label_0x6d4b9c;                           // 0x006d4b0c: beqz $s3, 0x6d4b9c
    v0 = 1;                                                     // 0x006d4b10: addiu $v0, $zero, 1
    v0 = *(int32_t*)(s1);                                       // 0x006d4b14: lw $v0, 0($s1)
    if (v0 == 0) goto label_0x6d4b98;                           // 0x006d4b18: beqz $v0, 0x6d4b98
    s0 = 0;                                                     // 0x006d4b1c: move $s0, $zero
    s4 = *(int32_t*)(v0);                                       // 0x006d4b20: lw $s4, 0($v0)
    if (s4 <= 0) goto label_0x6d4b98;                           // 0x006d4b24: blez $s4, 0x6d4b98
    s5 = *(int32_t*)(s3);                                       // 0x006d4b28: lw $s5, 0($s3)
    a0 = s1;                                                    // 0x006d4b2c: move $a0, $s1
label_0x6d4b30:
    func_006d4aa8();  // 6d4aa8                                 // 0x006d4b30: jal 0x6d4aa8
    a1 = s0;                                                    // 0x006d4b34: move $a1, $s0
    *(uint32_t*)(sp) = v0;                                      // 0x006d4b38: sw $v0, 0($sp)
    v0 = (s0 < s5) ? 1 : 0;                                     // 0x006d4b3c: slt $v0, $s0, $s5
    if (v0 == 0) goto label_0x6d4b78;                           // 0x006d4b40: beqz $v0, 0x6d4b78
    v0 = s0 << 2;                                               // 0x006d4b44: sll $v0, $s0, 2
    v1 = *(int32_t*)((s3) + 4);                                 // 0x006d4b48: lw $v1, 4($s3)
    v0 = v0 + v1;                                               // 0x006d4b4c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006d4b50: lw $v0, 0($v0)
    v1 = *(int32_t*)((v0) + 0x14);                              // 0x006d4b54: lw $v1, 0x14($v0)
    if (v1 == 0) goto label_0x6d4b78;                           // 0x006d4b58: beqz $v1, 0x6d4b78
    a0 = s2;                                                    // 0x006d4b5c: move $a0, $s2
    t1 = *(int32_t*)((v0) + 8);                                 // 0x006d4b60: lw $t1, 8($v0)
    t0 = *(int64_t*)(v0);                                       // 0x006d4b64: ld $t0, 0($v0)
    a1 = s1;                                                    // 0x006d4b68: move $a1, $s1
    a2 = sp;                                                    // 0x006d4b6c: move $a2, $sp
    /* call function at address in v1 */                        // 0x006d4b70: jalr $v1
    a3 = s0;                                                    // 0x006d4b74: move $a3, $s0
label_0x6d4b78:
    a2 = *(int32_t*)(sp);                                       // 0x006d4b78: lw $a2, 0($sp)
    a1 = s0;                                                    // 0x006d4b7c: move $a1, $s0
    a0 = s2;                                                    // 0x006d4b80: move $a0, $s2
    func_006d49b8();  // 6d49b8                                 // 0x006d4b84: jal 0x6d49b8
    s0 = s0 + 1;                                                // 0x006d4b88: addiu $s0, $s0, 1
    v1 = (s0 < s4) ? 1 : 0;                                     // 0x006d4b8c: slt $v1, $s0, $s4
    if (v1 != 0) goto label_0x6d4b30;                           // 0x006d4b90: bnez $v1, 0x6d4b30
    a0 = s1;                                                    // 0x006d4b94: move $a0, $s1
label_0x6d4b98:
    v0 = 1;                                                     // 0x006d4b98: addiu $v0, $zero, 1
label_0x6d4b9c:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006d4b9c: ld $ra, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006d4ba0: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006d4ba4: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006d4ba8: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006d4bac: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006d4bb0: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006d4bb4: ld $s0, 0x10($sp)
    return;                                                     // 0x006d4bb8: jr $ra
    sp = sp + 0x80;                                             // 0x006d4bbc: addiu $sp, $sp, 0x80
}