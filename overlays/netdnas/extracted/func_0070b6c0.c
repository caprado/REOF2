void func_0070b6c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = a1;                                                    // 0x0070b6c0: move $a3, $a1
    if (a3 == 0) goto label_0x70b704;                           // 0x0070b6c4: beqz $a3, 0x70b704
    a1 = 0;                                                     // 0x0070b6c8: move $a1, $zero
    v0 = *(uint8_t*)(a0);                                       // 0x0070b6cc: lbu $v0, 0($a0)
    if (v0 != 0) goto label_0x70b704;                           // 0x0070b6d0: bnez $v0, 0x70b704
    /* nop */                                                   // 0x0070b6d4: nop 
    a1 = a1 + 1;                                                // 0x0070b6d8: addiu $a1, $a1, 1
    /* nop */                                                   // 0x0070b6dc: nop 
label_0x70b6e0:
    v0 = ((unsigned)a1 < (unsigned)a3) ? 1 : 0;                 // 0x0070b6e0: sltu $v0, $a1, $a3
    if (v0 == 0) goto label_0x70b704;                           // 0x0070b6e4: beqz $v0, 0x70b704
    v1 = a0 + a1;                                               // 0x0070b6e8: addu $v1, $a0, $a1
    v0 = *(uint8_t*)(v1);                                       // 0x0070b6ec: lbu $v0, 0($v1)
    /* nop */                                                   // 0x0070b6f0: nop 
    /* nop */                                                   // 0x0070b6f4: nop 
    /* nop */                                                   // 0x0070b6f8: nop 
    if (v0 == 0) { a1 = a1 + 1; goto label_0x70b6e0; }          // 0x0070b6fc: beqzl $v0, 0x70b6e0
    /* (delay slot executed only when the branch above is taken) */  // 0x0070b700: addiu $a1, $a1, 1
label_0x70b704:
    if (a1 == a3) goto label_0x70b750;                          // 0x0070b704: beq $a1, $a3, 0x70b750
    v0 = 0;                                                     // 0x0070b708: move $v0, $zero
    v0 = a0 + a1;                                               // 0x0070b70c: addu $v0, $a0, $a1
    a1 = a1 + 1;                                                // 0x0070b710: addiu $a1, $a1, 1
    a0 = *(uint8_t*)(v0);                                       // 0x0070b714: lbu $a0, 0($v0)
    v1 = 0x80;                                                  // 0x0070b718: addiu $v1, $zero, 0x80
    v0 = a0 & v1;                                               // 0x0070b71c: and $v0, $a0, $v1
    if (v0 != 0) goto label_0x70b744;                           // 0x0070b720: bnez $v0, 0x70b744
    a2 = 8;                                                     // 0x0070b724: addiu $a2, $zero, 8
label_0x70b728:
    v1 = (unsigned)v1 >> 1;                                     // 0x0070b728: srl $v1, $v1, 1
    v0 = a0 & v1;                                               // 0x0070b72c: and $v0, $a0, $v1
    /* nop */                                                   // 0x0070b730: nop 
    /* nop */                                                   // 0x0070b734: nop 
    /* nop */                                                   // 0x0070b738: nop 
    if (v0 == 0) goto label_0x70b728;                           // 0x0070b73c: beqz $v0, 0x70b728
    a2 = a2 + -1;                                               // 0x0070b740: addiu $a2, $a2, -1
label_0x70b744:
    v0 = a3 - a1;                                               // 0x0070b744: subu $v0, $a3, $a1
    v0 = v0 << 3;                                               // 0x0070b748: sll $v0, $v0, 3
    v0 = v0 + a2;                                               // 0x0070b74c: addu $v0, $v0, $a2
label_0x70b750:
    return;                                                     // 0x0070b750: jr $ra
}