void func_005d36f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d36f0: addiu $sp, $sp, -0x20
    at = 0x63 << 16;                                            // 0x005d36f4: lui $at, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x005d36f8: sd $ra, 0($sp)
    v1 = 6;                                                     // 0x005d36fc: addiu $v1, $zero, 6
    *(uint64_t*)((sp) + 0x18) = a0;                             // 0x005d3700: sd $a0, 0x18($sp)
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x005d3704: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x5d3758;                          // 0x005d3708: beq $a0, $v1, 0x5d3758
    at = 0x63 << 16;                                            // 0x005d370c: lui $at, 0x63
    v1 = 0x19;                                                  // 0x005d3710: addiu $v1, $zero, 0x19
    a0 = g_0062e21b;  // Global at 0x0062e21b                   // 0x005d3714: lbu $a0, -0x1de5($at)
    if (a0 != v1) goto label_0x5d3758;                          // 0x005d3718: bne $a0, $v1, 0x5d3758
    /* nop */                                                   // 0x005d371c: nop 
    v1 = *(int8_t*)((sp) + 0x18);                               // 0x005d3720: lb $v1, 0x18($sp)
    at = 0x63 << 16;                                            // 0x005d3724: lui $at, 0x63
    if (v1 != 0) goto label_0x5d3750;                           // 0x005d3728: bnez $v1, 0x5d3750
    g_0062e21b = 0;  // Global at 0x0062e21b                    // 0x005d372c: sb $zero, -0x1de5($at)
    at = 0x63 << 16;                                            // 0x005d3730: lui $at, 0x63
    g_0062de01 = 0;  // Global at 0x0062de01                    // 0x005d3734: sb $zero, -0x21ff($at)
    at = 0x63 << 16;                                            // 0x005d3738: lui $at, 0x63
    v1 = g_0062de00;  // Global at 0x0062de00                   // 0x005d373c: lb $v1, -0x2200($at)
    v1 = v1 + 1;                                                // 0x005d3740: addiu $v1, $v1, 1
    at = 0x63 << 16;                                            // 0x005d3744: lui $at, 0x63
    goto label_0x5d3758;                                        // 0x005d3748: b 0x5d3758
    g_0062de00 = v1;  // Global at 0x0062de00                   // 0x005d374c: sb $v1, -0x2200($at)
label_0x5d3750:
    func_005a4c80();  // 5a4c80                                 // 0x005d3750: jal 0x5a4c80
    a0 = 4;                                                     // 0x005d3754: addiu $a0, $zero, 4
label_0x5d3758:
    ra = *(int64_t*)(sp);                                       // 0x005d3758: ld $ra, 0($sp)
    return;                                                     // 0x005d375c: jr $ra
    sp = sp + 0x20;                                             // 0x005d3760: addiu $sp, $sp, 0x20
}