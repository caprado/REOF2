void func_0056db20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a2 & 0xff;                                             // 0x0056db20: andi $v1, $a2, 0xff
    at = ((unsigned)v1 < (unsigned)7) ? 1 : 0;                  // 0x0056db24: sltiu $at, $v1, 7
    if (at == 0) goto label_0x56db80;                           // 0x0056db28: beqz $at, 0x56db80
    a3 = 0x5f << 16;                                            // 0x0056db2c: lui $a3, 0x5f
    v1 = v1 << 2;                                               // 0x0056db30: sll $v1, $v1, 2
    a3 = 0x005f1b80;  // a3 + 0x1b80                            // 0x0056db34: addiu $a3, $a3, 0x1b80
    v1 = v1 + a3;                                               // 0x0056db38: addu $v1, $v1, $a3
    v1 = *(int32_t*)(v1);                                       // 0x0056db3c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0056db40: jr $v1
    /* nop */                                                   // 0x0056db44: nop 
    a3 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056db48: lw $a3, -0x5d94($gp)
    v1 = *(int32_t*)((a3) + 4);                                 // 0x0056db4c: lw $v1, 4($a3)
    v1 = v1 + a0;                                               // 0x0056db50: addu $v1, $v1, $a0
    *(uint32_t*)((a3) + 4) = v1;                                // 0x0056db54: sw $v1, 4($a3)
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056db58: lw $a0, -0x5d94($gp)
    v1 = *(int32_t*)((a0) + 8);                                 // 0x0056db5c: lw $v1, 8($a0)
    v1 = v1 + a1;                                               // 0x0056db60: addu $v1, $v1, $a1
    goto label_0x56db80;                                        // 0x0056db64: b 0x56db80
    *(uint32_t*)((a0) + 8) = v1;                                // 0x0056db68: sw $v1, 8($a0)
    a0 = a1 & 0xff;                                             // 0x0056db6c: andi $a0, $a1, 0xff
    a1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056db70: lw $a1, -0x5d90($gp)
    v1 = *(uint8_t*)((a1) + 5);                                 // 0x0056db74: lbu $v1, 5($a1)
    v1 = v1 + a0;                                               // 0x0056db78: addu $v1, $v1, $a0
    *(uint8_t*)((a1) + 5) = v1;                                 // 0x0056db7c: sb $v1, 5($a1)
label_0x56db80:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056db80: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x0056db84: lui $at, 7
    a0 = 2;                                                     // 0x0056db88: addiu $a0, $zero, 2
    at = v1 + at;                                               // 0x0056db8c: addu $at, $v1, $at
    *(uint32_t*)((at) + -0x6fe8) = a0;                          // 0x0056db90: sw $a0, -0x6fe8($at)
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056db94: lw $v1, -0x5d90($gp)
    return;                                                     // 0x0056db98: jr $ra
    *(uint8_t*)((v1) + 3) = a2;                                 // 0x0056db9c: sb $a2, 3($v1)
}