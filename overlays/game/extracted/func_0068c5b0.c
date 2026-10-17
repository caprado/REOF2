void func_0068c5b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = 0x39 << 16;                                            // 0x0068c5b0: lui $t0, 0x39
    t2 = 0;                                                     // 0x0068c5b4: move $t2, $zero
    t0 = 0x00396e10;  // t0 + 0x6e10                            // 0x0068c5b8: addiu $t0, $t0, 0x6e10
    a1 = 0x48 << 16;                                            // 0x0068c5bc: lui $a1, 0x48
    a0 = -0x83;                                                 // 0x0068c5c0: addiu $a0, $zero, -0x83
    a1 = 0x0047bd30;  // a1 + -0x42d0                           // 0x0068c5c4: addiu $a1, $a1, -0x42d0
label_0x68c5c8:
    v1 = *(int8_t*)(t0);                                        // 0x0068c5c8: lb $v1, 0($t0)
    if (v1 == 0) goto label_0x68c630;                           // 0x0068c5cc: beqz $v1, 0x68c630
    /* nop */                                                   // 0x0068c5d0: nop 
    a3 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x0068c5d4: lw $a3, -0x6124($gp)
    goto label_0x68c600;                                        // 0x0068c5d8: b 0x68c600
    t1 = 0;                                                     // 0x0068c5dc: move $t1, $zero
label_0x68c5e0:
    a2 = *(uint8_t*)((t0) + 1);                                 // 0x0068c5e0: lbu $a2, 1($t0)
    v1 = v1 + t1;                                               // 0x0068c5e4: addu $v1, $v1, $t1
    v1 = v1 << 8;                                               // 0x0068c5e8: sll $v1, $v1, 8
    v1 = a1 + v1;                                               // 0x0068c5ec: addu $v1, $a1, $v1
    v1 = *(uint16_t*)((v1) + 0x1e2);                            // 0x0068c5f0: lhu $v1, 0x1e2($v1)
    if (a2 == v1) goto label_0x68c60c;                          // 0x0068c5f4: beq $a2, $v1, 0x68c60c
    /* nop */                                                   // 0x0068c5f8: nop 
    t1 = t1 + 1;                                                // 0x0068c5fc: addiu $t1, $t1, 1
label_0x68c600:
    v1 = ((unsigned)t1 < (unsigned)a3) ? 1 : 0;                 // 0x0068c600: sltu $v1, $t1, $a3
    if (v1 != 0) goto label_0x68c5e0;                           // 0x0068c604: bnez $v1, 0x68c5e0
    v1 = t1 << 4;                                               // 0x0068c608: sll $v1, $t1, 4
label_0x68c60c:
    if (t1 != a3) goto label_0x68c630;                          // 0x0068c60c: bne $t1, $a3, 0x68c630
    /* nop */                                                   // 0x0068c610: nop 
    v1 = *(int32_t*)((t0) + 0x20);                              // 0x0068c614: lw $v1, 0x20($t0)
    v1 = v1 & a0;                                               // 0x0068c618: and $v1, $v1, $a0
    *(uint32_t*)((t0) + 0x20) = v1;                             // 0x0068c61c: sw $v1, 0x20($t0)
    *(uint8_t*)((t0) + 0x1b) = 0;                               // 0x0068c620: sb $zero, 0x1b($t0)
    *(uint8_t*)((t0) + 0x1c) = 0;                               // 0x0068c624: sb $zero, 0x1c($t0)
    *(uint8_t*)((t0) + 0x27) = 0;                               // 0x0068c628: sb $zero, 0x27($t0)
    *(uint8_t*)((t0) + 0x28) = 0;                               // 0x0068c62c: sb $zero, 0x28($t0)
label_0x68c630:
    t2 = t2 + 1;                                                // 0x0068c630: addiu $t2, $t2, 1
    v1 = (t2 < 0x10) ? 1 : 0;                                   // 0x0068c634: slti $v1, $t2, 0x10
    if (v1 != 0) goto label_0x68c5c8;                           // 0x0068c638: bnez $v1, 0x68c5c8
    t0 = t0 + 0x40;                                             // 0x0068c63c: addiu $t0, $t0, 0x40
    return;                                                     // 0x0068c640: jr $ra
}