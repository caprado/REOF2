void func_006eca70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006eca70: addiu $sp, $sp, -0x40
    a2 = 0;                                                     // 0x006eca74: move $a2, $zero
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006eca78: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006eca7c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006eca80: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006eca84: move $s1, $a0
    s0 = a1;                                                    // 0x006eca88: move $s0, $a1
    a0 = 0x76 << 16;                                            // 0x006eca8c: lui $a0, 0x76
    a0 = 0x00760600;  // a0 + 0x600                             // 0x006eca90: addiu $a0, $a0, 0x600
label_0x6eca94:
    v1 = a2 & 0xffff;                                           // 0x006eca94: andi $v1, $a2, 0xffff
    v0 = a2 + 1;                                                // 0x006eca98: addiu $v0, $a2, 1
    a2 = v0 & 0xffff;                                           // 0x006eca9c: andi $a2, $v0, 0xffff
    v0 = s1 + v1;                                               // 0x006ecaa0: addu $v0, $s1, $v1
    a1 = *(uint8_t*)((v0) + 8);                                 // 0x006ecaa4: lbu $a1, 8($v0)
    v1 = a0 + v1;                                               // 0x006ecaa8: addu $v1, $a0, $v1
    v0 = (a2 < 2) ? 1 : 0;                                      // 0x006ecaac: slti $v0, $a2, 2
    if (v0 != 0) goto label_0x6eca94;                           // 0x006ecab0: bnez $v0, 0x6eca94
    *(uint8_t*)((v1) + 4) = a1;                                 // 0x006ecab4: sb $a1, 4($v1)
    a2 = 0;                                                     // 0x006ecab8: move $a2, $zero
    a0 = 0x76 << 16;                                            // 0x006ecabc: lui $a0, 0x76
    a0 = 0x00760600;  // a0 + 0x600                             // 0x006ecac0: addiu $a0, $a0, 0x600
label_0x6ecac4:
    v1 = a2 & 0xffff;                                           // 0x006ecac4: andi $v1, $a2, 0xffff
    v0 = a2 + 1;                                                // 0x006ecac8: addiu $v0, $a2, 1
    v1 = v1 << 1;                                               // 0x006ecacc: sll $v1, $v1, 1
    a2 = v0 & 0xffff;                                           // 0x006ecad0: andi $a2, $v0, 0xffff
    v0 = s1 + v1;                                               // 0x006ecad4: addu $v0, $s1, $v1
    a1 = *(int16_t*)((v0) + 0xc);                               // 0x006ecad8: lh $a1, 0xc($v0)
    v1 = a0 + v1;                                               // 0x006ecadc: addu $v1, $a0, $v1
    v0 = (a2 < 2) ? 1 : 0;                                      // 0x006ecae0: slti $v0, $a2, 2
    if (v0 != 0) goto label_0x6ecac4;                           // 0x006ecae4: bnez $v0, 0x6ecac4
    *(uint16_t*)((v1) + 6) = a1;                                // 0x006ecae8: sh $a1, 6($v1)
    v0 = *(uint8_t*)((s1) + 0xb);                               // 0x006ecaec: lbu $v0, 0xb($s1)
    at = 0x76 << 16;                                            // 0x006ecaf0: lui $at, 0x76
    a1 = 0x76 << 16;                                            // 0x006ecaf4: lui $a1, 0x76
    a0 = s1 + 0x38;                                             // 0x006ecaf8: addiu $a0, $s1, 0x38
    a1 = 0x0076060c;  // a1 + 0x60c                             // 0x006ecafc: addiu $a1, $a1, 0x60c
    a2 = 0;                                                     // 0x006ecb00: move $a2, $zero
    a3 = sp + 0x3f;                                             // 0x006ecb04: addiu $a3, $sp, 0x3f
    g_00760624 = v0;  // Global at 0x00760624                   // 0x006ecb08: sb $v0, 0x624($at)
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x006ecb0c: lh $v0, 0x92($s1)
    at = 0x76 << 16;                                            // 0x006ecb10: lui $at, 0x76
    g_0076060a = v0;  // Global at 0x0076060a                   // 0x006ecb14: sh $v0, 0x60a($at)
    v0 = *(uint8_t*)((s0) + 0x45);                              // 0x006ecb18: lbu $v0, 0x45($s0)
    at = 0x76 << 16;                                            // 0x006ecb1c: lui $at, 0x76
    g_00760626 = v0;  // Global at 0x00760626                   // 0x006ecb20: sb $v0, 0x626($at)
    func_006f01d0();  // 6f01d0                                 // 0x006ecb24: jal 0x6f01d0
    *(uint8_t*)((sp) + 0x3f) = 0;                               // 0x006ecb28: sb $zero, 0x3f($sp)
    a0 = *(uint8_t*)((s1) + 0xbbb);                             // 0x006ecb2c: lbu $a0, 0xbbb($s1)
    a1 = v0;                                                    // 0x006ecb30: move $a1, $v0
    a2 = *(int8_t*)((sp) + 0x3f);                               // 0x006ecb34: lb $a2, 0x3f($sp)
    a3 = 4;                                                     // 0x006ecb38: addiu $a3, $zero, 4
    func_006eff90();  // 6eff90                                 // 0x006ecb3c: jal 0x6eff90
    t0 = sp + 0x3f;                                             // 0x006ecb40: addiu $t0, $sp, 0x3f
    a2 = *(int8_t*)((sp) + 0x3f);                               // 0x006ecb44: lb $a2, 0x3f($sp)
    a0 = s1;                                                    // 0x006ecb48: move $a0, $s1
    a1 = v0;                                                    // 0x006ecb4c: move $a1, $v0
    a3 = sp + 0x3f;                                             // 0x006ecb50: addiu $a3, $sp, 0x3f
    t0 = 0;                                                     // 0x006ecb54: move $t0, $zero
    func_006f0310();  // 6f0310                                 // 0x006ecb58: jal 0x6f0310
    t1 = 4;                                                     // 0x006ecb5c: addiu $t1, $zero, 4
    a2 = *(int8_t*)((sp) + 0x3f);                               // 0x006ecb60: lb $a2, 0x3f($sp)
    a1 = v0;                                                    // 0x006ecb64: move $a1, $v0
    a0 = s1;                                                    // 0x006ecb68: move $a0, $s1
    a3 = sp + 0x3f;                                             // 0x006ecb6c: addiu $a3, $sp, 0x3f
    t0 = 1;                                                     // 0x006ecb70: addiu $t0, $zero, 1
    func_006f0310();  // 6f0310                                 // 0x006ecb74: jal 0x6f0310
    t1 = 6;                                                     // 0x006ecb78: addiu $t1, $zero, 6
    v1 = *(uint8_t*)((s1) + 0xc43);                             // 0x006ecb7c: lbu $v1, 0xc43($s1)
    at = 0x76 << 16;                                            // 0x006ecb80: lui $at, 0x76
    v0 = 1;                                                     // 0x006ecb84: addiu $v0, $zero, 1
    g_00760625 = v1;  // Global at 0x00760625                   // 0x006ecb88: sb $v1, 0x625($at)
    v1 = *(uint8_t*)((s1) + 0xc42);                             // 0x006ecb8c: lbu $v1, 0xc42($s1)
    if (v1 != v0) goto label_0x6ecbac;                          // 0x006ecb90: bne $v1, $v0, 0x6ecbac
    /* nop */                                                   // 0x006ecb94: nop 
    at = 0x76 << 16;                                            // 0x006ecb98: lui $at, 0x76
    v0 = g_00760625;  // Global at 0x00760625                   // 0x006ecb9c: lbu $v0, 0x625($at)
    v0 = v0 | 0x80;                                             // 0x006ecba0: ori $v0, $v0, 0x80
    at = 0x76 << 16;                                            // 0x006ecba4: lui $at, 0x76
    g_00760625 = v0;  // Global at 0x00760625                   // 0x006ecba8: sb $v0, 0x625($at)
label_0x6ecbac:
    at = 0x76 << 16;                                            // 0x006ecbac: lui $at, 0x76
    a0 = s0;                                                    // 0x006ecbb0: move $a0, $s0
    v0 = g_00760625;  // Global at 0x00760625                   // 0x006ecbb4: lbu $v0, 0x625($at)
    func_006144a0();  // 6144a0                                 // 0x006ecbb8: jal 0x6144a0
    *(uint8_t*)((s0) + 7) = v0;                                 // 0x006ecbbc: sb $v0, 7($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ecbc0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006ecbc4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ecbc8: lq $s0, 0($sp)
    return;                                                     // 0x006ecbcc: jr $ra
    sp = sp + 0x40;                                             // 0x006ecbd0: addiu $sp, $sp, 0x40
}