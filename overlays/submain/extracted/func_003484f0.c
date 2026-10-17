void func_003484f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x003484f0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x003484f4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x003484f8: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x003484fc: move $s0, $a0
    if (s0 == 0) goto label_0x348580;                           // 0x00348500: beqz $s0, 0x348580
    /* nop */                                                   // 0x00348504: nop 
    v1 = *(int8_t*)(s0);                                        // 0x00348508: lb $v1, 0($s0)
    if (v1 == 0) goto label_0x348580;                           // 0x0034850c: beqz $v1, 0x348580
    /* nop */                                                   // 0x00348510: nop 
    v1 = *(int8_t*)((s0) + 1);                                  // 0x00348514: lb $v1, 1($s0)
    if (v1 == 0) goto label_0x348580;                           // 0x00348518: beqz $v1, 0x348580
    /* nop */                                                   // 0x0034851c: nop 
    v1 = *(uint8_t*)((s0) + 0x54f);                             // 0x00348520: lbu $v1, 0x54f($s0)
    if (v1 == 0) goto label_0x348580;                           // 0x00348524: beqz $v1, 0x348580
    at = 0x49 << 16;                                            // 0x00348528: lui $at, 0x49
    v1 = g_00490102;  // Global at 0x00490102                   // 0x0034852c: lbu $v1, 0x102($at)
    if (v1 != 0) goto label_0x348580;                           // 0x00348530: bnez $v1, 0x348580
    /* nop */                                                   // 0x00348534: nop 
    a2 = *(uint8_t*)((s0) + 3);                                 // 0x00348538: lbu $a2, 3($s0)
    a1 = 0x36 << 16;                                            // 0x0034853c: lui $a1, 0x36
    v1 = *(uint8_t*)((s0) + 0x549);                             // 0x00348540: lbu $v1, 0x549($s0)
    a1 = 0x003586d0;  // a1 + -0x7930                           // 0x00348544: addiu $a1, $a1, -0x7930
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x00348548: lh $v0, 0x540($s0)
    a2 = a2 << 3;                                               // 0x0034854c: sll $a2, $a2, 3
    a1 = a1 + a2;                                               // 0x00348550: addu $a1, $a1, $a2
    v1 = v1 << 4;                                               // 0x00348554: sll $v1, $v1, 4
    a1 = *(int32_t*)(a1);                                       // 0x00348558: lw $a1, 0($a1)
    a2 = (0 < v0) ? 1 : 0;                                      // 0x0034855c: slt $a2, $zero, $v0
    v0 = v1 + a1;                                               // 0x00348560: addu $v0, $v1, $a1
    a1 = *(int8_t*)((v0) + 0xc);                                // 0x00348564: lb $a1, 0xc($v0)
    func_00596b10();  // 596b10                                 // 0x00348568: jal 0x596b10
    a0 = s0 + 0x38;                                             // 0x0034856c: addiu $a0, $s0, 0x38
    if (v0 != 0) goto label_0x348580;                           // 0x00348570: bnez $v0, 0x348580
    a0 = s0;                                                    // 0x00348574: move $a0, $s0
    func_0068e1f0();  // 68e1f0                                 // 0x00348578: jal 0x68e1f0
    /* nop */                                                   // 0x0034857c: nop 
label_0x348580:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00348580: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00348584: lq $s0, 0($sp)
    return;                                                     // 0x00348588: jr $ra
    sp = sp + 0x20;                                             // 0x0034858c: addiu $sp, $sp, 0x20
}