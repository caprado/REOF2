void func_00599300() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x68 << 16;                                            // 0x00599300: lui $v1, 0x68
    t0 = 0;                                                     // 0x00599304: move $t0, $zero
    goto label_0x599344;                                        // 0x00599308: b 0x599344
    v1 = 0x0067ac60;  // v1 + -0x53a0                           // 0x0059930c: addiu $v1, $v1, -0x53a0
label_0x599310:
    v0 = a0 + v0;                                               // 0x00599310: addu $v0, $a0, $v0
    v0 = *(int32_t*)(v0);                                       // 0x00599314: lw $v0, 0($v0)
    if (v0 < 0) goto label_0x599340;                            // 0x00599318: bltz $v0, 0x599340
    at = (v0 < 0x80) ? 1 : 0;                                   // 0x0059931c: slti $at, $v0, 0x80
    if (at == 0) goto label_0x599340;                           // 0x00599320: beqz $at, 0x599340
    /* nop */                                                   // 0x00599324: nop 
    v0 = v0 << 3;                                               // 0x00599328: sll $v0, $v0, 3
    a3 = v1 + v0;                                               // 0x0059932c: addu $a3, $v1, $v0
    v0 = *(uint8_t*)(a3);                                       // 0x00599330: lbu $v0, 0($a3)
    if (v0 <= 0) goto label_0x599340;                           // 0x00599334: blez $v0, 0x599340
    /* nop */                                                   // 0x00599338: nop 
    *(uint8_t*)((a3) + 1) = a2;                                 // 0x0059933c: sb $a2, 1($a3)
label_0x599340:
    t0 = t0 + 1;                                                // 0x00599340: addiu $t0, $t0, 1
label_0x599344:
    v0 = (t0 < a1) ? 1 : 0;                                     // 0x00599344: slt $v0, $t0, $a1
    if (v0 != 0) goto label_0x599310;                           // 0x00599348: bnez $v0, 0x599310
    v0 = t0 << 3;                                               // 0x0059934c: sll $v0, $t0, 3
    return;                                                     // 0x00599350: jr $ra
    v0 = 0;                                                     // 0x00599354: move $v0, $zero
}