void func_005562b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005562b0: addiu $sp, $sp, -0x20
    a2 = a0;                                                    // 0x005562b4: move $a2, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005562b8: sd $ra, 0x10($sp)
    a0 = 1;                                                     // 0x005562bc: addiu $a0, $zero, 1
    a1 = 0;                                                     // 0x005562c0: move $a1, $zero
    func_005579b0();  // 5579b0                                 // 0x005562c4: jal 0x5579b0
    *(vec128_t*)(sp) = s0;                                      // 0x005562c8: sq $s0, 0($sp)
    at = 0x64 << 16;                                            // 0x005562cc: lui $at, 0x64
    s0 = v0;                                                    // 0x005562d0: move $s0, $v0
    g_00638cb0 = 0;  // Global at 0x00638cb0                    // 0x005562d4: sw $zero, -0x7350($at)
    v0 = 0x67 << 16;                                            // 0x005562d8: lui $v0, 0x67
    v1 = 0x1000;                                                // 0x005562dc: addiu $v1, $zero, 0x1000
    at = 0x64 << 16;                                            // 0x005562e0: lui $at, 0x64
    g_00638cb4 = v1;  // Global at 0x00638cb4                   // 0x005562e4: sw $v1, -0x734c($at)
    a0 = 0x64 << 16;                                            // 0x005562e8: lui $a0, 0x64
    v0 = 0x0066c414;  // v0 + -0x3bec                           // 0x005562ec: addiu $v0, $v0, -0x3bec
    at = 0x64 << 16;                                            // 0x005562f0: lui $at, 0x64
    a0 = 0x00639668;  // a0 + -0x6998                           // 0x005562f4: addiu $a0, $a0, -0x6998
    g_00638cb8 = v0;  // Global at 0x00638cb8                   // 0x005562f8: sw $v0, -0x7348($at)
    a1 = 0;                                                     // 0x005562fc: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00556300: jal 0x107c70
    a2 = 0x1004;                                                // 0x00556304: addiu $a2, $zero, 0x1004
    a0 = 0x67 << 16;                                            // 0x00556308: lui $a0, 0x67
    a1 = 0;                                                     // 0x0055630c: move $a1, $zero
    a0 = 0x0066c414;  // a0 + -0x3bec                           // 0x00556310: addiu $a0, $a0, -0x3bec
    func_00107c70();  // 107c70                                 // 0x00556314: jal 0x107c70
    a2 = 0x2000;                                                // 0x00556318: addiu $a2, $zero, 0x2000
    at = 0x64 << 16;                                            // 0x0055631c: lui $at, 0x64
    a0 = 0x64 << 16;                                            // 0x00556320: lui $a0, 0x64
    g_00638cb0 = 0;  // Global at 0x00638cb0                    // 0x00556324: sw $zero, -0x7350($at)
    v0 = 0x1000;                                                // 0x00556328: addiu $v0, $zero, 0x1000
    at = 0x64 << 16;                                            // 0x0055632c: lui $at, 0x64
    a0 = 0x00639668;  // a0 + -0x6998                           // 0x00556330: addiu $a0, $a0, -0x6998
    g_00638cb4 = v0;  // Global at 0x00638cb4                   // 0x00556334: sw $v0, -0x734c($at)
    a1 = 0;                                                     // 0x00556338: move $a1, $zero
    v0 = 0x67 << 16;                                            // 0x0055633c: lui $v0, 0x67
    at = 0x64 << 16;                                            // 0x00556340: lui $at, 0x64
    v0 = 0x0066c414;  // v0 + -0x3bec                           // 0x00556344: addiu $v0, $v0, -0x3bec
    a2 = 0x1004;                                                // 0x00556348: addiu $a2, $zero, 0x1004
    func_00107c70();  // 107c70                                 // 0x0055634c: jal 0x107c70
    g_00638cb8 = v0;  // Global at 0x00638cb8                   // 0x00556350: sw $v0, -0x7348($at)
    a0 = 0x67 << 16;                                            // 0x00556354: lui $a0, 0x67
    a1 = 0;                                                     // 0x00556358: move $a1, $zero
    a0 = 0x0066c414;  // a0 + -0x3bec                           // 0x0055635c: addiu $a0, $a0, -0x3bec
    func_00107c70();  // 107c70                                 // 0x00556360: jal 0x107c70
    a2 = 0x2000;                                                // 0x00556364: addiu $a2, $zero, 0x2000
    v0 = -1;                                                    // 0x00556368: addiu $v0, $zero, -1
    if (s0 == v0) goto label_0x55639c;                          // 0x0055636c: beq $s0, $v0, 0x55639c
    /* nop */                                                   // 0x00556370: nop 
    func_005563f0();  // 5563f0                                 // 0x00556374: jal 0x5563f0
    /* nop */                                                   // 0x00556378: nop 
    a0 = s0 << 3;                                               // 0x0055637c: sll $a0, $s0, 3
    v1 = 0x63 << 16;                                            // 0x00556380: lui $v1, 0x63
    a0 = a0 - s0;                                               // 0x00556384: subu $a0, $a0, $s0
    v1 = 0x00637cee;  // v1 + 0x7cee                            // 0x00556388: addiu $v1, $v1, 0x7cee
    a0 = a0 << 2;                                               // 0x0055638c: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x00556390: addu $v1, $v1, $a0
    *(uint16_t*)(v1) = v0;                                      // 0x00556394: sh $v0, 0($v1)
    v0 = s0;                                                    // 0x00556398: move $v0, $s0
label_0x55639c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055639c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005563a0: lq $s0, 0($sp)
    return;                                                     // 0x005563a4: jr $ra
    sp = sp + 0x20;                                             // 0x005563a8: addiu $sp, $sp, 0x20
}