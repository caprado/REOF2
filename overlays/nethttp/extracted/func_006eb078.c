void func_006eb078() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006eb078: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006eb07c: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006eb080: sd $s1, 0x10($sp)
    s3 = a0;                                                    // 0x006eb084: move $s3, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006eb088: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006eb08c: move $s1, $a1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006eb090: sd $ra, 0x40($sp)
    s0 = 0;                                                     // 0x006eb094: move $s0, $zero
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006eb098: sd $s2, 0x20($sp)
    a0 = 1;                                                     // 0x006eb09c: addiu $a0, $zero, 1
    v1 = *(int32_t*)((s3) + 0x54);                              // 0x006eb0a0: lw $v1, 0x54($s3)
    v0 = *(int32_t*)((v1) + 0x15c);                             // 0x006eb0a4: lw $v0, 0x15c($v1)
    func_006ed818();  // 6ed818                                 // 0x006eb0a8: jal 0x6ed818
    s2 = *(int64_t*)((v0) + 0x10);                              // 0x006eb0ac: ld $s2, 0x10($v0)
    if (v0 == 0) goto label_0x6eb108;                           // 0x006eb0b0: beqz $v0, 0x6eb108
    v0 = s2 & 0x12;                                             // 0x006eb0b4: andi $v0, $s2, 0x12
    if (v0 == 0) goto label_0x6eb0d0;                           // 0x006eb0b8: beqz $v0, 0x6eb0d0
    v0 = 3;                                                     // 0x006eb0bc: addiu $v0, $zero, 3
    v1 = 4;                                                     // 0x006eb0c0: addiu $v1, $zero, 4
    *(uint8_t*)(s1) = v0;                                       // 0x006eb0c4: sb $v0, 0($s1)
    s0 = 2;                                                     // 0x006eb0c8: addiu $s0, $zero, 2
    *(uint8_t*)((s1) + 1) = v1;                                 // 0x006eb0cc: sb $v1, 1($s1)
label_0x6eb0d0:
    v1 = *(int32_t*)(s3);                                       // 0x006eb0d0: lw $v1, 0($s3)
    v0 = 0x300;                                                 // 0x006eb0d4: addiu $v0, $zero, 0x300
    if (v1 != v0) goto label_0x6eb10c;                          // 0x006eb0d8: bne $v1, $v0, 0x6eb10c
    v1 = s1 + s0;                                               // 0x006eb0dc: addu $v1, $s1, $s0
    v0 = s2 & 0x16;                                             // 0x006eb0e0: andi $v0, $s2, 0x16
    if (v0 == 0) goto label_0x6eb10c;                           // 0x006eb0e4: beqz $v0, 0x6eb10c
    a0 = s1 + s0;                                               // 0x006eb0e8: addu $a0, $s1, $s0
    v0 = 5;                                                     // 0x006eb0ec: addiu $v0, $zero, 5
    s0 = s0 + 1;                                                // 0x006eb0f0: addiu $s0, $s0, 1
    *(uint8_t*)(a0) = v0;                                       // 0x006eb0f4: sb $v0, 0($a0)
    v1 = s1 + s0;                                               // 0x006eb0f8: addu $v1, $s1, $s0
    v0 = 6;                                                     // 0x006eb0fc: addiu $v0, $zero, 6
    *(uint8_t*)(v1) = v0;                                       // 0x006eb100: sb $v0, 0($v1)
    s0 = s0 + 1;                                                // 0x006eb104: addiu $s0, $s0, 1
label_0x6eb108:
    v1 = s1 + s0;                                               // 0x006eb108: addu $v1, $s1, $s0
label_0x6eb10c:
    v0 = 1;                                                     // 0x006eb10c: addiu $v0, $zero, 1
    *(uint8_t*)(v1) = v0;                                       // 0x006eb110: sb $v0, 0($v1)
    s0 = s0 + 1;                                                // 0x006eb114: addiu $s0, $s0, 1
    func_006ed818();  // 6ed818                                 // 0x006eb118: jal 0x6ed818
    a0 = 2;                                                     // 0x006eb11c: addiu $a0, $zero, 2
    if (v0 == 0) goto label_0x6eb134;                           // 0x006eb120: beqz $v0, 0x6eb134
    v1 = s1 + s0;                                               // 0x006eb124: addu $v1, $s1, $s0
    v0 = 2;                                                     // 0x006eb128: addiu $v0, $zero, 2
    *(uint8_t*)(v1) = v0;                                       // 0x006eb12c: sb $v0, 0($v1)
    s0 = s0 + 1;                                                // 0x006eb130: addiu $s0, $s0, 1
label_0x6eb134:
    v0 = s0;                                                    // 0x006eb134: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006eb138: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006eb13c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006eb140: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006eb144: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006eb148: ld $s0, 0($sp)
    return;                                                     // 0x006eb14c: jr $ra
    sp = sp + 0x50;                                             // 0x006eb150: addiu $sp, $sp, 0x50
}