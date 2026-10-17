void func_0058fd10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x49 << 16;                                            // 0x0058fd10: lui $at, 0x49
    a1 = 0x39 << 16;                                            // 0x0058fd14: lui $a1, 0x39
    v1 = g_00491367;  // Global at 0x00491367                   // 0x0058fd18: lbu $v1, 0x1367($at)
    if (v1 == 0) goto label_0x58fd80;                           // 0x0058fd1c: beqz $v1, 0x58fd80
    a1 = 0x003896d0;  // a1 + -0x6930                           // 0x0058fd20: addiu $a1, $a1, -0x6930
    a2 = g_003896d4;  // Global at 0x003896d4                   // 0x0058fd24: lw $a2, 4($a1)
    v1 = 0xff;                                                  // 0x0058fd28: addiu $v1, $zero, 0xff
    a3 = *(uint8_t*)((a2) + 0xbb0);                             // 0x0058fd2c: lbu $a3, 0xbb0($a2)
    a1 = 0x76 << 16;                                            // 0x0058fd30: lui $a1, 0x76
    a1 = 0x0076065a;  // a1 + 0x65a                             // 0x0058fd34: addiu $a1, $a1, 0x65a
    a2 = a3 << 1;                                               // 0x0058fd38: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x0058fd3c: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x0058fd40: sll $a2, $a2, 5
    a2 = a1 + a2;                                               // 0x0058fd44: addu $a2, $a1, $a2
    a1 = *(uint8_t*)(a2);                                       // 0x0058fd48: lbu $a1, 0($a2)
    if (a1 == v1) goto label_0x58fd80;                          // 0x0058fd4c: beq $a1, $v1, 0x58fd80
    /* nop */                                                   // 0x0058fd50: nop 
    a0 = a0 & 0xff;                                             // 0x0058fd54: andi $a0, $a0, 0xff
    v1 = 1;                                                     // 0x0058fd58: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x58fd7c;                          // 0x0058fd5c: beq $a0, $v1, 0x58fd7c
    v1 = a1 + 1;                                                // 0x0058fd60: addiu $v1, $a1, 1
    if (a0 == 0) goto label_0x58fd74;                           // 0x0058fd64: beqz $a0, 0x58fd74
    v1 = a1 + -1;                                               // 0x0058fd68: addiu $v1, $a1, -1
    goto label_0x58fd80;                                        // 0x0058fd6c: b 0x58fd80
    /* nop */                                                   // 0x0058fd70: nop 
label_0x58fd74:
    goto label_0x58fd80;                                        // 0x0058fd74: b 0x58fd80
    *(uint8_t*)(a2) = v1;                                       // 0x0058fd78: sb $v1, 0($a2)
label_0x58fd7c:
    *(uint8_t*)(a2) = v1;                                       // 0x0058fd7c: sb $v1, 0($a2)
label_0x58fd80:
    return;                                                     // 0x0058fd80: jr $ra
}