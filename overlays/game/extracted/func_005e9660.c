void func_005e9660() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 3;                                                     // 0x005e9660: addiu $v0, $zero, 3
    *(uint8_t*)((a0) + 8) = v0;                                 // 0x005e9664: sb $v0, 8($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x005e9668: sb $zero, 0xa($a0)
    v0 = 2;                                                     // 0x005e966c: addiu $v0, $zero, 2
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x005e9670: sb $zero, 0xb($a0)
    v1 = *(uint8_t*)((a0) + 0x140);                             // 0x005e9674: lbu $v1, 0x140($a0)
    if (v1 == v0) goto label_0x5e96a8;                          // 0x005e9678: beq $v1, $v0, 0x5e96a8
    v0 = 1;                                                     // 0x005e967c: addiu $v0, $zero, 1
    v0 = 1;                                                     // 0x005e9680: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5e96a4;                          // 0x005e9684: beq $v1, $v0, 0x5e96a4
    /* nop */                                                   // 0x005e9688: nop 
    if (v1 == 0) goto label_0x5e969c;                           // 0x005e968c: beqz $v1, 0x5e969c
    /* nop */                                                   // 0x005e9690: nop 
    goto label_0x5e96b0;                                        // 0x005e9694: b 0x5e96b0
    v0 = 0;                                                     // 0x005e9698: move $v0, $zero
label_0x5e969c:
    goto label_0x5e96ac;                                        // 0x005e969c: b 0x5e96ac
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x005e96a0: sb $zero, 9($a0)
label_0x5e96a4:
    v0 = 1;                                                     // 0x005e96a4: addiu $v0, $zero, 1
label_0x5e96a8:
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x005e96a8: sb $v0, 9($a0)
label_0x5e96ac:
    v0 = 0;                                                     // 0x005e96ac: move $v0, $zero
label_0x5e96b0:
    return;                                                     // 0x005e96b0: jr $ra
}