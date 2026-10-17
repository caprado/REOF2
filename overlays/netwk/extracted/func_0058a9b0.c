void func_0058a9b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0058a9b0: addiu $sp, $sp, -0x30
    at = 1 << 16;                                               // 0x0058a9b4: lui $at, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0058a9b8: sd $ra, 0x20($sp)
    v0 = 1;                                                     // 0x0058a9bc: addiu $v0, $zero, 1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0058a9c0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0058a9c4: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0058a9c8: move $s1, $a0
    a2 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058a9cc: lw $a2, -0x5d74($gp)
    at = a2 + at;                                               // 0x0058a9d0: addu $at, $a2, $at
    v1 = *(int8_t*)((a2) + 0x186);                              // 0x0058a9d4: lb $v1, 0x186($a2)
    a1 = *(uint16_t*)((at) + -0x276c);                          // 0x0058a9d8: lhu $a1, -0x276c($at)
    a0 = a1 << 1;                                               // 0x0058a9dc: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x0058a9e0: addu $a0, $a0, $a1
    a0 = a0 << 3;                                               // 0x0058a9e4: sll $a0, $a0, 3
    a0 = a0 - a1;                                               // 0x0058a9e8: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x0058a9ec: sll $a0, $a0, 2
    a0 = a2 + a0;                                               // 0x0058a9f0: addu $a0, $a2, $a0
    if (v1 != v0) goto label_0x58aa30;                          // 0x0058a9f4: bne $v1, $v0, 0x58aa30
    s0 = a0 + 0x24e0;                                           // 0x0058a9f8: addiu $s0, $a0, 0x24e0
    at = 1 << 16;                                               // 0x0058a9fc: lui $at, 1
    v0 = *(int32_t*)(s1);                                       // 0x0058aa00: lw $v0, 0($s1)
    at = a2 + at;                                               // 0x0058aa04: addu $at, $a2, $at
    v1 = *(uint16_t*)((at) + -0x272e);                          // 0x0058aa08: lhu $v1, -0x272e($at)
    *(uint16_t*)(v0) = v1;                                      // 0x0058aa0c: sh $v1, 0($v0)
    v0 = *(int32_t*)(s1);                                       // 0x0058aa10: lw $v0, 0($s1)
    v1 = v0 + 2;                                                // 0x0058aa14: addiu $v1, $v0, 2
    v0 = *(uint16_t*)((v0) + 2);                                // 0x0058aa18: lhu $v0, 2($v0)
    if (v0 != 0) goto label_0x58aa30;                           // 0x0058aa1c: bnez $v0, 0x58aa30
    /* nop */                                                   // 0x0058aa20: nop 
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058aa24: lw $v0, -0x5d74($gp)
    v0 = *(uint8_t*)((v0) + 0x180);                             // 0x0058aa28: lbu $v0, 0x180($v0)
    *(uint16_t*)(v1) = v0;                                      // 0x0058aa2c: sh $v0, 0($v1)
label_0x58aa30:
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058aa30: lw $v0, -0x5d74($gp)
    at = 0 | 0xd8ce;                                            // 0x0058aa34: ori $at, $zero, 0xd8ce
    a1 = s1;                                                    // 0x0058aa38: move $a1, $s1
    *(uint16_t*)((v0) + 0x16) = 0;                              // 0x0058aa3c: sh $zero, 0x16($v0)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058aa40: lw $v0, -0x5d74($gp)
    func_00584a00();  // 584a00                                 // 0x0058aa44: jal 0x584a00
    a0 = v0 + at;                                               // 0x0058aa48: addu $a0, $v0, $at
    func_005847a0();  // 5847a0                                 // 0x0058aa4c: jal 0x5847a0
    a0 = s1;                                                    // 0x0058aa50: move $a0, $s1
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058aa54: lw $v0, -0x5d74($gp)
    at = 0 | 0xd8ce;                                            // 0x0058aa58: ori $at, $zero, 0xd8ce
    func_005837c0();  // 5837c0                                 // 0x0058aa5c: jal 0x5837c0
    a0 = v0 + at;                                               // 0x0058aa60: addu $a0, $v0, $at
    func_005869e0();  // 5869e0                                 // 0x0058aa64: jal 0x5869e0
    a0 = s0;                                                    // 0x0058aa68: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0058aa6c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0058aa70: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058aa74: lq $s0, 0($sp)
    return;                                                     // 0x0058aa78: jr $ra
    sp = sp + 0x30;                                             // 0x0058aa7c: addiu $sp, $sp, 0x30
}