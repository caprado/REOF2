void func_00711e10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00711e10: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00711e14: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00711e18: sq $s0, 0($sp)
    func_0058eb60();  // 58eb60                                 // 0x00711e1c: jal 0x58eb60
    s0 = a0;                                                    // 0x00711e20: move $s0, $a0
    if (v0 == 0) goto label_0x711e38;                           // 0x00711e24: beqz $v0, 0x711e38
    v1 = 3;                                                     // 0x00711e28: addiu $v1, $zero, 3
    v1 = 5;                                                     // 0x00711e2c: addiu $v1, $zero, 5
    goto label_0x711e40;                                        // 0x00711e30: b 0x711e40
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x00711e34: sb $v1, 4($s0)
label_0x711e38:
    at = 0x49 << 16;                                            // 0x00711e38: lui $at, 0x49
    g_00491359 = v1;  // Global at 0x00491359                   // 0x00711e3c: sb $v1, 0x1359($at)
label_0x711e40:
    v1 = *(int8_t*)((s0) + 4);                                  // 0x00711e40: lb $v1, 4($s0)
    at = ((unsigned)v1 < (unsigned)6) ? 1 : 0;                  // 0x00711e44: sltiu $at, $v1, 6
    if (at == 0) goto label_0x7120b4;                           // 0x00711e48: beqz $at, 0x7120b4
    a0 = 0x75 << 16;                                            // 0x00711e4c: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x00711e50: sll $v1, $v1, 2
    a0 = 0x007557f0;  // a0 + 0x57f0                            // 0x00711e54: addiu $a0, $a0, 0x57f0
    v1 = v1 + a0;                                               // 0x00711e58: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00711e5c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00711e60: jr $v1
    /* nop */                                                   // 0x00711e64: nop 
    v0 = 1;                                                     // 0x00711e68: addiu $v0, $zero, 1
    a1 = 5;                                                     // 0x00711e6c: addiu $a1, $zero, 5
    *(uint8_t*)((s0) + 4) = v0;                                 // 0x00711e70: sb $v0, 4($s0)
    at = 0x49 << 16;                                            // 0x00711e74: lui $at, 0x49
    *(uint8_t*)((s0) + 3) = a1;                                 // 0x00711e78: sb $a1, 3($s0)
    v0 = 0x48 << 16;                                            // 0x00711e7c: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x00711e80: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x00711e84: addiu $v0, $v0, -0x42d0
    v1 = a0 << 4;                                               // 0x00711e88: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x00711e8c: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x00711e90: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x00711e94: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x00711e98: addu $a0, $v0, $v1
    at = 0x49 << 16;                                            // 0x00711e9c: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x00711ea0: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x00711ea4: lbu $a0, 0x12bd($at)
    v0 = 0x0047c804;  // v0 + -0x37fc                           // 0x00711ea8: addiu $v0, $v0, -0x37fc
    a3 = 2;                                                     // 0x00711eac: addiu $a3, $zero, 2
    a1 = 1;                                                     // 0x00711eb0: addiu $a1, $zero, 1
    v1 = a0 << 4;                                               // 0x00711eb4: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x00711eb8: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x00711ebc: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x00711ec0: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = a3;                                       // 0x00711ec4: sb $a3, 0($v0)
    a0 = *(int32_t*)((s0) + 0x60);                              // 0x00711ec8: lw $a0, 0x60($s0)
    func_0065f600();  // 65f600                                 // 0x00711ecc: jal 0x65f600
    a2 = 0x12c;                                                 // 0x00711ed0: addiu $a2, $zero, 0x12c
    goto label_0x7120b8;                                        // 0x00711ed4: b 0x7120b8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00711ed8: ld $ra, 0x10($sp)
    func_0065fb50();  // 65fb50                                 // 0x00711edc: jal 0x65fb50
    a0 = *(int32_t*)((s0) + 0x60);                              // 0x00711ee0: lw $a0, 0x60($s0)
    a0 = 2;                                                     // 0x00711ee4: addiu $a0, $zero, 2
    if (v0 == a0) goto label_0x7120b4;                          // 0x00711ee8: beq $v0, $a0, 0x7120b4
    v1 = 1;                                                     // 0x00711eec: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x711f38;                          // 0x00711ef0: beq $v0, $v1, 0x711f38
    /* nop */                                                   // 0x00711ef4: nop 
    if (v0 == 0) goto label_0x711f08;                           // 0x00711ef8: beqz $v0, 0x711f08
    /* nop */                                                   // 0x00711efc: nop 
    goto label_0x7120b4;                                        // 0x00711f00: b 0x7120b4
    /* nop */                                                   // 0x00711f04: nop 
label_0x711f08:
    *(uint8_t*)((s0) + 4) = a0;                                 // 0x00711f08: sb $a0, 4($s0)
    a0 = *(uint8_t*)((s0) + 0x6c);                              // 0x00711f0c: lbu $a0, 0x6c($s0)
    func_005952d0();  // 5952d0                                 // 0x00711f10: jal 0x5952d0
    a1 = 0 | 0xffff;                                            // 0x00711f14: ori $a1, $zero, 0xffff
    a0 = s0;                                                    // 0x00711f18: move $a0, $s0
    func_005792d0();  // 5792d0                                 // 0x00711f1c: jal 0x5792d0
    a1 = 1;                                                     // 0x00711f20: addiu $a1, $zero, 1
    a0 = *(int32_t*)((s0) + 0x70);                              // 0x00711f24: lw $a0, 0x70($s0)
    func_00579010();  // 579010                                 // 0x00711f28: jal 0x579010
    a1 = 1;                                                     // 0x00711f2c: addiu $a1, $zero, 1
    goto label_0x7120b4;                                        // 0x00711f30: b 0x7120b4
    /* nop */                                                   // 0x00711f34: nop 
label_0x711f38:
    v1 = 5;                                                     // 0x00711f38: addiu $v1, $zero, 5
    goto label_0x7120b4;                                        // 0x00711f3c: b 0x7120b4
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x00711f40: sb $v1, 4($s0)
    a0 = s0;                                                    // 0x00711f44: move $a0, $s0
    a1 = 3;                                                     // 0x00711f48: addiu $a1, $zero, 3
    func_00579330();  // 579330                                 // 0x00711f4c: jal 0x579330
    a2 = 5;                                                     // 0x00711f50: addiu $a2, $zero, 5
    a0 = *(int32_t*)((s0) + 0x70);                              // 0x00711f54: lw $a0, 0x70($s0)
    func_00579010();  // 579010                                 // 0x00711f58: jal 0x579010
    a1 = 1;                                                     // 0x00711f5c: addiu $a1, $zero, 1
    a0 = *(int8_t*)((s0) + 4);                                  // 0x00711f60: lb $a0, 4($s0)
    v1 = 3;                                                     // 0x00711f64: addiu $v1, $zero, 3
    if (a0 != v1) goto label_0x7120b4;                          // 0x00711f68: bne $a0, $v1, 0x7120b4
    at = 0x49 << 16;                                            // 0x00711f6c: lui $at, 0x49
    v1 = g_0048fe78;  // Global at 0x0048fe78                   // 0x00711f70: lw $v1, -0x188($at)
    v1 = v1 | 0x1000;                                           // 0x00711f74: ori $v1, $v1, 0x1000
    at = 0x49 << 16;                                            // 0x00711f78: lui $at, 0x49
    goto label_0x7120b4;                                        // 0x00711f7c: b 0x7120b4
    g_0048fe78 = v1;  // Global at 0x0048fe78                   // 0x00711f80: sw $v1, -0x188($at)
    a0 = *(int32_t*)((s0) + 0x64);                              // 0x00711f84: lw $a0, 0x64($s0)
    a2 = 0x49 << 16;                                            // 0x00711f88: lui $a2, 0x49
    a1 = 1;                                                     // 0x00711f8c: addiu $a1, $zero, 1
    a2 = 0x0048fff0;  // a2 + -0x10                             // 0x00711f90: addiu $a2, $a2, -0x10
    v1 = (unsigned)a0 >> 5;                                     // 0x00711f94: srl $v1, $a0, 5
    v0 = a0 & 0x1f;                                             // 0x00711f98: andi $v0, $a0, 0x1f
    a3 = v1 << 2;                                               // 0x00711f9c: sll $a3, $v1, 2
    v1 = a1 << v0;                                              // 0x00711fa0: sllv $v1, $a1, $v0
    v0 = a2 + a3;                                               // 0x00711fa4: addu $v0, $a2, $a3
    v0 = *(int32_t*)(v0);                                       // 0x00711fa8: lw $v0, 0($v0)
    v0 = v0 & v1;                                               // 0x00711fac: and $v0, $v0, $v1
    if (v0 != 0) goto label_0x711fc8;                           // 0x00711fb0: bnez $v0, 0x711fc8
    /* nop */                                                   // 0x00711fb4: nop 
    func_005433f0();  // 5433f0                                 // 0x00711fb8: jal 0x5433f0
    /* nop */                                                   // 0x00711fbc: nop 
    goto label_0x711fd4;                                        // 0x00711fc0: b 0x711fd4
    a0 = 4;                                                     // 0x00711fc4: addiu $a0, $zero, 4
label_0x711fc8:
    func_005433f0();  // 5433f0                                 // 0x00711fc8: jal 0x5433f0
    a1 = 0;                                                     // 0x00711fcc: move $a1, $zero
    a0 = 4;                                                     // 0x00711fd0: addiu $a0, $zero, 4
label_0x711fd4:
    v1 = 0x14;                                                  // 0x00711fd4: addiu $v1, $zero, 0x14
    *(uint8_t*)((s0) + 4) = a0;                                 // 0x00711fd8: sb $a0, 4($s0)
    goto label_0x7120b4;                                        // 0x00711fdc: b 0x7120b4
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00711fe0: sh $v1, 0xc($s0)
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x00711fe4: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x00711fe8: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00711fec: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00711ff0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00711ff4: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x7120b4;                            // 0x00711ff8: bgtz $v1, 0x7120b4
    /* nop */                                                   // 0x00711ffc: nop 
    v1 = *(int32_t*)((s0) + 0x68);                              // 0x00712000: lw $v1, 0x68($s0)
    v0 = 0x49 << 16;                                            // 0x00712004: lui $v0, 0x49
    v0 = 0x0048fe70;  // v0 + -0x190                            // 0x00712008: addiu $v0, $v0, -0x190
    a0 = 1;                                                     // 0x0071200c: addiu $a0, $zero, 1
    at = 0x3b << 16;                                            // 0x00712010: lui $at, 0x3b
    a1 = v1 & 0x1f;                                             // 0x00712014: andi $a1, $v1, 0x1f
    v1 = (unsigned)v1 >> 5;                                     // 0x00712018: srl $v1, $v1, 5
    a0 = a0 << a1;                                              // 0x0071201c: sllv $a0, $a0, $a1
    v1 = v1 << 2;                                               // 0x00712020: sll $v1, $v1, 2
    a0 = ~(a0 | 0);                                             // 0x00712024: nor $a0, $a0, $zero
    v1 = v0 + v1;                                               // 0x00712028: addu $v1, $v0, $v1
    v0 = *(int32_t*)(v1);                                       // 0x0071202c: lw $v0, 0($v1)
    v0 = v0 & a0;                                               // 0x00712030: and $v0, $v0, $a0
    *(uint32_t*)(v1) = v0;                                      // 0x00712034: sw $v0, 0($v1)
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x00712038: lbu $v1, 0x31d5($at)
    v0 = *(int32_t*)((s0) + 0x6c);                              // 0x0071203c: lw $v0, 0x6c($s0)
    if (v1 != v0) goto label_0x712074;                          // 0x00712040: bne $v1, $v0, 0x712074
    /* nop */                                                   // 0x00712044: nop 
    v0 = v1 << 4;                                               // 0x00712048: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x0071204c: lui $at, 0x3b
    a0 = v0 + v1;                                               // 0x00712050: addu $a0, $v0, $v1
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x00712054: sh $zero, 0x31d6($at)
    v1 = a0 << 2;                                               // 0x00712058: sll $v1, $a0, 2
    v0 = 0x3b << 16;                                            // 0x0071205c: lui $v0, 0x3b
    v1 = v1 - a0;                                               // 0x00712060: subu $v1, $v1, $a0
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x00712064: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x00712068: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x0071206c: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x00712070: sb $zero, 0($v0)
label_0x712074:
    at = 0x49 << 16;                                            // 0x00712074: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x00712078: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x0071207c: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x00712080: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x00712084: move $a1, $zero
    v1 = a0 << 4;                                               // 0x00712088: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x0071208c: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x00712090: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x00712094: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x00712098: addu $a0, $v0, $v1
    a0 = *(int32_t*)((s0) + 0x60);                              // 0x0071209c: lw $a0, 0x60($s0)
    a1 = 0;                                                     // 0x007120a0: move $a1, $zero
    func_0065f600();  // 65f600                                 // 0x007120a4: jal 0x65f600
    a2 = 0;                                                     // 0x007120a8: move $a2, $zero
    func_0058e1a0();  // 58e1a0                                 // 0x007120ac: jal 0x58e1a0
    a0 = s0;                                                    // 0x007120b0: move $a0, $s0
label_0x7120b4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007120b4: ld $ra, 0x10($sp)
label_0x7120b8:
    s0 = *(vec128_t*)(sp);                                      // 0x007120b8: lq $s0, 0($sp)
    return;                                                     // 0x007120bc: jr $ra
    sp = sp + 0x20;                                             // 0x007120c0: addiu $sp, $sp, 0x20
}