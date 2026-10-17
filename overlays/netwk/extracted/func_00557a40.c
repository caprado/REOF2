void func_00557a40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00557a40: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00557a44: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00557a48: sq $s0, 0($sp)
    *(uint64_t*)((sp) + 0x28) = a0;                             // 0x00557a4c: sd $a0, 0x28($sp)
    a0 = 1;                                                     // 0x00557a50: addiu $a0, $zero, 1
    if (a1 != a0) goto label_0x557af8;                          // 0x00557a54: bne $a1, $a0, 0x557af8
    s0 = a2;                                                    // 0x00557a58: move $s0, $a2
    at = 0x64 << 16;                                            // 0x00557a5c: lui $at, 0x64
    v1 = 0x63 << 16;                                            // 0x00557a60: lui $v1, 0x63
    a3 = g_00638ca8;  // Global at 0x00638ca8                   // 0x00557a64: lhu $a3, -0x7358($at)
    s0 = 0;                                                     // 0x00557a68: move $s0, $zero
    goto label_0x557ae4;                                        // 0x00557a6c: b 0x557ae4
    v1 = 0x00637cc0;  // v1 + 0x7cc0                            // 0x00557a70: addiu $v1, $v1, 0x7cc0
label_0x557a74:
    if (a1 != a0) goto label_0x557ae0;                          // 0x00557a74: bne $a1, $a0, 0x557ae0
    v0 = s0 << 3;                                               // 0x00557a78: sll $v0, $s0, 3
    v0 = v0 - s0;                                               // 0x00557a7c: subu $v0, $v0, $s0
    a2 = v0 << 2;                                               // 0x00557a80: sll $a2, $v0, 2
    v0 = v1 + a2;                                               // 0x00557a84: addu $v0, $v1, $a2
    v0 = *(uint16_t*)((v0) + 0x2e);                             // 0x00557a88: lhu $v0, 0x2e($v0)
    if (a3 != v0) goto label_0x557ae0;                          // 0x00557a8c: bne $a3, $v0, 0x557ae0
    /* nop */                                                   // 0x00557a90: nop 
    v1 = 0x63 << 16;                                            // 0x00557a94: lui $v1, 0x63
    v0 = 0x63 << 16;                                            // 0x00557a98: lui $v0, 0x63
    v1 = 0x00637cf0;  // v1 + 0x7cf0                            // 0x00557a9c: addiu $v1, $v1, 0x7cf0
    v0 = 0x00637cf1;  // v0 + 0x7cf1                            // 0x00557aa0: addiu $v0, $v0, 0x7cf1
    a0 = v1 + a2;                                               // 0x00557aa4: addu $a0, $v1, $a2
    v1 = v0 + a2;                                               // 0x00557aa8: addu $v1, $v0, $a2
    *(uint8_t*)(a0) = 0;                                        // 0x00557aac: sb $zero, 0($a0)
    v0 = 0x63 << 16;                                            // 0x00557ab0: lui $v0, 0x63
    *(uint8_t*)(v1) = 0;                                        // 0x00557ab4: sb $zero, 0($v1)
    v0 = 0x00637cdc;  // v0 + 0x7cdc                            // 0x00557ab8: addiu $v0, $v0, 0x7cdc
    v0 = v0 + a2;                                               // 0x00557abc: addu $v0, $v0, $a2
    v0 = *(int32_t*)(v0);                                       // 0x00557ac0: lw $v0, 0($v0)
    if (v0 == 0) goto label_0x557ad8;                           // 0x00557ac4: beqz $v0, 0x557ad8
    /* nop */                                                   // 0x00557ac8: nop 
    a0 = *(int64_t*)((sp) + 0x28);                              // 0x00557acc: ld $a0, 0x28($sp)
    /* call function at address in v0 */                        // 0x00557ad0: jalr $v0
    a1 = sp + 0x28;                                             // 0x00557ad4: addiu $a1, $sp, 0x28
label_0x557ad8:
    goto label_0x557b5c;                                        // 0x00557ad8: b 0x557b5c
    v0 = s0;                                                    // 0x00557adc: move $v0, $s0
label_0x557ae0:
    s0 = s0 + 1;                                                // 0x00557ae0: addiu $s0, $s0, 1
label_0x557ae4:
    v0 = (s0 < 0x80) ? 1 : 0;                                   // 0x00557ae4: slti $v0, $s0, 0x80
    if (v0 != 0) goto label_0x557a74;                           // 0x00557ae8: bnez $v0, 0x557a74
    /* nop */                                                   // 0x00557aec: nop 
    goto label_0x557b5c;                                        // 0x00557af0: b 0x557b5c
    v0 = -1;                                                    // 0x00557af4: addiu $v0, $zero, -1
label_0x557af8:
    v0 = 2;                                                     // 0x00557af8: addiu $v0, $zero, 2
    if (a1 != v0) goto label_0x557b58;                          // 0x00557afc: bne $a1, $v0, 0x557b58
    v0 = s0 << 3;                                               // 0x00557b00: sll $v0, $s0, 3
    a0 = 0x63 << 16;                                            // 0x00557b04: lui $a0, 0x63
    v0 = v0 - s0;                                               // 0x00557b08: subu $v0, $v0, $s0
    v1 = 0x63 << 16;                                            // 0x00557b0c: lui $v1, 0x63
    a1 = v0 << 2;                                               // 0x00557b10: sll $a1, $v0, 2
    a0 = 0x00637cf0;  // a0 + 0x7cf0                            // 0x00557b14: addiu $a0, $a0, 0x7cf0
    v1 = 0x00637cf1;  // v1 + 0x7cf1                            // 0x00557b18: addiu $v1, $v1, 0x7cf1
    v0 = 0x63 << 16;                                            // 0x00557b1c: lui $v0, 0x63
    a0 = a0 + a1;                                               // 0x00557b20: addu $a0, $a0, $a1
    v0 = 0x00637cdc;  // v0 + 0x7cdc                            // 0x00557b24: addiu $v0, $v0, 0x7cdc
    v1 = v1 + a1;                                               // 0x00557b28: addu $v1, $v1, $a1
    *(uint8_t*)(a0) = 0;                                        // 0x00557b2c: sb $zero, 0($a0)
    v0 = v0 + a1;                                               // 0x00557b30: addu $v0, $v0, $a1
    *(uint8_t*)(v1) = 0;                                        // 0x00557b34: sb $zero, 0($v1)
    v0 = *(int32_t*)(v0);                                       // 0x00557b38: lw $v0, 0($v0)
    if (v0 == 0) goto label_0x557b50;                           // 0x00557b3c: beqz $v0, 0x557b50
    /* nop */                                                   // 0x00557b40: nop 
    a0 = *(int64_t*)((sp) + 0x28);                              // 0x00557b44: ld $a0, 0x28($sp)
    /* call function at address in v0 */                        // 0x00557b48: jalr $v0
    a1 = sp + 0x28;                                             // 0x00557b4c: addiu $a1, $sp, 0x28
label_0x557b50:
    goto label_0x557b5c;                                        // 0x00557b50: b 0x557b5c
    v0 = s0;                                                    // 0x00557b54: move $v0, $s0
label_0x557b58:
    v0 = -1;                                                    // 0x00557b58: addiu $v0, $zero, -1
label_0x557b5c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00557b5c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00557b60: lq $s0, 0($sp)
    return;                                                     // 0x00557b64: jr $ra
    sp = sp + 0x30;                                             // 0x00557b68: addiu $sp, $sp, 0x30
}