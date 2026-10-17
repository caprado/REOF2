void func_0055f160() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0055f160: addiu $sp, $sp, -0x30
    at = 0x64 << 16;                                            // 0x0055f164: lui $at, 0x64
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0055f168: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055f16c: sq $s0, 0($sp)
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x0055f170: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x55f1e4;                           // 0x0055f174: bnez $v0, 0x55f1e4
    a0 = 0x28;                                                  // 0x0055f178: addiu $a0, $zero, 0x28
    a0 = 0x64 << 16;                                            // 0x0055f17c: lui $a0, 0x64
    a1 = 0;                                                     // 0x0055f180: move $a1, $zero
    a0 = 0x0063c43c;  // a0 + -0x3bc4                           // 0x0055f184: addiu $a0, $a0, -0x3bc4
    func_00107c70();  // 107c70                                 // 0x0055f188: jal 0x107c70
    a2 = 0x110;                                                 // 0x0055f18c: addiu $a2, $zero, 0x110
    a1 = 0x67 << 16;                                            // 0x0055f190: lui $a1, 0x67
    a0 = sp + 0x2e;                                             // 0x0055f194: addiu $a0, $sp, 0x2e
    func_005582f0();  // 5582f0                                 // 0x0055f198: jal 0x5582f0
    a1 = 0x00671c50;  // a1 + 0x1c50                            // 0x0055f19c: addiu $a1, $a1, 0x1c50
    at = 0x64 << 16;                                            // 0x0055f1a0: lui $at, 0x64
    a0 = *(uint16_t*)((sp) + 0x2e);                             // 0x0055f1a4: lhu $a0, 0x2e($sp)
    v1 = g_0063c55e;  // Global at 0x0063c55e                   // 0x0055f1a8: lbu $v1, -0x3aa2($at)
    if (a0 != v1) goto label_0x55f1ec;                          // 0x0055f1ac: bne $a0, $v1, 0x55f1ec
    a2 = v0;                                                    // 0x0055f1b0: move $a2, $v0
    s0 = 0x64 << 16;                                            // 0x0055f1b4: lui $s0, 0x64
    v0 = 1;                                                     // 0x0055f1b8: addiu $v0, $zero, 1
    s0 = 0x0063bbbc;  // s0 + -0x4444                           // 0x0055f1bc: addiu $s0, $s0, -0x4444
    at = 0x67 << 16;                                            // 0x0055f1c0: lui $at, 0x67
    g_0066a7e4 = v0;  // Global at 0x0066a7e4                   // 0x0055f1c4: sb $v0, -0x581c($at)
    a0 = s0;                                                    // 0x0055f1c8: move $a0, $s0
    func_005583f0();  // 5583f0                                 // 0x0055f1cc: jal 0x5583f0
    a1 = 8;                                                     // 0x0055f1d0: addiu $a1, $zero, 8
    a0 = 0x0063bcc8;  // s0 + 0x10c                             // 0x0055f1d4: addiu $a0, $s0, 0x10c
    func_005582e0();  // 5582e0                                 // 0x0055f1d8: jal 0x5582e0
    a1 = v0;                                                    // 0x0055f1dc: move $a1, $v0
    a0 = 0x28;                                                  // 0x0055f1e0: addiu $a0, $zero, 0x28
label_0x55f1e4:
    func_005578f0();  // 5578f0                                 // 0x0055f1e4: jal 0x5578f0
    /* nop */                                                   // 0x0055f1e8: nop 
label_0x55f1ec:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055f1ec: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055f1f0: lq $s0, 0($sp)
    return;                                                     // 0x0055f1f4: jr $ra
    sp = sp + 0x30;                                             // 0x0055f1f8: addiu $sp, $sp, 0x30
}