void func_006bc0c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006bc0c0: addiu $sp, $sp, -0x20
    at = 0x31 << 16;                                            // 0x006bc0c4: lui $at, 0x31
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006bc0c8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006bc0cc: sq $s0, 0($sp)
    v1 = g_003137b2;  // Global at 0x003137b2                   // 0x006bc0d0: lbu $v1, 0x37b2($at)
    s0 = 0x49 << 16;                                            // 0x006bc0d4: lui $s0, 0x49
    if (v1 != 0) goto label_0x6bc174;                           // 0x006bc0d8: bnez $v1, 0x6bc174
    s0 = 0x004912a0;  // s0 + 0x12a0                            // 0x006bc0dc: addiu $s0, $s0, 0x12a0
    v1 = g_0049135d;  // Global at 0x0049135d                   // 0x006bc0e0: lbu $v1, 0xbd($s0)
    if (v1 != 0) goto label_0x6bc174;                           // 0x006bc0e4: bnez $v1, 0x6bc174
    at = 0x76 << 16;                                            // 0x006bc0e8: lui $at, 0x76
    v1 = g_00767254;  // Global at 0x00767254                   // 0x006bc0ec: lbu $v1, 0x7254($at)
    if (v1 != 0) goto label_0x6bc174;                           // 0x006bc0f0: bnez $v1, 0x6bc174
    a0 = 0;                                                     // 0x006bc0f4: move $a0, $zero
    func_006bb0f0();  // 6bb0f0                                 // 0x006bc0f8: jal 0x6bb0f0
    /* nop */                                                   // 0x006bc0fc: nop 
    v0 = g_00491350;  // Global at 0x00491350                   // 0x006bc100: lbu $v0, 0xb0($s0)
    if (v0 == 0) goto label_0x6bc118;                           // 0x006bc104: beqz $v0, 0x6bc118
    a0 = 1;                                                     // 0x006bc108: addiu $a0, $zero, 1
    v0 = 0x12c;                                                 // 0x006bc10c: addiu $v0, $zero, 0x12c
    goto label_0x6bc160;                                        // 0x006bc110: b 0x6bc160
    g_00491352 = v0;  // Global at 0x00491352                   // 0x006bc114: sh $v0, 0xb2($s0)
label_0x6bc118:
    v0 = 0x48 << 16;                                            // 0x006bc118: lui $v0, 0x48
    g_00491350 = a0;  // Global at 0x00491350                   // 0x006bc11c: sb $a0, 0xb0($s0)
    v1 = 0x12c;                                                 // 0x006bc120: addiu $v1, $zero, 0x12c
    g_00491351 = a0;  // Global at 0x00491351                   // 0x006bc124: sb $a0, 0xb1($s0)
    v0 = 0x0047c8e8;  // v0 + -0x3718                           // 0x006bc128: addiu $v0, $v0, -0x3718
    g_00491352 = v1;  // Global at 0x00491352                   // 0x006bc12c: sh $v1, 0xb2($s0)
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006bc130: lbu $a0, 0x1d($s0)
    v1 = a0 << 4;                                               // 0x006bc134: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006bc138: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006bc13c: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x006bc140: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006bc144: lw $v0, 0($v0)
    v0 = v0 & 8;                                                // 0x006bc148: andi $v0, $v0, 8
    if (v0 != 0) goto label_0x6bc160;                           // 0x006bc14c: bnez $v0, 0x6bc160
    /* nop */                                                   // 0x006bc150: nop 
    a0 = 9;                                                     // 0x006bc154: addiu $a0, $zero, 9
    func_001b7f90();  // 1b7f90                                 // 0x006bc158: jal 0x1b7f90
    a1 = 0;                                                     // 0x006bc15c: move $a1, $zero
label_0x6bc160:
    func_006ba270();  // 6ba270                                 // 0x006bc160: jal 0x6ba270
    /* nop */                                                   // 0x006bc164: nop 
    a0 = 0x6c << 16;                                            // 0x006bc168: lui $a0, 0x6c
    func_001af280();  // 1af280                                 // 0x006bc16c: jal 0x1af280
    a0 = 0x006c6b20;  // a0 + 0x6b20                            // 0x006bc170: addiu $a0, $a0, 0x6b20
label_0x6bc174:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006bc174: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006bc178: lq $s0, 0($sp)
    return;                                                     // 0x006bc17c: jr $ra
    sp = sp + 0x20;                                             // 0x006bc180: addiu $sp, $sp, 0x20
}