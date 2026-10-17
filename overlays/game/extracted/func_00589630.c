void func_00589630() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = a0 & 0xff;                                             // 0x00589630: andi $a0, $a0, 0xff
    v0 = 0x39 << 16;                                            // 0x00589634: lui $v0, 0x39
    v1 = a0 << 4;                                               // 0x00589638: sll $v1, $a0, 4
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x0058963c: addiu $v0, $v0, 0x7b40
    v1 = v1 - a0;                                               // 0x00589640: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00589644: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x00589648: addu $v1, $v0, $v1
    v0 = *(int8_t*)(v1);                                        // 0x0058964c: lb $v0, 0($v1)
    if (v0 != 0) goto label_0x589660;                           // 0x00589650: bnez $v0, 0x589660
    v0 = 0;                                                     // 0x00589654: move $v0, $zero
    goto label_0x589694;                                        // 0x00589658: b 0x589694
    /* nop */                                                   // 0x0058965c: nop 
label_0x589660:
    a0 = *(uint8_t*)((v1) + 0x2b);                              // 0x00589660: lbu $a0, 0x2b($v1)
    v0 = 0xff;                                                  // 0x00589664: addiu $v0, $zero, 0xff
    if (a0 != v0) goto label_0x589678;                          // 0x00589668: bne $a0, $v0, 0x589678
    v0 = 0;                                                     // 0x0058966c: move $v0, $zero
    goto label_0x589694;                                        // 0x00589670: b 0x589694
    /* nop */                                                   // 0x00589674: nop 
label_0x589678:
    v1 = a0 << 1;                                               // 0x00589678: sll $v1, $a0, 1
    v0 = 0x76 << 16;                                            // 0x0058967c: lui $v0, 0x76
    v1 = v1 + a0;                                               // 0x00589680: addu $v1, $v1, $a0
    v0 = 0x0075d10f;  // v0 + -0x2ef1                           // 0x00589684: addiu $v0, $v0, -0x2ef1
    v1 = v1 << 3;                                               // 0x00589688: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x0058968c: addu $v0, $v0, $v1
    v0 = *(int8_t*)(v0);                                        // 0x00589690: lb $v0, 0($v0)
label_0x589694:
    return;                                                     // 0x00589694: jr $ra
}