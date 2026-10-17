void func_00578f40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00578f40: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00578f44: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00578f48: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00578f4c: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x00578f50: move $s1, $zero
label_0x578f54:
    v0 = 0x71 << 16;                                            // 0x00578f54: lui $v0, 0x71
    v1 = s1 << 1;                                               // 0x00578f58: sll $v1, $s1, 1
    v0 = 0x00717e20;  // v0 + 0x7e20                            // 0x00578f5c: addiu $v0, $v0, 0x7e20
    v0 = v0 + v1;                                               // 0x00578f60: addu $v0, $v0, $v1
    func_001c1610();  // 1c1610                                 // 0x00578f64: jal 0x1c1610
    a0 = *(uint16_t*)(v0);                                      // 0x00578f68: lhu $a0, 0($v0)
    s0 = v0;                                                    // 0x00578f6c: move $s0, $v0
    func_0010ae00();  // 10ae00                                 // 0x00578f70: jal 0x10ae00
    a0 = s0;                                                    // 0x00578f74: move $a0, $s0
    a3 = v0;                                                    // 0x00578f78: move $a3, $v0
    v1 = (a3 < 0x27) ? 1 : 0;                                   // 0x00578f7c: slti $v1, $a3, 0x27
    if (v1 != 0) goto label_0x578f8c;                           // 0x00578f80: bnez $v1, 0x578f8c
    a2 = s1 << 2;                                               // 0x00578f84: sll $a2, $s1, 2
    a3 = 0x26;                                                  // 0x00578f88: addiu $a3, $zero, 0x26
label_0x578f8c:
    a0 = 0x75 << 16;                                            // 0x00578f8c: lui $a0, 0x75
    a1 = a2 + s1;                                               // 0x00578f90: addu $a1, $a2, $s1
    v1 = 0x75 << 16;                                            // 0x00578f94: lui $v1, 0x75
    v1 = 0x00755900;  // v1 + 0x5900                            // 0x00578f98: addiu $v1, $v1, 0x5900
    a0 = 0x00755930;  // a0 + 0x5930                            // 0x00578f9c: addiu $a0, $a0, 0x5930
    a1 = a1 << 3;                                               // 0x00578fa0: sll $a1, $a1, 3
    v1 = v1 + a2;                                               // 0x00578fa4: addu $v1, $v1, $a2
    a0 = a0 + a1;                                               // 0x00578fa8: addu $a0, $a0, $a1
    a1 = 0;                                                     // 0x00578fac: move $a1, $zero
    goto label_0x578fcc;                                        // 0x00578fb0: b 0x578fcc
    *(uint32_t*)(v1) = a0;                                      // 0x00578fb4: sw $a0, 0($v1)
label_0x578fb8:
    v1 = *(int8_t*)(s0);                                        // 0x00578fb8: lb $v1, 0($s0)
    a1 = a1 + 1;                                                // 0x00578fbc: addiu $a1, $a1, 1
    *(uint8_t*)(a0) = v1;                                       // 0x00578fc0: sb $v1, 0($a0)
    s0 = s0 + 1;                                                // 0x00578fc4: addiu $s0, $s0, 1
    a0 = a0 + 1;                                                // 0x00578fc8: addiu $a0, $a0, 1
label_0x578fcc:
    v1 = (a1 < a3) ? 1 : 0;                                     // 0x00578fcc: slt $v1, $a1, $a3
    if (v1 != 0) goto label_0x578fb8;                           // 0x00578fd0: bnez $v1, 0x578fb8
    /* nop */                                                   // 0x00578fd4: nop 
    s1 = s1 + 1;                                                // 0x00578fd8: addiu $s1, $s1, 1
    v1 = (s1 < 0xb) ? 1 : 0;                                    // 0x00578fdc: slti $v1, $s1, 0xb
    if (v1 != 0) goto label_0x578f54;                           // 0x00578fe0: bnez $v1, 0x578f54
    *(uint8_t*)(a0) = 0;                                        // 0x00578fe4: sb $zero, 0($a0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00578fe8: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00578fec: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00578ff0: lq $s0, 0($sp)
    return;                                                     // 0x00578ff4: jr $ra
    sp = sp + 0x30;                                             // 0x00578ff8: addiu $sp, $sp, 0x30
}