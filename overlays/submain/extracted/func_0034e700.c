void func_0034e700() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0034e700: addiu $sp, $sp, -0x40
    a0 = 0x36 << 16;                                            // 0x0034e704: lui $a0, 0x36
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0034e708: sd $ra, 0x30($sp)
    v1 = 0x36 << 16;                                            // 0x0034e70c: lui $v1, 0x36
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0034e710: sq $s2, 0x20($sp)
    at = 0x31 << 16;                                            // 0x0034e714: lui $at, 0x31
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0034e718: sq $s1, 0x10($sp)
    a0 = 0x0035b610;  // a0 + -0x49f0                           // 0x0034e71c: addiu $a0, $a0, -0x49f0
    *(vec128_t*)(sp) = s0;                                      // 0x0034e720: sq $s0, 0($sp)
    v1 = 0x0035b640;  // v1 + -0x49c0                           // 0x0034e724: addiu $v1, $v1, -0x49c0
    a1 = g_003137ba;  // Global at 0x003137ba                   // 0x0034e728: lhu $a1, 0x37ba($at)
    a0 = a0 + a1;                                               // 0x0034e72c: addu $a0, $a0, $a1
    a0 = *(int8_t*)(a0);                                        // 0x0034e730: lb $a0, 0($a0)
    a0 = a0 << 3;                                               // 0x0034e734: sll $a0, $a0, 3
    v1 = v1 + a0;                                               // 0x0034e738: addu $v1, $v1, $a0
    s1 = *(int32_t*)(v1);                                       // 0x0034e73c: lw $s1, 0($v1)
    goto label_0x34e7a8;                                        // 0x0034e740: b 0x34e7a8
    s0 = 0;                                                     // 0x0034e744: move $s0, $zero
label_0x34e748:
    v1 = v1 + 0x1f50;                                           // 0x0034e748: addiu $v1, $v1, 0x1f50
    s2 = v1 + s0;                                               // 0x0034e74c: addu $s2, $v1, $s0
    v1 = *(uint8_t*)(s2);                                       // 0x0034e750: lbu $v1, 0($s2)
    if (v1 != 0) goto label_0x34e7a0;                           // 0x0034e754: bnez $v1, 0x34e7a0
    a0 = s1;                                                    // 0x0034e758: move $a0, $s1
    func_0034e8b0();  // 34e8b0                                 // 0x0034e75c: jal 0x34e8b0
    /* nop */                                                   // 0x0034e760: nop 
    v1 = 1;                                                     // 0x0034e764: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x34e7a0;                          // 0x0034e768: bne $v0, $v1, 0x34e7a0
    /* nop */                                                   // 0x0034e76c: nop 
    a1 = *(uint8_t*)((s1) + 1);                                 // 0x0034e770: lbu $a1, 1($s1)
    func_0034e8b0();  // 34e8b0                                 // 0x0034e774: jal 0x34e8b0
    a0 = s1;                                                    // 0x0034e778: move $a0, $s1
    v1 = 1;                                                     // 0x0034e77c: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x34e7a0;                          // 0x0034e780: bne $v0, $v1, 0x34e7a0
    a0 = s1;                                                    // 0x0034e784: move $a0, $s1
    func_0034f060();  // 34f060                                 // 0x0034e788: jal 0x34f060
    /* nop */                                                   // 0x0034e78c: nop 
    v0 = 1;                                                     // 0x0034e790: addiu $v0, $zero, 1
    *(uint8_t*)(s2) = v0;                                       // 0x0034e794: sb $v0, 0($s2)
    func_0034ec00();  // 34ec00                                 // 0x0034e798: jal 0x34ec00
    a0 = *(uint16_t*)((s1) + 6);                                // 0x0034e79c: lhu $a0, 6($s1)
label_0x34e7a0:
    s1 = s1 + 0xa;                                              // 0x0034e7a0: addiu $s1, $s1, 0xa
    s0 = s0 + 1;                                                // 0x0034e7a4: addiu $s0, $s0, 1
label_0x34e7a8:
    a1 = *(uint8_t*)(s1);                                       // 0x0034e7a8: lbu $a1, 0($s1)
    v1 = 0xff;                                                  // 0x0034e7ac: addiu $v1, $zero, 0xff
    if (a1 != v1) goto label_0x34e748;                          // 0x0034e7b0: bne $a1, $v1, 0x34e748
    v1 = 0x54 << 16;                                            // 0x0034e7b4: lui $v1, 0x54
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0034e7b8: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0034e7bc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0034e7c0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0034e7c4: lq $s0, 0($sp)
    return;                                                     // 0x0034e7c8: jr $ra
    sp = sp + 0x40;                                             // 0x0034e7cc: addiu $sp, $sp, 0x40
}