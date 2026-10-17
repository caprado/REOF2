void func_00558a90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x1d0;                                           // 0x00558a90: addiu $sp, $sp, -0x1d0
    a2 = 0xe8;                                                  // 0x00558a94: addiu $a2, $zero, 0xe8
    a3 = sp + 0;                                                // 0x00558a98: addiu $a3, $sp, 0
label_0x558a9c:
    v1 = *(int8_t*)(a0);                                        // 0x00558a9c: lb $v1, 0($a0)
    a2 = a2 + -1;                                               // 0x00558aa0: addiu $a2, $a2, -1
    v0 = *(int8_t*)((a0) + 1);                                  // 0x00558aa4: lb $v0, 1($a0)
    *(uint8_t*)(a3) = v1;                                       // 0x00558aa8: sb $v1, 0($a3)
    a0 = a0 + 2;                                                // 0x00558aac: addiu $a0, $a0, 2
    *(uint8_t*)((a3) + 1) = v0;                                 // 0x00558ab0: sb $v0, 1($a3)
    if (a2 > 0) goto label_0x558a9c;                            // 0x00558ab4: bgtz $a2, 0x558a9c
    a3 = a3 + 2;                                                // 0x00558ab8: addiu $a3, $a3, 2
    at = 0x64 << 16;                                            // 0x00558abc: lui $at, 0x64
    v0 = g_00638c3c;  // Global at 0x00638c3c                   // 0x00558ac0: lbu $v0, -0x73c4($at)
    if (v0 != 0) goto label_0x558b2c;                           // 0x00558ac4: bnez $v0, 0x558b2c
    v0 = -1;                                                    // 0x00558ac8: addiu $v0, $zero, -1
    a2 = 0x64 << 16;                                            // 0x00558acc: lui $a2, 0x64
    a3 = sp + 0;                                                // 0x00558ad0: addiu $a3, $sp, 0
    a2 = 0x00638e6a;  // a2 + -0x7196                           // 0x00558ad4: addiu $a2, $a2, -0x7196
    a0 = 0xe8;                                                  // 0x00558ad8: addiu $a0, $zero, 0xe8
label_0x558adc:
    v1 = *(int8_t*)(a3);                                        // 0x00558adc: lb $v1, 0($a3)
    a0 = a0 + -1;                                               // 0x00558ae0: addiu $a0, $a0, -1
    v0 = *(int8_t*)((a3) + 1);                                  // 0x00558ae4: lb $v0, 1($a3)
    *(uint8_t*)(a2) = v1;                                       // 0x00558ae8: sb $v1, 0($a2)
    a3 = a3 + 2;                                                // 0x00558aec: addiu $a3, $a3, 2
    *(uint8_t*)((a2) + 1) = v0;                                 // 0x00558af0: sb $v0, 1($a2)
    if (a0 > 0) goto label_0x558adc;                            // 0x00558af4: bgtz $a0, 0x558adc
    a2 = a2 + 2;                                                // 0x00558af8: addiu $a2, $a2, 2
    at = 0x64 << 16;                                            // 0x00558afc: lui $at, 0x64
    v0 = 1;                                                     // 0x00558b00: addiu $v0, $zero, 1
    g_00638c20 = a1;  // Global at 0x00638c20                   // 0x00558b04: sw $a1, -0x73e0($at)
    at = 0x64 << 16;                                            // 0x00558b08: lui $at, 0x64
    g_00638c3c = v0;  // Global at 0x00638c3c                   // 0x00558b0c: sb $v0, -0x73c4($at)
    v0 = 0x56 << 16;                                            // 0x00558b10: lui $v0, 0x56
    at = 0x64 << 16;                                            // 0x00558b14: lui $at, 0x64
    v0 = 0x00558fd0;  // v0 + -0x7030                           // 0x00558b18: addiu $v0, $v0, -0x7030
    g_00638c1c = v0;  // Global at 0x00638c1c                   // 0x00558b1c: sw $v0, -0x73e4($at)
    at = 0x64 << 16;                                            // 0x00558b20: lui $at, 0x64
    v0 = 0;                                                     // 0x00558b24: move $v0, $zero
    g_00638c3d = 0;  // Global at 0x00638c3d                    // 0x00558b28: sb $zero, -0x73c3($at)
label_0x558b2c:
    return;                                                     // 0x00558b2c: jr $ra
    sp = sp + 0x1d0;                                            // 0x00558b30: addiu $sp, $sp, 0x1d0
}