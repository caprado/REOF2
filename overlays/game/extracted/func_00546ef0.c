void func_00546ef0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00546ef0: addiu $sp, $sp, -0x30
    v1 = 2;                                                     // 0x00546ef4: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00546ef8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00546efc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00546f00: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00546f04: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 8);                                 // 0x00546f08: lbu $a0, 8($a0)
    if (a0 == v1) goto label_0x546f88;                          // 0x00546f0c: beq $a0, $v1, 0x546f88
    v1 = 1;                                                     // 0x00546f10: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x546f5c;                          // 0x00546f14: beq $a0, $v1, 0x546f5c
    /* nop */                                                   // 0x00546f18: nop 
    if (a0 == 0) goto label_0x546f2c;                           // 0x00546f1c: beqz $a0, 0x546f2c
    /* nop */                                                   // 0x00546f20: nop 
    goto label_0x547030;                                        // 0x00546f24: b 0x547030
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00546f28: ld $ra, 0x20($sp)
label_0x546f2c:
    a0 = a0 + 1;                                                // 0x00546f2c: addiu $a0, $a0, 1
    v1 = 0x002496d8;  // gp-0x7a18                              // 0x00546f30: addiu $v1, $gp, -0x7a18
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x00546f34: sb $a0, 8($s0)
    a0 = *(int8_t*)((s0) + 0x13c);                              // 0x00546f38: lb $a0, 0x13c($s0)
    a0 = a0 << 1;                                               // 0x00546f3c: sll $a0, $a0, 1
    v1 = v1 + a0;                                               // 0x00546f40: addu $v1, $v1, $a0
    v1 = *(int16_t*)(v1);                                       // 0x00546f44: lh $v1, 0($v1)
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00546f48: sh $v1, 0xe($s0)
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00546f4c: sh $v1, 0xc($s0)
    v1 = *(int8_t*)((s0) + 0x13c);                              // 0x00546f50: lb $v1, 0x13c($s0)
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00546f54: sh $v1, 0xe($s0)
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00546f58: sh $v1, 0xc($s0)
label_0x546f5c:
    v1 = *(int16_t*)((s0) + 0x10);                              // 0x00546f5c: lh $v1, 0x10($s0)
    v1 = v1 + -1;                                               // 0x00546f60: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x10) = v1;                             // 0x00546f64: sh $v1, 0x10($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00546f68: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00546f6c: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x54702c;                            // 0x00546f70: bgtz $v1, 0x54702c
    /* nop */                                                   // 0x00546f74: nop 
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x00546f78: lbu $v1, 8($s0)
    v1 = v1 + 1;                                                // 0x00546f7c: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00546f80: sb $v1, 8($s0)
    *(uint16_t*)((s0) + 0x10) = 0;                              // 0x00546f84: sh $zero, 0x10($s0)
label_0x546f88:
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x00546f88: lh $v1, 0xc($s0)
    if (v1 > 0) goto label_0x547020;                            // 0x00546f8c: bgtz $v1, 0x547020
    /* nop */                                                   // 0x00546f90: nop 
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x00546f94: lh $v0, 0xe($s0)
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x00546f98: sh $v0, 0xc($s0)
    v0 = *(uint8_t*)((s0) + 0x13f);                             // 0x00546f9c: lbu $v0, 0x13f($s0)
    v0 = v0 + 1;                                                // 0x00546fa0: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0x13f) = v0;                             // 0x00546fa4: sb $v0, 0x13f($s0)
    v1 = *(uint8_t*)((s0) + 0x13f);                             // 0x00546fa8: lbu $v1, 0x13f($s0)
    v0 = *(uint8_t*)((s0) + 0x13e);                             // 0x00546fac: lbu $v0, 0x13e($s0)
    at = (v0 < v1) ? 1 : 0;                                     // 0x00546fb0: slt $at, $v0, $v1
    if (at == 0) goto label_0x546fc4;                           // 0x00546fb4: beqz $at, 0x546fc4
    a0 = s0 + 0x13f;                                            // 0x00546fb8: addiu $a0, $s0, 0x13f
    v0 = *(uint8_t*)((s0) + 0x13d);                             // 0x00546fbc: lbu $v0, 0x13d($s0)
    *(uint8_t*)(a0) = v0;                                       // 0x00546fc0: sb $v0, 0($a0)
label_0x546fc4:
    v0 = *(uint8_t*)(a0);                                       // 0x00546fc4: lbu $v0, 0($a0)
    a1 = 0x4c << 16;                                            // 0x00546fc8: lui $a1, 0x4c
    a2 = *(uint8_t*)((s0) + 0x13b);                             // 0x00546fcc: lbu $a2, 0x13b($s0)
    a1 = 0x004c4290;  // a1 + 0x4290                            // 0x00546fd0: addiu $a1, $a1, 0x4290
    v1 = g_0024afdc;  // Global at 0x0024afdc (gp-0x6114)       // 0x00546fd4: lbu $v1, -0x6114($gp)
    a0 = 0x39 << 16;                                            // 0x00546fd8: lui $a0, 0x39
    a0 = 0x0038fe6c;  // a0 + -0x194                            // 0x00546fdc: addiu $a0, $a0, -0x194
    a2 = a2 << 1;                                               // 0x00546fe0: sll $a2, $a2, 1
    a0 = a0 + a2;                                               // 0x00546fe4: addu $a0, $a0, $a2
    v1 = v1 << 7;                                               // 0x00546fe8: sll $v1, $v1, 7
    a2 = *(uint16_t*)(a0);                                      // 0x00546fec: lhu $a2, 0($a0)
    v1 = v1 + 0x1800;                                           // 0x00546ff0: addiu $v1, $v1, 0x1800
    a0 = v1 + v0;                                               // 0x00546ff4: addu $a0, $v1, $v0
    v0 = a2 << 3;                                               // 0x00546ff8: sll $v0, $a2, 3
    v0 = v0 + a2;                                               // 0x00546ffc: addu $v0, $v0, $a2
    v0 = v0 << 1;                                               // 0x00547000: sll $v0, $v0, 1
    v0 = v0 + a2;                                               // 0x00547004: addu $v0, $v0, $a2
    v0 = v0 << 2;                                               // 0x00547008: sll $v0, $v0, 2
    func_001d3cb0();  // 1d3cb0                                 // 0x0054700c: jal 0x1d3cb0
    s1 = a1 + v0;                                               // 0x00547010: addu $s1, $a1, $v0
    if (v0 == 0) goto label_0x547020;                           // 0x00547014: beqz $v0, 0x547020
    /* nop */                                                   // 0x00547018: nop 
    *(uint32_t*)((s1) + 0x44) = v0;                             // 0x0054701c: sw $v0, 0x44($s1)
label_0x547020:
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x00547020: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x00547024: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00547028: sh $v1, 0xc($s0)
label_0x54702c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0054702c: ld $ra, 0x20($sp)
label_0x547030:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00547030: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00547034: lq $s0, 0($sp)
    return;                                                     // 0x00547038: jr $ra
    sp = sp + 0x30;                                             // 0x0054703c: addiu $sp, $sp, 0x30
}