void func_00556a40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00556a40: addiu $sp, $sp, -0x30
    at = 0x64 << 16;                                            // 0x00556a44: lui $at, 0x64
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00556a48: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00556a4c: sq $s0, 0($sp)
    v1 = g_00638c18;  // Global at 0x00638c18                   // 0x00556a50: lbu $v1, -0x73e8($at)
    if (v1 == 0) goto label_0x556b14;                           // 0x00556a54: beqz $v1, 0x556b14
    at = 0x64 << 16;                                            // 0x00556a58: lui $at, 0x64
    v1 = 2;                                                     // 0x00556a5c: addiu $v1, $zero, 2
    a0 = g_00638ca6;  // Global at 0x00638ca6                   // 0x00556a60: lhu $a0, -0x735a($at)
    if (a0 != v1) goto label_0x556b0c;                          // 0x00556a64: bne $a0, $v1, 0x556b0c
    v1 = 1;                                                     // 0x00556a68: addiu $v1, $zero, 1
    at = 0x64 << 16;                                            // 0x00556a6c: lui $at, 0x64
    v1 = g_00638cac;  // Global at 0x00638cac                   // 0x00556a70: lb $v1, -0x7354($at)
    if (v1 != 0) goto label_0x556b08;                           // 0x00556a74: bnez $v1, 0x556b08
    a1 = 0x67 << 16;                                            // 0x00556a78: lui $a1, 0x67
    a0 = sp + 0x2f;                                             // 0x00556a7c: addiu $a0, $sp, 0x2f
    func_005582e0();  // 5582e0                                 // 0x00556a80: jal 0x5582e0
    a1 = 0x00671c50;  // a1 + 0x1c50                            // 0x00556a84: addiu $a1, $a1, 0x1c50
    v1 = *(uint8_t*)((sp) + 0x2f);                              // 0x00556a88: lbu $v1, 0x2f($sp)
    at = (v1 < 3) ? 1 : 0;                                      // 0x00556a8c: slti $at, $v1, 3
    if (at != 0) goto label_0x556ae4;                           // 0x00556a90: bnez $at, 0x556ae4
    a1 = v0;                                                    // 0x00556a94: move $a1, $v0
    at = 0x67 << 16;                                            // 0x00556a98: lui $at, 0x67
    s0 = 0;                                                     // 0x00556a9c: move $s0, $zero
    goto label_0x556acc;                                        // 0x00556aa0: b 0x556acc
    g_0066b200 = v1;  // Global at 0x0066b200                   // 0x00556aa4: sb $v1, -0x4e00($at)
label_0x556aa8:
    v0 = 0x63 << 16;                                            // 0x00556aa8: lui $v0, 0x63
    at = 3 << 16;                                               // 0x00556aac: lui $at, 3
    v0 = 0x00637cc0;  // v0 + 0x7cc0                            // 0x00556ab0: addiu $v0, $v0, 0x7cc0
    at = 0x00033541;  // at | 0x3541                            // 0x00556ab4: ori $at, $at, 0x3541
    v0 = v0 + s0;                                               // 0x00556ab8: addu $v0, $v0, $s0
    func_005582e0();  // 5582e0                                 // 0x00556abc: jal 0x5582e0
    a0 = v0 + at;                                               // 0x00556ac0: addu $a0, $v0, $at
    a1 = v0;                                                    // 0x00556ac4: move $a1, $v0
    s0 = s0 + 1;                                                // 0x00556ac8: addiu $s0, $s0, 1
label_0x556acc:
    v1 = *(uint8_t*)((sp) + 0x2f);                              // 0x00556acc: lbu $v1, 0x2f($sp)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x00556ad0: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x556aa8;                           // 0x00556ad4: bnez $v1, 0x556aa8
    /* nop */                                                   // 0x00556ad8: nop 
    goto label_0x556af4;                                        // 0x00556adc: b 0x556af4
    a0 = 1;                                                     // 0x00556ae0: addiu $a0, $zero, 1
label_0x556ae4:
    v1 = 2;                                                     // 0x00556ae4: addiu $v1, $zero, 2
    at = 0x67 << 16;                                            // 0x00556ae8: lui $at, 0x67
    g_0066b200 = v1;  // Global at 0x0066b200                   // 0x00556aec: sb $v1, -0x4e00($at)
    a0 = 1;                                                     // 0x00556af0: addiu $a0, $zero, 1
label_0x556af4:
    at = 0x67 << 16;                                            // 0x00556af4: lui $at, 0x67
    g_0066b201 = a0;  // Global at 0x0066b201                   // 0x00556af8: sb $a0, -0x4dff($at)
    v1 = 0x11;                                                  // 0x00556afc: addiu $v1, $zero, 0x11
    at = 0x67 << 16;                                            // 0x00556b00: lui $at, 0x67
    g_0066b202 = v1;  // Global at 0x0066b202                   // 0x00556b04: sb $v1, -0x4dfe($at)
label_0x556b08:
    v1 = 1;                                                     // 0x00556b08: addiu $v1, $zero, 1
label_0x556b0c:
    at = 0x64 << 16;                                            // 0x00556b0c: lui $at, 0x64
    g_00638c1a = v1;  // Global at 0x00638c1a                   // 0x00556b10: sb $v1, -0x73e6($at)
label_0x556b14:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00556b14: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00556b18: lq $s0, 0($sp)
    return;                                                     // 0x00556b1c: jr $ra
    sp = sp + 0x30;                                             // 0x00556b20: addiu $sp, $sp, 0x30
}