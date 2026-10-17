void func_005ace70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005ace70: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ace74: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ace78: sq $s0, 0($sp)
    v0 = *(int8_t*)((a0) + 0x977);                              // 0x005ace7c: lb $v0, 0x977($a0)
    if (v0 == 0) goto label_0x5acea0;                           // 0x005ace80: beqz $v0, 0x5acea0
    s0 = a0;                                                    // 0x005ace84: move $s0, $a0
    *(uint8_t*)((s0) + 0x977) = 0;                              // 0x005ace88: sb $zero, 0x977($s0)
    at = 0x63 << 16;                                            // 0x005ace8c: lui $at, 0x63
    a0 = g_0062d880;  // Global at 0x0062d880                   // 0x005ace90: lbu $a0, -0x2780($at)
    a1 = 0x5b << 16;                                            // 0x005ace94: lui $a1, 0x5b
    func_0055c350();  // 55c350                                 // 0x005ace98: jal 0x55c350
    a1 = 0x005aefb0;  // a1 + -0x1050                           // 0x005ace9c: addiu $a1, $a1, -0x1050
label_0x5acea0:
    func_005a2cb0();  // 5a2cb0                                 // 0x005acea0: jal 0x5a2cb0
    /* nop */                                                   // 0x005acea4: nop 
    func_005a2d10();  // 5a2d10                                 // 0x005acea8: jal 0x5a2d10
    /* nop */                                                   // 0x005aceac: nop 
    if (v0 != 0) goto label_0x5acf30;                           // 0x005aceb0: bnez $v0, 0x5acf30
    a0 = 2;                                                     // 0x005aceb4: addiu $a0, $zero, 2
    v0 = 1;                                                     // 0x005aceb8: addiu $v0, $zero, 1
    a0 = 0x20;                                                  // 0x005acebc: addiu $a0, $zero, 0x20
    func_00548290();  // 548290                                 // 0x005acec0: jal 0x548290
    *(uint8_t*)((s0) + 0x98a) = v0;                             // 0x005acec4: sb $v0, 0x98a($s0)
    if (v0 == 0) goto label_0x5acef8;                           // 0x005acec8: beqz $v0, 0x5acef8
    a0 = 0x10;                                                  // 0x005acecc: addiu $a0, $zero, 0x10
    v0 = *(int8_t*)((s0) + 0xf);                                // 0x005aced0: lb $v0, 0xf($s0)
    a0 = 1;                                                     // 0x005aced4: addiu $a0, $zero, 1
    v0 = v0 + 1;                                                // 0x005aced8: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x005acedc: sb $v0, 0xf($s0)
    func_001b8010();  // 1b8010                                 // 0x005acee0: jal 0x1b8010
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005acee4: sb $zero, 0x10($s0)
    v0 = 8;                                                     // 0x005acee8: addiu $v0, $zero, 8
    *(uint16_t*)((s0) + 0x16) = v0;                             // 0x005aceec: sh $v0, 0x16($s0)
    goto label_0x5acf2c;                                        // 0x005acef0: b 0x5acf2c
    *(uint8_t*)((s0) + 0x98a) = 0;                              // 0x005acef4: sb $zero, 0x98a($s0)
label_0x5acef8:
    func_00548290();  // 548290                                 // 0x005acef8: jal 0x548290
    /* nop */                                                   // 0x005acefc: nop 
    if (v0 == 0) goto label_0x5acf20;                           // 0x005acf00: beqz $v0, 0x5acf20
    a0 = s0 + 0x8ff;                                            // 0x005acf04: addiu $a0, $s0, 0x8ff
    func_001b8010();  // 1b8010                                 // 0x005acf08: jal 0x1b8010
    a0 = 2;                                                     // 0x005acf0c: addiu $a0, $zero, 2
    v0 = 1;                                                     // 0x005acf10: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0x8ff) = v0;                             // 0x005acf14: sb $v0, 0x8ff($s0)
    goto label_0x5acf2c;                                        // 0x005acf18: b 0x5acf2c
    *(uint8_t*)((s0) + 0x98a) = 0;                              // 0x005acf1c: sb $zero, 0x98a($s0)
label_0x5acf20:
    a1 = 1;                                                     // 0x005acf20: addiu $a1, $zero, 1
    func_005477b0();  // 5477b0                                 // 0x005acf24: jal 0x5477b0
    a2 = 3;                                                     // 0x005acf28: addiu $a2, $zero, 3
label_0x5acf2c:
    a0 = 2;                                                     // 0x005acf2c: addiu $a0, $zero, 2
label_0x5acf30:
    func_005a3680();  // 5a3680                                 // 0x005acf30: jal 0x5a3680
    /* nop */                                                   // 0x005acf34: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005acf38: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005acf3c: lq $s0, 0($sp)
    return;                                                     // 0x005acf40: jr $ra
    sp = sp + 0x20;                                             // 0x005acf44: addiu $sp, $sp, 0x20
}