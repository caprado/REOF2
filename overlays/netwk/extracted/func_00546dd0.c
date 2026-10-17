void func_00546dd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x00546dd0: addiu $sp, $sp, -0xf0
    a1 = 0x5d << 16;                                            // 0x00546dd4: lui $a1, 0x5d
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00546dd8: sd $ra, 0x30($sp)
    a1 = 0x005d4130;  // a1 + 0x4130                            // 0x00546ddc: addiu $a1, $a1, 0x4130
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00546de0: sq $s2, 0x20($sp)
    a2 = sp + 0xc0;                                             // 0x00546de4: addiu $a2, $sp, 0xc0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00546de8: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x00546dec: move $s1, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00546df0: sq $s0, 0($sp)
    a0 = 2;                                                     // 0x00546df4: addiu $a0, $zero, 2
label_0x546df8:
    v1 = *(vec128_t*)(a1);                                      // 0x00546df8: lq $v1, 0($a1)
    a0 = a0 + -1;                                               // 0x00546dfc: addiu $a0, $a0, -1
    *(vec128_t*)(a2) = v1;                                      // 0x00546e00: sq $v1, 0($a2)
    a1 = a1 + 0x10;                                             // 0x00546e04: addiu $a1, $a1, 0x10
    a2 = a2 + 0x10;                                             // 0x00546e08: addiu $a2, $a2, 0x10
    if (a0 > 0) goto label_0x546df8;                            // 0x00546e0c: bgtz $a0, 0x546df8
    /* nop */                                                   // 0x00546e10: nop 
    v1 = *(int64_t*)(a1);                                       // 0x00546e14: ld $v1, 0($a1)
    a3 = sp + 0x90;                                             // 0x00546e18: addiu $a3, $sp, 0x90
    a0 = 2;                                                     // 0x00546e1c: addiu $a0, $zero, 2
    a1 = 0x5d << 16;                                            // 0x00546e20: lui $a1, 0x5d
    *(uint64_t*)(a2) = v1;                                      // 0x00546e24: sd $v1, 0($a2)
    a1 = 0x005d4160;  // a1 + 0x4160                            // 0x00546e28: addiu $a1, $a1, 0x4160
label_0x546e2c:
    v1 = *(vec128_t*)(a1);                                      // 0x00546e2c: lq $v1, 0($a1)
    a0 = a0 + -1;                                               // 0x00546e30: addiu $a0, $a0, -1
    *(vec128_t*)(a3) = v1;                                      // 0x00546e34: sq $v1, 0($a3)
    a1 = a1 + 0x10;                                             // 0x00546e38: addiu $a1, $a1, 0x10
    a3 = a3 + 0x10;                                             // 0x00546e3c: addiu $a3, $a3, 0x10
    if (a0 > 0) goto label_0x546e2c;                            // 0x00546e40: bgtz $a0, 0x546e2c
    /* nop */                                                   // 0x00546e44: nop 
    v1 = *(int64_t*)(a1);                                       // 0x00546e48: ld $v1, 0($a1)
    a2 = 0x5d << 16;                                            // 0x00546e4c: lui $a2, 0x5d
    a2 = 0x005d4190;  // a2 + 0x4190                            // 0x00546e50: addiu $a2, $a2, 0x4190
    a0 = 2;                                                     // 0x00546e54: addiu $a0, $zero, 2
    a1 = sp + 0x60;                                             // 0x00546e58: addiu $a1, $sp, 0x60
    *(uint64_t*)(a3) = v1;                                      // 0x00546e5c: sd $v1, 0($a3)
label_0x546e60:
    v1 = *(vec128_t*)(a2);                                      // 0x00546e60: lq $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x00546e64: addiu $a0, $a0, -1
    *(vec128_t*)(a1) = v1;                                      // 0x00546e68: sq $v1, 0($a1)
    a2 = a2 + 0x10;                                             // 0x00546e6c: addiu $a2, $a2, 0x10
    a1 = a1 + 0x10;                                             // 0x00546e70: addiu $a1, $a1, 0x10
    if (a0 > 0) goto label_0x546e60;                            // 0x00546e74: bgtz $a0, 0x546e60
    /* nop */                                                   // 0x00546e78: nop 
    a0 = *(int64_t*)(a2);                                       // 0x00546e7c: ld $a0, 0($a2)
    v1 = 1;                                                     // 0x00546e80: addiu $v1, $zero, 1
    *(uint64_t*)(a1) = a0;                                      // 0x00546e84: sd $a0, 0($a1)
    a0 = *(int8_t*)((s1) + 4);                                  // 0x00546e88: lb $a0, 4($s1)
    if (a0 == v1) goto label_0x546ed8;                          // 0x00546e8c: beq $a0, $v1, 0x546ed8
    /* nop */                                                   // 0x00546e90: nop 
    if (a0 == 0) goto label_0x546ea4;                           // 0x00546e94: beqz $a0, 0x546ea4
    /* nop */                                                   // 0x00546e98: nop 
    goto label_0x546ffc;                                        // 0x00546e9c: b 0x546ffc
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00546ea0: ld $ra, 0x30($sp)
label_0x546ea4:
    v0 = *(int8_t*)((s1) + 3);                                  // 0x00546ea4: lb $v0, 3($s1)
    v0 = v0 << 2;                                               // 0x00546ea8: sll $v0, $v0, 2
    v0 = v0 + sp;                                               // 0x00546eac: addu $v0, $v0, $sp
    v0 = *(uint16_t*)((v0) + 0xc0);                             // 0x00546eb0: lhu $v0, 0xc0($v0)
    *(uint16_t*)((s1) + 0x26) = v0;                             // 0x00546eb4: sh $v0, 0x26($s1)
    v0 = *(int8_t*)((s1) + 3);                                  // 0x00546eb8: lb $v0, 3($s1)
    v0 = v0 << 2;                                               // 0x00546ebc: sll $v0, $v0, 2
    v0 = v0 + sp;                                               // 0x00546ec0: addu $v0, $v0, $sp
    v0 = *(uint16_t*)((v0) + 0xc2);                             // 0x00546ec4: lhu $v0, 0xc2($v0)
    *(uint16_t*)((s1) + 0x28) = v0;                             // 0x00546ec8: sh $v0, 0x28($s1)
    v0 = *(int8_t*)((s1) + 4);                                  // 0x00546ecc: lb $v0, 4($s1)
    v0 = v0 + 1;                                                // 0x00546ed0: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 4) = v0;                                 // 0x00546ed4: sb $v0, 4($s1)
label_0x546ed8:
    a1 = *(int8_t*)((s1) + 3);                                  // 0x00546ed8: lb $a1, 3($s1)
    a0 = 0x15c;                                                 // 0x00546edc: addiu $a0, $zero, 0x15c
    v1 = 0x63 << 16;                                            // 0x00546ee0: lui $v1, 0x63
    v0 = 3;                                                     // 0x00546ee4: addiu $v0, $zero, 3
    v1 = 0x0062caee;  // v1 + -0x3512                           // 0x00546ee8: addiu $v1, $v1, -0x3512
    a0 = lo = (uint64_t)a1 * a0; hi = high32;                   // 0x00546eec: mult $a0, $a1, $a0
    v1 = v1 + a0;                                               // 0x00546ef0: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x00546ef4: lbu $v1, 0($v1)
    if (v1 == v0) goto label_0x546f10;                          // 0x00546ef8: beq $v1, $v0, 0x546f10
    a0 = 0;                                                     // 0x00546efc: move $a0, $zero
    func_00546080();  // 546080                                 // 0x00546f00: jal 0x546080
    a0 = 0xb;                                                   // 0x00546f04: addiu $a0, $zero, 0xb
    goto label_0x546f1c;                                        // 0x00546f08: b 0x546f1c
    a0 = 0xe;                                                   // 0x00546f0c: addiu $a0, $zero, 0xe
label_0x546f10:
    func_00546080();  // 546080                                 // 0x00546f10: jal 0x546080
    /* nop */                                                   // 0x00546f14: nop 
    a0 = 0xe;                                                   // 0x00546f18: addiu $a0, $zero, 0xe
label_0x546f1c:
    func_005460a0();  // 5460a0                                 // 0x00546f1c: jal 0x5460a0
    /* nop */                                                   // 0x00546f20: nop 
    a0 = *(int8_t*)((s1) + 3);                                  // 0x00546f24: lb $a0, 3($s1)
    v1 = 0x15c;                                                 // 0x00546f28: addiu $v1, $zero, 0x15c
    v0 = 0x63 << 16;                                            // 0x00546f2c: lui $v0, 0x63
    s0 = sp + 0x92;                                             // 0x00546f30: addiu $s0, $sp, 0x92
    v0 = 0x0062cae0;  // v0 + -0x3520                           // 0x00546f34: addiu $v0, $v0, -0x3520
    a2 = 0;                                                     // 0x00546f38: move $a2, $zero
    v1 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x00546f3c: mult $v1, $a0, $v1
    a1 = a0 << 2;                                               // 0x00546f40: sll $a1, $a0, 2
    a0 = a1 + sp;                                               // 0x00546f44: addu $a0, $a1, $sp
    v0 = v0 + v1;                                               // 0x00546f48: addu $v0, $v0, $v1
    a1 = s0 + a1;                                               // 0x00546f4c: addu $a1, $s0, $a1
    a0 = *(uint16_t*)((a0) + 0x90);                             // 0x00546f50: lhu $a0, 0x90($a0)
    a1 = *(uint16_t*)(a1);                                      // 0x00546f54: lhu $a1, 0($a1)
    func_00545fa0();  // 545fa0                                 // 0x00546f58: jal 0x545fa0
    a3 = v0 + 0x18;                                             // 0x00546f5c: addiu $a3, $v0, 0x18
    a0 = *(int8_t*)((s1) + 3);                                  // 0x00546f60: lb $a0, 3($s1)
    func_00552370();  // 552370                                 // 0x00546f64: jal 0x552370
    s2 = a0 << 2;                                               // 0x00546f68: sll $s2, $a0, 2
    v1 = s0 + s2;                                               // 0x00546f6c: addu $v1, $s0, $s2
    a3 = v0;                                                    // 0x00546f70: move $a3, $v0
    a0 = s2 + sp;                                               // 0x00546f74: addu $a0, $s2, $sp
    v0 = *(uint16_t*)(v1);                                      // 0x00546f78: lhu $v0, 0($v1)
    a0 = *(uint16_t*)((a0) + 0x90);                             // 0x00546f7c: lhu $a0, 0x90($a0)
    a2 = 0;                                                     // 0x00546f80: move $a2, $zero
    func_00545fa0();  // 545fa0                                 // 0x00546f84: jal 0x545fa0
    a1 = v0 + 0xe;                                              // 0x00546f88: addiu $a1, $v0, 0xe
    func_005460a0();  // 5460a0                                 // 0x00546f8c: jal 0x5460a0
    a0 = 0xe;                                                   // 0x00546f90: addiu $a0, $zero, 0xe
    v0 = *(int8_t*)((s1) + 3);                                  // 0x00546f94: lb $v0, 3($s1)
    a1 = sp + 0xec;                                             // 0x00546f98: addiu $a1, $sp, 0xec
    v0 = v0 + 1;                                                // 0x00546f9c: addiu $v0, $v0, 1
    func_00547750();  // 547750                                 // 0x00546fa0: jal 0x547750
    a0 = v0 & 0xff;                                             // 0x00546fa4: andi $a0, $v0, 0xff
    v1 = *(uint16_t*)((sp) + 0xec);                             // 0x00546fa8: lhu $v1, 0xec($sp)
    v0 = *(uint16_t*)((sp) + 0xee);                             // 0x00546fac: lhu $v0, 0xee($sp)
    a2 = v1 + v0;                                               // 0x00546fb0: addu $a2, $v1, $v0
    at = (a2 < 0x2710) ? 1 : 0;                                 // 0x00546fb4: slti $at, $a2, 0x2710
    if (at != 0) goto label_0x546fc4;                           // 0x00546fb8: bnez $at, 0x546fc4
    a1 = 0x5f << 16;                                            // 0x00546fbc: lui $a1, 0x5f
    a2 = 0x270f;                                                // 0x00546fc0: addiu $a2, $zero, 0x270f
label_0x546fc4:
    a0 = sp + 0x40;                                             // 0x00546fc4: addiu $a0, $sp, 0x40
    func_0010a4d8();  // 10a4d8                                 // 0x00546fc8: jal 0x10a4d8
    a1 = 0x005ec1e0;  // a1 + -0x3e20                           // 0x00546fcc: addiu $a1, $a1, -0x3e20
    v0 = *(int8_t*)((s1) + 3);                                  // 0x00546fd0: lb $v0, 3($s1)
    a2 = 0;                                                     // 0x00546fd4: move $a2, $zero
    v0 = v0 << 2;                                               // 0x00546fd8: sll $v0, $v0, 2
    v0 = v0 + sp;                                               // 0x00546fdc: addu $v0, $v0, $sp
    a0 = *(uint16_t*)((v0) + 0x60);                             // 0x00546fe0: lhu $a0, 0x60($v0)
    a1 = *(uint16_t*)((v0) + 0x62);                             // 0x00546fe4: lhu $a1, 0x62($v0)
    func_00545fa0();  // 545fa0                                 // 0x00546fe8: jal 0x545fa0
    a3 = sp + 0x40;                                             // 0x00546fec: addiu $a3, $sp, 0x40
    func_00546080();  // 546080                                 // 0x00546ff0: jal 0x546080
    a0 = 0;                                                     // 0x00546ff4: move $a0, $zero
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00546ff8: ld $ra, 0x30($sp)
label_0x546ffc:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00546ffc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00547000: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00547004: lq $s0, 0($sp)
    return;                                                     // 0x00547008: jr $ra
    sp = sp + 0xf0;                                             // 0x0054700c: addiu $sp, $sp, 0xf0
}