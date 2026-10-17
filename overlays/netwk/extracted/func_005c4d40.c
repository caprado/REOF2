void func_005c4d40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x005c4d40: addiu $sp, $sp, -0xc0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x005c4d44: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x005c4d48: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x005c4d4c: sq $s7, 0x70($sp)
    fp = sp + 0xa2;                                             // 0x005c4d50: addiu $fp, $sp, 0xa2
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x005c4d54: sq $s6, 0x60($sp)
    s7 = (int64_t)a3 << 0x30;                                   // 0x005c4d58: dsll32 $s7, $a3, 0x10
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005c4d5c: sq $s5, 0x50($sp)
    s6 = (int64_t)a2 << 0x30;                                   // 0x005c4d60: dsll32 $s6, $a2, 0x10
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005c4d64: sq $s4, 0x40($sp)
    s5 = t0;                                                    // 0x005c4d68: move $s5, $t0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005c4d6c: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x005c4d70: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005c4d74: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x005c4d78: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c4d7c: sq $s1, 0x10($sp)
    s6 = (int64_t)s6 >> 0x30;                                   // 0x005c4d80: dsra32 $s6, $s6, 0x10
    *(vec128_t*)(sp) = s0;                                      // 0x005c4d84: sq $s0, 0($sp)
    s7 = (int64_t)s7 >> 0x30;                                   // 0x005c4d88: dsra32 $s7, $s7, 0x10
    goto label_0x5c4f74;                                        // 0x005c4d8c: b 0x5c4f74
    s2 = 0;                                                     // 0x005c4d90: move $s2, $zero
label_0x5c4d94:
    v1 = *(int16_t*)((s4) + 8);                                 // 0x005c4d94: lh $v1, 8($s4)
    v0 = 0x5f << 16;                                            // 0x005c4d98: lui $v0, 0x5f
    v0 = 0x005e9df0;  // v0 + -0x6210                           // 0x005c4d9c: addiu $v0, $v0, -0x6210
    a1 = *(int16_t*)((s4) + 0xa);                               // 0x005c4da0: lh $a1, 0xa($s4)
    a0 = 3;                                                     // 0x005c4da4: addiu $a0, $zero, 3
    v1 = v1 << 2;                                               // 0x005c4da8: sll $v1, $v1, 2
    v1 = (int64_t)v1 << 0x30;                                   // 0x005c4dac: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005c4db0: dsra32 $v1, $v1, 0x10
    v1 = v1 << 1;                                               // 0x005c4db4: sll $v1, $v1, 1
    a3 = v0 + v1;                                               // 0x005c4db8: addu $a3, $v0, $v1
    v1 = *(int16_t*)(a3);                                       // 0x005c4dbc: lh $v1, 0($a3)
    v0 = *(int16_t*)((a3) + 2);                                 // 0x005c4dc0: lh $v0, 2($a3)
    a2 = *(int16_t*)((a3) + 4);                                 // 0x005c4dc4: lh $a2, 4($a3)
    if (a1 == a0) goto label_0x5c4ebc;                          // 0x005c4dc8: beq $a1, $a0, 0x5c4ebc
    a3 = *(int16_t*)((a3) + 6);                                 // 0x005c4dcc: lh $a3, 6($a3)
    a0 = 2;                                                     // 0x005c4dd0: addiu $a0, $zero, 2
    if (a1 == a0) goto label_0x5c4e78;                          // 0x005c4dd4: beq $a1, $a0, 0x5c4e78
    a0 = 1;                                                     // 0x005c4dd8: addiu $a0, $zero, 1
    if (a1 == a0) goto label_0x5c4e34;                          // 0x005c4ddc: beq $a1, $a0, 0x5c4e34
    /* nop */                                                   // 0x005c4de0: nop 
    if (a1 == 0) goto label_0x5c4df4;                           // 0x005c4de4: beqz $a1, 0x5c4df4
    a0 = (int64_t)a3 << 0x30;                                   // 0x005c4de8: dsll32 $a0, $a3, 0x10
    goto label_0x5c4f00;                                        // 0x005c4dec: b 0x5c4f00
    a1 = *(int16_t*)(s4);                                       // 0x005c4df0: lh $a1, 0($s4)
label_0x5c4df4:
    a2 = (int64_t)a2 << 0x30;                                   // 0x005c4df4: dsll32 $a2, $a2, 0x10
    a3 = (int64_t)v1 << 0x30;                                   // 0x005c4df8: dsll32 $a3, $v1, 0x10
    a1 = (int64_t)v0 << 0x30;                                   // 0x005c4dfc: dsll32 $a1, $v0, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x005c4e00: dsra32 $a2, $a2, 0x10
    a3 = (int64_t)a3 >> 0x30;                                   // 0x005c4e04: dsra32 $a3, $a3, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005c4e08: dsra32 $a0, $a0, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005c4e0c: dsra32 $a1, $a1, 0x10
    a0 = a1 + a0;                                               // 0x005c4e10: addu $a0, $a1, $a0
    a2 = a3 + a2;                                               // 0x005c4e14: addu $a2, $a3, $a2
    a1 = a2 + -1;                                               // 0x005c4e18: addiu $a1, $a2, -1
    a0 = a0 + -1;                                               // 0x005c4e1c: addiu $a0, $a0, -1
    s1 = (int64_t)a1 << 0x30;                                   // 0x005c4e20: dsll32 $s1, $a1, 0x10
    s0 = (int64_t)a0 << 0x30;                                   // 0x005c4e24: dsll32 $s0, $a0, 0x10
    s1 = (int64_t)s1 >> 0x30;                                   // 0x005c4e28: dsra32 $s1, $s1, 0x10
    goto label_0x5c4efc;                                        // 0x005c4e2c: b 0x5c4efc
    s0 = (int64_t)s0 >> 0x30;                                   // 0x005c4e30: dsra32 $s0, $s0, 0x10
label_0x5c4e34:
    s1 = (int64_t)v1 << 0x30;                                   // 0x005c4e34: dsll32 $s1, $v1, 0x10
    a1 = (int64_t)a2 << 0x30;                                   // 0x005c4e38: dsll32 $a1, $a2, 0x10
    a0 = (int64_t)a3 << 0x30;                                   // 0x005c4e3c: dsll32 $a0, $a3, 0x10
    v1 = (int64_t)v0 << 0x30;                                   // 0x005c4e40: dsll32 $v1, $v0, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005c4e44: dsra32 $a1, $a1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005c4e48: dsra32 $a0, $a0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005c4e4c: dsra32 $v1, $v1, 0x10
    a1 = a1 + -1;                                               // 0x005c4e50: addiu $a1, $a1, -1
    s1 = (int64_t)s1 >> 0x30;                                   // 0x005c4e54: dsra32 $s1, $s1, 0x10
    a0 = v1 + a0;                                               // 0x005c4e58: addu $a0, $v1, $a0
    a1 = s1 + a1;                                               // 0x005c4e5c: addu $a1, $s1, $a1
    a0 = a0 + -1;                                               // 0x005c4e60: addiu $a0, $a0, -1
    v1 = (int64_t)a1 << 0x30;                                   // 0x005c4e64: dsll32 $v1, $a1, 0x10
    s0 = (int64_t)a0 << 0x30;                                   // 0x005c4e68: dsll32 $s0, $a0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005c4e6c: dsra32 $v1, $v1, 0x10
    goto label_0x5c4efc;                                        // 0x005c4e70: b 0x5c4efc
    s0 = (int64_t)s0 >> 0x30;                                   // 0x005c4e74: dsra32 $s0, $s0, 0x10
label_0x5c4e78:
    a1 = (int64_t)a2 << 0x30;                                   // 0x005c4e78: dsll32 $a1, $a2, 0x10
    a0 = (int64_t)a3 << 0x30;                                   // 0x005c4e7c: dsll32 $a0, $a3, 0x10
    a2 = (int64_t)v1 << 0x30;                                   // 0x005c4e80: dsll32 $a2, $v1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005c4e84: dsra32 $a0, $a0, 0x10
    s0 = (int64_t)v0 << 0x30;                                   // 0x005c4e88: dsll32 $s0, $v0, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005c4e8c: dsra32 $a1, $a1, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x005c4e90: dsra32 $a2, $a2, 0x10
    a0 = a0 + -1;                                               // 0x005c4e94: addiu $a0, $a0, -1
    a1 = a2 + a1;                                               // 0x005c4e98: addu $a1, $a2, $a1
    s0 = (int64_t)s0 >> 0x30;                                   // 0x005c4e9c: dsra32 $s0, $s0, 0x10
    a1 = a1 + -1;                                               // 0x005c4ea0: addiu $a1, $a1, -1
    v0 = s0 + a0;                                               // 0x005c4ea4: addu $v0, $s0, $a0
    s1 = (int64_t)a1 << 0x30;                                   // 0x005c4ea8: dsll32 $s1, $a1, 0x10
    v0 = (int64_t)v0 << 0x30;                                   // 0x005c4eac: dsll32 $v0, $v0, 0x10
    s1 = (int64_t)s1 >> 0x30;                                   // 0x005c4eb0: dsra32 $s1, $s1, 0x10
    goto label_0x5c4efc;                                        // 0x005c4eb4: b 0x5c4efc
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005c4eb8: dsra32 $v0, $v0, 0x10
label_0x5c4ebc:
    a1 = (int64_t)a2 << 0x30;                                   // 0x005c4ebc: dsll32 $a1, $a2, 0x10
    a0 = (int64_t)a3 << 0x30;                                   // 0x005c4ec0: dsll32 $a0, $a3, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005c4ec4: dsra32 $a1, $a1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005c4ec8: dsra32 $a0, $a0, 0x10
    s1 = (int64_t)v1 << 0x30;                                   // 0x005c4ecc: dsll32 $s1, $v1, 0x10
    s0 = (int64_t)v0 << 0x30;                                   // 0x005c4ed0: dsll32 $s0, $v0, 0x10
    a1 = a1 + -1;                                               // 0x005c4ed4: addiu $a1, $a1, -1
    s1 = (int64_t)s1 >> 0x30;                                   // 0x005c4ed8: dsra32 $s1, $s1, 0x10
    v1 = s1 + a1;                                               // 0x005c4edc: addu $v1, $s1, $a1
    a0 = a0 + -1;                                               // 0x005c4ee0: addiu $a0, $a0, -1
    s0 = (int64_t)s0 >> 0x30;                                   // 0x005c4ee4: dsra32 $s0, $s0, 0x10
    v1 = (int64_t)v1 << 0x30;                                   // 0x005c4ee8: dsll32 $v1, $v1, 0x10
    v0 = s0 + a0;                                               // 0x005c4eec: addu $v0, $s0, $a0
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005c4ef0: dsra32 $v1, $v1, 0x10
    v0 = (int64_t)v0 << 0x30;                                   // 0x005c4ef4: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005c4ef8: dsra32 $v0, $v0, 0x10
label_0x5c4efc:
    a1 = *(int16_t*)(s4);                                       // 0x005c4efc: lh $a1, 0($s4)
label_0x5c4f00:
    at = 2 << 16;                                               // 0x005c4f00: lui $at, 2
    a1 = a1 + s6;                                               // 0x005c4f04: addu $a1, $a1, $s6
    *(uint16_t*)((sp) + 0xa0) = a1;                             // 0x005c4f08: sh $a1, 0xa0($sp)
    a1 = *(int16_t*)((s4) + 2);                                 // 0x005c4f0c: lh $a1, 2($s4)
    a1 = a1 + s7;                                               // 0x005c4f10: addu $a1, $a1, $s7
    *(uint16_t*)(fp) = a1;                                      // 0x005c4f14: sh $a1, 0($fp)
    a2 = *(int16_t*)((s4) + 4);                                 // 0x005c4f18: lh $a2, 4($s4)
    a1 = sp + 0xa4;                                             // 0x005c4f1c: addiu $a1, $sp, 0xa4
    *(uint16_t*)(a1) = a2;                                      // 0x005c4f20: sh $a2, 0($a1)
    a2 = *(int16_t*)((s4) + 6);                                 // 0x005c4f24: lh $a2, 6($s4)
    a1 = sp + 0xa6;                                             // 0x005c4f28: addiu $a1, $sp, 0xa6
    *(uint16_t*)(a1) = a2;                                      // 0x005c4f2c: sh $a2, 0($a1)
    a1 = sp + 0xac;                                             // 0x005c4f30: addiu $a1, $sp, 0xac
    *(uint16_t*)(a1) = v1;                                      // 0x005c4f34: sh $v1, 0($a1)
    v1 = sp + 0xae;                                             // 0x005c4f38: addiu $v1, $sp, 0xae
    *(uint16_t*)(v1) = v0;                                      // 0x005c4f3c: sh $v0, 0($v1)
    v0 = sp + 0xb0;                                             // 0x005c4f40: addiu $v0, $sp, 0xb0
    *(uint16_t*)(v0) = s1;                                      // 0x005c4f44: sh $s1, 0($v0)
    v0 = sp + 0xb2;                                             // 0x005c4f48: addiu $v0, $sp, 0xb2
    *(uint16_t*)(v0) = s0;                                      // 0x005c4f4c: sh $s0, 0($v0)
    v0 = sp + 0xa8;                                             // 0x005c4f50: addiu $v0, $sp, 0xa8
    *(uint32_t*)(v0) = s5;                                      // 0x005c4f54: sw $s5, 0($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c4f58: lw $v0, -0x5c20($gp)
    at = v0 + at;                                               // 0x005c4f5c: addu $at, $v0, $at
    a1 = *(int32_t*)((at) + -0x5140);                           // 0x005c4f60: lw $a1, -0x5140($at)
    func_005938a0();  // 5938a0                                 // 0x005c4f64: jal 0x5938a0
    a0 = sp + 0xa0;                                             // 0x005c4f68: addiu $a0, $sp, 0xa0
    s4 = s4 + 0xc;                                              // 0x005c4f6c: addiu $s4, $s4, 0xc
    s2 = s2 + 1;                                                // 0x005c4f70: addiu $s2, $s2, 1
label_0x5c4f74:
    v1 = (s2 < s3) ? 1 : 0;                                     // 0x005c4f74: slt $v1, $s2, $s3
    if (v1 != 0) goto label_0x5c4d94;                           // 0x005c4f78: bnez $v1, 0x5c4d94
    /* nop */                                                   // 0x005c4f7c: nop 
    ra = *(int64_t*)((sp) + 0x90);                              // 0x005c4f80: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x005c4f84: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x005c4f88: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x005c4f8c: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005c4f90: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005c4f94: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005c4f98: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005c4f9c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c4fa0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c4fa4: lq $s0, 0($sp)
    return;                                                     // 0x005c4fa8: jr $ra
    sp = sp + 0xc0;                                             // 0x005c4fac: addiu $sp, $sp, 0xc0
}