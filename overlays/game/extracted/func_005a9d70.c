void func_005a9d70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x005a9d70: addiu $sp, $sp, -0x70
    v1 = 1;                                                     // 0x005a9d74: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a9d78: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a9d7c: sq $s0, 0($sp)
    a1 = *(int32_t*)((a0) + 0x28);                              // 0x005a9d80: lw $a1, 0x28($a0)
    s0 = a0;                                                    // 0x005a9d84: move $s0, $a0
    a0 = *(uint8_t*)((a1) + 8);                                 // 0x005a9d88: lbu $a0, 8($a1)
    if (a0 != v1) goto label_0x5a9dc0;                          // 0x005a9d8c: bne $a0, $v1, 0x5a9dc0
    v1 = 0xff;                                                  // 0x005a9d90: addiu $v1, $zero, 0xff
    a0 = *(uint8_t*)((a1) + 9);                                 // 0x005a9d94: lbu $a0, 9($a1)
    v1 = 0x24;                                                  // 0x005a9d98: addiu $v1, $zero, 0x24
    if (a0 == v1) goto label_0x5a9dac;                          // 0x005a9d9c: beq $a0, $v1, 0x5a9dac
    v1 = 0x40;                                                  // 0x005a9da0: addiu $v1, $zero, 0x40
    if (a0 != v1) goto label_0x5a9dbc;                          // 0x005a9da4: bne $a0, $v1, 0x5a9dbc
    /* nop */                                                   // 0x005a9da8: nop 
label_0x5a9dac:
    a0 = *(uint16_t*)((a1) + 0x212);                            // 0x005a9dac: lhu $a0, 0x212($a1)
    v1 = 0xd0;                                                  // 0x005a9db0: addiu $v1, $zero, 0xd0
    if (a0 == v1) goto label_0x5a9dc4;                          // 0x005a9db4: beq $a0, $v1, 0x5a9dc4
    /* nop */                                                   // 0x005a9db8: nop 
label_0x5a9dbc:
    v1 = 0xff;                                                  // 0x005a9dbc: addiu $v1, $zero, 0xff
label_0x5a9dc0:
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005a9dc0: sb $v1, 8($s0)
label_0x5a9dc4:
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x005a9dc4: lbu $a0, 8($s0)
    v1 = 2;                                                     // 0x005a9dc8: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5a9eac;                          // 0x005a9dcc: beq $a0, $v1, 0x5a9eac
    v1 = 1;                                                     // 0x005a9dd0: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5a9df4;                          // 0x005a9dd4: beq $a0, $v1, 0x5a9df4
    /* nop */                                                   // 0x005a9dd8: nop 
    if (a0 == 0) goto label_0x5a9dec;                           // 0x005a9ddc: beqz $a0, 0x5a9dec
    v1 = a0 + 1;                                                // 0x005a9de0: addiu $v1, $a0, 1
    goto label_0x5a9ee0;                                        // 0x005a9de4: b 0x5a9ee0
    a0 = s0;                                                    // 0x005a9de8: move $a0, $s0
label_0x5a9dec:
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005a9dec: sb $v1, 8($s0)
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x005a9df0: sh $zero, 0xc($s0)
label_0x5a9df4:
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x005a9df4: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x005a9df8: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x005a9dfc: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005a9e00: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005a9e04: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5a9ee8;                           // 0x005a9e08: bgez $v1, 0x5a9ee8
    a0 = 0x72 << 16;                                            // 0x005a9e0c: lui $a0, 0x72
    a2 = *(int32_t*)((a1) + 0x34);                              // 0x005a9e10: lw $a2, 0x34($a1)
    a0 = 0x007198e0;  // a0 + -0x6720                           // 0x005a9e14: addiu $a0, $a0, -0x6720
    v1 = sp + 0x60;                                             // 0x005a9e18: addiu $v1, $sp, 0x60
    v0 = g_007198e0;  // Global at 0x007198e0                   // 0x005a9e1c: ld $v0, 0($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x005a9e20: lwc1 $f0, 8($a0)
    a3 = a2 + 0x820;                                            // 0x005a9e24: addiu $a3, $a2, 0x820
    a1 = sp + 0x20;                                             // 0x005a9e28: addiu $a1, $sp, 0x20
    *(uint64_t*)(v1) = v0;                                      // 0x005a9e2c: sd $v0, 0($v1)
    a0 = 8;                                                     // 0x005a9e30: addiu $a0, $zero, 8
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x005a9e34: swc1 $f0, 8($v1)
    a2 = *(int32_t*)((a2) + 0x85c);                             // 0x005a9e38: lw $a2, 0x85c($a2)
label_0x5a9e3c:
    v1 = *(int32_t*)(a2);                                       // 0x005a9e3c: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x005a9e40: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x005a9e44: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x005a9e48: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x005a9e4c: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x005a9e50: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x5a9e3c;                            // 0x005a9e54: bgtz $a0, 0x5a9e3c
    a1 = a1 + 8;                                                // 0x005a9e58: addiu $a1, $a1, 8
    a1 = *(int32_t*)((a3) + 0x3c);                              // 0x005a9e5c: lw $a1, 0x3c($a3)
    func_0018fe90();  // 18fe90                                 // 0x005a9e60: jal 0x18fe90
    a0 = s0 + 0x70;                                             // 0x005a9e64: addiu $a0, $s0, 0x70
    a0 = sp + 0x60;                                             // 0x005a9e68: addiu $a0, $sp, 0x60
    a2 = sp + 0x20;                                             // 0x005a9e6c: addiu $a2, $sp, 0x20
    func_00191780();  // 191780                                 // 0x005a9e70: jal 0x191780
    a1 = a0;                                                    // 0x005a9e74: move $a1, $a0
    a0 = s0 + 0x70;                                             // 0x005a9e78: addiu $a0, $s0, 0x70
    a2 = sp + 0x60;                                             // 0x005a9e7c: addiu $a2, $sp, 0x60
    func_003434f0();  // 3434f0                                 // 0x005a9e80: jal 0x3434f0
    a1 = a0;                                                    // 0x005a9e84: move $a1, $a0
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x005a9e88: lbu $v0, 8($s0)
    a0 = s0 + 0x70;                                             // 0x005a9e8c: addiu $a0, $s0, 0x70
    a1 = s0 + 0xe;                                              // 0x005a9e90: addiu $a1, $s0, 0xe
    v0 = v0 + 1;                                                // 0x005a9e94: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005a9e98: sb $v0, 8($s0)
    func_005afca0();  // 5afca0                                 // 0x005a9e9c: jal 0x5afca0
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x005a9ea0: sh $zero, 0xc($s0)
    goto label_0x5a9eec;                                        // 0x005a9ea4: b 0x5a9eec
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a9ea8: ld $ra, 0x10($sp)
label_0x5a9eac:
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x005a9eac: lh $v1, 0xc($s0)
    v1 = v1 + 1;                                                // 0x005a9eb0: addiu $v1, $v1, 1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x005a9eb4: sh $v1, 0xc($s0)
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x005a9eb8: lh $v1, 0xc($s0)
    v1 = (v1 < 4) ? 1 : 0;                                      // 0x005a9ebc: slti $v1, $v1, 4
    if (v1 != 0) goto label_0x5a9ee8;                           // 0x005a9ec0: bnez $v1, 0x5a9ee8
    /* nop */                                                   // 0x005a9ec4: nop 
    a0 = *(int16_t*)((s0) + 0xe);                               // 0x005a9ec8: lh $a0, 0xe($s0)
    v1 = 1;                                                     // 0x005a9ecc: addiu $v1, $zero, 1
    a0 = a0 & 0xfff;                                            // 0x005a9ed0: andi $a0, $a0, 0xfff
    *(uint16_t*)((s0) + 0xc) = a0;                              // 0x005a9ed4: sh $a0, 0xc($s0)
    goto label_0x5a9ee8;                                        // 0x005a9ed8: b 0x5a9ee8
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005a9edc: sb $v1, 8($s0)
label_0x5a9ee0:
    func_00545800();  // 545800                                 // 0x005a9ee0: jal 0x545800
    /* nop */                                                   // 0x005a9ee4: nop 
label_0x5a9ee8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a9ee8: ld $ra, 0x10($sp)
label_0x5a9eec:
    s0 = *(vec128_t*)(sp);                                      // 0x005a9eec: lq $s0, 0($sp)
    return;                                                     // 0x005a9ef0: jr $ra
    sp = sp + 0x70;                                             // 0x005a9ef4: addiu $sp, $sp, 0x70
}