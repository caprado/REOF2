/** @category game/ui @status complete @author caprado */
void func_00550d50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00550d50: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00550d54: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00550d58: sq $s0, 0($sp)
    v1 = *(int8_t*)((a0) + 1);                                  // 0x00550d5c: lb $v1, 1($a0)
    at = ((unsigned)v1 < (unsigned)8) ? 1 : 0;                  // 0x00550d60: sltiu $at, $v1, 8
    if (at == 0) goto label_0x55104c;                           // 0x00550d64: beqz $at, 0x55104c
    s0 = a0;                                                    // 0x00550d68: move $s0, $a0
    a1 = 0x57 << 16;                                            // 0x00550d6c: lui $a1, 0x57
    v1 = v1 << 2;                                               // 0x00550d70: sll $v1, $v1, 2
    a1 = 0x0056c170;  // a1 + -0x3e90                           // 0x00550d74: addiu $a1, $a1, -0x3e90
    v1 = v1 + a1;                                               // 0x00550d78: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x00550d7c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00550d80: jr $v1
    /* nop */                                                   // 0x00550d84: nop 
    a0 = 0x31 << 16;                                            // 0x00550d88: lui $a0, 0x31
    a1 = 0;                                                     // 0x00550d8c: move $a1, $zero
    a0 = 0x00308070;  // a0 + -0x7f90                           // 0x00550d90: addiu $a0, $a0, -0x7f90
    func_00107c70();  // 107c70                                 // 0x00550d94: jal 0x107c70
    a2 = 0x36;                                                  // 0x00550d98: addiu $a2, $zero, 0x36
    v0 = 1;                                                     // 0x00550d9c: addiu $v0, $zero, 1
    a0 = 0x55 << 16;                                            // 0x00550da0: lui $a0, 0x55
    *(uint8_t*)((s0) + 6) = v0;                                 // 0x00550da4: sb $v0, 6($s0)
    a0 = 0x00550d00;  // a0 + 0xd00                             // 0x00550da8: addiu $a0, $a0, 0xd00
    v0 = *(int32_t*)((s0) + 0x68);                              // 0x00550dac: lw $v0, 0x68($s0)
    *(uint8_t*)((s0) + 0xc) = v0;                               // 0x00550db0: sb $v0, 0xc($s0)
    func_001af280();  // 1af280                                 // 0x00550db4: jal 0x1af280
    *(uint16_t*)((s0) + 8) = 0;                                 // 0x00550db8: sh $zero, 8($s0)
    v1 = *(int8_t*)((s0) + 1);                                  // 0x00550dbc: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x00550dc0: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x00550dc4: sb $v1, 1($s0)
    v1 = *(int16_t*)((s0) + 8);                                 // 0x00550dc8: lh $v1, 8($s0)
    v1 = v1 + 1;                                                // 0x00550dcc: addiu $v1, $v1, 1
    *(uint16_t*)((s0) + 8) = v1;                                // 0x00550dd0: sh $v1, 8($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00550dd4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00550dd8: dsra32 $v1, $v1, 0x10
    v1 = (v1 < 0xa) ? 1 : 0;                                    // 0x00550ddc: slti $v1, $v1, 0xa
    if (v1 != 0) goto label_0x55104c;                           // 0x00550de0: bnez $v1, 0x55104c
    /* nop */                                                   // 0x00550de4: nop 
    v1 = *(int8_t*)((s0) + 1);                                  // 0x00550de8: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x00550dec: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x00550df0: sb $v1, 1($s0)
    goto label_0x55104c;                                        // 0x00550df4: b 0x55104c
    *(uint16_t*)((s0) + 8) = 0;                                 // 0x00550df8: sh $zero, 8($s0)
    v1 = *(int16_t*)((s0) + 8);                                 // 0x00550dfc: lh $v1, 8($s0)
    v1 = v1 + 1;                                                // 0x00550e00: addiu $v1, $v1, 1
    *(uint16_t*)((s0) + 8) = v1;                                // 0x00550e04: sh $v1, 8($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00550e08: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00550e0c: dsra32 $v1, $v1, 0x10
    at = (v1 < 0x708) ? 1 : 0;                                  // 0x00550e10: slti $at, $v1, 0x708
    if (at == 0) goto label_0x550e30;                           // 0x00550e14: beqz $at, 0x550e30
    a0 = 1;                                                     // 0x00550e18: addiu $a0, $zero, 1
    v1 = *(uint16_t*)((s0) + 0x52);                             // 0x00550e1c: lhu $v1, 0x52($s0)
    v1 = v1 & 0x10;                                             // 0x00550e20: andi $v1, $v1, 0x10
    if (v1 == 0) goto label_0x550e58;                           // 0x00550e24: beqz $v1, 0x550e58
    /* nop */                                                   // 0x00550e28: nop 
    a0 = 1;                                                     // 0x00550e2c: addiu $a0, $zero, 1
label_0x550e30:
    func_001b8000();  // 1b8000                                 // 0x00550e30: jal 0x1b8000
    /* nop */                                                   // 0x00550e34: nop 
    v1 = 6;                                                     // 0x00550e38: addiu $v1, $zero, 6
    v0 = 0x14;                                                  // 0x00550e3c: addiu $v0, $zero, 0x14
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x00550e40: sb $v1, 1($s0)
    a0 = 7;                                                     // 0x00550e44: addiu $a0, $zero, 7
    func_001bb9e0();  // 1bb9e0                                 // 0x00550e48: jal 0x1bb9e0
    *(uint16_t*)((s0) + 8) = v0;                                // 0x00550e4c: sh $v0, 8($s0)
    goto label_0x551050;                                        // 0x00550e50: b 0x551050
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00550e54: ld $ra, 0x10($sp)
label_0x550e58:
    v1 = *(uint16_t*)((s0) + 0x50);                             // 0x00550e58: lhu $v1, 0x50($s0)
    if (v1 == 0) goto label_0x550e68;                           // 0x00550e5c: beqz $v1, 0x550e68
    /* nop */                                                   // 0x00550e60: nop 
    *(uint16_t*)((s0) + 8) = 0;                                 // 0x00550e64: sh $zero, 8($s0)
label_0x550e68:
    v1 = *(uint16_t*)((s0) + 0x52);                             // 0x00550e68: lhu $v1, 0x52($s0)
    v1 = v1 & 0x20;                                             // 0x00550e6c: andi $v1, $v1, 0x20
    if (v1 == 0) goto label_0x550ebc;                           // 0x00550e70: beqz $v1, 0x550ebc
    /* nop */                                                   // 0x00550e74: nop 
    at = 0x31 << 16;                                            // 0x00550e78: lui $at, 0x31
    v0 = 0x14;                                                  // 0x00550e7c: addiu $v0, $zero, 0x14
    g_00308071 = 0;  // Global at 0x00308071                    // 0x00550e80: sb $zero, -0x7f8f($at)
    a0 = 4;                                                     // 0x00550e84: addiu $a0, $zero, 4
    v1 = *(uint8_t*)((s0) + 0xc);                               // 0x00550e88: lbu $v1, 0xc($s0)
    *(uint32_t*)((s0) + 0x68) = v1;                             // 0x00550e8c: sw $v1, 0x68($s0)
    v1 = *(int8_t*)((s0) + 1);                                  // 0x00550e90: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x00550e94: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x00550e98: sb $v1, 1($s0)
    *(uint16_t*)((s0) + 8) = v0;                                // 0x00550e9c: sh $v0, 8($s0)
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x00550ea0: sb $zero, 2($s0)
    func_001b8000();  // 1b8000                                 // 0x00550ea4: jal 0x1b8000
    *(uint8_t*)((s0) + 3) = 0;                                  // 0x00550ea8: sb $zero, 3($s0)
    func_001bb9e0();  // 1bb9e0                                 // 0x00550eac: jal 0x1bb9e0
    a0 = 7;                                                     // 0x00550eb0: addiu $a0, $zero, 7
    goto label_0x55104c;                                        // 0x00550eb4: b 0x55104c
    /* nop */                                                   // 0x00550eb8: nop 
label_0x550ebc:
    a0 = *(uint8_t*)((s0) + 0xc);                               // 0x00550ebc: lbu $a0, 0xc($s0)
    if (a0 > 0) goto label_0x550ef0;                            // 0x00550ec0: bgtz $a0, 0x550ef0
    /* nop */                                                   // 0x00550ec4: nop 
    v1 = *(uint16_t*)((s0) + 0x5a);                             // 0x00550ec8: lhu $v1, 0x5a($s0)
    v1 = v1 & 2;                                                // 0x00550ecc: andi $v1, $v1, 2
    if (v1 == 0) goto label_0x550ef0;                           // 0x00550ed0: beqz $v1, 0x550ef0
    /* nop */                                                   // 0x00550ed4: nop 
    v0 = a0 + 1;                                                // 0x00550ed8: addiu $v0, $a0, 1
    a0 = 2;                                                     // 0x00550edc: addiu $a0, $zero, 2
    func_001b8000();  // 1b8000                                 // 0x00550ee0: jal 0x1b8000
    *(uint8_t*)((s0) + 0xc) = v0;                               // 0x00550ee4: sb $v0, 0xc($s0)
    goto label_0x55104c;                                        // 0x00550ee8: b 0x55104c
    /* nop */                                                   // 0x00550eec: nop 
label_0x550ef0:
    if (a0 <= 0) goto label_0x55104c;                           // 0x00550ef0: blez $a0, 0x55104c
    /* nop */                                                   // 0x00550ef4: nop 
    v1 = *(uint16_t*)((s0) + 0x5a);                             // 0x00550ef8: lhu $v1, 0x5a($s0)
    v1 = v1 & 1;                                                // 0x00550efc: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x55104c;                           // 0x00550f00: beqz $v1, 0x55104c
    /* nop */                                                   // 0x00550f04: nop 
    v0 = *(uint8_t*)((s0) + 0xc);                               // 0x00550f08: lbu $v0, 0xc($s0)
    a0 = 2;                                                     // 0x00550f0c: addiu $a0, $zero, 2
    v0 = v0 + -1;                                               // 0x00550f10: addiu $v0, $v0, -1
    func_001b8000();  // 1b8000                                 // 0x00550f14: jal 0x1b8000
    *(uint8_t*)((s0) + 0xc) = v0;                               // 0x00550f18: sb $v0, 0xc($s0)
    goto label_0x55104c;                                        // 0x00550f1c: b 0x55104c
    /* nop */                                                   // 0x00550f20: nop 
    v1 = *(int16_t*)((s0) + 8);                                 // 0x00550f24: lh $v1, 8($s0)
    v1 = v1 + -1;                                               // 0x00550f28: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 8) = v1;                                // 0x00550f2c: sh $v1, 8($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00550f30: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00550f34: dsra32 $v1, $v1, 0x10
    if (v1 != 0) goto label_0x55104c;                           // 0x00550f38: bnez $v1, 0x55104c
    /* nop */                                                   // 0x00550f3c: nop 
    func_0054fa50();  // 54fa50                                 // 0x00550f40: jal 0x54fa50
    /* nop */                                                   // 0x00550f44: nop 
    v1 = 5;                                                     // 0x00550f48: addiu $v1, $zero, 5
    *(uint16_t*)((s0) + 8) = v1;                                // 0x00550f4c: sh $v1, 8($s0)
    v1 = *(int8_t*)((s0) + 1);                                  // 0x00550f50: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x00550f54: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x00550f58: sb $v1, 1($s0)
    v1 = *(int16_t*)((s0) + 8);                                 // 0x00550f5c: lh $v1, 8($s0)
    v1 = v1 + -1;                                               // 0x00550f60: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 8) = v1;                                // 0x00550f64: sh $v1, 8($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00550f68: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00550f6c: dsra32 $v1, $v1, 0x10
    if (v1 != 0) goto label_0x55104c;                           // 0x00550f70: bnez $v1, 0x55104c
    /* nop */                                                   // 0x00550f74: nop 
    v1 = *(int8_t*)((s0) + 1);                                  // 0x00550f78: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x00550f7c: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x00550f80: sb $v1, 1($s0)
    a0 = *(int32_t*)((s0) + 0x68);                              // 0x00550f84: lw $a0, 0x68($s0)
    v1 = 2;                                                     // 0x00550f88: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x55104c;                          // 0x00550f8c: beq $a0, $v1, 0x55104c
    /* nop */                                                   // 0x00550f90: nop 
    v1 = 1;                                                     // 0x00550f94: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x550fc0;                          // 0x00550f98: beq $a0, $v1, 0x550fc0
    /* nop */                                                   // 0x00550f9c: nop 
    if (a0 == 0) goto label_0x550fb0;                           // 0x00550fa0: beqz $a0, 0x550fb0
    /* nop */                                                   // 0x00550fa4: nop 
    goto label_0x55104c;                                        // 0x00550fa8: b 0x55104c
    /* nop */                                                   // 0x00550fac: nop 
label_0x550fb0:
    func_00550c20();  // 550c20                                 // 0x00550fb0: jal 0x550c20
    a0 = s0;                                                    // 0x00550fb4: move $a0, $s0
    goto label_0x55104c;                                        // 0x00550fb8: b 0x55104c
    /* nop */                                                   // 0x00550fbc: nop 
label_0x550fc0:
    func_00550c90();  // 550c90                                 // 0x00550fc0: jal 0x550c90
    a0 = s0;                                                    // 0x00550fc4: move $a0, $s0
    goto label_0x55104c;                                        // 0x00550fc8: b 0x55104c
    /* nop */                                                   // 0x00550fcc: nop 
    v1 = *(int16_t*)((s0) + 8);                                 // 0x00550fd0: lh $v1, 8($s0)
    v1 = v1 + -1;                                               // 0x00550fd4: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 8) = v1;                                // 0x00550fd8: sh $v1, 8($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00550fdc: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00550fe0: dsra32 $v1, $v1, 0x10
    if (v1 != 0) goto label_0x55104c;                           // 0x00550fe4: bnez $v1, 0x55104c
    /* nop */                                                   // 0x00550fe8: nop 
    func_0034d560();  // 34d560                                 // 0x00550fec: jal 0x34d560
    /* nop */                                                   // 0x00550ff0: nop 
    a0 = *(int8_t*)((s0) + 1);                                  // 0x00550ff4: lb $a0, 1($s0)
    v1 = 0xa;                                                   // 0x00550ff8: addiu $v1, $zero, 0xa
    a0 = a0 + 1;                                                // 0x00550ffc: addiu $a0, $a0, 1
    *(uint8_t*)((s0) + 1) = a0;                                 // 0x00551000: sb $a0, 1($s0)
    goto label_0x55104c;                                        // 0x00551004: b 0x55104c
    *(uint16_t*)((s0) + 8) = v1;                                // 0x00551008: sh $v1, 8($s0)
    v1 = *(int16_t*)((s0) + 8);                                 // 0x0055100c: lh $v1, 8($s0)
    v1 = v1 + -1;                                               // 0x00551010: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 8) = v1;                                // 0x00551014: sh $v1, 8($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00551018: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0055101c: dsra32 $v1, $v1, 0x10
    if (v1 != 0) goto label_0x55104c;                           // 0x00551020: bnez $v1, 0x55104c
    /* nop */                                                   // 0x00551024: nop 
    func_001ba2a0();  // 1ba2a0                                 // 0x00551028: jal 0x1ba2a0
    a0 = 3;                                                     // 0x0055102c: addiu $a0, $zero, 3
    func_001bbab0();  // 1bbab0                                 // 0x00551030: jal 0x1bbab0
    /* nop */                                                   // 0x00551034: nop 
    func_005433d0();  // 5433d0                                 // 0x00551038: jal 0x5433d0
    a0 = s0;                                                    // 0x0055103c: move $a0, $s0
    a0 = 0x55 << 16;                                            // 0x00551040: lui $a0, 0x55
    func_001af2f0();  // 1af2f0                                 // 0x00551044: jal 0x1af2f0
    a0 = 0x00550d00;  // a0 + 0xd00                             // 0x00551048: addiu $a0, $a0, 0xd00
label_0x55104c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055104c: ld $ra, 0x10($sp)
label_0x551050:
    s0 = *(vec128_t*)(sp);                                      // 0x00551050: lq $s0, 0($sp)
    return;                                                     // 0x00551054: jr $ra
    sp = sp + 0x20;                                             // 0x00551058: addiu $sp, $sp, 0x20
}