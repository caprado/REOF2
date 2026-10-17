void func_00677400() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00677400: addiu $sp, $sp, -0x50
    v1 = 0x42dc << 16;                                          // 0x00677404: lui $v1, 0x42dc
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00677408: sd $ra, 0x10($sp)
    v0 = 0x4316 << 16;                                          // 0x0067740c: lui $v0, 0x4316
    *(vec128_t*)(sp) = s0;                                      // 0x00677410: sq $s0, 0($sp)
    a1 = sp + 0x20;                                             // 0x00677414: addiu $a1, $sp, 0x20
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x00677418: lbu $a2, 0xa($a0)
    s0 = a0;                                                    // 0x0067741c: move $s0, $a0
    a3 = sp + 0x40;                                             // 0x00677420: addiu $a3, $sp, 0x40
    a2 = a2 + 1;                                                // 0x00677424: addiu $a2, $a2, 1
    *(uint8_t*)((a0) + 0xa) = a2;                               // 0x00677428: sb $a2, 0xa($a0)
    *(uint32_t*)((sp) + 0x24) = v1;                             // 0x0067742c: sw $v1, 0x24($sp)
    *(uint32_t*)((sp) + 0x28) = v0;                             // 0x00677430: sw $v0, 0x28($sp)
    *(uint32_t*)((sp) + 0x20) = 0;                              // 0x00677434: sw $zero, 0x20($sp)
    a2 = *(int16_t*)((a0) + 0x92);                              // 0x00677438: lh $a2, 0x92($a0)
    func_005f3210();  // 5f3210                                 // 0x0067743c: jal 0x5f3210
    t0 = sp + 0x30;                                             // 0x00677440: addiu $t0, $sp, 0x30
    v1 = 1;                                                     // 0x00677444: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x677488;                          // 0x00677448: bne $v0, $v1, 0x677488
    a0 = s0;                                                    // 0x0067744c: move $a0, $s0
    v0 = 0x41a0 << 16;                                          // 0x00677450: lui $v0, 0x41a0
    a0 = sp + 0x30;                                             // 0x00677454: addiu $a0, $sp, 0x30
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00677458: mtc1 $v0, $f12
    func_003435d0();  // 3435d0                                 // 0x0067745c: jal 0x3435d0
    a1 = a0;                                                    // 0x00677460: move $a1, $a0
    a0 = s0 + 0xc60;                                            // 0x00677464: addiu $a0, $s0, 0xc60
    a1 = sp + 0x40;                                             // 0x00677468: addiu $a1, $sp, 0x40
    func_003434f0();  // 3434f0                                 // 0x0067746c: jal 0x3434f0
    a2 = sp + 0x30;                                             // 0x00677470: addiu $a2, $sp, 0x30
    a0 = s0 + 0x38;                                             // 0x00677474: addiu $a0, $s0, 0x38
    func_00349ed0();  // 349ed0                                 // 0x00677478: jal 0x349ed0
    a1 = sp + 0x40;                                             // 0x0067747c: addiu $a1, $sp, 0x40
    goto label_0x677498;                                        // 0x00677480: b 0x677498
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x00677484: sh $v0, 0x9a($s0)
label_0x677488:
    func_00685230();  // 685230                                 // 0x00677488: jal 0x685230
    /* nop */                                                   // 0x0067748c: nop 
    goto label_0x6774b8;                                        // 0x00677490: b 0x6774b8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00677494: ld $ra, 0x10($sp)
label_0x677498:
    a0 = s0;                                                    // 0x00677498: move $a0, $s0
    a1 = 2;                                                     // 0x0067749c: addiu $a1, $zero, 2
    func_00686670();  // 686670                                 // 0x006774a0: jal 0x686670
    a2 = 0;                                                     // 0x006774a4: move $a2, $zero
    func_0055efb0();  // 55efb0                                 // 0x006774a8: jal 0x55efb0
    a0 = s0;                                                    // 0x006774ac: move $a0, $s0
    *(uint8_t*)((s0) + 0xc55) = 0;                              // 0x006774b0: sb $zero, 0xc55($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006774b4: ld $ra, 0x10($sp)
label_0x6774b8:
    s0 = *(vec128_t*)(sp);                                      // 0x006774b8: lq $s0, 0($sp)
    return;                                                     // 0x006774bc: jr $ra
    sp = sp + 0x50;                                             // 0x006774c0: addiu $sp, $sp, 0x50
}