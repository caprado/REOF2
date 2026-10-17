void func_00586dd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00586dd0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00586dd4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00586dd8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00586ddc: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00586de0: move $s1, $a0
    s0 = a1;                                                    // 0x00586de4: move $s0, $a1
    func_001afb80();  // 1afb80                                 // 0x00586de8: jal 0x1afb80
    a0 = s0;                                                    // 0x00586dec: move $a0, $s0
    v1 = 1;                                                     // 0x00586df0: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x586efc;                          // 0x00586df4: bne $v0, $v1, 0x586efc
    /* nop */                                                   // 0x00586df8: nop 
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x00586dfc: lw $v1, 0xbb8($s0)
    v0 = 0x100 << 16;                                           // 0x00586e00: lui $v0, 0x100
    v0 = v1 & v0;                                               // 0x00586e04: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x586e18;                           // 0x00586e08: beqz $v0, 0x586e18
    v0 = 0;                                                     // 0x00586e0c: move $v0, $zero
    goto label_0x586f50;                                        // 0x00586e10: b 0x586f50
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00586e14: ld $ra, 0x20($sp)
label_0x586e18:
    v1 = *(uint16_t*)((s1) + 6);                                // 0x00586e18: lhu $v1, 6($s1)
    v0 = 0xa0;                                                  // 0x00586e1c: addiu $v0, $zero, 0xa0
    if (v1 == v0) goto label_0x586e90;                          // 0x00586e20: beq $v1, $v0, 0x586e90
    v0 = 0x2b02;                                                // 0x00586e24: addiu $v0, $zero, 0x2b02
    if (v1 == v0) goto label_0x586e68;                          // 0x00586e28: beq $v1, $v0, 0x586e68
    /* nop */                                                   // 0x00586e2c: nop 
    v0 = 0x2cf4;                                                // 0x00586e30: addiu $v0, $zero, 0x2cf4
    if (v1 == v0) goto label_0x586e44;                          // 0x00586e34: beq $v1, $v0, 0x586e44
    /* nop */                                                   // 0x00586e38: nop 
    goto label_0x586ef4;                                        // 0x00586e3c: b 0x586ef4
    v0 = 0;                                                     // 0x00586e40: move $v0, $zero
label_0x586e44:
    a0 = *(uint8_t*)((s0) + 0x1e2);                             // 0x00586e44: lbu $a0, 0x1e2($s0)
    func_0058ac30();  // 58ac30                                 // 0x00586e48: jal 0x58ac30
    a1 = 0x2cf7;                                                // 0x00586e4c: addiu $a1, $zero, 0x2cf7
    v0 = (int64_t)v0 << 0x38;                                   // 0x00586e50: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00586e54: dsra32 $v0, $v0, 0x18
    if (v0 <= 0) goto label_0x586f2c;                           // 0x00586e58: blez $v0, 0x586f2c
    a0 = s1;                                                    // 0x00586e5c: move $a0, $s1
    goto label_0x586f4c;                                        // 0x00586e60: b 0x586f4c
    v0 = 0;                                                     // 0x00586e64: move $v0, $zero
label_0x586e68:
    a0 = *(uint8_t*)((s0) + 0x1e2);                             // 0x00586e68: lbu $a0, 0x1e2($s0)
    func_0058ac30();  // 58ac30                                 // 0x00586e6c: jal 0x58ac30
    a1 = 0x2b01;                                                // 0x00586e70: addiu $a1, $zero, 0x2b01
    v0 = (int64_t)v0 << 0x38;                                   // 0x00586e74: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00586e78: dsra32 $v0, $v0, 0x18
    v0 = (v0 < 0xa) ? 1 : 0;                                    // 0x00586e7c: slti $v0, $v0, 0xa
    if (v0 != 0) goto label_0x586f28;                           // 0x00586e80: bnez $v0, 0x586f28
    /* nop */                                                   // 0x00586e84: nop 
    goto label_0x586f4c;                                        // 0x00586e88: b 0x586f4c
    v0 = 0;                                                     // 0x00586e8c: move $v0, $zero
label_0x586e90:
    a0 = *(uint8_t*)((s0) + 0x1e2);                             // 0x00586e90: lbu $a0, 0x1e2($s0)
    func_0058ac30();  // 58ac30                                 // 0x00586e94: jal 0x58ac30
    a1 = 0xa1;                                                  // 0x00586e98: addiu $a1, $zero, 0xa1
    v0 = (int64_t)v0 << 0x38;                                   // 0x00586e9c: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00586ea0: dsra32 $v0, $v0, 0x18
    v0 = (v0 < 0xa) ? 1 : 0;                                    // 0x00586ea4: slti $v0, $v0, 0xa
    if (v0 != 0) goto label_0x586eb8;                           // 0x00586ea8: bnez $v0, 0x586eb8
    /* nop */                                                   // 0x00586eac: nop 
    goto label_0x586f4c;                                        // 0x00586eb0: b 0x586f4c
    v0 = 0;                                                     // 0x00586eb4: move $v0, $zero
label_0x586eb8:
    func_001afb10();  // 1afb10                                 // 0x00586eb8: jal 0x1afb10
    /* nop */                                                   // 0x00586ebc: nop 
    v1 = 1;                                                     // 0x00586ec0: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x586f28;                          // 0x00586ec4: bne $v0, $v1, 0x586f28
    /* nop */                                                   // 0x00586ec8: nop 
    v0 = *(uint8_t*)((s0) + 0xbb4);                             // 0x00586ecc: lbu $v0, 0xbb4($s0)
    if (v0 == 0) goto label_0x586f28;                           // 0x00586ed0: beqz $v0, 0x586f28
    a0 = s0;                                                    // 0x00586ed4: move $a0, $s0
    func_005c5e00();  // 5c5e00                                 // 0x00586ed8: jal 0x5c5e00
    a1 = 0x1c2;                                                 // 0x00586edc: addiu $a1, $zero, 0x1c2
    v0 = v0 & 0xff;                                             // 0x00586ee0: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x586f28;                           // 0x00586ee4: bnez $v0, 0x586f28
    /* nop */                                                   // 0x00586ee8: nop 
    goto label_0x586f4c;                                        // 0x00586eec: b 0x586f4c
    v0 = 0;                                                     // 0x00586ef0: move $v0, $zero
label_0x586ef4:
    goto label_0x586f4c;                                        // 0x00586ef4: b 0x586f4c
    /* nop */                                                   // 0x00586ef8: nop 
label_0x586efc:
    v1 = *(uint16_t*)((s1) + 6);                                // 0x00586efc: lhu $v1, 6($s1)
    v0 = 0x2cf4;                                                // 0x00586f00: addiu $v0, $zero, 0x2cf4
    if (v1 == v0) goto label_0x586f28;                          // 0x00586f04: beq $v1, $v0, 0x586f28
    v0 = 0x2b02;                                                // 0x00586f08: addiu $v0, $zero, 0x2b02
    if (v1 == v0) goto label_0x586f28;                          // 0x00586f0c: beq $v1, $v0, 0x586f28
    /* nop */                                                   // 0x00586f10: nop 
    v0 = 0xa0;                                                  // 0x00586f14: addiu $v0, $zero, 0xa0
    if (v1 == v0) goto label_0x586f28;                          // 0x00586f18: beq $v1, $v0, 0x586f28
    v0 = 0;                                                     // 0x00586f1c: move $v0, $zero
    goto label_0x586f4c;                                        // 0x00586f20: b 0x586f4c
    /* nop */                                                   // 0x00586f24: nop 
label_0x586f28:
    a0 = s1;                                                    // 0x00586f28: move $a0, $s1
label_0x586f2c:
    a1 = s0;                                                    // 0x00586f2c: move $a1, $s0
    func_0058a4d0();  // 58a4d0                                 // 0x00586f30: jal 0x58a4d0
    a2 = sp + 0x30;                                             // 0x00586f34: addiu $a2, $sp, 0x30
    a1 = *(uint8_t*)((s1) + 2);                                 // 0x00586f38: lbu $a1, 2($s1)
    a0 = s0;                                                    // 0x00586f3c: move $a0, $s0
    func_0058a5d0();  // 58a5d0                                 // 0x00586f40: jal 0x58a5d0
    a2 = sp + 0x30;                                             // 0x00586f44: addiu $a2, $sp, 0x30
    v0 = 4;                                                     // 0x00586f48: addiu $v0, $zero, 4
label_0x586f4c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00586f4c: ld $ra, 0x20($sp)
label_0x586f50:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00586f50: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00586f54: lq $s0, 0($sp)
    return;                                                     // 0x00586f58: jr $ra
    sp = sp + 0x40;                                             // 0x00586f5c: addiu $sp, $sp, 0x40
}