void func_006bbfe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006bbfe0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006bbfe4: sd $s0, 0x20($sp)
    s0 = a2;                                                    // 0x006bbfe8: move $s0, $a2
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x006bbfec: sd $s1, 0x28($sp)
    s1 = a1;                                                    // 0x006bbff0: move $s1, $a1
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006bbff4: sd $s2, 0x30($sp)
    s2 = a0;                                                    // 0x006bbff8: move $s2, $a0
    a1 = s0;                                                    // 0x006bbffc: move $a1, $s0
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x006bc000: sd $ra, 0x38($sp)
    func_006b7240();  // 6b7240                                 // 0x006bc004: jal 0x6b7240
    a0 = sp + 0x10;                                             // 0x006bc008: addiu $a0, $sp, 0x10
    a0 = *(int32_t*)((sp) + 0x10);                              // 0x006bc00c: lw $a0, 0x10($sp)
    if (a0 == 0) goto label_0x6bc088;                           // 0x006bc010: beqz $a0, 0x6bc088
    v1 = 0;                                                     // 0x006bc014: move $v1, $zero
    v0 = *(int32_t*)(s0);                                       // 0x006bc018: lw $v0, 0($s0)
    v0 = v0 & 0x4000;                                           // 0x006bc01c: andi $v0, $v0, 0x4000
    if (v0 != 0) goto label_0x6bc054;                           // 0x006bc020: bnez $v0, 0x6bc054
    v0 = ((unsigned)v1 < (unsigned)a0) ? 1 : 0;                 // 0x006bc024: sltu $v0, $v1, $a0
    a1 = s0;                                                    // 0x006bc028: move $a1, $s0
    a2 = a0;                                                    // 0x006bc02c: move $a2, $a0
label_0x6bc030:
    v1 = v1 + 1;                                                // 0x006bc030: addiu $v1, $v1, 1
    v0 = ((unsigned)v1 < (unsigned)a2) ? 1 : 0;                 // 0x006bc034: sltu $v0, $v1, $a2
    if (v0 == 0) goto label_0x6bc088;                           // 0x006bc038: beqz $v0, 0x6bc088
    a1 = a1 + 0x14;                                             // 0x006bc03c: addiu $a1, $a1, 0x14
    v0 = *(int32_t*)(a1);                                       // 0x006bc040: lw $v0, 0($a1)
    v0 = v0 & 0x4000;                                           // 0x006bc044: andi $v0, $v0, 0x4000
    /* nop */                                                   // 0x006bc048: nop 
    if (v0 == 0) goto label_0x6bc030;                           // 0x006bc04c: beqz $v0, 0x6bc030
    v0 = ((unsigned)v1 < (unsigned)a0) ? 1 : 0;                 // 0x006bc050: sltu $v0, $v1, $a0
label_0x6bc054:
    if (v0 == 0) goto label_0x6bc08c;                           // 0x006bc054: beqz $v0, 0x6bc08c
    a3 = 0x6e << 16;                                            // 0x006bc058: lui $a3, 0x6e
    v0 = -0x80;                                                 // 0x006bc05c: addiu $v0, $zero, -0x80
    *(uint8_t*)(sp) = s1;                                       // 0x006bc060: sb $s1, 0($sp)
    *(uint8_t*)((sp) + 1) = v0;                                 // 0x006bc064: sb $v0, 1($sp)
    a1 = sp;                                                    // 0x006bc068: move $a1, $sp
    a0 = *(int32_t*)((s2) + 0x1c);                              // 0x006bc06c: lw $a0, 0x1c($s2)
    v1 = *(int32_t*)(a0);                                       // 0x006bc070: lw $v1, 0($a0)
    v0 = *(int32_t*)(v1);                                       // 0x006bc074: lw $v0, 0($v1)
    /* call function at address in v0 */                        // 0x006bc078: jalr $v0
    a2 = 2;                                                     // 0x006bc07c: addiu $a2, $zero, 2
    goto label_0x6bc0a8;                                        // 0x006bc080: b 0x6bc0a8
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006bc084: ld $s0, 0x20($sp)
label_0x6bc088:
    a3 = 0x6e << 16;                                            // 0x006bc088: lui $a3, 0x6e
label_0x6bc08c:
    a0 = s2;                                                    // 0x006bc08c: move $a0, $s2
    a1 = s1;                                                    // 0x006bc090: move $a1, $s1
    a3 = 0x006d93f8;  // a3 + -0x6c08                           // 0x006bc094: addiu $a3, $a3, -0x6c08
    a2 = 0;                                                     // 0x006bc098: move $a2, $zero
    func_006b6f68();  // 6b6f68                                 // 0x006bc09c: jal 0x6b6f68
    t0 = 0;                                                     // 0x006bc0a0: move $t0, $zero
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006bc0a4: ld $s0, 0x20($sp)
label_0x6bc0a8:
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x006bc0a8: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006bc0ac: ld $s2, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x006bc0b0: ld $ra, 0x38($sp)
    return;                                                     // 0x006bc0b4: jr $ra
    sp = sp + 0x40;                                             // 0x006bc0b8: addiu $sp, $sp, 0x40
}