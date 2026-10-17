void func_006b4330() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t5 = 0;                                                     // 0x006b4330: move $t5, $zero
    goto label_0x6b4394;                                        // 0x006b4334: b 0x6b4394
    a3 = a1 + -1;                                               // 0x006b4338: addiu $a3, $a1, -1
label_0x6b433c:
    t4 = t5 + 1;                                                // 0x006b433c: addiu $t4, $t5, 1
    t3 = a0 + v1;                                               // 0x006b4340: addu $t3, $a0, $v1
    goto label_0x6b4384;                                        // 0x006b4344: b 0x6b4384
    t2 = a2 + t5;                                               // 0x006b4348: addu $t2, $a2, $t5
label_0x6b434c:
    v1 = a0 + v1;                                               // 0x006b434c: addu $v1, $a0, $v1
    FPU_F1 = *(float*)(t3);  // Load float                      // 0x006b4350: lwc1 $f1, 0($t3)
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x006b4354: lwc1 $f0, 0($v1)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006b4358: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x6b4380;                          // 0x006b435c: bc1t 0x6b4380
    /* nop */                                                   // 0x006b4360: nop 
    *(float*)(t3) = FPU_F0;  // Store float                     // 0x006b4364: swc1 $f0, 0($t3)
    t1 = a2 + t4;                                               // 0x006b4368: addu $t1, $a2, $t4
    *(float*)(v1) = FPU_F1;  // Store float                     // 0x006b436c: swc1 $f1, 0($v1)
    t0 = *(uint8_t*)(t2);                                       // 0x006b4370: lbu $t0, 0($t2)
    v1 = *(uint8_t*)(t1);                                       // 0x006b4374: lbu $v1, 0($t1)
    *(uint8_t*)(t2) = v1;                                       // 0x006b4378: sb $v1, 0($t2)
    *(uint8_t*)(t1) = t0;                                       // 0x006b437c: sb $t0, 0($t1)
label_0x6b4380:
    t4 = t4 + 1;                                                // 0x006b4380: addiu $t4, $t4, 1
label_0x6b4384:
    v1 = (t4 < a1) ? 1 : 0;                                     // 0x006b4384: slt $v1, $t4, $a1
    if (v1 != 0) goto label_0x6b434c;                           // 0x006b4388: bnez $v1, 0x6b434c
    v1 = t4 << 2;                                               // 0x006b438c: sll $v1, $t4, 2
    t5 = t5 + 1;                                                // 0x006b4390: addiu $t5, $t5, 1
label_0x6b4394:
    v1 = (t5 < a3) ? 1 : 0;                                     // 0x006b4394: slt $v1, $t5, $a3
    if (v1 != 0) goto label_0x6b433c;                           // 0x006b4398: bnez $v1, 0x6b433c
    v1 = t5 << 2;                                               // 0x006b439c: sll $v1, $t5, 2
    return;                                                     // 0x006b43a0: jr $ra
}