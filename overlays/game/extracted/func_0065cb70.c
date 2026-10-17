void func_0065cb70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0065cb70: addiu $sp, $sp, -0x70
    v1 = 0x48 << 16;                                            // 0x0065cb74: lui $v1, 0x48
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0065cb78: sd $ra, 0x30($sp)
    at = 0x49 << 16;                                            // 0x0065cb7c: lui $at, 0x49
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0065cb80: sq $s2, 0x20($sp)
    v1 = 0x0047c8e8;  // v1 + -0x3718                           // 0x0065cb84: addiu $v1, $v1, -0x3718
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0065cb88: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0065cb8c: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0065cb90: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0065cb94: move $s1, $a1
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x0065cb98: lbu $a1, 0x12bd($at)
    a0 = a1 << 4;                                               // 0x0065cb9c: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x0065cba0: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x0065cba4: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x0065cba8: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0065cbac: lw $v1, 0($v1)
    v1 = v1 & 0x1b0;                                            // 0x0065cbb0: andi $v1, $v1, 0x1b0
    if (v1 != 0) goto label_0x65cc24;                           // 0x0065cbb4: bnez $v1, 0x65cc24
    s0 = a2;                                                    // 0x0065cbb8: move $s0, $a2
    func_001afb50();  // 1afb50                                 // 0x0065cbbc: jal 0x1afb50
    /* nop */                                                   // 0x0065cbc0: nop 
    if (v0 != 0) goto label_0x65cbdc;                           // 0x0065cbc4: bnez $v0, 0x65cbdc
    v1 = 0x49 << 16;                                            // 0x0065cbc8: lui $v1, 0x49
    v1 = 0x00490f44;  // v1 + 0xf44                             // 0x0065cbcc: addiu $v1, $v1, 0xf44
    v1 = v1 + s2;                                               // 0x0065cbd0: addu $v1, $v1, $s2
    goto label_0x65cc24;                                        // 0x0065cbd4: b 0x65cc24
    *(uint8_t*)(v1) = s0;                                       // 0x0065cbd8: sb $s0, 0($v1)
label_0x65cbdc:
    v0 = 8;                                                     // 0x0065cbdc: addiu $v0, $zero, 8
    a0 = 5;                                                     // 0x0065cbe0: addiu $a0, $zero, 5
    *(uint8_t*)((sp) + 0x41) = v0;                              // 0x0065cbe4: sb $v0, 0x41($sp)
    a1 = sp + 0x40;                                             // 0x0065cbe8: addiu $a1, $sp, 0x40
    a2 = 0;                                                     // 0x0065cbec: move $a2, $zero
    a3 = 4;                                                     // 0x0065cbf0: addiu $a3, $zero, 4
    *(uint8_t*)((sp) + 0x46) = s1;                              // 0x0065cbf4: sb $s1, 0x46($sp)
    *(uint8_t*)((sp) + 0x40) = 0;                               // 0x0065cbf8: sb $zero, 0x40($sp)
    func_001af640();  // 1af640                                 // 0x0065cbfc: jal 0x1af640
    *(uint16_t*)((sp) + 0x44) = s2;                             // 0x0065cc00: sh $s2, 0x44($sp)
    a0 = 0x49 << 16;                                            // 0x0065cc04: lui $a0, 0x49
    v1 = 0xff;                                                  // 0x0065cc08: addiu $v1, $zero, 0xff
    a0 = 0x00490f44;  // a0 + 0xf44                             // 0x0065cc0c: addiu $a0, $a0, 0xf44
    a1 = a0 + s2;                                               // 0x0065cc10: addu $a1, $a0, $s2
    a0 = *(uint8_t*)(a1);                                       // 0x0065cc14: lbu $a0, 0($a1)
    if (a0 == v1) goto label_0x65cc24;                          // 0x0065cc18: beq $a0, $v1, 0x65cc24
    /* nop */                                                   // 0x0065cc1c: nop 
    *(uint8_t*)(a1) = s0;                                       // 0x0065cc20: sb $s0, 0($a1)
label_0x65cc24:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0065cc24: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0065cc28: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0065cc2c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0065cc30: lq $s0, 0($sp)
    return;                                                     // 0x0065cc34: jr $ra
    sp = sp + 0x70;                                             // 0x0065cc38: addiu $sp, $sp, 0x70
}