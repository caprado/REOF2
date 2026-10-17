void func_007d3900() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(uint8_t*)((a0) + 1);                                 // 0x007d3900: lbu $a1, 1($a0)
    t0 = a0 + 6;                                                // 0x007d3904: addiu $t0, $a0, 6
    v1 = 5;                                                     // 0x007d3908: addiu $v1, $zero, 5
    a3 = 0;                                                     // 0x007d390c: move $a3, $zero
    a1 = a1 + -6;                                               // 0x007d3910: addiu $a1, $a1, -6
    a0 = 0x7f << 16;                                            // 0x007d3914: lui $a0, 0x7f
    lo = a1 / v1; hi = a1 % v1;                                 // 0x007d3918: div $zero, $a1, $v1
    /* nop */                                                   // 0x007d391c: nop 
    /* nop */                                                   // 0x007d3920: nop 
    a2 = lo;                                                    // 0x007d3924: mflo $a2
    goto label_0x7d3964;                                        // 0x007d3928: b 0x7d3964
    a0 = 0x007f31e0;  // a0 + 0x31e0                            // 0x007d392c: addiu $a0, $a0, 0x31e0
label_0x7d3930:
    a1 = *(uint8_t*)(t0);                                       // 0x007d3930: lbu $a1, 0($t0)
    a3 = a3 + 1;                                                // 0x007d3934: addiu $a3, $a3, 1
    v1 = *(uint8_t*)((t0) + 1);                                 // 0x007d3938: lbu $v1, 1($t0)
    a1 = a1 << 2;                                               // 0x007d393c: sll $a1, $a1, 2
    a1 = a0 + a1;                                               // 0x007d3940: addu $a1, $a0, $a1
    *(uint8_t*)(a1) = v1;                                       // 0x007d3944: sb $v1, 0($a1)
    v1 = *(uint8_t*)((t0) + 2);                                 // 0x007d3948: lbu $v1, 2($t0)
    *(uint8_t*)((a1) + 1) = v1;                                 // 0x007d394c: sb $v1, 1($a1)
    v1 = *(uint8_t*)((t0) + 3);                                 // 0x007d3950: lbu $v1, 3($t0)
    *(uint8_t*)((a1) + 2) = v1;                                 // 0x007d3954: sb $v1, 2($a1)
    v1 = *(uint8_t*)((t0) + 4);                                 // 0x007d3958: lbu $v1, 4($t0)
    *(uint8_t*)((a1) + 3) = v1;                                 // 0x007d395c: sb $v1, 3($a1)
    t0 = t0 + 5;                                                // 0x007d3960: addiu $t0, $t0, 5
label_0x7d3964:
    v1 = (a3 < a2) ? 1 : 0;                                     // 0x007d3964: slt $v1, $a3, $a2
    if (v1 != 0) goto label_0x7d3930;                           // 0x007d3968: bnez $v1, 0x7d3930
    /* nop */                                                   // 0x007d396c: nop 
    return;                                                     // 0x007d3970: jr $ra
}