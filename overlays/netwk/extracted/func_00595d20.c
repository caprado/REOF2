void func_00595d20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00595d20: addiu $sp, $sp, -0x20
    v1 = -1;                                                    // 0x00595d24: addiu $v1, $zero, -1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00595d28: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00595d2c: sq $s0, 0($sp)
    t0 = *(uint16_t*)((a2) + 0xc);                              // 0x00595d30: lhu $t0, 0xc($a2)
    if (t0 != v1) goto label_0x595d44;                          // 0x00595d34: bne $t0, $v1, 0x595d44
    t0 = 0;                                                     // 0x00595d38: move $t0, $zero
    goto label_0x595d50;                                        // 0x00595d3c: b 0x595d50
    /* nop */                                                   // 0x00595d40: nop 
label_0x595d44:
    t0 = *(int32_t*)((a2) + 8);                                 // 0x00595d44: lw $t0, 8($a2)
    if (t0 == 0) goto label_0x595e2c;                           // 0x00595d48: beqz $t0, 0x595e2c
    /* nop */                                                   // 0x00595d4c: nop 
label_0x595d50:
    s0 = 0x68 << 16;                                            // 0x00595d50: lui $s0, 0x68
    if (a3 == 0) goto label_0x595d68;                           // 0x00595d54: beqz $a3, 0x595d68
    s0 = 0x00683080;  // s0 + 0x3080                            // 0x00595d58: addiu $s0, $s0, 0x3080
    v0 = -1;                                                    // 0x00595d5c: addiu $v0, $zero, -1
    if (a3 != v0) goto label_0x595d80;                          // 0x00595d60: bne $a3, $v0, 0x595d80
    t1 = (uint128_t)0 << 64 | (uint64_t)v0;  // pack two 64-bit // 0x00595d64: pcpyld $t1, $zero, $v0
label_0x595d68:
    if (t0 == 0) goto label_0x595dbc;                           // 0x00595d68: beqz $t0, 0x595dbc
    /* nop */                                                   // 0x00595d6c: nop 
    v0 = *(int64_t*)((t0) + 8);                                 // 0x00595d70: ld $v0, 8($t0)
    g_00683080 = v0;  // Global at 0x00683080                   // 0x00595d74: sd $v0, 0($s0)
    goto label_0x595dbc;                                        // 0x00595d78: b 0x595dbc
    s0 = 0x00683088;  // s0 + 8                                 // 0x00595d7c: addiu $s0, $s0, 8
label_0x595d80:
    v0 = t1;                                                    // 0x00595d80: move $v0, $t1
label_0x595d84:
    v1 = *(int32_t*)((a3) + 4);                                 // 0x00595d84: lw $v1, 4($a3)
    if (v1 == 0) goto label_0x595db0;                           // 0x00595d88: beqz $v1, 0x595db0
    /* nop */                                                   // 0x00595d8c: nop 
    v1 = *(int64_t*)((v1) + 8);                                 // 0x00595d90: ld $v1, 8($v1)
    if (v1 == v0) goto label_0x595db0;                          // 0x00595d94: beq $v1, $v0, 0x595db0
    /* nop */                                                   // 0x00595d98: nop 
    if (v1 == t1) goto label_0x595db0;                          // 0x00595d9c: beq $v1, $t1, 0x595db0
    /* nop */                                                   // 0x00595da0: nop 
    *(uint64_t*)(s0) = v1;                                      // 0x00595da4: sd $v1, 0($s0)
    t1 = v1;                                                    // 0x00595da8: move $t1, $v1
    s0 = s0 + 8;                                                // 0x00595dac: addiu $s0, $s0, 8
label_0x595db0:
    a3 = *(int32_t*)((a3) + 0xc);                               // 0x00595db0: lw $a3, 0xc($a3)
    if (a3 != 0) goto label_0x595d84;                           // 0x00595db4: bnez $a3, 0x595d84
    /* nop */                                                   // 0x00595db8: nop 
label_0x595dbc:
    if (t0 != 0) goto label_0x595e00;                           // 0x00595dbc: bnez $t0, 0x595e00
    v0 = 0x68 << 16;                                            // 0x00595dc0: lui $v0, 0x68
    func_00596140();  // 596140                                 // 0x00595dc4: jal 0x596140
    /* nop */                                                   // 0x00595dc8: nop 
    v1 = 0x68 << 16;                                            // 0x00595dcc: lui $v1, 0x68
    v1 = 0x00683080;  // v1 + 0x3080                            // 0x00595dd0: addiu $v1, $v1, 0x3080
    v1 = s0 - v1;                                               // 0x00595dd4: subu $v1, $s0, $v1
    if (v1 >= 0) goto label_0x595de8;                           // 0x00595dd8: bgez $v1, 0x595de8
    a2 = v1 >> 3;                                               // 0x00595ddc: sra $a2, $v1, 3
    v1 = v1 + 7;                                                // 0x00595de0: addiu $v1, $v1, 7
    a2 = v1 >> 3;                                               // 0x00595de4: sra $a2, $v1, 3
label_0x595de8:
    a1 = 0x68 << 16;                                            // 0x00595de8: lui $a1, 0x68
    a0 = v0;                                                    // 0x00595dec: move $a0, $v0
    func_005982f0();  // 5982f0                                 // 0x00595df0: jal 0x5982f0
    a1 = 0x00683080;  // a1 + 0x3080                            // 0x00595df4: addiu $a1, $a1, 0x3080
    goto label_0x595e30;                                        // 0x00595df8: b 0x595e30
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00595dfc: ld $ra, 0x10($sp)
label_0x595e00:
    v0 = 0x00683080;  // v0 + 0x3080                            // 0x00595e00: addiu $v0, $v0, 0x3080
    v0 = s0 - v0;                                               // 0x00595e04: subu $v0, $s0, $v0
    if (v0 >= 0) goto label_0x595e18;                           // 0x00595e08: bgez $v0, 0x595e18
    a3 = v0 >> 3;                                               // 0x00595e0c: sra $a3, $v0, 3
    v0 = v0 + 7;                                                // 0x00595e10: addiu $v0, $v0, 7
    a3 = v0 >> 3;                                               // 0x00595e14: sra $a3, $v0, 3
label_0x595e18:
    a1 = *(uint16_t*)((a2) + 0xc);                              // 0x00595e18: lhu $a1, 0xc($a2)
    a0 = *(int64_t*)((t0) + 8);                                 // 0x00595e1c: ld $a0, 8($t0)
    a2 = 0x68 << 16;                                            // 0x00595e20: lui $a2, 0x68
    func_00597860();  // 597860                                 // 0x00595e24: jal 0x597860
    a2 = 0x00683080;  // a2 + 0x3080                            // 0x00595e28: addiu $a2, $a2, 0x3080
label_0x595e2c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00595e2c: ld $ra, 0x10($sp)
label_0x595e30:
    s0 = *(vec128_t*)(sp);                                      // 0x00595e30: lq $s0, 0($sp)
    return;                                                     // 0x00595e34: jr $ra
    sp = sp + 0x20;                                             // 0x00595e38: addiu $sp, $sp, 0x20
}