void func_005512f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005512f0: lbu $a0, -0x5f20($gp)
    a3 = 0x40 << 16;                                            // 0x005512f4: lui $a3, 0x40
    a3 = 0x00403db0;  // a3 + 0x3db0                            // 0x005512f8: addiu $a3, $a3, 0x3db0
    t0 = 0;                                                     // 0x005512fc: move $t0, $zero
    v1 = 0x3c;                                                  // 0x00551300: addiu $v1, $zero, 0x3c
    a2 = 0xb;                                                   // 0x00551304: addiu $a2, $zero, 0xb
    lo = v1 / a0; hi = v1 % a0;                                 // 0x00551308: div $zero, $v1, $a0
    a1 = 0xe;                                                   // 0x0055130c: addiu $a1, $zero, 0xe
    /* nop */                                                   // 0x00551310: nop 
    a0 = lo;                                                    // 0x00551314: mflo $a0
label_0x551318:
    v1 = *(int8_t*)(a3);                                        // 0x00551318: lb $v1, 0($a3)
    if (v1 == 0) goto label_0x55133c;                           // 0x0055131c: beqz $v1, 0x55133c
    /* nop */                                                   // 0x00551320: nop 
    v1 = *(uint8_t*)((a3) + 3);                                 // 0x00551324: lbu $v1, 3($a3)
    if (v1 == a2) goto label_0x551338;                          // 0x00551328: beq $v1, $a2, 0x551338
    /* nop */                                                   // 0x0055132c: nop 
    if (v1 != a1) goto label_0x55133c;                          // 0x00551330: bne $v1, $a1, 0x55133c
    /* nop */                                                   // 0x00551334: nop 
label_0x551338:
    *(uint16_t*)((a3) + 0xc) = a0;                              // 0x00551338: sh $a0, 0xc($a3)
label_0x55133c:
    t0 = t0 + 1;                                                // 0x0055133c: addiu $t0, $t0, 1
    v1 = (t0 < 0x32) ? 1 : 0;                                   // 0x00551340: slti $v1, $t0, 0x32
    if (v1 != 0) goto label_0x551318;                           // 0x00551344: bnez $v1, 0x551318
    a3 = a3 + 0xdb0;                                            // 0x00551348: addiu $a3, $a3, 0xdb0
    return;                                                     // 0x0055134c: jr $ra
}