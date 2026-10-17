void func_0056e070() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0056e070: addiu $sp, $sp, -0x10
    at = 6 << 16;                                               // 0x0056e074: lui $at, 6
    *(uint64_t*)(sp) = ra;                                      // 0x0056e078: sd $ra, 0($sp)
    v0 = 1;                                                     // 0x0056e07c: addiu $v0, $zero, 1
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056e080: lw $a0, -0x5d98($gp)
    at = a0 + at;                                               // 0x0056e084: addu $at, $a0, $at
    v1 = *(uint8_t*)((at) + 0xdcb);                             // 0x0056e088: lbu $v1, 0xdcb($at)
    if (v1 == v0) goto label_0x56e09c;                          // 0x0056e08c: beq $v1, $v0, 0x56e09c
    at = 4 << 16;                                               // 0x0056e090: lui $at, 4
    goto label_0x56e120;                                        // 0x0056e094: b 0x56e120
    v0 = 0;                                                     // 0x0056e098: move $v0, $zero
label_0x56e09c:
    at = 0x0004f7a0;  // at | 0xf7a0                            // 0x0056e09c: ori $at, $at, 0xf7a0
    func_0056da90();  // 56da90                                 // 0x0056e0a0: jal 0x56da90
    a0 = a0 + at;                                               // 0x0056e0a4: addu $a0, $a0, $at
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056e0a8: lw $a0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056e0ac: lui $at, 6
    v0 = 2;                                                     // 0x0056e0b0: addiu $v0, $zero, 2
    at = a0 + at;                                               // 0x0056e0b4: addu $at, $a0, $at
    v1 = *(uint8_t*)((at) + 0xdcc);                             // 0x0056e0b8: lbu $v1, 0xdcc($at)
    at = 6 << 16;                                               // 0x0056e0bc: lui $at, 6
    v1 = v1 + 1;                                                // 0x0056e0c0: addiu $v1, $v1, 1
    at = a0 + at;                                               // 0x0056e0c4: addu $at, $a0, $at
    *(uint8_t*)((at) + 0xdcc) = v1;                             // 0x0056e0c8: sb $v1, 0xdcc($at)
    v1 = v1 & 0xff;                                             // 0x0056e0cc: andi $v1, $v1, 0xff
    if (v1 == v0) goto label_0x56e120;                          // 0x0056e0d0: beq $v1, $v0, 0x56e120
    v0 = 0;                                                     // 0x0056e0d4: move $v0, $zero
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056e0d8: lw $v0, -0x5d98($gp)
    at = 4 << 16;                                               // 0x0056e0dc: lui $at, 4
    a1 = 0x86 << 16;                                            // 0x0056e0e0: lui $a1, 0x86
    at = 0x0004f7a0;  // at | 0xf7a0                            // 0x0056e0e4: ori $at, $at, 0xf7a0
    a1 = 0x00867e4c;  // a1 + 0x7e4c                            // 0x0056e0e8: addiu $a1, $a1, 0x7e4c
    func_0010ab20();  // 10ab20                                 // 0x0056e0ec: jal 0x10ab20
    a0 = v0 + at;                                               // 0x0056e0f0: addu $a0, $v0, $at
    if (v0 != 0) goto label_0x56e114;                           // 0x0056e0f4: bnez $v0, 0x56e114
    /* nop */                                                   // 0x0056e0f8: nop 
    func_0056d770();  // 56d770                                 // 0x0056e0fc: jal 0x56d770
    /* nop */                                                   // 0x0056e100: nop 
    func_0056d880();  // 56d880                                 // 0x0056e104: jal 0x56d880
    /* nop */                                                   // 0x0056e108: nop 
    goto label_0x56e120;                                        // 0x0056e10c: b 0x56e120
    v0 = 2;                                                     // 0x0056e110: addiu $v0, $zero, 2
label_0x56e114:
    func_0056d840();  // 56d840                                 // 0x0056e114: jal 0x56d840
    /* nop */                                                   // 0x0056e118: nop 
    v0 = 2;                                                     // 0x0056e11c: addiu $v0, $zero, 2
label_0x56e120:
    ra = *(int64_t*)(sp);                                       // 0x0056e120: ld $ra, 0($sp)
    return;                                                     // 0x0056e124: jr $ra
    sp = sp + 0x10;                                             // 0x0056e128: addiu $sp, $sp, 0x10
}