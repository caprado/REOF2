void func_00623e60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00623e60: addiu $sp, $sp, -0x30
    a1 = 3;                                                     // 0x00623e64: addiu $a1, $zero, 3
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00623e68: sd $ra, 0x20($sp)
    a2 = 7;                                                     // 0x00623e6c: addiu $a2, $zero, 7
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00623e70: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00623e74: sq $s0, 0($sp)
    s0 = *(uint8_t*)((a0) + 0xbd1);                             // 0x00623e78: lbu $s0, 0xbd1($a0)
    func_006370e0();  // 6370e0                                 // 0x00623e7c: jal 0x6370e0
    s1 = a0;                                                    // 0x00623e80: move $s1, $a0
    a0 = s1;                                                    // 0x00623e84: move $a0, $s1
    a1 = 3;                                                     // 0x00623e88: addiu $a1, $zero, 3
    func_006370e0();  // 6370e0                                 // 0x00623e8c: jal 0x6370e0
    a2 = 8;                                                     // 0x00623e90: addiu $a2, $zero, 8
    v0 = *(uint8_t*)((s1) + 0xad4);                             // 0x00623e94: lbu $v0, 0xad4($s1)
    if (v0 == 0) goto label_0x623eac;                           // 0x00623e98: beqz $v0, 0x623eac
    /* nop */                                                   // 0x00623e9c: nop 
    *(uint8_t*)((s1) + 0xab8) = 0;                              // 0x00623ea0: sb $zero, 0xab8($s1)
    goto label_0x624004;                                        // 0x00623ea4: b 0x624004
    v0 = 1;                                                     // 0x00623ea8: addiu $v0, $zero, 1
label_0x623eac:
    v0 = *(uint8_t*)((s1) + 0xab8);                             // 0x00623eac: lbu $v0, 0xab8($s1)
    if (v0 == 0) goto label_0x623f30;                           // 0x00623eb0: beqz $v0, 0x623f30
    a0 = s1;                                                    // 0x00623eb4: move $a0, $s1
    v0 = *(uint8_t*)((s1) + 2);                                 // 0x00623eb8: lbu $v0, 2($s1)
    if (v0 != 0) goto label_0x623ed8;                           // 0x00623ebc: bnez $v0, 0x623ed8
    /* nop */                                                   // 0x00623ec0: nop 
    v0 = *(uint8_t*)((s1) + 0xbb4);                             // 0x00623ec4: lbu $v0, 0xbb4($s1)
    if (v0 != 0) goto label_0x623ed8;                           // 0x00623ec8: bnez $v0, 0x623ed8
    /* nop */                                                   // 0x00623ecc: nop 
    func_005c8a10();  // 5c8a10                                 // 0x00623ed0: jal 0x5c8a10
    /* nop */                                                   // 0x00623ed4: nop 
label_0x623ed8:
    v1 = *(uint8_t*)((s1) + 0x54b);                             // 0x00623ed8: lbu $v1, 0x54b($s1)
    v0 = 0x16;                                                  // 0x00623edc: addiu $v0, $zero, 0x16
    if (v1 == v0) goto label_0x623ef0;                          // 0x00623ee0: beq $v1, $v0, 0x623ef0
    /* nop */                                                   // 0x00623ee4: nop 
    goto label_0x623f2c;                                        // 0x00623ee8: b 0x623f2c
    /* nop */                                                   // 0x00623eec: nop 
label_0x623ef0:
    *(uint8_t*)((s1) + 0xab8) = 0;                              // 0x00623ef0: sb $zero, 0xab8($s1)
    v0 = *(uint8_t*)((s1) + 0xab9);                             // 0x00623ef4: lbu $v0, 0xab9($s1)
    if (v0 != 0) goto label_0x623f08;                           // 0x00623ef8: bnez $v0, 0x623f08
    v1 = 1;                                                     // 0x00623efc: addiu $v1, $zero, 1
    goto label_0x624004;                                        // 0x00623f00: b 0x624004
    v0 = 0;                                                     // 0x00623f04: move $v0, $zero
label_0x623f08:
    v0 = 0xdd;                                                  // 0x00623f08: addiu $v0, $zero, 0xdd
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00623f0c: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x00623f10: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00623f14: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00623f18: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00623f1c: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00623f20: sb $zero, 0xb($s1)
    goto label_0x624004;                                        // 0x00623f24: b 0x624004
    v0 = 1;                                                     // 0x00623f28: addiu $v0, $zero, 1
label_0x623f2c:
    a0 = s1;                                                    // 0x00623f2c: move $a0, $s1
label_0x623f30:
    func_00623c40();  // 623c40                                 // 0x00623f30: jal 0x623c40
    a1 = 0;                                                     // 0x00623f34: move $a1, $zero
    if (v0 == 0) goto label_0x623f50;                           // 0x00623f38: beqz $v0, 0x623f50
    a0 = s1;                                                    // 0x00623f3c: move $a0, $s1
    func_0065d140();  // 65d140                                 // 0x00623f40: jal 0x65d140
    a1 = 3;                                                     // 0x00623f44: addiu $a1, $zero, 3
    goto label_0x624004;                                        // 0x00623f48: b 0x624004
    v0 = 1;                                                     // 0x00623f4c: addiu $v0, $zero, 1
label_0x623f50:
    v1 = *(uint8_t*)((s1) + 0xbd1);                             // 0x00623f50: lbu $v1, 0xbd1($s1)
    v0 = s0 & 0xff;                                             // 0x00623f54: andi $v0, $s0, 0xff
    if (v1 != v0) goto label_0x623f64;                          // 0x00623f58: bne $v1, $v0, 0x623f64
    /* nop */                                                   // 0x00623f5c: nop 
    *(uint8_t*)((s1) + 0xbd1) = 0;                              // 0x00623f60: sb $zero, 0xbd1($s1)
label_0x623f64:
    v0 = *(int32_t*)((s1) + 0xbb8);                             // 0x00623f64: lw $v0, 0xbb8($s1)
    v0 = v0 & 0x28;                                             // 0x00623f68: andi $v0, $v0, 0x28
    if (v0 != 0) goto label_0x624004;                           // 0x00623f6c: bnez $v0, 0x624004
    v0 = 0;                                                     // 0x00623f70: move $v0, $zero
    at = 0x31 << 16;                                            // 0x00623f74: lui $at, 0x31
    a0 = *(uint8_t*)((s1) + 0xbd1);                             // 0x00623f78: lbu $a0, 0xbd1($s1)
    a1 = g_003137ac;  // Global at 0x003137ac                   // 0x00623f7c: lbu $a1, 0x37ac($at)
    v1 = 0x14;                                                  // 0x00623f80: addiu $v1, $zero, 0x14
    v0 = 0x28;                                                  // 0x00623f84: addiu $v0, $zero, 0x28
    if (a1 == 0) v1 = v0;                                       // 0x00623f88: movz $v1, $v0, $a1
    v0 = (a0 < v1) ? 1 : 0;                                     // 0x00623f8c: slt $v0, $a0, $v1
    if (v0 != 0) goto label_0x624000;                           // 0x00623f90: bnez $v0, 0x624000
    /* nop */                                                   // 0x00623f94: nop 
    v1 = *(uint8_t*)((s1) + 0x54b);                             // 0x00623f98: lbu $v1, 0x54b($s1)
    v0 = 3;                                                     // 0x00623f9c: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x623fbc;                          // 0x00623fa0: beq $v1, $v0, 0x623fbc
    a0 = 0x384;                                                 // 0x00623fa4: addiu $a0, $zero, 0x384
    v0 = 1;                                                     // 0x00623fa8: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x623fc0;                          // 0x00623fac: beq $v1, $v0, 0x623fc0
    v0 = 0x708;                                                 // 0x00623fb0: addiu $v0, $zero, 0x708
    goto label_0x624000;                                        // 0x00623fb4: b 0x624000
    /* nop */                                                   // 0x00623fb8: nop 
label_0x623fbc:
    v0 = 0x708;                                                 // 0x00623fbc: addiu $v0, $zero, 0x708
label_0x623fc0:
    if (a1 == 0) a0 = v0;                                       // 0x00623fc0: movz $a0, $v0, $a1
    v1 = 1;                                                     // 0x00623fc4: addiu $v1, $zero, 1
    *(uint16_t*)((s1) + 0xc) = a0;                              // 0x00623fc8: sh $a0, 0xc($s1)
    v0 = 0xae;                                                  // 0x00623fcc: addiu $v0, $zero, 0xae
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00623fd0: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x00623fd4: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00623fd8: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00623fdc: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00623fe0: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00623fe4: sb $zero, 0xb($s1)
    a2 = *(uint8_t*)((s1) + 0xcc0);                             // 0x00623fe8: lbu $a2, 0xcc0($s1)
    a0 = s1;                                                    // 0x00623fec: move $a0, $s1
    func_0065f360();  // 65f360                                 // 0x00623ff0: jal 0x65f360
    a1 = 3;                                                     // 0x00623ff4: addiu $a1, $zero, 3
    goto label_0x624004;                                        // 0x00623ff8: b 0x624004
    v0 = 1;                                                     // 0x00623ffc: addiu $v0, $zero, 1
label_0x624000:
    v0 = 0;                                                     // 0x00624000: move $v0, $zero
label_0x624004:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00624004: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00624008: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0062400c: lq $s0, 0($sp)
    return;                                                     // 0x00624010: jr $ra
    sp = sp + 0x30;                                             // 0x00624014: addiu $sp, $sp, 0x30
}