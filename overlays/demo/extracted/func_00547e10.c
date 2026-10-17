void func_00547e10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00547e10: lw $v1, -0x607c($gp)
    a1 = *(int32_t*)((v1) + 0x20b8);                            // 0x00547e14: lw $a1, 0x20b8($v1)
    v1 = *(uint8_t*)((v1) + 0x3e);                              // 0x00547e18: lbu $v1, 0x3e($v1)
    t0 = v1 + -1;                                               // 0x00547e1c: addiu $t0, $v1, -1
    at = (t0 < 6) ? 1 : 0;                                      // 0x00547e20: slti $at, $t0, 6
    if (at != 0) goto label_0x547e30;                           // 0x00547e24: bnez $at, 0x547e30
    /* nop */                                                   // 0x00547e28: nop 
    t0 = 4;                                                     // 0x00547e2c: addiu $t0, $zero, 4
label_0x547e30:
    if (t0 >= 0) goto label_0x547e40;                           // 0x00547e30: bgez $t0, 0x547e40
    a2 = t0 << 2;                                               // 0x00547e34: sll $a2, $t0, 2
    t0 = 0;                                                     // 0x00547e38: move $t0, $zero
    a2 = t0 << 2;                                               // 0x00547e3c: sll $a2, $t0, 2
label_0x547e40:
    a3 = 0x57 << 16;                                            // 0x00547e40: lui $a3, 0x57
    t0 = a2 + t0;                                               // 0x00547e44: addu $t0, $a2, $t0
    a3 = 0x00568730;  // a3 + -0x78d0                           // 0x00547e48: addiu $a3, $a3, -0x78d0
    a2 = 0x57 << 16;                                            // 0x00547e4c: lui $a2, 0x57
    t0 = t0 << 2;                                               // 0x00547e50: sll $t0, $t0, 2
    a2 = 0x005687a0;  // a2 + -0x7860                           // 0x00547e54: addiu $a2, $a2, -0x7860
    t7 = a3 + t0;                                               // 0x00547e58: addu $t7, $a3, $t0
    if (a0 != 0) goto label_0x547e68;                           // 0x00547e5c: bnez $a0, 0x547e68
    t6 = a2 + t0;                                               // 0x00547e60: addu $t6, $a2, $t0
    v1 = 5;                                                     // 0x00547e64: addiu $v1, $zero, 5
label_0x547e68:
    t2 = 0x48 << 16;                                            // 0x00547e68: lui $t2, 0x48
    t5 = 0;                                                     // 0x00547e6c: move $t5, $zero
    t4 = 1;                                                     // 0x00547e70: addiu $t4, $zero, 1
    t3 = 0x1468;                                                // 0x00547e74: addiu $t3, $zero, 0x1468
    t2 = 0x00484530;  // t2 + 0x4530                            // 0x00547e78: addiu $t2, $t2, 0x4530
    goto label_0x547efc;                                        // 0x00547e7c: b 0x547efc
    a3 = 0x3f80 << 16;                                          // 0x00547e80: lui $a3, 0x3f80
label_0x547e84:
    if (a2 != 0) goto label_0x547e90;                           // 0x00547e84: bnez $a2, 0x547e90
    t0 = t5;                                                    // 0x00547e88: move $t0, $t5
    t0 = 0;                                                     // 0x00547e8c: move $t0, $zero
label_0x547e90:
    if (a0 != 0) goto label_0x547ea4;                           // 0x00547e90: bnez $a0, 0x547ea4
    *(uint8_t*)(a1) = t4;                                       // 0x00547e94: sb $t4, 0($a1)
    if (t5 == 0) goto label_0x547ea8;                           // 0x00547e98: beqz $t5, 0x547ea8
    t1 = lo = (uint64_t)t5 * t3; hi = high32;                   // 0x00547e9c: mult $t1, $t5, $t3
    *(uint8_t*)(a1) = 0;                                        // 0x00547ea0: sb $zero, 0($a1)
label_0x547ea4:
    t1 = lo = (uint64_t)t5 * t3; hi = high32;                   // 0x00547ea4: mult $t1, $t5, $t3
label_0x547ea8:
    *(uint8_t*)((a1) + 3) = t5;                                 // 0x00547ea8: sb $t5, 3($a1)
    a2 = t0 << 2;                                               // 0x00547eac: sll $a2, $t0, 2
    t0 = t7 + a2;                                               // 0x00547eb0: addu $t0, $t7, $a2
    a2 = t6 + a2;                                               // 0x00547eb4: addu $a2, $t6, $a2
    t1 = t2 + t1;                                               // 0x00547eb8: addu $t1, $t2, $t1
    t5 = t5 + 1;                                                // 0x00547ebc: addiu $t5, $t5, 1
    *(uint32_t*)((a1) + 0x34) = t1;                             // 0x00547ec0: sw $t1, 0x34($a1)
    t1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00547ec4: lw $t1, -0x607c($gp)
    t1 = t1 + 0x16c;                                            // 0x00547ec8: addiu $t1, $t1, 0x16c
    *(uint32_t*)((a1) + 0x514) = t1;                            // 0x00547ecc: sw $t1, 0x514($a1)
    FPU_F0 = *(float*)(t0);  // Load float                      // 0x00547ed0: lwc1 $f0, 0($t0)
    *(float*)((a1) + 0x38) = FPU_F0;  // Store float            // 0x00547ed4: swc1 $f0, 0x38($a1)
    *(uint32_t*)((a1) + 0x3c) = 0;                              // 0x00547ed8: sw $zero, 0x3c($a1)
    FPU_F0 = *(float*)(a2);  // Load float                      // 0x00547edc: lwc1 $f0, 0($a2)
    *(float*)((a1) + 0x40) = FPU_F0;  // Store float            // 0x00547ee0: swc1 $f0, 0x40($a1)
    *(uint32_t*)((a1) + 0xf0) = a3;                             // 0x00547ee4: sw $a3, 0xf0($a1)
    *(uint32_t*)((a1) + 0xb4) = a3;                             // 0x00547ee8: sw $a3, 0xb4($a1)
    *(uint32_t*)((a1) + 0xb8) = a3;                             // 0x00547eec: sw $a3, 0xb8($a1)
    *(uint32_t*)((a1) + 0xbc) = a3;                             // 0x00547ef0: sw $a3, 0xbc($a1)
    *(uint32_t*)((a1) + 0xaa8) = 0;                             // 0x00547ef4: sw $zero, 0xaa8($a1)
    a1 = a1 + 0x1100;                                           // 0x00547ef8: addiu $a1, $a1, 0x1100
label_0x547efc:
    a2 = (t5 < v1) ? 1 : 0;                                     // 0x00547efc: slt $a2, $t5, $v1
    if (a2 != 0) goto label_0x547e84;                           // 0x00547f00: bnez $a2, 0x547e84
    a2 = (t5 < 5) ? 1 : 0;                                      // 0x00547f04: slti $a2, $t5, 5
    goto label_0x547f20;                                        // 0x00547f08: b 0x547f20
    v1 = (t5 < 8) ? 1 : 0;                                      // 0x00547f0c: slti $v1, $t5, 8
label_0x547f10:
    *(uint8_t*)(a1) = 0;                                        // 0x00547f10: sb $zero, 0($a1)
    t5 = t5 + 1;                                                // 0x00547f14: addiu $t5, $t5, 1
    a1 = a1 + 0x1100;                                           // 0x00547f18: addiu $a1, $a1, 0x1100
    v1 = (t5 < 8) ? 1 : 0;                                      // 0x00547f1c: slti $v1, $t5, 8
label_0x547f20:
    /* nop */                                                   // 0x00547f20: nop 
    if (v1 != 0) goto label_0x547f10;                           // 0x00547f24: bnez $v1, 0x547f10
    /* nop */                                                   // 0x00547f28: nop 
    return;                                                     // 0x00547f2c: jr $ra
}