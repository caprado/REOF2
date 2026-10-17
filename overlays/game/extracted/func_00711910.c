void func_00711910() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x75 << 16;                                            // 0x00711910: lui $at, 0x75
    a2 = 0;                                                     // 0x00711914: move $a2, $zero
    a1 = g_00755924;  // Global at 0x00755924                   // 0x00711918: lw $a1, 0x5924($at)
label_0x71191c:
    v1 = *(int16_t*)((a0) + 0x12);                              // 0x0071191c: lh $v1, 0x12($a0)
    if (a2 != v1) goto label_0x71192c;                          // 0x00711920: bne $a2, $v1, 0x71192c
    t0 = 0x37;                                                  // 0x00711924: addiu $t0, $zero, 0x37
    t0 = 0x31;                                                  // 0x00711928: addiu $t0, $zero, 0x31
label_0x71192c:
    a3 = a2 << 1;                                               // 0x0071192c: sll $a3, $a2, 1
    v1 = a3 + a2;                                               // 0x00711930: addu $v1, $a3, $a2
    v1 = v1 << 1;                                               // 0x00711934: sll $v1, $v1, 1
    a3 = a0 + a3;                                               // 0x00711938: addu $a3, $a0, $a3
    v1 = a1 + v1;                                               // 0x0071193c: addu $v1, $a1, $v1
    *(uint8_t*)((v1) + 8) = t0;                                 // 0x00711940: sb $t0, 8($v1)
    a3 = *(int16_t*)((a3) + 0x14);                              // 0x00711944: lh $a3, 0x14($a3)
    at = (a3 < 0xa) ? 1 : 0;                                    // 0x00711948: slti $at, $a3, 0xa
    if (at == 0) goto label_0x71197c;                           // 0x0071194c: beqz $at, 0x71197c
    /* nop */                                                   // 0x00711950: nop 
    t1 = g_0024a618;  // Global at 0x0024a618 (gp-0x6ad8)       // 0x00711954: lbu $t1, -0x6ad8($gp)
    a3 = a3 & 0xff;                                             // 0x00711958: andi $a3, $a3, 0xff
    t0 = g_0024a619;  // Global at 0x0024a619 (gp-0x6ad7)       // 0x0071195c: lbu $t0, -0x6ad7($gp)
    t1 = t1 << 8;                                               // 0x00711960: sll $t1, $t1, 8
    t1 = t1 & 0xffff;                                           // 0x00711964: andi $t1, $t1, 0xffff
    t0 = t1 | t0;                                               // 0x00711968: or $t0, $t1, $t0
    t0 = t0 & 0xffff;                                           // 0x0071196c: andi $t0, $t0, 0xffff
    a3 = t0 + a3;                                               // 0x00711970: addu $a3, $t0, $a3
    goto label_0x7119a4;                                        // 0x00711974: b 0x7119a4
    a3 = a3 & 0xffff;                                           // 0x00711978: andi $a3, $a3, 0xffff
label_0x71197c:
    t1 = g_0024a61c;  // Global at 0x0024a61c (gp-0x6ad4)       // 0x0071197c: lbu $t1, -0x6ad4($gp)
    a3 = a3 + -0xa;                                             // 0x00711980: addiu $a3, $a3, -0xa
    t0 = g_0024a61d;  // Global at 0x0024a61d (gp-0x6ad3)       // 0x00711984: lbu $t0, -0x6ad3($gp)
    a3 = a3 & 0xff;                                             // 0x00711988: andi $a3, $a3, 0xff
    t1 = t1 << 8;                                               // 0x0071198c: sll $t1, $t1, 8
    t1 = t1 & 0xffff;                                           // 0x00711990: andi $t1, $t1, 0xffff
    t0 = t1 | t0;                                               // 0x00711994: or $t0, $t1, $t0
    t0 = t0 & 0xffff;                                           // 0x00711998: andi $t0, $t0, 0xffff
    a3 = t0 + a3;                                               // 0x0071199c: addu $a3, $t0, $a3
    a3 = a3 & 0xffff;                                           // 0x007119a0: andi $a3, $a3, 0xffff
label_0x7119a4:
    t1 = a3 & 0xffff;                                           // 0x007119a4: andi $t1, $a3, 0xffff
    a2 = a2 + 1;                                                // 0x007119a8: addiu $a2, $a2, 1
    t0 = t1 >> 8;                                               // 0x007119ac: sra $t0, $t1, 8
    a3 = (a2 < 4) ? 1 : 0;                                      // 0x007119b0: slti $a3, $a2, 4
    *(uint8_t*)((v1) + 0xa) = t0;                               // 0x007119b4: sb $t0, 0xa($v1)
    if (a3 != 0) goto label_0x71191c;                           // 0x007119b8: bnez $a3, 0x71191c
    *(uint8_t*)((v1) + 0xb) = t1;                               // 0x007119bc: sb $t1, 0xb($v1)
    return;                                                     // 0x007119c0: jr $ra
}