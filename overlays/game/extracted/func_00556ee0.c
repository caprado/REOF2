void func_00556ee0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00556ee0: addiu $sp, $sp, -0x60
    v0 = 0x39 << 16;                                            // 0x00556ee4: lui $v0, 0x39
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00556ee8: sd $ra, 0x40($sp)
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x00556eec: addiu $v0, $v0, 0x7b40
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00556ef0: sq $s3, 0x30($sp)
    s3 = a0;                                                    // 0x00556ef4: move $s3, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00556ef8: sq $s2, 0x20($sp)
    a0 = a1 & 0xff;                                             // 0x00556efc: andi $a0, $a1, 0xff
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00556f00: sq $s1, 0x10($sp)
    v1 = a0 << 4;                                               // 0x00556f04: sll $v1, $a0, 4
    s1 = a2;                                                    // 0x00556f08: move $s1, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x00556f0c: sq $s0, 0($sp)
    v1 = v1 - a0;                                               // 0x00556f10: subu $v1, $v1, $a0
    s0 = v1 << 2;                                               // 0x00556f14: sll $s0, $v1, 2
    a1 = s1;                                                    // 0x00556f18: move $a1, $s1
    a2 = sp + 0x5e;                                             // 0x00556f1c: addiu $a2, $sp, 0x5e
    func_00588b20();  // 588b20                                 // 0x00556f20: jal 0x588b20
    a0 = v0 + s0;                                               // 0x00556f24: addu $a0, $v0, $s0
    v1 = (int64_t)v0 << 0x30;                                   // 0x00556f28: dsll32 $v1, $v0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00556f2c: dsra32 $v1, $v1, 0x10
    if (v1 != 0) goto label_0x556f40;                           // 0x00556f30: bnez $v1, 0x556f40
    /* nop */                                                   // 0x00556f34: nop 
    goto label_0x556fec;                                        // 0x00556f38: b 0x556fec
    v0 = 0xff;                                                  // 0x00556f3c: addiu $v0, $zero, 0xff
label_0x556f40:
    s1 = (int64_t)s1 << 0x30;                                   // 0x00556f40: dsll32 $s1, $s1, 0x10
    v0 = 0xc;                                                   // 0x00556f44: addiu $v0, $zero, 0xc
    s1 = (int64_t)s1 >> 0x30;                                   // 0x00556f48: dsra32 $s1, $s1, 0x10
    if (s1 == v0) goto label_0x556f6c;                          // 0x00556f4c: beq $s1, $v0, 0x556f6c
    v0 = 1;                                                     // 0x00556f50: addiu $v0, $zero, 1
    if (s1 == v0) goto label_0x556f64;                          // 0x00556f54: beq $s1, $v0, 0x556f64
    /* nop */                                                   // 0x00556f58: nop 
    goto label_0x556f74;                                        // 0x00556f5c: b 0x556f74
    a1 = s2 & 0xff;                                             // 0x00556f60: andi $a1, $s2, 0xff
label_0x556f64:
    goto label_0x556f70;                                        // 0x00556f64: b 0x556f70
    s2 = 0;                                                     // 0x00556f68: move $s2, $zero
label_0x556f6c:
    s2 = 1;                                                     // 0x00556f6c: addiu $s2, $zero, 1
label_0x556f70:
    a1 = s2 & 0xff;                                             // 0x00556f70: andi $a1, $s2, 0xff
label_0x556f74:
    a2 = v1 & 0xffff;                                           // 0x00556f74: andi $a2, $v1, 0xffff
    func_00556df0();  // 556df0                                 // 0x00556f78: jal 0x556df0
    a0 = s3;                                                    // 0x00556f7c: move $a0, $s3
    v0 = v0 & 0xff;                                             // 0x00556f80: andi $v0, $v0, 0xff
    a3 = (int64_t)v0 << 0x30;                                   // 0x00556f84: dsll32 $a3, $v0, 0x10
    a3 = (int64_t)a3 >> 0x30;                                   // 0x00556f88: dsra32 $a3, $a3, 0x10
    v0 = 0xff;                                                  // 0x00556f8c: addiu $v0, $zero, 0xff
    if (a3 != v0) goto label_0x556fa0;                          // 0x00556f90: bne $a3, $v0, 0x556fa0
    v1 = 0xc;                                                   // 0x00556f94: addiu $v1, $zero, 0xc
    goto label_0x556ff0;                                        // 0x00556f98: b 0x556ff0
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00556f9c: ld $ra, 0x40($sp)
label_0x556fa0:
    if (s1 != v1) goto label_0x556fe8;                          // 0x00556fa0: bne $s1, $v1, 0x556fe8
    /* nop */                                                   // 0x00556fa4: nop 
    v1 = a3 + s3;                                               // 0x00556fa8: addu $v1, $a3, $s3
    a2 = 0x39 << 16;                                            // 0x00556fac: lui $a2, 0x39
    a0 = *(uint8_t*)((v1) + 0xc94);                             // 0x00556fb0: lbu $a0, 0xc94($v1)
    a2 = 0x00397b64;  // a2 + 0x7b64                            // 0x00556fb4: addiu $a2, $a2, 0x7b64
    a1 = a2 + s0;                                               // 0x00556fb8: addu $a1, $a2, $s0
    a1 = *(int16_t*)(a1);                                       // 0x00556fbc: lh $a1, 0($a1)
    v1 = a0 << 4;                                               // 0x00556fc0: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x00556fc4: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00556fc8: sll $v1, $v1, 2
    v1 = a2 + v1;                                               // 0x00556fcc: addu $v1, $a2, $v1
    v1 = *(int16_t*)(v1);                                       // 0x00556fd0: lh $v1, 0($v1)
    v1 = (a1 < v1) ? 1 : 0;                                     // 0x00556fd4: slt $v1, $a1, $v1
    if (v1 != 0) goto label_0x556fe8;                           // 0x00556fd8: bnez $v1, 0x556fe8
    /* nop */                                                   // 0x00556fdc: nop 
    goto label_0x556fec;                                        // 0x00556fe0: b 0x556fec
    /* nop */                                                   // 0x00556fe4: nop 
label_0x556fe8:
    v0 = a3 & 0xff;                                             // 0x00556fe8: andi $v0, $a3, 0xff
label_0x556fec:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00556fec: ld $ra, 0x40($sp)
label_0x556ff0:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00556ff0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00556ff4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00556ff8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00556ffc: lq $s0, 0($sp)
    return;                                                     // 0x00557000: jr $ra
    sp = sp + 0x60;                                             // 0x00557004: addiu $sp, $sp, 0x60
}