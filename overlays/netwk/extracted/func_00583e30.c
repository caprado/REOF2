void func_00583e30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00583e30: lw $a2, -0x5d74($gp)
    v1 = 0x2d;                                                  // 0x00583e34: addiu $v1, $zero, 0x2d
    a1 = *(uint8_t*)(a0);                                       // 0x00583e38: lbu $a1, 0($a0)
    v0 = *(int16_t*)((a2) + 0x124);                             // 0x00583e3c: lh $v0, 0x124($a2)
    v0 = v0 + a2;                                               // 0x00583e40: addu $v0, $v0, $a2
    if (a1 != v1) goto label_0x583e80;                          // 0x00583e44: bne $a1, $v1, 0x583e80
    v0 = *(uint8_t*)((v0) + 0x168);                             // 0x00583e48: lbu $v0, 0x168($v0)
    a0 = *(uint8_t*)((a0) + 1);                                 // 0x00583e4c: lbu $a0, 1($a0)
    at = (a0 < 0x3a) ? 1 : 0;                                   // 0x00583e50: slti $at, $a0, 0x3a
    if (at == 0) goto label_0x583ed0;                           // 0x00583e54: beqz $at, 0x583ed0
    v1 = (a0 < 0x30) ? 1 : 0;                                   // 0x00583e58: slti $v1, $a0, 0x30
    if (v1 != 0) goto label_0x583ed0;                           // 0x00583e5c: bnez $v1, 0x583ed0
    /* nop */                                                   // 0x00583e60: nop 
    v0 = a0 + -0x30;                                            // 0x00583e64: addiu $v0, $a0, -0x30
    v1 = 3;                                                     // 0x00583e68: addiu $v1, $zero, 3
    v0 = v1 - v0;                                               // 0x00583e6c: subu $v0, $v1, $v0
    if (v0 > 0) goto label_0x583ed0;                            // 0x00583e70: bgtz $v0, 0x583ed0
    /* nop */                                                   // 0x00583e74: nop 
    goto label_0x583ed0;                                        // 0x00583e78: b 0x583ed0
    v0 = 1;                                                     // 0x00583e7c: addiu $v0, $zero, 1
label_0x583e80:
    v1 = 0x2b;                                                  // 0x00583e80: addiu $v1, $zero, 0x2b
    if (a1 != v1) goto label_0x583ebc;                          // 0x00583e84: bne $a1, $v1, 0x583ebc
    at = (a1 < 0x3a) ? 1 : 0;                                   // 0x00583e88: slti $at, $a1, 0x3a
    a0 = *(uint8_t*)((a0) + 1);                                 // 0x00583e8c: lbu $a0, 1($a0)
    at = (a0 < 0x3a) ? 1 : 0;                                   // 0x00583e90: slti $at, $a0, 0x3a
    if (at == 0) goto label_0x583ed0;                           // 0x00583e94: beqz $at, 0x583ed0
    v1 = (a0 < 0x30) ? 1 : 0;                                   // 0x00583e98: slti $v1, $a0, 0x30
    if (v1 != 0) goto label_0x583ed0;                           // 0x00583e9c: bnez $v1, 0x583ed0
    /* nop */                                                   // 0x00583ea0: nop 
    v0 = a0 + -0x2d;                                            // 0x00583ea4: addiu $v0, $a0, -0x2d
    at = (v0 < 8) ? 1 : 0;                                      // 0x00583ea8: slti $at, $v0, 8
    if (at != 0) goto label_0x583ed0;                           // 0x00583eac: bnez $at, 0x583ed0
    /* nop */                                                   // 0x00583eb0: nop 
    goto label_0x583ed0;                                        // 0x00583eb4: b 0x583ed0
    v0 = 7;                                                     // 0x00583eb8: addiu $v0, $zero, 7
label_0x583ebc:
    if (at == 0) goto label_0x583ed0;                           // 0x00583ebc: beqz $at, 0x583ed0
    v1 = (a1 < 0x30) ? 1 : 0;                                   // 0x00583ec0: slti $v1, $a1, 0x30
    if (v1 != 0) goto label_0x583ed0;                           // 0x00583ec4: bnez $v1, 0x583ed0
    /* nop */                                                   // 0x00583ec8: nop 
    v0 = a1 + -0x30;                                            // 0x00583ecc: addiu $v0, $a1, -0x30
label_0x583ed0:
    return;                                                     // 0x00583ed0: jr $ra
}