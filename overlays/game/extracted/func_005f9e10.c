void func_005f9e10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005f9e10: addiu $sp, $sp, -0x50
    v1 = 0xb;                                                   // 0x005f9e14: addiu $v1, $zero, 0xb
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005f9e18: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005f9e1c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005f9e20: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005f9e24: sq $s0, 0($sp)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x005f9e28: lbu $a2, 0xa($a0)
    if (a2 == v1) goto label_0x5f9ff0;                          // 0x005f9e2c: beq $a2, $v1, 0x5f9ff0
    s2 = a0;                                                    // 0x005f9e30: move $s2, $a0
    v1 = 0xa;                                                   // 0x005f9e34: addiu $v1, $zero, 0xa
    if (a2 == v1) goto label_0x5f9ff0;                          // 0x005f9e38: beq $a2, $v1, 0x5f9ff0
    a1 = 1;                                                     // 0x005f9e3c: addiu $a1, $zero, 1
    if (a2 == a1) goto label_0x5f9f98;                          // 0x005f9e40: beq $a2, $a1, 0x5f9f98
    /* nop */                                                   // 0x005f9e44: nop 
    if (a2 == 0) goto label_0x5f9e58;                           // 0x005f9e48: beqz $a2, 0x5f9e58
    /* nop */                                                   // 0x005f9e4c: nop 
    goto label_0x5f9ffc;                                        // 0x005f9e50: b 0x5f9ffc
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005f9e54: ld $ra, 0x30($sp)
label_0x5f9e58:
    v0 = a2 + 1;                                                // 0x005f9e58: addiu $v0, $a2, 1
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x005f9e5c: sb $v0, 0xa($s2)
    v0 = *(uint8_t*)((s2) + 0xbbb);                             // 0x005f9e60: lbu $v0, 0xbbb($s2)
    if (v0 != 0) goto label_0x5f9e84;                           // 0x005f9e64: bnez $v0, 0x5f9e84
    /* nop */                                                   // 0x005f9e68: nop 
    a1 = 0;                                                     // 0x005f9e6c: move $a1, $zero
    func_005fe370();  // 5fe370                                 // 0x005f9e70: jal 0x5fe370
    a2 = 0;                                                     // 0x005f9e74: move $a2, $zero
    s1 = (int64_t)v0 << 0x30;                                   // 0x005f9e78: dsll32 $s1, $v0, 0x10
    goto label_0x5f9ed8;                                        // 0x005f9e7c: b 0x5f9ed8
    s1 = (int64_t)s1 >> 0x30;                                   // 0x005f9e80: dsra32 $s1, $s1, 0x10
label_0x5f9e84:
    if (v0 != a1) goto label_0x5f9edc;                          // 0x005f9e84: bne $v0, $a1, 0x5f9edc
    s0 = (int64_t)s1 << 0x30;                                   // 0x005f9e88: dsll32 $s0, $s1, 0x10
    v1 = sp + 0x40;                                             // 0x005f9e8c: addiu $v1, $sp, 0x40
    if (v1 == 0) goto label_0x5f9eb4;                           // 0x005f9e90: beqz $v1, 0x5f9eb4
    v0 = 0xc;                                                   // 0x005f9e94: addiu $v0, $zero, 0xc
label_0x5f9e98:
    *(uint8_t*)(v1) = 0;                                        // 0x005f9e98: sb $zero, 0($v1)
    v0 = v0 + -1;                                               // 0x005f9e9c: addiu $v0, $v0, -1
    v1 = v1 + 1;                                                // 0x005f9ea0: addiu $v1, $v1, 1
    /* nop */                                                   // 0x005f9ea4: nop 
    /* nop */                                                   // 0x005f9ea8: nop 
    if (v0 != 0) goto label_0x5f9e98;                           // 0x005f9eac: bnez $v0, 0x5f9e98
    /* nop */                                                   // 0x005f9eb0: nop 
label_0x5f9eb4:
    a0 = s2 + 0xd18;                                            // 0x005f9eb4: addiu $a0, $s2, 0xd18
    func_00349ed0();  // 349ed0                                 // 0x005f9eb8: jal 0x349ed0
    a1 = sp + 0x40;                                             // 0x005f9ebc: addiu $a1, $sp, 0x40
    v1 = (int64_t)v0 << 0x30;                                   // 0x005f9ec0: dsll32 $v1, $v0, 0x10
    v0 = *(int16_t*)((s2) + 0x92);                              // 0x005f9ec4: lh $v0, 0x92($s2)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005f9ec8: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x005f9ecc: subu $v0, $v1, $v0
    s1 = (int64_t)v0 << 0x30;                                   // 0x005f9ed0: dsll32 $s1, $v0, 0x10
    s1 = (int64_t)s1 >> 0x30;                                   // 0x005f9ed4: dsra32 $s1, $s1, 0x10
label_0x5f9ed8:
    s0 = (int64_t)s1 << 0x30;                                   // 0x005f9ed8: dsll32 $s0, $s1, 0x10
label_0x5f9edc:
    s0 = (int64_t)s0 >> 0x30;                                   // 0x005f9edc: dsra32 $s0, $s0, 0x10
    if (s0 == 0) goto label_0x5f9f84;                           // 0x005f9ee0: beqz $s0, 0x5f9f84
    a0 = s2;                                                    // 0x005f9ee4: move $a0, $s2
    if (s0 >= 0) goto label_0x5f9f20;                           // 0x005f9ee8: bgez $s0, 0x5f9f20
    /* nop */                                                   // 0x005f9eec: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005f9ef0: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x005f9ef4: move $a0, $s2
    func_005fea40();  // 5fea40                                 // 0x005f9ef8: jal 0x5fea40
    a1 = 0xc;                                                   // 0x005f9efc: addiu $a1, $zero, 0xc
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005f9f00: lbu $v1, -0x5f20($gp)
    v0 = -v1;                                                   // 0x005f9f04: negu $v0, $v1
    v0 = v0 << 6;                                               // 0x005f9f08: sll $v0, $v0, 6
    v1 = v0 - v1;                                               // 0x005f9f0c: subu $v1, $v0, $v1
    v0 = v1 << 3;                                               // 0x005f9f10: sll $v0, $v1, 3
    v0 = v1 + v0;                                               // 0x005f9f14: addu $v0, $v1, $v0
    goto label_0x5f9f48;                                        // 0x005f9f18: b 0x5f9f48
    *(uint16_t*)((s2) + 0x9a) = v0;                             // 0x005f9f1c: sh $v0, 0x9a($s2)
label_0x5f9f20:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005f9f20: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x005f9f24: move $a0, $s2
    func_005fea40();  // 5fea40                                 // 0x005f9f28: jal 0x5fea40
    a1 = 0xd;                                                   // 0x005f9f2c: addiu $a1, $zero, 0xd
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005f9f30: lbu $v1, -0x5f20($gp)
    v0 = v1 << 6;                                               // 0x005f9f34: sll $v0, $v1, 6
    v1 = v0 + v1;                                               // 0x005f9f38: addu $v1, $v0, $v1
    v0 = v1 << 3;                                               // 0x005f9f3c: sll $v0, $v1, 3
    v0 = v1 + v0;                                               // 0x005f9f40: addu $v0, $v1, $v0
    *(uint16_t*)((s2) + 0x9a) = v0;                             // 0x005f9f44: sh $v0, 0x9a($s2)
label_0x5f9f48:
    func_0055efb0();  // 55efb0                                 // 0x005f9f48: jal 0x55efb0
    a0 = s2;                                                    // 0x005f9f4c: move $a0, $s2
    if (s0 >= 0) goto label_0x5f9f68;                           // 0x005f9f50: bgez $s0, 0x5f9f68
    a0 = (int64_t)s1 << 0x30;                                   // 0x005f9f54: dsll32 $a0, $s1, 0x10
    v1 = -s1;                                                   // 0x005f9f58: negu $v1, $s1
    s1 = (int64_t)v1 << 0x30;                                   // 0x005f9f5c: dsll32 $s1, $v1, 0x10
    s1 = (int64_t)s1 >> 0x30;                                   // 0x005f9f60: dsra32 $s1, $s1, 0x10
    a0 = (int64_t)s1 << 0x30;                                   // 0x005f9f64: dsll32 $a0, $s1, 0x10
label_0x5f9f68:
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005f9f68: dsra32 $a0, $a0, 0x10
    if (a0 >= 0) goto label_0x5f9f7c;                           // 0x005f9f6c: bgez $a0, 0x5f9f7c
    v1 = a0 >> 9;                                               // 0x005f9f70: sra $v1, $a0, 9
    v1 = a0 + 0x1ff;                                            // 0x005f9f74: addiu $v1, $a0, 0x1ff
    v1 = v1 >> 9;                                               // 0x005f9f78: sra $v1, $v1, 9
label_0x5f9f7c:
    goto label_0x5f9ff8;                                        // 0x005f9f7c: b 0x5f9ff8
    *(uint16_t*)((s2) + 0xe) = v1;                              // 0x005f9f80: sh $v1, 0xe($s2)
label_0x5f9f84:
    a1 = 1;                                                     // 0x005f9f84: addiu $a1, $zero, 1
    func_005fc950();  // 5fc950                                 // 0x005f9f88: jal 0x5fc950
    a2 = 0xe;                                                   // 0x005f9f8c: addiu $a2, $zero, 0xe
    goto label_0x5f9ff8;                                        // 0x005f9f90: b 0x5f9ff8
    /* nop */                                                   // 0x005f9f94: nop 
label_0x5f9f98:
    v0 = *(int16_t*)((s2) + 0xe);                               // 0x005f9f98: lh $v0, 0xe($s2)
    v0 = v0 + -1;                                               // 0x005f9f9c: addiu $v0, $v0, -1
    *(uint16_t*)((s2) + 0xe) = v0;                              // 0x005f9fa0: sh $v0, 0xe($s2)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005f9fa4: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005f9fa8: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5f9fc4;                           // 0x005f9fac: bgez $v0, 0x5f9fc4
    a2 = 0xe;                                                   // 0x005f9fb0: addiu $a2, $zero, 0xe
    func_005fc950();  // 5fc950                                 // 0x005f9fb4: jal 0x5fc950
    /* nop */                                                   // 0x005f9fb8: nop 
    goto label_0x5f9fdc;                                        // 0x005f9fbc: b 0x5f9fdc
    v0 = 0x3f80 << 16;                                          // 0x005f9fc0: lui $v0, 0x3f80
label_0x5f9fc4:
    *(uint8_t*)((s2) + 0xc9e) = a1;                             // 0x005f9fc4: sb $a1, 0xc9e($s2)
    v1 = *(int16_t*)((s2) + 0x92);                              // 0x005f9fc8: lh $v1, 0x92($s2)
    v0 = *(int16_t*)((s2) + 0x9a);                              // 0x005f9fcc: lh $v0, 0x9a($s2)
    v0 = v1 + v0;                                               // 0x005f9fd0: addu $v0, $v1, $v0
    *(uint16_t*)((s2) + 0x92) = v0;                             // 0x005f9fd4: sh $v0, 0x92($s2)
    v0 = 0x3f80 << 16;                                          // 0x005f9fd8: lui $v0, 0x3f80
label_0x5f9fdc:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005f9fdc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005f9fe0: jal 0x55eb00
    a0 = s2;                                                    // 0x005f9fe4: move $a0, $s2
    goto label_0x5f9ff8;                                        // 0x005f9fe8: b 0x5f9ff8
    /* nop */                                                   // 0x005f9fec: nop 
label_0x5f9ff0:
    func_005ff150();  // 5ff150                                 // 0x005f9ff0: jal 0x5ff150
    a0 = s2;                                                    // 0x005f9ff4: move $a0, $s2
label_0x5f9ff8:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005f9ff8: ld $ra, 0x30($sp)
label_0x5f9ffc:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005f9ffc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005fa000: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005fa004: lq $s0, 0($sp)
    return;                                                     // 0x005fa008: jr $ra
    sp = sp + 0x50;                                             // 0x005fa00c: addiu $sp, $sp, 0x50
}