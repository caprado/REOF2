void func_00566e60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00566e60: addiu $sp, $sp, -0x40
    at = 0x31 << 16;                                            // 0x00566e64: lui $at, 0x31
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00566e68: sd $ra, 0x30($sp)
    v1 = 6;                                                     // 0x00566e6c: addiu $v1, $zero, 6
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00566e70: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00566e74: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00566e78: sq $s0, 0($sp)
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x00566e7c: lhu $a0, 0x37ba($at)
    if (a0 == v1) goto label_0x566ebc;                          // 0x00566e80: beq $a0, $v1, 0x566ebc
    v1 = 0xf;                                                   // 0x00566e84: addiu $v1, $zero, 0xf
    if (a0 == v1) goto label_0x566ebc;                          // 0x00566e88: beq $a0, $v1, 0x566ebc
    /* nop */                                                   // 0x00566e8c: nop 
    v1 = (a0 < 0x15) ? 1 : 0;                                   // 0x00566e90: slti $v1, $a0, 0x15
    if (v1 != 0) goto label_0x566ea8;                           // 0x00566e94: bnez $v1, 0x566ea8
    v1 = 0x1b;                                                  // 0x00566e98: addiu $v1, $zero, 0x1b
    at = (a0 < 0x18) ? 1 : 0;                                   // 0x00566e9c: slti $at, $a0, 0x18
    if (at != 0) goto label_0x566ebc;                           // 0x00566ea0: bnez $at, 0x566ebc
    /* nop */                                                   // 0x00566ea4: nop 
label_0x566ea8:
    if (a0 == v1) goto label_0x566ebc;                          // 0x00566ea8: beq $a0, $v1, 0x566ebc
    /* nop */                                                   // 0x00566eac: nop 
    v1 = 0x1e;                                                  // 0x00566eb0: addiu $v1, $zero, 0x1e
    if (a0 != v1) goto label_0x566ffc;                          // 0x00566eb4: bne $a0, $v1, 0x566ffc
    /* nop */                                                   // 0x00566eb8: nop 
label_0x566ebc:
    s1 = 0x39 << 16;                                            // 0x00566ebc: lui $s1, 0x39
    s2 = 0;                                                     // 0x00566ec0: move $s2, $zero
    s1 = 0x00397b40;  // s1 + 0x7b40                            // 0x00566ec4: addiu $s1, $s1, 0x7b40
label_0x566ec8:
    v1 = *(int8_t*)(s1);                                        // 0x00566ec8: lb $v1, 0($s1)
    if (v1 == 0) goto label_0x566fec;                           // 0x00566ecc: beqz $v1, 0x566fec
    /* nop */                                                   // 0x00566ed0: nop 
    v1 = *(int32_t*)((s1) + 0x18);                              // 0x00566ed4: lw $v1, 0x18($s1)
    v1 = v1 & 1;                                                // 0x00566ed8: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x566fec;                           // 0x00566edc: beqz $v1, 0x566fec
    /* nop */                                                   // 0x00566ee0: nop 
    a0 = *(uint16_t*)((s1) + 6);                                // 0x00566ee4: lhu $a0, 6($s1)
    v1 = 0xa1;                                                  // 0x00566ee8: addiu $v1, $zero, 0xa1
    if (a0 != v1) goto label_0x566fec;                          // 0x00566eec: bne $a0, $v1, 0x566fec
    /* nop */                                                   // 0x00566ef0: nop 
    v0 = *(int16_t*)((s1) + 0x24);                              // 0x00566ef4: lh $v0, 0x24($s1)
    if (v0 <= 0) goto label_0x566f08;                           // 0x00566ef8: blez $v0, 0x566f08
    s0 = *(int32_t*)((s1) + 0x1c);                              // 0x00566efc: lw $s0, 0x1c($s1)
    v0 = v0 + -1;                                               // 0x00566f00: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0x24) = v0;                             // 0x00566f04: sh $v0, 0x24($s1)
label_0x566f08:
    func_001afb10();  // 1afb10                                 // 0x00566f08: jal 0x1afb10
    /* nop */                                                   // 0x00566f0c: nop 
    v1 = 1;                                                     // 0x00566f10: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x566f30;                          // 0x00566f14: beq $v0, $v1, 0x566f30
    at = 0x49 << 16;                                            // 0x00566f18: lui $at, 0x49
    v1 = *(uint16_t*)((s1) + 4);                                // 0x00566f1c: lhu $v1, 4($s1)
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x00566f20: lbu $a0, 0x12bd($at)
    v1 = v1 + -1;                                               // 0x00566f24: addiu $v1, $v1, -1
    if (a0 != v1) goto label_0x566f64;                          // 0x00566f28: bne $a0, $v1, 0x566f64
    /* nop */                                                   // 0x00566f2c: nop 
label_0x566f30:
    a0 = *(int16_t*)((s1) + 0x24);                              // 0x00566f30: lh $a0, 0x24($s1)
    if (a0 != 0) goto label_0x566f4c;                           // 0x00566f34: bnez $a0, 0x566f4c
    v1 = 4;                                                     // 0x00566f38: addiu $v1, $zero, 4
    func_0058aa70();  // 58aa70                                 // 0x00566f3c: jal 0x58aa70
    a0 = s2 & 0xff;                                             // 0x00566f40: andi $a0, $s2, 0xff
    goto label_0x566fc0;                                        // 0x00566f44: b 0x566fc0
    /* nop */                                                   // 0x00566f48: nop 
label_0x566f4c:
    if (a0 != v1) goto label_0x566fc0;                          // 0x00566f4c: bne $a0, $v1, 0x566fc0
    /* nop */                                                   // 0x00566f50: nop 
    func_0058a920();  // 58a920                                 // 0x00566f54: jal 0x58a920
    a0 = s2 & 0xff;                                             // 0x00566f58: andi $a0, $s2, 0xff
    goto label_0x566fc0;                                        // 0x00566f5c: b 0x566fc0
    /* nop */                                                   // 0x00566f60: nop 
label_0x566f64:
    v1 = *(int16_t*)((s1) + 0x24);                              // 0x00566f64: lh $v1, 0x24($s1)
    if (v1 > 0) goto label_0x566fc0;                            // 0x00566f68: bgtz $v1, 0x566fc0
    /* nop */                                                   // 0x00566f6c: nop 
    v1 = *(int16_t*)((s1) + 0x26);                              // 0x00566f70: lh $v1, 0x26($s1)
    if (v1 <= 0) goto label_0x566fac;                           // 0x00566f74: blez $v1, 0x566fac
    a0 = v1 + -1;                                               // 0x00566f78: addiu $a0, $v1, -1
    *(uint16_t*)((s1) + 0x26) = a0;                             // 0x00566f7c: sh $a0, 0x26($s1)
    v1 = 0x48 << 16;                                            // 0x00566f80: lui $v1, 0x48
    a1 = *(uint16_t*)((s1) + 4);                                // 0x00566f84: lhu $a1, 4($s1)
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x00566f88: addiu $v1, $v1, -0x42d0
    a0 = a1 << 4;                                               // 0x00566f8c: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x00566f90: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x00566f94: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x00566f98: addu $v1, $v1, $a0
    v1 = *(int32_t*)((v1) + -0x548);                            // 0x00566f9c: lw $v1, -0x548($v1)
    if (v1 == 0) goto label_0x566fac;                           // 0x00566fa0: beqz $v1, 0x566fac
    /* nop */                                                   // 0x00566fa4: nop 
    *(uint16_t*)((s1) + 0x26) = 0;                              // 0x00566fa8: sh $zero, 0x26($s1)
label_0x566fac:
    v1 = *(int16_t*)((s1) + 0x26);                              // 0x00566fac: lh $v1, 0x26($s1)
    if (v1 != 0) goto label_0x566fc0;                           // 0x00566fb0: bnez $v1, 0x566fc0
    a0 = s2 & 0xff;                                             // 0x00566fb4: andi $a0, $s2, 0xff
    func_0058aa70();  // 58aa70                                 // 0x00566fb8: jal 0x58aa70
    /* nop */                                                   // 0x00566fbc: nop 
label_0x566fc0:
    if (s0 == 0) goto label_0x566fec;                           // 0x00566fc0: beqz $s0, 0x566fec
    /* nop */                                                   // 0x00566fc4: nop 
    v1 = *(int8_t*)((s0) + 1);                                  // 0x00566fc8: lb $v1, 1($s0)
    if (v1 == 0) goto label_0x566fec;                           // 0x00566fcc: beqz $v1, 0x566fec
    /* nop */                                                   // 0x00566fd0: nop 
    v1 = g_0024adb4;  // Global at 0x0024adb4 (gp-0x633c)       // 0x00566fd4: lhu $v1, -0x633c($gp)
    v1 = v1 & 3;                                                // 0x00566fd8: andi $v1, $v1, 3
    if (v1 != 0) goto label_0x566fec;                           // 0x00566fdc: bnez $v1, 0x566fec
    a0 = s0 + 0x200;                                            // 0x00566fe0: addiu $a0, $s0, 0x200
    func_001b8250();  // 1b8250                                 // 0x00566fe4: jal 0x1b8250
    a1 = 0x40;                                                  // 0x00566fe8: addiu $a1, $zero, 0x40
label_0x566fec:
    s2 = s2 + 1;                                                // 0x00566fec: addiu $s2, $s2, 1
    v1 = (s2 < 0x100) ? 1 : 0;                                  // 0x00566ff0: slti $v1, $s2, 0x100
    if (v1 != 0) goto label_0x566ec8;                           // 0x00566ff4: bnez $v1, 0x566ec8
    s1 = s1 + 0x3c;                                             // 0x00566ff8: addiu $s1, $s1, 0x3c
label_0x566ffc:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00566ffc: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00567000: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00567004: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00567008: lq $s0, 0($sp)
    return;                                                     // 0x0056700c: jr $ra
    sp = sp + 0x40;                                             // 0x00567010: addiu $sp, $sp, 0x40
}