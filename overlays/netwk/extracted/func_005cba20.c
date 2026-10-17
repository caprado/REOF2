void func_005cba20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005cba20: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005cba24: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005cba28: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005cba2c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005cba30: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005cba34: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x005cba38: move $s1, $zero
    a0 = s1 << 1;                                               // 0x005cba3c: sll $a0, $s1, 1
label_0x5cba40:
    v1 = 0x6b << 16;                                            // 0x005cba40: lui $v1, 0x6b
    a0 = a0 + s1;                                               // 0x005cba44: addu $a0, $a0, $s1
    v1 = 0x006ae420;  // v1 + -0x1be0                           // 0x005cba48: addiu $v1, $v1, -0x1be0
    a0 = a0 << 2;                                               // 0x005cba4c: sll $a0, $a0, 2
    s0 = v1 + a0;                                               // 0x005cba50: addu $s0, $v1, $a0
    v1 = *(int8_t*)((s0) + 8);                                  // 0x005cba54: lb $v1, 8($s0)
    if (v1 == 0) goto label_0x5cbac4;                           // 0x005cba58: beqz $v1, 0x5cbac4
    a0 = s2;                                                    // 0x005cba5c: move $a0, $s2
    a1 = 0x32;                                                  // 0x005cba60: addiu $a1, $zero, 0x32
    func_005b2560();  // 5b2560                                 // 0x005cba64: jal 0x5b2560
    a2 = s0;                                                    // 0x005cba68: move $a2, $s0
    v1 = -1;                                                    // 0x005cba6c: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x5cba8c;                          // 0x005cba70: bne $v0, $v1, 0x5cba8c
    a0 = s0;                                                    // 0x005cba74: move $a0, $s0
    a1 = 0;                                                     // 0x005cba78: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005cba7c: jal 0x107c70
    a2 = 0xc;                                                   // 0x005cba80: addiu $a2, $zero, 0xc
    goto label_0x5cbac8;                                        // 0x005cba84: b 0x5cbac8
    s1 = s1 + 1;                                                // 0x005cba88: addiu $s1, $s1, 1
label_0x5cba8c:
    if (s1 == v0) goto label_0x5cbac4;                          // 0x005cba8c: beq $s1, $v0, 0x5cbac4
    a0 = v0 << 1;                                               // 0x005cba90: sll $a0, $v0, 1
    v1 = 0x6b << 16;                                            // 0x005cba94: lui $v1, 0x6b
    v0 = a0 + v0;                                               // 0x005cba98: addu $v0, $a0, $v0
    v1 = 0x006ae420;  // v1 + -0x1be0                           // 0x005cba9c: addiu $v1, $v1, -0x1be0
    v0 = v0 << 2;                                               // 0x005cbaa0: sll $v0, $v0, 2
    a1 = s0;                                                    // 0x005cbaa4: move $a1, $s0
    a2 = 0xc;                                                   // 0x005cbaa8: addiu $a2, $zero, 0xc
    func_00107ab8();  // 107ab8                                 // 0x005cbaac: jal 0x107ab8
    a0 = v1 + v0;                                               // 0x005cbab0: addu $a0, $v1, $v0
    a0 = s0;                                                    // 0x005cbab4: move $a0, $s0
    a1 = 0;                                                     // 0x005cbab8: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005cbabc: jal 0x107c70
    a2 = 0xc;                                                   // 0x005cbac0: addiu $a2, $zero, 0xc
label_0x5cbac4:
    s1 = s1 + 1;                                                // 0x005cbac4: addiu $s1, $s1, 1
label_0x5cbac8:
    v1 = (s1 < 0x32) ? 1 : 0;                                   // 0x005cbac8: slti $v1, $s1, 0x32
    if (v1 != 0) goto label_0x5cba40;                           // 0x005cbacc: bnez $v1, 0x5cba40
    a0 = s1 << 1;                                               // 0x005cbad0: sll $a0, $s1, 1
    goto label_0x5cbb60;                                        // 0x005cbad4: b 0x5cbb60
    s0 = 0;                                                     // 0x005cbad8: move $s0, $zero
label_0x5cbadc:
    v1 = *(int8_t*)(s2);                                        // 0x005cbadc: lb $v1, 0($s2)
    if (v1 == 0) goto label_0x5cbb58;                           // 0x005cbae0: beqz $v1, 0x5cbb58
    a0 = 0x6b << 16;                                            // 0x005cbae4: lui $a0, 0x6b
    a1 = s2;                                                    // 0x005cbae8: move $a1, $s2
    func_005cb9a0();  // 5cb9a0                                 // 0x005cbaec: jal 0x5cb9a0
    a0 = 0x006ae420;  // a0 + -0x1be0                           // 0x005cbaf0: addiu $a0, $a0, -0x1be0
    v1 = -1;                                                    // 0x005cbaf4: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x5cbb58;                          // 0x005cbaf8: bne $v0, $v1, 0x5cbb58
    v1 = s0 << 1;                                               // 0x005cbafc: sll $v1, $s0, 1
    v0 = 0x6b << 16;                                            // 0x005cbb00: lui $v0, 0x6b
    v1 = v1 + s0;                                               // 0x005cbb04: addu $v1, $v1, $s0
    v0 = 0x006ae420;  // v0 + -0x1be0                           // 0x005cbb08: addiu $v0, $v0, -0x1be0
    v1 = v1 << 2;                                               // 0x005cbb0c: sll $v1, $v1, 2
    a0 = v0 + v1;                                               // 0x005cbb10: addu $a0, $v0, $v1
    v0 = *(int8_t*)((a0) + 8);                                  // 0x005cbb14: lb $v0, 8($a0)
    if (v0 == 0) goto label_0x5cbb3c;                           // 0x005cbb18: beqz $v0, 0x5cbb3c
    v1 = a0 + 8;                                                // 0x005cbb1c: addiu $v1, $a0, 8
label_0x5cbb20:
    /* nop */                                                   // 0x005cbb20: nop 
    /* nop */                                                   // 0x005cbb24: nop 
    /* nop */                                                   // 0x005cbb28: nop 
    /* nop */                                                   // 0x005cbb2c: nop 
    /* nop */                                                   // 0x005cbb30: nop 
    goto label_0x5cbb20;                                        // 0x005cbb34: b 0x5cbb20
    /* nop */                                                   // 0x005cbb38: nop 
label_0x5cbb3c:
    v0 = 1;                                                     // 0x005cbb3c: addiu $v0, $zero, 1
    a1 = s2;                                                    // 0x005cbb40: move $a1, $s2
    *(uint8_t*)(v1) = v0;                                       // 0x005cbb44: sb $v0, 0($v1)
    a2 = 8;                                                     // 0x005cbb48: addiu $a2, $zero, 8
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x005cbb4c: sb $zero, 9($a0)
    func_00107ab8();  // 107ab8                                 // 0x005cbb50: jal 0x107ab8
    *(uint16_t*)((a0) + 0xa) = 0;                               // 0x005cbb54: sh $zero, 0xa($a0)
label_0x5cbb58:
    s0 = s0 + 1;                                                // 0x005cbb58: addiu $s0, $s0, 1
    s2 = s2 + 0x30;                                             // 0x005cbb5c: addiu $s2, $s2, 0x30
label_0x5cbb60:
    v1 = (s0 < 0x32) ? 1 : 0;                                   // 0x005cbb60: slti $v1, $s0, 0x32
    if (v1 != 0) goto label_0x5cbadc;                           // 0x005cbb64: bnez $v1, 0x5cbadc
    /* nop */                                                   // 0x005cbb68: nop 
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005cbb6c: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005cbb70: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005cbb74: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005cbb78: lq $s0, 0($sp)
    return;                                                     // 0x005cbb7c: jr $ra
    sp = sp + 0x40;                                             // 0x005cbb80: addiu $sp, $sp, 0x40
}