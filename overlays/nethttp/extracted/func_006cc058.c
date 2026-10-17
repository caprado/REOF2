void func_006cc058() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006cc058: addiu $sp, $sp, -0x60
    v0 = 0x71 << 16;                                            // 0x006cc05c: lui $v0, 0x71
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006cc060: sd $s2, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006cc064: sd $s1, 0x30($sp)
    s2 = a1;                                                    // 0x006cc068: move $s2, $a1
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006cc06c: sd $s0, 0x20($sp)
    s1 = a3;                                                    // 0x006cc070: move $s1, $a3
    v0 = *(int32_t*)((v0) + -0xb98);                            // 0x006cc074: lw $v0, -0xb98($v0)
    s0 = a2;                                                    // 0x006cc078: move $s0, $a2
    if (v0 != 0) goto label_0x6cc0a4;                           // 0x006cc07c: bnez $v0, 0x6cc0a4
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006cc080: sd $ra, 0x50($sp)
    a0 = 0x1a;                                                  // 0x006cc084: addiu $a0, $zero, 0x1a
    a1 = 0x76;                                                  // 0x006cc088: addiu $a1, $zero, 0x76
    a2 = 0xe;                                                   // 0x006cc08c: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006cc090: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006cc094: jal 0x6d3230
    t0 = 0;                                                     // 0x006cc098: move $t0, $zero
    goto label_0x6cc0d0;                                        // 0x006cc09c: b 0x6cc0d0
    v0 = 0;                                                     // 0x006cc0a0: move $v0, $zero
label_0x6cc0a4:
    /* call function at address in v0 */                        // 0x006cc0a4: jalr $v0
    a1 = sp;                                                    // 0x006cc0a8: move $a1, $sp
    a1 = v0;                                                    // 0x006cc0ac: move $a1, $v0
    if (a1 == 0) goto label_0x6cc0cc;                           // 0x006cc0b0: beqz $a1, 0x6cc0cc
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006cc0b4: lw $v0, 0x10($sp)
    a0 = *(int64_t*)((sp) + 8);                                 // 0x006cc0b8: ld $a0, 8($sp)
    *(uint32_t*)(s0) = v0;                                      // 0x006cc0bc: sw $v0, 0($s0)
    v1 = *(int32_t*)(sp);                                       // 0x006cc0c0: lw $v1, 0($sp)
    *(uint64_t*)(s1) = a0;                                      // 0x006cc0c4: sd $a0, 0($s1)
    *(uint32_t*)(s2) = v1;                                      // 0x006cc0c8: sw $v1, 0($s2)
label_0x6cc0cc:
    v0 = a1;                                                    // 0x006cc0cc: move $v0, $a1
label_0x6cc0d0:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006cc0d0: ld $ra, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006cc0d4: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006cc0d8: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006cc0dc: ld $s0, 0x20($sp)
    return;                                                     // 0x006cc0e0: jr $ra
    sp = sp + 0x60;                                             // 0x006cc0e4: addiu $sp, $sp, 0x60
}