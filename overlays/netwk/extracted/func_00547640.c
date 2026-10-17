void func_00547640() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int8_t*)((a0) + 4);                                  // 0x00547640: lb $v1, 4($a0)
    a3 = 1;                                                     // 0x00547644: addiu $a3, $zero, 1
    if (v1 == a3) goto label_0x54769c;                          // 0x00547648: beq $v1, $a3, 0x54769c
    /* nop */                                                   // 0x0054764c: nop 
    if (v1 == 0) goto label_0x547660;                           // 0x00547650: beqz $v1, 0x547660
    /* nop */                                                   // 0x00547654: nop 
    goto label_0x5476e8;                                        // 0x00547658: b 0x5476e8
    /* nop */                                                   // 0x0054765c: nop 
label_0x547660:
    v1 = v1 + 1;                                                // 0x00547660: addiu $v1, $v1, 1
    a1 = 0x12f;                                                 // 0x00547664: addiu $a1, $zero, 0x12f
    *(uint8_t*)((a0) + 4) = v1;                                 // 0x00547668: sb $v1, 4($a0)
    a2 = *(uint16_t*)((a0) + 0x24);                             // 0x0054766c: lhu $a2, 0x24($a0)
    v1 = 0xd0ff << 16;                                          // 0x00547670: lui $v1, 0xd0ff
    v1 = 0xd0ffffff;  // v1 | 0xffff                            // 0x00547674: ori $v1, $v1, 0xffff
    a2 = a2 | 0x400;                                            // 0x00547678: ori $a2, $a2, 0x400
    *(uint16_t*)((a0) + 0x24) = a2;                             // 0x0054767c: sh $a2, 0x24($a0)
    a2 = *(uint16_t*)((a0) + 0x24);                             // 0x00547680: lhu $a2, 0x24($a0)
    a2 = a2 | 0x80;                                             // 0x00547684: ori $a2, $a2, 0x80
    *(uint16_t*)((a0) + 0x24) = a2;                             // 0x00547688: sh $a2, 0x24($a0)
    *(uint16_t*)((a0) + 0x40) = 0;                              // 0x0054768c: sh $zero, 0x40($a0)
    *(uint8_t*)((a0) + 8) = a3;                                 // 0x00547690: sb $a3, 8($a0)
    *(uint16_t*)((a0) + 0x22) = a1;                             // 0x00547694: sh $a1, 0x22($a0)
    *(uint32_t*)((a0) + 0x2c) = v1;                             // 0x00547698: sw $v1, 0x2c($a0)
label_0x54769c:
    *(uint16_t*)((a0) + 0x42) = 0;                              // 0x0054769c: sh $zero, 0x42($a0)
    v1 = 0x200;                                                 // 0x005476a0: addiu $v1, $zero, 0x200
    *(uint16_t*)((a0) + 0x44) = v1;                             // 0x005476a4: sh $v1, 0x44($a0)
    v1 = 0x160;                                                 // 0x005476a8: addiu $v1, $zero, 0x160
    *(uint16_t*)((a0) + 0x46) = v1;                             // 0x005476ac: sh $v1, 0x46($a0)
    v1 = *(int8_t*)((a0) + 8);                                  // 0x005476b0: lb $v1, 8($a0)
    v1 = v1 + -1;                                               // 0x005476b4: addiu $v1, $v1, -1
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x005476b8: sb $v1, 8($a0)
    v1 = (int64_t)v1 << 0x38;                                   // 0x005476bc: dsll32 $v1, $v1, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005476c0: dsra32 $v1, $v1, 0x18
    if (v1 > 0) goto label_0x5476e8;                            // 0x005476c4: bgtz $v1, 0x5476e8
    v1 = 1;                                                     // 0x005476c8: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x005476cc: sb $v1, 8($a0)
    v1 = *(int16_t*)((a0) + 0x40);                              // 0x005476d0: lh $v1, 0x40($a0)
    v1 = v1 + -1;                                               // 0x005476d4: addiu $v1, $v1, -1
    *(uint16_t*)((a0) + 0x40) = v1;                             // 0x005476d8: sh $v1, 0x40($a0)
    v1 = *(int16_t*)((a0) + 0x40);                              // 0x005476dc: lh $v1, 0x40($a0)
    v1 = v1 & 0x1ff;                                            // 0x005476e0: andi $v1, $v1, 0x1ff
    *(uint16_t*)((a0) + 0x40) = v1;                             // 0x005476e4: sh $v1, 0x40($a0)
label_0x5476e8:
    return;                                                     // 0x005476e8: jr $ra
}