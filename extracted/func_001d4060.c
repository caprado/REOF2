void func_001d4060() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001d4060: addiu $sp, $sp, -0x20
    a3 = a0;                                                    // 0x001d4064: move $a3, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001d4068: sd $ra, 0x10($sp)
    v1 = a1 << 2;                                               // 0x001d406c: sll $v1, $a1, 2
    v0 = 0x00249610;  // gp-0x7ae0                              // 0x001d4070: addiu $v0, $gp, -0x7ae0
    *(vec128_t*)(sp) = s0;                                      // 0x001d4074: sq $s0, 0($sp)
    v0 = v0 + v1;                                               // 0x001d4078: addu $v0, $v0, $v1
    s0 = a1;                                                    // 0x001d407c: move $s0, $a1
    a2 = *(int32_t*)(v0);                                       // 0x001d4080: lw $a2, 0($v0)
    a0 = 0x33 << 16;                                            // 0x001d4084: lui $a0, 0x33
    a1 = 0x24 << 16;                                            // 0x001d4088: lui $a1, 0x24
    a0 = 0x0032e190;  // a0 + -0x1e70                           // 0x001d408c: addiu $a0, $a0, -0x1e70
    func_0010a4d8();  // 10a4d8                                 // 0x001d4090: jal 0x10a4d8
    a1 = 0x002472c0;  // a1 + 0x72c0                            // 0x001d4094: addiu $a1, $a1, 0x72c0
    if (s0 != 0) goto label_0x1d40b0;                           // 0x001d4098: bnez $s0, 0x1d40b0
    a0 = 0x33 << 16;                                            // 0x001d409c: lui $a0, 0x33
    a1 = 0x24 << 16;                                            // 0x001d40a0: lui $a1, 0x24
    a0 = 0x0032e190;  // a0 + -0x1e70                           // 0x001d40a4: addiu $a0, $a0, -0x1e70
    func_0010a860();  // 10a860                                 // 0x001d40a8: jal 0x10a860
    a1 = 0x00247250;  // a1 + 0x7250                            // 0x001d40ac: addiu $a1, $a1, 0x7250
label_0x1d40b0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001d40b0: ld $ra, 0x10($sp)
    v0 = 0x33 << 16;                                            // 0x001d40b4: lui $v0, 0x33
    s0 = *(vec128_t*)(sp);                                      // 0x001d40b8: lq $s0, 0($sp)
    v0 = 0x0032e190;  // v0 + -0x1e70                           // 0x001d40bc: addiu $v0, $v0, -0x1e70
    return;                                                     // 0x001d40c0: jr $ra
    sp = sp + 0x20;                                             // 0x001d40c4: addiu $sp, $sp, 0x20
}