void func_005490b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)((a0) + 0x34);                              // 0x005490b0: lw $v1, 0x34($a0)
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x005490b4: lwc1 $f1, 0x3c($a0)
    FPU_F0 = *(float*)((gp) + -0x7edc);  // Load float          // 0x005490b8: lwc1 $f0, -0x7edc($gp)
    FPU_F3 = 0;  // move to FPU (bit copy)                      // 0x005490bc: mtc1 $zero, $f3
    a2 = v1 + 0x820;                                            // 0x005490c0: addiu $a2, $v1, 0x820
    v1 = *(int32_t*)((v1) + 0x874);                             // 0x005490c4: lw $v1, 0x874($v1)
    FPU_F2 = *(float*)((v1) + 0x34);  // Load float             // 0x005490c8: lwc1 $f2, 0x34($v1)
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x005490cc: sub.s $f1, $f2, $f1
    FPU_F4 = FPU_F1 - FPU_F0;                                   // 0x005490d0: sub.s $f4, $f1, $f0
    FPU_cond = (FPU_F4 <= FPU_F3);                              // 0x005490d4: c.le.s $f4, $f3
    if (FPU_cond) goto label_0x549174;                          // 0x005490d8: bc1t 0x549174
    /* nop */                                                   // 0x005490dc: nop 
    a1 = *(uint8_t*)((a0) + 2);                                 // 0x005490e0: lbu $a1, 2($a0)
    v1 = 2;                                                     // 0x005490e4: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x549144;                          // 0x005490e8: beq $a1, $v1, 0x549144
    v1 = 1;                                                     // 0x005490ec: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x549108;                          // 0x005490f0: beq $a1, $v1, 0x549108
    /* nop */                                                   // 0x005490f4: nop 
    if (a1 == 0) goto label_0x549108;                           // 0x005490f8: beqz $a1, 0x549108
    /* nop */                                                   // 0x005490fc: nop 
    goto label_0x549148;                                        // 0x00549100: b 0x549148
    /* nop */                                                   // 0x00549104: nop 
label_0x549108:
    a1 = *(uint8_t*)((a0) + 0xbb0);                             // 0x00549108: lbu $a1, 0xbb0($a0)
    FPU_F2 = *(float*)((a0) + 0xb8);  // Load float             // 0x0054910c: lwc1 $f2, 0xb8($a0)
    FPU_F0 = *(float*)((a0) + 0xaa8);  // Load float            // 0x00549110: lwc1 $f0, 0xaa8($a0)
    v1 = 0x57 << 16;                                            // 0x00549114: lui $v1, 0x57
    v1 = 0x00568810;  // v1 + -0x77f0                           // 0x00549118: addiu $v1, $v1, -0x77f0
    a0 = a1 << 1;                                               // 0x0054911c: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x00549120: addu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x00549124: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x00549128: addu $v1, $v1, $a0
    FPU_F1 = *(float*)(v1);  // Load float                      // 0x0054912c: lwc1 $f1, 0($v1)
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x00549130: div.s $f1, $f2, $f1
    /* nop */                                                   // 0x00549134: nop 
    /* nop */                                                   // 0x00549138: nop 
    goto label_0x549148;                                        // 0x0054913c: b 0x549148
    FPU_F3 = FPU_F0 * FPU_F1;                                   // 0x00549140: mul.s $f3, $f0, $f1
label_0x549144:
    FPU_F3 = *(float*)((a0) + 0xaa8);  // Load float            // 0x00549144: lwc1 $f3, 0xaa8($a0)
label_0x549148:
    FPU_F0 = *(float*)((gp) + -0x7ed8);  // Load float          // 0x00549148: lwc1 $f0, -0x7ed8($gp)
    FPU_F1 = FPU_F4 * FPU_F3;                                   // 0x0054914c: mul.s $f1, $f4, $f3
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x00549150: div.s $f0, $f1, $f0
    /* nop */                                                   // 0x00549154: nop 
    /* nop */                                                   // 0x00549158: nop 
    FPU_cond = (FPU_F0 < FPU_F3);                               // 0x0054915c: c.lt.s $f0, $f3
    if (!FPU_cond) goto label_0x54916c;                         // 0x00549160: bc1f 0x54916c
    /* nop */                                                   // 0x00549164: nop 
    FPU_F0 = FPU_F3;                                            // 0x00549168: mov.s $f0, $f3
label_0x54916c:
    v1 = *(int32_t*)((a2) + 4);                                 // 0x0054916c: lw $v1, 4($a2)
    *(float*)((v1) + 0x74) = FPU_F0;  // Store float            // 0x00549170: swc1 $f0, 0x74($v1)
label_0x549174:
    return;                                                     // 0x00549174: jr $ra
}