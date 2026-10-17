void func_00660640() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a0 & 0xff;                                             // 0x00660640: andi $a2, $a0, 0xff
    a3 = 0;                                                     // 0x00660644: move $a3, $zero
    a0 = (int64_t)a1 << 0x30;                                   // 0x00660648: dsll32 $a0, $a1, 0x10
    t0 = 0;                                                     // 0x0066064c: move $t0, $zero
    a1 = 0x75 << 16;                                            // 0x00660650: lui $a1, 0x75
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00660654: dsra32 $a0, $a0, 0x10
    goto label_0x660694;                                        // 0x00660658: b 0x660694
    a1 = 0x007574b8;  // a1 + 0x74b8                            // 0x0066065c: addiu $a1, $a1, 0x74b8
label_0x660660:
    v1 = *(uint8_t*)(a1);                                       // 0x00660660: lbu $v1, 0($a1)
    if (v1 == 0) goto label_0x66068c;                           // 0x00660664: beqz $v1, 0x66068c
    /* nop */                                                   // 0x00660668: nop 
    v1 = *(uint8_t*)((a1) + 1);                                 // 0x0066066c: lbu $v1, 1($a1)
    if (v1 != a2) goto label_0x66068c;                          // 0x00660670: bne $v1, $a2, 0x66068c
    /* nop */                                                   // 0x00660674: nop 
    v1 = *(int16_t*)((a1) + 4);                                 // 0x00660678: lh $v1, 4($a1)
    if (v1 != a0) goto label_0x66068c;                          // 0x0066067c: bne $v1, $a0, 0x66068c
    /* nop */                                                   // 0x00660680: nop 
    goto label_0x6606a0;                                        // 0x00660684: b 0x6606a0
    a3 = 1;                                                     // 0x00660688: addiu $a3, $zero, 1
label_0x66068c:
    t0 = t0 + 1;                                                // 0x0066068c: addiu $t0, $t0, 1
    a1 = a1 + 0x1c;                                             // 0x00660690: addiu $a1, $a1, 0x1c
label_0x660694:
    v1 = (t0 < 0x40) ? 1 : 0;                                   // 0x00660694: slti $v1, $t0, 0x40
    if (v1 != 0) goto label_0x660660;                           // 0x00660698: bnez $v1, 0x660660
    /* nop */                                                   // 0x0066069c: nop 
label_0x6606a0:
    if (a3 == 0) goto label_0x6606c4;                           // 0x006606a0: beqz $a3, 0x6606c4
    /* nop */                                                   // 0x006606a4: nop 
    *(uint8_t*)(a1) = 0;                                        // 0x006606a8: sb $zero, 0($a1)
    *(uint8_t*)((a1) + 1) = 0;                                  // 0x006606ac: sb $zero, 1($a1)
    *(uint16_t*)((a1) + 4) = 0;                                 // 0x006606b0: sh $zero, 4($a1)
    *(uint16_t*)((a1) + 0x16) = 0;                              // 0x006606b4: sh $zero, 0x16($a1)
    *(uint16_t*)((a1) + 0x14) = 0;                              // 0x006606b8: sh $zero, 0x14($a1)
    *(uint16_t*)((a1) + 0x12) = 0;                              // 0x006606bc: sh $zero, 0x12($a1)
    *(uint16_t*)((a1) + 0x10) = 0;                              // 0x006606c0: sh $zero, 0x10($a1)
label_0x6606c4:
    return;                                                     // 0x006606c4: jr $ra
}