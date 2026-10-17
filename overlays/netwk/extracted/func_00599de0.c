void func_00599de0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x00599de0: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x00599de4: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x00599de8: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x00599dec: sq $s7, 0x70($sp)
    fp = a1;                                                    // 0x00599df0: move $fp, $a1
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00599df4: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00599df8: sq $s5, 0x50($sp)
    s6 = (int64_t)0 << 0x30;                                    // 0x00599dfc: dsll32 $s6, $zero, 0x10
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00599e00: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x00599e04: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00599e08: sq $s3, 0x30($sp)
    s4 = a2;                                                    // 0x00599e0c: move $s4, $a2
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00599e10: sq $s2, 0x20($sp)
    s6 = (int64_t)s6 >> 0x30;                                   // 0x00599e14: dsra32 $s6, $s6, 0x10
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00599e18: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00599e1c: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x00599e20: move $s1, $zero
    *(uint16_t*)((a2) + 6) = 0;                                 // 0x00599e24: sh $zero, 6($a2)
    s0 = 0;                                                     // 0x00599e28: move $s0, $zero
    func_00599590();  // 599590                                 // 0x00599e2c: jal 0x599590
    *(uint16_t*)((a2) + 4) = 0;                                 // 0x00599e30: sh $zero, 4($a2)
    v1 = v0 << 2;                                               // 0x00599e34: sll $v1, $v0, 2
    v0 = 0x68 << 16;                                            // 0x00599e38: lui $v0, 0x68
    v0 = 0x00680ce0;  // v0 + 0xce0                             // 0x00599e3c: addiu $v0, $v0, 0xce0
    v1 = v0 + v1;                                               // 0x00599e40: addu $v1, $v0, $v1
    v0 = (int64_t)fp << 0x30;                                   // 0x00599e44: dsll32 $v0, $fp, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00599e48: dsra32 $v0, $v0, 0x10
    *(uint32_t*)((sp) + 0xa0) = v0;                             // 0x00599e4c: sw $v0, 0xa0($sp)
    goto label_0x599f04;                                        // 0x00599e50: b 0x599f04
    s3 = *(int32_t*)(v1);                                       // 0x00599e54: lw $s3, 0($v1)
label_0x599e58:
    s2 = *(int32_t*)(s3);                                       // 0x00599e58: lw $s2, 0($s3)
    a1 = s5;                                                    // 0x00599e5c: move $a1, $s5
    v0 = *(uint8_t*)((s2) + 2);                                 // 0x00599e60: lbu $v0, 2($s2)
    a0 = s2 + 3;                                                // 0x00599e64: addiu $a0, $s2, 3
    s7 = (int64_t)v0 << 0x30;                                   // 0x00599e68: dsll32 $s7, $v0, 0x10
    s7 = (int64_t)s7 >> 0x30;                                   // 0x00599e6c: dsra32 $s7, $s7, 0x10
    func_00598ed0();  // 598ed0                                 // 0x00599e70: jal 0x598ed0
    a2 = s7;                                                    // 0x00599e74: move $a2, $s7
    v1 = (int64_t)v0 << 0x30;                                   // 0x00599e78: dsll32 $v1, $v0, 0x10
    v0 = (int64_t)s6 << 0x30;                                   // 0x00599e7c: dsll32 $v0, $s6, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00599e80: dsra32 $v1, $v1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00599e84: dsra32 $v0, $v0, 0x10
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x00599e88: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x599ea0;                           // 0x00599e8c: bnez $v0, 0x599ea0
    a0 = s2 + 3;                                                // 0x00599e90: addiu $a0, $s2, 3
    v0 = v1 + 1;                                                // 0x00599e94: addiu $v0, $v1, 1
    s6 = (int64_t)v0 << 0x30;                                   // 0x00599e98: dsll32 $s6, $v0, 0x10
    s6 = (int64_t)s6 >> 0x30;                                   // 0x00599e9c: dsra32 $s6, $s6, 0x10
label_0x599ea0:
    a1 = s5;                                                    // 0x00599ea0: move $a1, $s5
    func_005987a0();  // 5987a0                                 // 0x00599ea4: jal 0x5987a0
    a2 = s7;                                                    // 0x00599ea8: move $a2, $s7
    if (v0 != 0) goto label_0x599ed8;                           // 0x00599eac: bnez $v0, 0x599ed8
    /* nop */                                                   // 0x00599eb0: nop 
    v0 = *(int32_t*)((sp) + 0xa0);                              // 0x00599eb4: lw $v0, 0xa0($sp)
    s0 = (int64_t)s7 << 0x30;                                   // 0x00599eb8: dsll32 $s0, $s7, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x00599ebc: dsra32 $s0, $s0, 0x10
    if (s0 != v0) goto label_0x599ed0;                          // 0x00599ec0: bne $s0, $v0, 0x599ed0
    s1 = s2;                                                    // 0x00599ec4: move $s1, $s2
    goto label_0x599f48;                                        // 0x00599ec8: b 0x599f48
    v0 = 2;                                                     // 0x00599ecc: addiu $v0, $zero, 2
label_0x599ed0:
    goto label_0x599f04;                                        // 0x00599ed0: b 0x599f04
    s3 = *(int32_t*)((s3) + 4);                                 // 0x00599ed4: lw $s3, 4($s3)
label_0x599ed8:
    if (v0 <= 0) goto label_0x599f00;                           // 0x00599ed8: blez $v0, 0x599f00
    a2 = (int64_t)fp << 0x30;                                   // 0x00599edc: dsll32 $a2, $fp, 0x10
    a0 = s2 + 3;                                                // 0x00599ee0: addiu $a0, $s2, 3
    a2 = (int64_t)a2 >> 0x30;                                   // 0x00599ee4: dsra32 $a2, $a2, 0x10
    func_005987a0();  // 5987a0                                 // 0x00599ee8: jal 0x5987a0
    a1 = s5;                                                    // 0x00599eec: move $a1, $s5
    if (v0 != 0) goto label_0x599f0c;                           // 0x00599ef0: bnez $v0, 0x599f0c
    /* nop */                                                   // 0x00599ef4: nop 
    goto label_0x599f48;                                        // 0x00599ef8: b 0x599f48
    v0 = 2;                                                     // 0x00599efc: addiu $v0, $zero, 2
label_0x599f00:
    s3 = *(int32_t*)((s3) + 4);                                 // 0x00599f00: lw $s3, 4($s3)
label_0x599f04:
    if (s3 != 0) goto label_0x599e58;                           // 0x00599f04: bnez $s3, 0x599e58
    /* nop */                                                   // 0x00599f08: nop 
label_0x599f0c:
    v0 = (int64_t)s0 << 0x30;                                   // 0x00599f0c: dsll32 $v0, $s0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00599f10: dsra32 $v0, $v0, 0x10
    if (v0 != 0) goto label_0x599f2c;                           // 0x00599f14: bnez $v0, 0x599f2c
    a0 = s1;                                                    // 0x00599f18: move $a0, $s1
    v1 = -1;                                                    // 0x00599f1c: addiu $v1, $zero, -1
    v0 = 0;                                                     // 0x00599f20: move $v0, $zero
    goto label_0x599f48;                                        // 0x00599f24: b 0x599f48
    *(uint16_t*)((s4) + 2) = v1;                                // 0x00599f28: sh $v1, 2($s4)
label_0x599f2c:
    func_005998a0();  // 5998a0                                 // 0x00599f2c: jal 0x5998a0
    *(uint16_t*)(s4) = 0;                                       // 0x00599f30: sh $zero, 0($s4)
    *(uint16_t*)((s4) + 2) = v0;                                // 0x00599f34: sh $v0, 2($s4)
    *(uint16_t*)((s4) + 4) = s0;                                // 0x00599f38: sh $s0, 4($s4)
    v0 = 1;                                                     // 0x00599f3c: addiu $v0, $zero, 1
    *(uint16_t*)((s4) + 6) = s6;                                // 0x00599f40: sh $s6, 6($s4)
    *(uint32_t*)((s4) + 0xc) = s1;                              // 0x00599f44: sw $s1, 0xc($s4)
label_0x599f48:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x00599f48: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x00599f4c: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x00599f50: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x00599f54: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00599f58: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00599f5c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00599f60: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00599f64: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00599f68: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00599f6c: lq $s0, 0($sp)
    return;                                                     // 0x00599f70: jr $ra
    sp = sp + 0xb0;                                             // 0x00599f74: addiu $sp, $sp, 0xb0
}