void func_0055f050() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0055f050: addiu $sp, $sp, -0x60
    at = 0x64 << 16;                                            // 0x0055f054: lui $at, 0x64
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0055f058: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0055f05c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0055f060: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055f064: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055f068: sq $s0, 0($sp)
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x0055f06c: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x55f13c;                           // 0x0055f070: bnez $v0, 0x55f13c
    a0 = 0;                                                     // 0x0055f074: move $a0, $zero
    a1 = 0x67 << 16;                                            // 0x0055f078: lui $a1, 0x67
    a0 = sp + 0x5c;                                             // 0x0055f07c: addiu $a0, $sp, 0x5c
    func_005582f0();  // 5582f0                                 // 0x0055f080: jal 0x5582f0
    a1 = 0x00671c50;  // a1 + 0x1c50                            // 0x0055f084: addiu $a1, $a1, 0x1c50
    a0 = sp + 0x5f;                                             // 0x0055f088: addiu $a0, $sp, 0x5f
    func_005582e0();  // 5582e0                                 // 0x0055f08c: jal 0x5582e0
    a1 = v0;                                                    // 0x0055f090: move $a1, $v0
    s0 = v0;                                                    // 0x0055f094: move $s0, $v0
    v0 = *(uint8_t*)((sp) + 0x5f);                              // 0x0055f098: lbu $v0, 0x5f($sp)
    if (v0 == 0) goto label_0x55f138;                           // 0x0055f09c: beqz $v0, 0x55f138
    s2 = 0;                                                     // 0x0055f0a0: move $s2, $zero
    goto label_0x55f12c;                                        // 0x0055f0a4: b 0x55f12c
    v0 = *(uint8_t*)((sp) + 0x5f);                              // 0x0055f0a8: lbu $v0, 0x5f($sp)
label_0x55f0ac:
    a1 = 0;                                                     // 0x0055f0ac: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0055f0b0: jal 0x107c70
    a2 = 8;                                                     // 0x0055f0b4: addiu $a2, $zero, 8
    a2 = s0;                                                    // 0x0055f0b8: move $a2, $s0
    a0 = sp + 0x50;                                             // 0x0055f0bc: addiu $a0, $sp, 0x50
    func_005583f0();  // 5583f0                                 // 0x0055f0c0: jal 0x5583f0
    a1 = 8;                                                     // 0x0055f0c4: addiu $a1, $zero, 8
    a0 = sp + 0x5e;                                             // 0x0055f0c8: addiu $a0, $sp, 0x5e
    func_005582e0();  // 5582e0                                 // 0x0055f0cc: jal 0x5582e0
    a1 = v0;                                                    // 0x0055f0d0: move $a1, $v0
    s0 = v0;                                                    // 0x0055f0d4: move $s0, $v0
    s1 = 0;                                                     // 0x0055f0d8: move $s1, $zero
    v1 = s1 << 4;                                               // 0x0055f0dc: sll $v1, $s1, 4
label_0x55f0e0:
    v0 = 0x63 << 16;                                            // 0x0055f0e0: lui $v0, 0x63
    v1 = v1 + s1;                                               // 0x0055f0e4: addu $v1, $v1, $s1
    v0 = 0x00637cc0;  // v0 + 0x7cc0                            // 0x0055f0e8: addiu $v0, $v0, 0x7cc0
    v1 = v1 << 4;                                               // 0x0055f0ec: sll $v1, $v1, 4
    a0 = sp + 0x50;                                             // 0x0055f0f0: addiu $a0, $sp, 0x50
    s3 = v0 + v1;                                               // 0x0055f0f4: addu $s3, $v0, $v1
    a2 = 8;                                                     // 0x0055f0f8: addiu $a2, $zero, 8
    func_00107a20();  // 107a20                                 // 0x0055f0fc: jal 0x107a20
    a1 = s3 + 0x3efc;                                           // 0x0055f100: addiu $a1, $s3, 0x3efc
    if (v0 != 0) goto label_0x55f114;                           // 0x0055f104: bnez $v0, 0x55f114
    /* nop */                                                   // 0x0055f108: nop 
    v0 = *(uint8_t*)((sp) + 0x5e);                              // 0x0055f10c: lbu $v0, 0x5e($sp)
    *(uint8_t*)((s3) + 0x4008) = v0;                            // 0x0055f110: sb $v0, 0x4008($s3)
label_0x55f114:
    s1 = s1 + 1;                                                // 0x0055f114: addiu $s1, $s1, 1
    v0 = (s1 < 4) ? 1 : 0;                                      // 0x0055f118: slti $v0, $s1, 4
    if (v0 != 0) goto label_0x55f0e0;                           // 0x0055f11c: bnez $v0, 0x55f0e0
    v1 = s1 << 4;                                               // 0x0055f120: sll $v1, $s1, 4
    s2 = s2 + 1;                                                // 0x0055f124: addiu $s2, $s2, 1
    v0 = *(uint8_t*)((sp) + 0x5f);                              // 0x0055f128: lbu $v0, 0x5f($sp)
label_0x55f12c:
    v0 = (s2 < v0) ? 1 : 0;                                     // 0x0055f12c: slt $v0, $s2, $v0
    if (v0 != 0) goto label_0x55f0ac;                           // 0x0055f130: bnez $v0, 0x55f0ac
    a0 = sp + 0x50;                                             // 0x0055f134: addiu $a0, $sp, 0x50
label_0x55f138:
    a0 = 0;                                                     // 0x0055f138: move $a0, $zero
label_0x55f13c:
    func_005578f0();  // 5578f0                                 // 0x0055f13c: jal 0x5578f0
    /* nop */                                                   // 0x0055f140: nop 
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0055f144: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0055f148: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0055f14c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055f150: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055f154: lq $s0, 0($sp)
    return;                                                     // 0x0055f158: jr $ra
    sp = sp + 0x60;                                             // 0x0055f15c: addiu $sp, $sp, 0x60
}