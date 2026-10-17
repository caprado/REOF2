void func_0066d710() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)((a0) + 8);                                 // 0x0066d710: lw $v1, 8($a0)
    a1 = *(int32_t*)((a0) + 4);                                 // 0x0066d714: lw $a1, 4($a0)
    a2 = *(int32_t*)((a0) + 0xc);                               // 0x0066d718: lw $a2, 0xc($a0)
    v0 = ((unsigned)v1 < (unsigned)8) ? 1 : 0;                  // 0x0066d71c: sltiu $v0, $v1, 8
    if (v0 != 0) goto label_0x66d730;                           // 0x0066d720: bnez $v0, 0x66d730
    a3 = *(int32_t*)(a0);                                       // 0x0066d724: lw $a3, 0($a0)
    goto label_0x66d768;                                        // 0x0066d728: b 0x66d768
    v0 = 0;                                                     // 0x0066d72c: move $v0, $zero
label_0x66d730:
    if (a3 == 0) goto label_0x66d740;                           // 0x0066d730: beqz $a3, 0x66d740
    a1 = a1 & 0xffff;                                           // 0x0066d734: andi $a1, $a1, 0xffff
    v0 = a1 | 0x8000;                                           // 0x0066d738: ori $v0, $a1, 0x8000
    a1 = v0 & 0xffff;                                           // 0x0066d73c: andi $a1, $v0, 0xffff
label_0x66d740:
    v0 = 0x49 << 16;                                            // 0x0066d740: lui $v0, 0x49
    a0 = v1 << 1;                                               // 0x0066d744: sll $a0, $v1, 1
    v0 = 0x00491258;  // v0 + 0x1258                            // 0x0066d748: addiu $v0, $v0, 0x1258
    v1 = v0 + a0;                                               // 0x0066d74c: addu $v1, $v0, $a0
    v0 = 0x49 << 16;                                            // 0x0066d750: lui $v0, 0x49
    *(uint16_t*)(v1) = a1;                                      // 0x0066d754: sh $a1, 0($v1)
    v0 = 0x00491248;  // v0 + 0x1248                            // 0x0066d758: addiu $v0, $v0, 0x1248
    v0 = v0 + a0;                                               // 0x0066d75c: addu $v0, $v0, $a0
    *(uint16_t*)(v0) = a2;                                      // 0x0066d760: sh $a2, 0($v0)
    v0 = 0;                                                     // 0x0066d764: move $v0, $zero
label_0x66d768:
    return;                                                     // 0x0066d768: jr $ra
}