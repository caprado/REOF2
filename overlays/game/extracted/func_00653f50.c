void func_00653f50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x31 << 16;                                            // 0x00653f50: lui $at, 0x31
    a1 = g_003137ba;  // Global at 0x003137ba                   // 0x00653f54: lhu $a1, 0x37ba($at)
    v1 = (a1 < 0x15) ? 1 : 0;                                   // 0x00653f58: slti $v1, $a1, 0x15
    if (v1 != 0) goto label_0x653fc8;                           // 0x00653f5c: bnez $v1, 0x653fc8
    v1 = 0xa;                                                   // 0x00653f60: addiu $v1, $zero, 0xa
    at = (a1 < 0x18) ? 1 : 0;                                   // 0x00653f64: slti $at, $a1, 0x18
    if (at == 0) goto label_0x653fc8;                           // 0x00653f68: beqz $at, 0x653fc8
    at = 0x31 << 16;                                            // 0x00653f6c: lui $at, 0x31
    a3 = 0x49 << 16;                                            // 0x00653f70: lui $a3, 0x49
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x00653f74: lhu $v1, 0x37bc($at)
    a2 = 1;                                                     // 0x00653f78: addiu $a2, $zero, 1
    a3 = 0x0048fff0;  // a3 + -0x10                             // 0x00653f7c: addiu $a3, $a3, -0x10
    a1 = v1 >> 5;                                               // 0x00653f80: sra $a1, $v1, 5
    v1 = v1 & 0x1f;                                             // 0x00653f84: andi $v1, $v1, 0x1f
    t0 = a1 << 2;                                               // 0x00653f88: sll $t0, $a1, 2
    a1 = a2 << v1;                                              // 0x00653f8c: sllv $a1, $a2, $v1
    v1 = a3 + t0;                                               // 0x00653f90: addu $v1, $a3, $t0
    v1 = *(int32_t*)(v1);                                       // 0x00653f94: lw $v1, 0($v1)
    v1 = v1 & a1;                                               // 0x00653f98: and $v1, $v1, $a1
    if (v1 == 0) goto label_0x653ff8;                           // 0x00653f9c: beqz $v1, 0x653ff8
    /* nop */                                                   // 0x00653fa0: nop 
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x00653fa4: sb $zero, 1($a0)
    v1 = *(uint8_t*)((a0) + 0x115);                             // 0x00653fa8: lbu $v1, 0x115($a0)
    v1 = v1 | 1;                                                // 0x00653fac: ori $v1, $v1, 1
    *(uint8_t*)((a0) + 0x115) = v1;                             // 0x00653fb0: sb $v1, 0x115($a0)
    *(uint8_t*)((a0) + 8) = a2;                                 // 0x00653fb4: sb $a2, 8($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00653fb8: sb $zero, 0xb($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x00653fbc: sb $zero, 0xa($a0)
    goto label_0x653ff8;                                        // 0x00653fc0: b 0x653ff8
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x00653fc4: sb $zero, 9($a0)
label_0x653fc8:
    if (a1 != v1) goto label_0x653ff8;                          // 0x00653fc8: bne $a1, $v1, 0x653ff8
    at = 0x31 << 16;                                            // 0x00653fcc: lui $at, 0x31
    v1 = 0x20;                                                  // 0x00653fd0: addiu $v1, $zero, 0x20
    a1 = g_003137bc;  // Global at 0x003137bc                   // 0x00653fd4: lhu $a1, 0x37bc($at)
    if (a1 != v1) goto label_0x653ff8;                          // 0x00653fd8: bne $a1, $v1, 0x653ff8
    /* nop */                                                   // 0x00653fdc: nop 
    at = 0x3b << 16;                                            // 0x00653fe0: lui $at, 0x3b
    v1 = 3;                                                     // 0x00653fe4: addiu $v1, $zero, 3
    a1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x00653fe8: lbu $a1, 0x31d5($at)
    if (a1 != v1) goto label_0x653ff8;                          // 0x00653fec: bne $a1, $v1, 0x653ff8
    /* nop */                                                   // 0x00653ff0: nop 
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x00653ff4: sb $zero, 1($a0)
label_0x653ff8:
    return;                                                     // 0x00653ff8: jr $ra
}