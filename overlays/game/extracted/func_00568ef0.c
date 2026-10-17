void func_00568ef0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00568ef0: addiu $sp, $sp, -0x20
    v0 = 4;                                                     // 0x00568ef4: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00568ef8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00568efc: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x00568f00: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x568fa4;                          // 0x00568f04: beq $v1, $v0, 0x568fa4
    s0 = a0;                                                    // 0x00568f08: move $s0, $a0
    v0 = 3;                                                     // 0x00568f0c: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x568f94;                          // 0x00568f10: beq $v1, $v0, 0x568f94
    a0 = s0;                                                    // 0x00568f14: move $a0, $s0
    v0 = 2;                                                     // 0x00568f18: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x568f94;                          // 0x00568f1c: beq $v1, $v0, 0x568f94
    /* nop */                                                   // 0x00568f20: nop 
    if (v1 == 0) goto label_0x568f34;                           // 0x00568f24: beqz $v1, 0x568f34
    /* nop */                                                   // 0x00568f28: nop 
    goto label_0x568ff8;                                        // 0x00568f2c: b 0x568ff8
    v0 = 0;                                                     // 0x00568f30: move $v0, $zero
label_0x568f34:
    a1 = *(int32_t*)((s0) + 0xbbc);                             // 0x00568f34: lw $a1, 0xbbc($s0)
    v0 = 0xff7f << 16;                                          // 0x00568f38: lui $v0, 0xff7f
    a0 = 0xff7fffff;  // v0 | 0xffff                            // 0x00568f3c: ori $a0, $v0, 0xffff
    v1 = 0x73 << 16;                                            // 0x00568f40: lui $v1, 0x73
    v1 = 0x00729028;  // v1 + -0x6fd8                           // 0x00568f44: addiu $v1, $v1, -0x6fd8
    v0 = 1;                                                     // 0x00568f48: addiu $v0, $zero, 1
    a0 = a1 & a0;                                               // 0x00568f4c: and $a0, $a1, $a0
    *(uint32_t*)((s0) + 0xbbc) = a0;                            // 0x00568f50: sw $a0, 0xbbc($s0)
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00568f54: lbu $a0, 0xbb0($s0)
    v1 = v1 + a0;                                               // 0x00568f58: addu $v1, $v1, $a0
    v1 = *(int8_t*)(v1);                                        // 0x00568f5c: lb $v1, 0($v1)
    *(uint8_t*)((s0) + 0xce5) = v1;                             // 0x00568f60: sb $v1, 0xce5($s0)
    v1 = *(int16_t*)((s0) + 0x540);                             // 0x00568f64: lh $v1, 0x540($s0)
    if (v1 != v0) goto label_0x568f80;                          // 0x00568f68: bne $v1, $v0, 0x568f80
    /* nop */                                                   // 0x00568f6c: nop 
    v0 = *(int32_t*)((s0) + 0xbbc);                             // 0x00568f70: lw $v0, 0xbbc($s0)
    v0 = v0 | 0x200;                                            // 0x00568f74: ori $v0, $v0, 0x200
    goto label_0x568ff4;                                        // 0x00568f78: b 0x568ff4
    *(uint32_t*)((s0) + 0xbbc) = v0;                            // 0x00568f7c: sw $v0, 0xbbc($s0)
label_0x568f80:
    v1 = *(int32_t*)((s0) + 0xbbc);                             // 0x00568f80: lw $v1, 0xbbc($s0)
    v0 = -0x201;                                                // 0x00568f84: addiu $v0, $zero, -0x201
    v0 = v1 & v0;                                               // 0x00568f88: and $v0, $v1, $v0
    goto label_0x568ff4;                                        // 0x00568f8c: b 0x568ff4
    *(uint32_t*)((s0) + 0xbbc) = v0;                            // 0x00568f90: sw $v0, 0xbbc($s0)
label_0x568f94:
    func_00636960();  // 636960                                 // 0x00568f94: jal 0x636960
    /* nop */                                                   // 0x00568f98: nop 
    goto label_0x568ff4;                                        // 0x00568f9c: b 0x568ff4
    /* nop */                                                   // 0x00568fa0: nop 
label_0x568fa4:
    v0 = *(int32_t*)((s0) + 0xbbc);                             // 0x00568fa4: lw $v0, 0xbbc($s0)
    v0 = v0 & 0x200;                                            // 0x00568fa8: andi $v0, $v0, 0x200
    if (v0 != 0) goto label_0x568ff4;                           // 0x00568fac: bnez $v0, 0x568ff4
    /* nop */                                                   // 0x00568fb0: nop 
    func_00636960();  // 636960                                 // 0x00568fb4: jal 0x636960
    /* nop */                                                   // 0x00568fb8: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x00568fbc: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00568fc0: dsra32 $v0, $v0, 0x18
    if (v0 > 0) goto label_0x568ff4;                            // 0x00568fc4: bgtz $v0, 0x568ff4
    /* nop */                                                   // 0x00568fc8: nop 
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x00568fcc: lh $v0, 0x540($s0)
    at = (v0 < 2) ? 1 : 0;                                      // 0x00568fd0: slti $at, $v0, 2
    if (at != 0) goto label_0x568ff4;                           // 0x00568fd4: bnez $at, 0x568ff4
    v0 = 5;                                                     // 0x00568fd8: addiu $v0, $zero, 5
    a0 = s0;                                                    // 0x00568fdc: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00568fe0: sb $v0, 0xa($s0)
    func_0065d140();  // 65d140                                 // 0x00568fe4: jal 0x65d140
    a1 = 1;                                                     // 0x00568fe8: addiu $a1, $zero, 1
    goto label_0x568ff8;                                        // 0x00568fec: b 0x568ff8
    v0 = 1;                                                     // 0x00568ff0: addiu $v0, $zero, 1
label_0x568ff4:
    v0 = 0;                                                     // 0x00568ff4: move $v0, $zero
label_0x568ff8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00568ff8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00568ffc: lq $s0, 0($sp)
    return;                                                     // 0x00569000: jr $ra
    sp = sp + 0x20;                                             // 0x00569004: addiu $sp, $sp, 0x20
}