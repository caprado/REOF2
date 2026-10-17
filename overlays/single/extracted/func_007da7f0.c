void func_007da7f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(uint16_t*)((a0) + 0x1072);                           // 0x007da7f0: lhu $a1, 0x1072($a0)
    v1 = *(uint8_t*)((a0) + 0x1070);                            // 0x007da7f4: lbu $v1, 0x1070($a0)
    v0 = a1 & 0xff;                                             // 0x007da7f8: andi $v0, $a1, 0xff
    if (v1 == v0) goto label_0x7da83c;                          // 0x007da7fc: beq $v1, $v0, 0x7da83c
    /* nop */                                                   // 0x007da800: nop 
    v0 = *(uint8_t*)((a0) + 0x1056);                            // 0x007da804: lbu $v0, 0x1056($a0)
    if (v0 != 0) goto label_0x7da840;                           // 0x007da808: bnez $v0, 0x7da840
    /* nop */                                                   // 0x007da80c: nop 
    *(uint16_t*)((a0) + 0x1070) = a1;                           // 0x007da810: sh $a1, 0x1070($a0)
    v1 = 0;                                                     // 0x007da814: move $v1, $zero
label_0x7da818:
    v0 = a0 + v1;                                               // 0x007da818: addu $v0, $a0, $v1
    *(uint8_t*)((v0) + 0x1024) = 0;                             // 0x007da81c: sb $zero, 0x1024($v0)
    v1 = v1 + 1;                                                // 0x007da820: addiu $v1, $v1, 1
    v0 = (v1 < 4) ? 1 : 0;                                      // 0x007da824: slti $v0, $v1, 4
    /* nop */                                                   // 0x007da828: nop 
    if (v0 != 0) goto label_0x7da818;                           // 0x007da82c: bnez $v0, 0x7da818
    /* nop */                                                   // 0x007da830: nop 
    goto label_0x7da844;                                        // 0x007da834: b 0x7da844
    v1 = *(uint8_t*)((a0) + 0x1070);                            // 0x007da838: lbu $v1, 0x1070($a0)
label_0x7da83c:
    *(uint16_t*)((a0) + 0x1070) = a1;                           // 0x007da83c: sh $a1, 0x1070($a0)
label_0x7da840:
    v1 = *(uint8_t*)((a0) + 0x1070);                            // 0x007da840: lbu $v1, 0x1070($a0)
label_0x7da844:
    v0 = 0x7f << 16;                                            // 0x007da844: lui $v0, 0x7f
    v0 = 0x007ef1a0;  // v0 + -0xe60                            // 0x007da848: addiu $v0, $v0, -0xe60
    v1 = v1 << 2;                                               // 0x007da84c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007da850: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007da854: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x007da858: jr $v0
}