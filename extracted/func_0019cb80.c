void func_0019cb80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x0019cb80: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x0019cb84: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = s6;                             // 0x0019cb88: sq $s6, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s5;                             // 0x0019cb8c: sq $s5, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s4;                             // 0x0019cb90: sq $s4, 0x60($sp)
    s5 = a0;                                                    // 0x0019cb94: move $s5, $a0
    *(vec128_t*)((sp) + 0x50) = s3;                             // 0x0019cb98: sq $s3, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s2;                             // 0x0019cb9c: sq $s2, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s1;                             // 0x0019cba0: sq $s1, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s0;                             // 0x0019cba4: sq $s0, 0x20($sp)
    func_0018db00();  // 18db00                                 // 0x0019cba8: jal 0x18db00
    a0 = *(int32_t*)((a0) + 0x24);                              // 0x0019cbac: lw $a0, 0x24($a0)
    s2 = *(int16_t*)((s5) + 0x1a);                              // 0x0019cbb0: lh $s2, 0x1a($s5)
    s4 = v0;                                                    // 0x0019cbb4: move $s4, $v0
    s1 = *(int16_t*)((s5) + 0x1c);                              // 0x0019cbb8: lh $s1, 0x1c($s5)
    goto label_0x19cd40;                                        // 0x0019cbbc: b 0x19cd40
    s3 = 0;                                                     // 0x0019cbc0: move $s3, $zero
label_0x19cbc4:
    v1 = *(int32_t*)((s5) + 0x20);                              // 0x0019cbc4: lw $v1, 0x20($s5)
    if (v1 == 0) goto label_0x19cc28;                           // 0x0019cbc8: beqz $v1, 0x19cc28
    v0 = lo = (uint64_t)s2 * s1; hi = high32;                   // 0x0019cbcc: mult $v0, $s2, $s1
    v0 = 1;                                                     // 0x0019cbd0: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x19cc20;                          // 0x0019cbd4: beq $v1, $v0, 0x19cc20
    v0 = lo = (uint64_t)s2 * s1; hi = high32;                   // 0x0019cbd8: mult $v0, $s2, $s1
    v0 = 2;                                                     // 0x0019cbdc: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x19cc18;                          // 0x0019cbe0: beq $v1, $v0, 0x19cc18
    v0 = lo = (uint64_t)s2 * s1; hi = high32;                   // 0x0019cbe4: mult $v0, $s2, $s1
    v0 = 0x13;                                                  // 0x0019cbe8: addiu $v0, $zero, 0x13
    if (v1 == v0) goto label_0x19cc10;                          // 0x0019cbec: beq $v1, $v0, 0x19cc10
    v0 = 0x14;                                                  // 0x0019cbf0: addiu $v0, $zero, 0x14
    if (v1 == v0) goto label_0x19cc04;                          // 0x0019cbf4: beq $v1, $v0, 0x19cc04
    /* nop */                                                   // 0x0019cbf8: nop 
    goto label_0x19cc30;                                        // 0x0019cbfc: b 0x19cc30
    a0 = s0;                                                    // 0x0019cc00: move $a0, $s0
label_0x19cc04:
    v0 = lo = (uint64_t)s2 * s1; hi = high32;                   // 0x0019cc04: mult $v0, $s2, $s1
    goto label_0x19cc2c;                                        // 0x0019cc08: b 0x19cc2c
    s0 = v0 >> 1;                                               // 0x0019cc0c: sra $s0, $v0, 1
label_0x19cc10:
    goto label_0x19cc2c;                                        // 0x0019cc10: b 0x19cc2c
    s0 = lo = (uint64_t)s2 * s1; hi = high32;                   // 0x0019cc14: mult $s0, $s2, $s1
label_0x19cc18:
    goto label_0x19cc2c;                                        // 0x0019cc18: b 0x19cc2c
    s0 = v0 << 1;                                               // 0x0019cc1c: sll $s0, $v0, 1
label_0x19cc20:
    goto label_0x19cc2c;                                        // 0x0019cc20: b 0x19cc2c
    s0 = v0 << 2;                                               // 0x0019cc24: sll $s0, $v0, 2
label_0x19cc28:
    s0 = v0 << 2;                                               // 0x0019cc28: sll $s0, $v0, 2
label_0x19cc2c:
    a0 = s0;                                                    // 0x0019cc2c: move $a0, $s0
label_0x19cc30:
    func_0018c710();  // 18c710                                 // 0x0019cc30: jal 0x18c710
    /* nop */                                                   // 0x0019cc34: nop 
    a0 = v0;                                                    // 0x0019cc38: move $a0, $v0
    func_0018dc30();  // 18dc30                                 // 0x0019cc3c: jal 0x18dc30
    a1 = 0x10;                                                  // 0x0019cc40: addiu $a1, $zero, 0x10
    s6 = v0;                                                    // 0x0019cc44: move $s6, $v0
    a0 = s5;                                                    // 0x0019cc48: move $a0, $s5
    func_0019cd80();  // 19cd80                                 // 0x0019cc4c: jal 0x19cd80
    a1 = s3;                                                    // 0x0019cc50: move $a1, $s3
    v1 = *(int8_t*)((s5) + 0x36);                               // 0x0019cc54: lb $v1, 0x36($s5)
    if (v1 != 0) goto label_0x19ccbc;                           // 0x0019cc58: bnez $v1, 0x19ccbc
    t0 = (int64_t)v0 << 0x30;                                   // 0x0019cc5c: dsll32 $t0, $v0, 0x10
    v1 = (int64_t)s1 << 0x30;                                   // 0x0019cc60: dsll32 $v1, $s1, 0x10
    v0 = (int64_t)s2 << 0x30;                                   // 0x0019cc64: dsll32 $v0, $s2, 0x10
    *(uint64_t*)(sp) = 0;                                       // 0x0019cc68: sd $zero, 0($sp)
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0019cc6c: dsra32 $v0, $v0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0019cc70: dsra32 $v1, $v1, 0x10
    *(uint64_t*)((sp) + 8) = v0;                                // 0x0019cc74: sd $v0, 8($sp)
    t0 = (int64_t)t0 >> 0x30;                                   // 0x0019cc78: dsra32 $t0, $t0, 0x10
    v0 = s2 >> 6;                                               // 0x0019cc7c: sra $v0, $s2, 6
    if (s2 >= 0) goto label_0x19cc90;                           // 0x0019cc80: bgez $s2, 0x19cc90
    *(uint64_t*)((sp) + 0x10) = v1;                             // 0x0019cc84: sd $v1, 0x10($sp)
    v0 = s2 + 0x3f;                                             // 0x0019cc88: addiu $v0, $s2, 0x3f
    v0 = v0 >> 6;                                               // 0x0019cc8c: sra $v0, $v0, 6
label_0x19cc90:
    t2 = *(int16_t*)((s5) + 0x20);                              // 0x0019cc90: lh $t2, 0x20($s5)
    t1 = (int64_t)v0 << 0x30;                                   // 0x0019cc94: dsll32 $t1, $v0, 0x10
    t1 = (int64_t)t1 >> 0x30;                                   // 0x0019cc98: dsra32 $t1, $t1, 0x10
    a0 = s6;                                                    // 0x0019cc9c: move $a0, $s6
    a1 = 1;                                                     // 0x0019cca0: addiu $a1, $zero, 1
    a2 = s4;                                                    // 0x0019cca4: move $a2, $s4
    a3 = s0;                                                    // 0x0019cca8: move $a3, $s0
    func_0018c760();  // 18c760                                 // 0x0019ccac: jal 0x18c760
    t3 = 0;                                                     // 0x0019ccb0: move $t3, $zero
    goto label_0x19cd10;                                        // 0x0019ccb4: b 0x19cd10
    a0 = (int64_t)s6 << 0x24;                                   // 0x0019ccb8: dsll32 $a0, $s6, 4
label_0x19ccbc:
    a0 = *(int16_t*)((s5) + 0x28);                              // 0x0019ccbc: lh $a0, 0x28($s5)
    t0 = (int64_t)v0 << 0x30;                                   // 0x0019ccc0: dsll32 $t0, $v0, 0x10
    t0 = (int64_t)t0 >> 0x30;                                   // 0x0019ccc4: dsra32 $t0, $t0, 0x10
    *(uint64_t*)(sp) = 0;                                       // 0x0019ccc8: sd $zero, 0($sp)
    v0 = a0 >> 6;                                               // 0x0019cccc: sra $v0, $a0, 6
    *(uint64_t*)((sp) + 8) = a0;                                // 0x0019ccd0: sd $a0, 8($sp)
    v1 = *(int16_t*)((s5) + 0x2a);                              // 0x0019ccd4: lh $v1, 0x2a($s5)
    if (a0 >= 0) goto label_0x19cce8;                           // 0x0019ccd8: bgez $a0, 0x19cce8
    *(uint64_t*)((sp) + 0x10) = v1;                             // 0x0019ccdc: sd $v1, 0x10($sp)
    v0 = a0 + 0x3f;                                             // 0x0019cce0: addiu $v0, $a0, 0x3f
    v0 = v0 >> 6;                                               // 0x0019cce4: sra $v0, $v0, 6
label_0x19cce8:
    t1 = (int64_t)v0 << 0x30;                                   // 0x0019cce8: dsll32 $t1, $v0, 0x10
    a0 = s6;                                                    // 0x0019ccec: move $a0, $s6
    t1 = (int64_t)t1 >> 0x30;                                   // 0x0019ccf0: dsra32 $t1, $t1, 0x10
    a1 = 1;                                                     // 0x0019ccf4: addiu $a1, $zero, 1
    a2 = s4;                                                    // 0x0019ccf8: move $a2, $s4
    a3 = s0;                                                    // 0x0019ccfc: move $a3, $s0
    t2 = 0;                                                     // 0x0019cd00: move $t2, $zero
    func_0018c760();  // 18c760                                 // 0x0019cd04: jal 0x18c760
    t3 = 0;                                                     // 0x0019cd08: move $t3, $zero
    a0 = (int64_t)s6 << 0x24;                                   // 0x0019cd0c: dsll32 $a0, $s6, 4
label_0x19cd10:
    a3 = 0x29 << 16;                                            // 0x0019cd10: lui $a3, 0x29
    a0 = (uint64_t)a0 >> 0x24;                                  // 0x0019cd14: dsrl32 $a0, $a0, 4
    v1 = 0x1000 << 16;                                          // 0x0019cd18: lui $v1, 0x1000
    a1 = a0 | v1;                                               // 0x0019cd1c: or $a1, $a0, $v1
    a2 = v0;                                                    // 0x0019cd20: move $a2, $v0
    a0 = 0;                                                     // 0x0019cd24: move $a0, $zero
    func_0018ce40();  // 18ce40                                 // 0x0019cd28: jal 0x18ce40
    a3 = 0x0028fcb0;  // a3 + -0x350                            // 0x0019cd2c: addiu $a3, $a3, -0x350
    s2 = s2 >> 1;                                               // 0x0019cd30: sra $s2, $s2, 1
    s1 = s1 >> 1;                                               // 0x0019cd34: sra $s1, $s1, 1
    s4 = s4 + s0;                                               // 0x0019cd38: addu $s4, $s4, $s0
    s3 = s3 + 1;                                                // 0x0019cd3c: addiu $s3, $s3, 1
label_0x19cd40:
    v1 = *(int32_t*)((s5) + 0x30);                              // 0x0019cd40: lw $v1, 0x30($s5)
    v1 = ((unsigned)s3 < (unsigned)v1) ? 1 : 0;                 // 0x0019cd44: sltu $v1, $s3, $v1
    if (v1 != 0) goto label_0x19cbc4;                           // 0x0019cd48: bnez $v1, 0x19cbc4
    /* nop */                                                   // 0x0019cd4c: nop 
    ra = *(int64_t*)((sp) + 0x90);                              // 0x0019cd50: ld $ra, 0x90($sp)
    s6 = *(vec128_t*)((sp) + 0x80);                             // 0x0019cd54: lq $s6, 0x80($sp)
    s5 = *(vec128_t*)((sp) + 0x70);                             // 0x0019cd58: lq $s5, 0x70($sp)
    s4 = *(vec128_t*)((sp) + 0x60);                             // 0x0019cd5c: lq $s4, 0x60($sp)
    s3 = *(vec128_t*)((sp) + 0x50);                             // 0x0019cd60: lq $s3, 0x50($sp)
    s2 = *(vec128_t*)((sp) + 0x40);                             // 0x0019cd64: lq $s2, 0x40($sp)
    s1 = *(vec128_t*)((sp) + 0x30);                             // 0x0019cd68: lq $s1, 0x30($sp)
    s0 = *(vec128_t*)((sp) + 0x20);                             // 0x0019cd6c: lq $s0, 0x20($sp)
    return;                                                     // 0x0019cd70: jr $ra
    sp = sp + 0xa0;                                             // 0x0019cd74: addiu $sp, $sp, 0xa0
}