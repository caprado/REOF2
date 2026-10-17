void func_005902f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)((a0) + 0x60);                              // 0x005902f0: lw $v0, 0x60($a0)
    v0 = v0 & 1;                                                // 0x005902f4: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x590370;                           // 0x005902f8: beqz $v0, 0x590370
    v0 = 0;                                                     // 0x005902fc: move $v0, $zero
    t0 = 0x48 << 16;                                            // 0x00590300: lui $t0, 0x48
    v1 = 0x48 << 16;                                            // 0x00590304: lui $v1, 0x48
    t0 = 0x0047bd30;  // t0 + -0x42d0                           // 0x00590308: addiu $t0, $t0, -0x42d0
    a2 = 0xc5;                                                  // 0x0059030c: addiu $a2, $zero, 0xc5
    a0 = 0xc8;                                                  // 0x00590310: addiu $a0, $zero, 0xc8
    a3 = 1;                                                     // 0x00590314: addiu $a3, $zero, 1
    goto label_0x590360;                                        // 0x00590318: b 0x590360
    v1 = 0x00484530;  // v1 + 0x4530                            // 0x0059031c: addiu $v1, $v1, 0x4530
label_0x590320:
    if (t0 == a1) goto label_0x59035c;                          // 0x00590320: beq $t0, $a1, 0x59035c
    /* nop */                                                   // 0x00590324: nop 
    v0 = *(int8_t*)(t0);                                        // 0x00590328: lb $v0, 0($t0)
    if (v0 == 0) goto label_0x59035c;                           // 0x0059032c: beqz $v0, 0x59035c
    /* nop */                                                   // 0x00590330: nop 
    v0 = *(uint8_t*)((t0) + 8);                                 // 0x00590334: lbu $v0, 8($t0)
    if (v0 != a3) goto label_0x59035c;                          // 0x00590338: bne $v0, $a3, 0x59035c
    /* nop */                                                   // 0x0059033c: nop 
    v0 = *(uint8_t*)((t0) + 9);                                 // 0x00590340: lbu $v0, 9($t0)
    if (v0 == a2) goto label_0x590354;                          // 0x00590344: beq $v0, $a2, 0x590354
    /* nop */                                                   // 0x00590348: nop 
    if (v0 != a0) goto label_0x59035c;                          // 0x0059034c: bne $v0, $a0, 0x59035c
    /* nop */                                                   // 0x00590350: nop 
label_0x590354:
    goto label_0x590370;                                        // 0x00590354: b 0x590370
    v0 = 1;                                                     // 0x00590358: addiu $v0, $zero, 1
label_0x59035c:
    t0 = t0 + 0x1100;                                           // 0x0059035c: addiu $t0, $t0, 0x1100
label_0x590360:
    v0 = ((unsigned)t0 < (unsigned)v1) ? 1 : 0;                 // 0x00590360: sltu $v0, $t0, $v1
    if (v0 != 0) goto label_0x590320;                           // 0x00590364: bnez $v0, 0x590320
    /* nop */                                                   // 0x00590368: nop 
    v0 = 0;                                                     // 0x0059036c: move $v0, $zero
label_0x590370:
    return;                                                     // 0x00590370: jr $ra
}